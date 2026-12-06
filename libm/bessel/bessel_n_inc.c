/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 Keith Packard
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * 2. Redistributions in binary form must reproduce the above
 *    copyright notice, this list of conditions and the following
 *    disclaimer in the documentation and/or other materials provided
 *    with the distribution.
 *
 * 3. Neither the name of the copyright holder nor the names of its
 *    contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
 * "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
 * COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT,
 * INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
 * (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
 * HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT,
 * STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED
 * OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/*
 * Jn and Yn from J0, J1, Y0 and Y1 as pairs, carrying each recurrence
 * in pairs:
 *
 * Yn: forward, Y(k+1) = 2k/x Y(k) - Y(k-1), which is stable
 * Jn, x ≥ n: forward the same way
 * Jn, x < n: J(n)/J(n-1) from its continued fraction, then backward
 *     to J(1) and J(0), normalized by whichever of those is larger
 *
 * The recurrences scale their values by BES_N_SCALE when they get
 * large and keep the count to scale the result back.
 */

#include <limits.h>
#include "bessel.h"

#define BES_N_BIG   ((FLOAT_MAX_EXP) / 2)
#define BES_N_SCALE (-(FLOAT_MAX_EXP) / 2)

static two_t
bes_n_scale(two_t a, int e)
{
    a.hi = ldexp_no_errno_f(a.hi, e);
    a.lo = ldexp_no_errno_f(a.lo, e);
    return a;
}

static two_t
bes_n_neg(two_t a)
{
    a.hi = -a.hi;
    a.lo = -a.lo;
    return a;
}

/* a pair times 2^e, rounded, with overflow; underflow comes from ldexp_f when e is nonzero */
static float_t
bes_n_round(two_t a, int e, int neg)
{
    int     ea;
    float_t r;

    if (neg)
        a = bes_n_neg(a);
    if (a.hi == 0)
        return a.hi;
    name(frexp)(a.hi, &ea);
    if (ea + e > FLOAT_MAX_EXP)
        return kernel(__math_oflow)(a.hi < 0);
    r = a.hi + a.lo;
    if (e)
        r = ldexp_f(r, e);
    return r;
}

/* the next step: 2k/x b - a */
static two_t
bes_n_step(two_t a, two_t b, int k, two_t xi)
{
    return two_add_two(two_mul_two_special(two_mul_f(xi, (float_t)k * float_f(2.0)), b),
                       bes_n_neg(a));
}

/* 1/x as a pair, where neither splitting x nor 1/x can overflow */
static two_t
bes_n_recip(float_t x)
{
    int e;

    name(frexp)(x, &e);
    if (e > BES_N_BIG || e < -BES_N_BIG)
        return f_to_two(float_f(1.0) / x);
    return two_div_two(f_to_two(float_f(1.0)), f_to_two(x));
}

static int
bes_n_big(two_t a)
{
    int e;

    if (a.hi == 0)
        return 0;
    name(frexp)(a.hi, &e);
    return e > BES_N_BIG;
}

float_t
name(yn)(int n, float_t x)
{
    two_t a, b, c, xi;
    int   neg = 0, k, e = 0;

    if (n == INT_MIN) {
        /* -INT_MIN doesn't fit; it is even, so step up from INT_MAX */
        float_t y = name(yn)(INT_MAX, x);

        if (!isfinite(y))
            return y;
        return y * (float_f(2.0) * (float_t)INT_MAX / x) - name(yn)(INT_MAX - 1, x);
    }
    if (n < 0) {
        n = -n;
        neg = n & 1;
    }
    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x <= 0) {
        if (x == 0)
            return kernel(__math_divzero)(!neg);
        return kernel(__math_invalid)(x);
    }
    if (isinf(x))
        return float_f(0.0);
    if (n == 0)
        return name(y0)(x);
    if (n == 1) {
        float_t r = name(y1)(x);

        return neg ? -r : r;
    }
    xi = bes_n_recip(x);
    if (x < BES_Y_TINY) {
        /* Y1 = -2/(π x) and Y0 hardly matters */
        a = BES(_bes_jy_hp)(x, 1, &BES(_bes_hp0));
        b = bes_n_neg(two_mul_two_special(xi, BES_TWO_PI));
    } else {
        a = BES(_bes_jy_hp)(x, 1, &BES(_bes_hp0));
        b = BES(_bes_jy_hp)(x, 1, &BES(_bes_hp1));
    }
    for (k = 1; k < n; k++) {
        c = bes_n_step(a, b, k, xi);
        /* 2k/x b overflowed in one step: |Yn| only grows, with the sign of b */
        if (!isfinite(c.hi))
            return kernel(__math_oflow)((b.hi < 0) != neg);
        a = b;
        b = c;
        if (bes_n_big(b)) {
            a = bes_n_scale(a, BES_N_SCALE);
            b = bes_n_scale(b, BES_N_SCALE);
            e -= BES_N_SCALE;
            /* past overflow, before e wraps where int is 16 bits */
            if (e > FLOAT_MAX_EXP)
                return kernel(__math_oflow)((b.hi < 0) != neg);
        }
    }
    return bes_n_round(b, e, neg);
}

