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

#include "bessel.h"

#define BES_N_BIG   ((FLOAT_MAX_EXP) / 2)
#define BES_N_SCALE (-(FLOAT_MAX_EXP) / 2)

static ff_t
bes_n_scale(ff_t a, int e)
{
    a.hi = ldexp_no_errno_f(a.hi, e);
    a.lo = ldexp_no_errno_f(a.lo, e);
    return a;
}

static ff_t
bes_n_neg(ff_t a)
{
    a.hi = -a.hi;
    a.lo = -a.lo;
    return a;
}

/* a pair times 2^e, rounded, with overflow and underflow */
static float_t
bes_n_round(ff_t a, int e, int neg)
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
static ff_t
bes_n_step(ff_t a, ff_t b, int k, ff_t xi)
{
    return ff_add_ff(ff_mul_ff(ff_mul_f_fast(xi, (float_t)(2 * k)), b), bes_n_neg(a));
}

/* 1/x as a pair, where splitting x can't overflow */
static ff_t
bes_n_recip(float_t x)
{
    int e;

    name(frexp)(x, &e);
    if (e > BES_N_BIG)
        return f_to_ff(float_f(1.0) / x);
    return ff_div_ff_fast(f_to_ff(float_f(1.0)), f_to_ff(x));
}

static int
bes_n_big(ff_t a)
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
    ff_t a, b, c, xi;
    int  neg = 0, k, e = 0;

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
        return BES(_bes_y)(x, &BES(_bes_tab0));
    if (n == 1) {
        float_t r = BES(_bes_y)(x, &BES(_bes_tab1));

        return neg ? -r : r;
    }
    xi = bes_n_recip(x);
    if (x < BES_Y_TINY) {
        /* Y1 = -2/(π x) and Y0 hardly matters */
        a = BES(_bes_jy_ff)(x, 1, &BES(_bes_tab0));
        b = bes_n_neg(ff_mul_ff(xi, BES_TWO_PI));
    } else {
        a = BES(_bes_jy_ff)(x, 1, &BES(_bes_tab0));
        b = BES(_bes_jy_ff)(x, 1, &BES(_bes_tab1));
    }
    for (k = 1; k < n; k++) {
        c = bes_n_step(a, b, k, xi);
        a = b;
        b = c;
        if (bes_n_big(b)) {
            a = bes_n_scale(a, BES_N_SCALE);
            b = bes_n_scale(b, BES_N_SCALE);
            e -= BES_N_SCALE;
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
    ff_t a, b, c, xi;
    int  neg = 0, k, m;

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
        return BES(_bes_j)(x, &BES(_bes_tab0));
    if (n == 1) {
        float_t r = BES(_bes_j)(x, &BES(_bes_tab1));

        return neg ? -r : r;
    }
    if (x == 0)
        return neg ? -x : x;
    xi = bes_n_recip(x);
    if (x >= (float_t)n) {
        a = BES(_bes_jy_ff)(x, 0, &BES(_bes_tab0));
        b = BES(_bes_jy_ff)(x, 0, &BES(_bes_tab1));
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
     * is below 2^-2p
     */
    name(frexp)(x, &k);
    for (m = 0; n >> m; m++)
        ;
    k = m - 1 - k;
    m = n + 2 * FLOAT_MANT_DIG + 16;
    if (k > 0)
        m = n + (2 * FLOAT_MANT_DIG + k - 1) / k;
    b = f_to_ff(float_f(0.0));
    for (k = m; k >= n; k--)
        b = ff_div_ff_fast(f_to_ff(float_f(1.0)),
                           ff_add_ff(ff_mul_f_fast(xi, (float_t)(2 * k)), bes_n_neg(b)));

    /* backward from J(n) = b, J(n-1) = 1 to J(1), J(0), each scaled */
    c = b;
    a = f_to_ff(float_f(1.0));
    b = c;
    for (k = n - 1; k >= 1; k--) {
        ff_t p = bes_n_step(b, a, k, xi);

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
        ff_t j0 = BES(_bes_jy_ff)(x, 0, &BES(_bes_tab0));
        ff_t j1 = BES(_bes_jy_ff)(x, 0, &BES(_bes_tab1));

        if (name(fabs)(j0.hi) >= name(fabs)(j1.hi))
            c = ff_mul_ff(c, ff_div_ff_fast(j0, a));
        else
            c = ff_mul_ff(c, ff_div_ff_fast(j1, b));
    }
    return bes_n_round(c, 0, neg);
}

#ifdef BES_N_ALIAS
BES_N_ALIAS(jn)
#endif