#ifdef BES_N_ALIAS
BES_N_ALIAS(yn)
#endif

float_t
name(jn)(int n, float_t x)
{
    two_t a, b, c, xi;
    int   neg = 0, k, m;

    if (n == INT_MIN) {
        /* -INT_MIN doesn't fit; it is even, so step up from INT_MAX */
        float_t j = name(jn)(INT_MAX, x);

        if (j == 0)
            return float_f(0.0);
        return j * (float_f(2.0) * (float_t)INT_MAX / x) - name(jn)(INT_MAX - 1, x);
    }
    if (n < 0) {
        n = -n;
        neg = n & 1;
    }
    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x < 0) {
        x = -x;
        neg ^= n & 1;
    }
    if (isinf(x))
        return float_f(0.0);
    if (n == 0)
        return name(j0)(x);
    if (n == 1) {
        float_t r = name(j1)(x);

        return neg ? -r : r;
    }
    if (x == 0)
        return neg ? -x : x;
    xi = bes_n_recip(x);
    if (x >= (float_t)n) {
        a = BES(_bes_jy_hp)(x, 0, &BES(_bes_hp0));
        b = BES(_bes_jy_hp)(x, 0, &BES(_bes_hp1));
        for (k = 1; k < n; k++) {
            c = bes_n_step(a, b, k, xi);
            a = b;
            b = c;
        }
        return bes_n_round(b, 0, neg);
    }

    /*
     * J(n)/J(n-1) = 1/(2n/x - 1/(2(n+1)/x - ...)), from k = m down.
     * J(k)/J(k-1) < x/k, so with n/x > 2^d the tail past m = n + 2p/d
     * is below 2^-2p, p = FLOAT_MANT_DIG; m = n + 2p + 16 when d ≤ 0
     */
    name(frexp)(x, &k);
    for (m = 0; n >> m; m++)
        ;
    k = m - 1 - k;
    m = 2 * FLOAT_MANT_DIG + 16;
    if (k > 0)
        m = (2 * FLOAT_MANT_DIG + k - 1) / k;
    m = n > INT_MAX - m ? INT_MAX : n + m;
    b = f_to_two(float_f(0.0));
    for (k = m; k >= n; k--) {
        two_t d = two_add_two(two_mul_f(xi, (float_t)k * float_f(2.0)), bes_n_neg(b));

        /* 2k/x overflowed, so x < 2k/max and (x/2)^n/n! underflows */
        if (!isfinite(d.hi))
            return kernel(__math_uflow)(neg);
        b = two_div_two(f_to_two(float_f(1.0)), d);
    }

    /* backward from J(n) = b, J(n-1) = 1 to J(1), J(0), each scaled */
    c = b;
    a = f_to_two(float_f(1.0));
    b = c;
    for (k = n - 1; k >= 1; k--) {
        two_t p = bes_n_step(b, a, k, xi);

        b = a;
        a = p;
        if (bes_n_big(a)) {
            a = bes_n_scale(a, BES_N_SCALE);
            b = bes_n_scale(b, BES_N_SCALE);
            c = bes_n_scale(c, BES_N_SCALE);
            if (c.hi == 0)
                return neg ? float_f(-0.0) : float_f(0.0);
        }
    }
    /* a ∝ J(0), b ∝ J(1): J(n) = c J(r)/a or b, r the larger */
    {
        two_t j0 = BES(_bes_jy_hp)(x, 0, &BES(_bes_hp0));
        two_t j1 = BES(_bes_jy_hp)(x, 0, &BES(_bes_hp1));

        if (name(fabs)(j0.hi) >= name(fabs)(j1.hi))
            c = two_mul_two_special(c, two_div_two(j0, a));
        else
            c = two_mul_two_special(c, two_div_two(j1, b));
    }
    return bes_n_round(c, 0, neg);
}

#ifdef BES_N_ALIAS
BES_N_ALIAS(jn)
#endif
