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
 * erf(x) and erfc(x), with the minimax polynomials from the
 * per-format file:
 *
 * |x| < ERF_MID_LO: erf(x) = x + x P(x^2), erfc(x) = 1 - erf(x) for x < 0
 *
 * 0 <= x < ERF_TAIL_LO: erfc(x) = e^-x^2 H(x - c), H(x) = e^(x^2) erfc(x)
 * in ERFC_H_K intervals of width 1/ERFC_H_INVW centered at c
 *
 * ERF_MID_LO <= |x| < ERF_TAIL_LO: in ERF_MID_K intervals of width
 * 1/ERF_MID_INVW centered at c, erf(x) = E + Q(x - c) with E = erf(c)
 * rounded and Q small, erfc(x) = (1 + E) + Q(|x| - c) for x < 0
 *
 * ERF_TAIL_LO <= |x|: in ERF_TAIL_K intervals of t = 1/x of width
 * 1/ERF_TAIL_INVW centered at c, erfc(x) = e^-x^2 G(t - c) / x, erf(x) =
 * 1 - erfc(x), with x^2 = h + l exactly and e^-x^2 from the exp core
 */

/* the exp core for erfc's tail, in double for float with double hardware */
#if FLOAT_LEN == 32
#include "exp_core_32.h"
#if defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8
#include "exp_dbl_inc.h"
#else
#include "exp_core_inc.h"
#endif
#elif FLOAT_LEN == 64
#include "exp_core_64.h"
#include "exp_core_inc.h"
#elif FLOAT_LEN == 80
#include "exp_core_80.h"
#include "exp_core_inc.h"
#else
#include "exp_core_128.h"
#include "exp_core_inc.h"
#endif

static float_t
erf_mid(float_t ax, float_t *e)
{
    int            i = (int)((ax - ERF_MID_LO) * ERF_MID_INVW), k;
    const float_t *c;
    float_t        d, q;

    if (i >= ERF_MID_K)
        i = ERF_MID_K - 1;
    c = erf_mid_coef[i];
    d = ax - (ERF_MID_LO + ((float_t)i + float_f(0.5)) / ERF_MID_INVW);
    q = c[ERF_MID_N + 1];
#pragma GCC unroll 32
    for (k = ERF_MID_N; k >= 1; k--)
        q = c[k] + d * q;
    *e = c[0];
    return q;
}

/* G(t), less its low constant term c[1], and the coefficients */
static float_t
erf_tail_poly(float_t ax, float_t *t, const float_t **cp)
{
    int            i, k;
    const float_t *c;
    float_t        d, q;

    *t = float_f(1.0) / ax;
    i = (int)(*t * ERF_TAIL_INVW);
    if (i >= ERF_TAIL_K)
        i = ERF_TAIL_K - 1;
    c = erf_tail_coef[i];
    d = *t - ((float_t)i + float_f(0.5)) / ERF_TAIL_INVW;
    q = c[ERF_TAIL_N + 1];
#pragma GCC unroll 32
    for (k = ERF_TAIL_N; k >= 2; k--)
        q = c[k] + d * q;
    *cp = c;
    return d * q;
}

/*
 * 1 - erf(ax) for ERF_TAIL_LO <= ax < ERF_ONE, where only its absolute
 * error matters
 */
static float_t
erf_tail(float_t ax)
{
    float_t        t, dq;
    const float_t *c;

    dq = erf_tail_poly(ax, &t, &c);
    return name(exp)(-(ax * ax)) * ((c[0] + (c[1] + dq)) * t);
}

/*
 * erfc(ax) for ax >= ERF_TAIL_LO, finite: erfc(x) = e^-x^2 G(t) / ax.
 * With double hardware, the float version evaluates it in double.
 * Elsewhere e^-(h + l), x^2 = h + l exactly, comes from the exp core as
 * a pair times 2^k, G(t) / ax as a pair, and their product rounds once
 * in exp_scale, subnormal results included.
 */
static float_t
erfc_tail(float_t ax)
{
    float_t        t, q;
    const float_t *c;

    q = erf_tail_poly(ax, &t, &c);
#if FLOAT_LEN == 32 && defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8
    {
        double d = ax;

        return (float_t)(expd(-d * d) * (((double)c[0] + (double)c[1] + (double)q) / d));
    }
#else
    {
        float_t gt = c[1] + q, g = c[0] + gt, gl = (c[0] - g) + gt, th, tl;
        ff_t    r = ff_div_ff_fast((ff_t) { .hi = g, .lo = gl }, f_to_ff(ax));
        ff_t    x2 = f_mul_f(ax, ax), u, e;
        int32_t n = exp_reduce_exact(-x2.hi, &th, &tl);

        u = f_add_f(th, tl - x2.lo);
        e = exp_kernel_ff(u.hi, u.lo, (int)(n & (EXP_N - 1)));
        return exp_scale(ff_mul_ff_fast(e, r), exp_k(n), 0);
    }
#endif
}

/*
 * erfc(ax) for 0 <= ax < ERF_TAIL_LO: e^-x^2 H(x - c), H(x) = e^(x^2)
 * erfc(x) from the per-format intervals, keeping the relative precision
 * that 1 - erf(x) loses as erfc(x) gets small. As for the tail, the
 * float version evaluates in double with double hardware; elsewhere H
 * carries its constant and linear terms as a pair and the product with
 * e^-x^2 from the exp core rounds once.
 */
static float_t
erfc_h(float_t ax)
{
    int            i = (int)(ax * ERFC_H_INVW), k;
    const float_t *c;
    float_t        d, q;

    if (i >= ERFC_H_K)
        i = ERFC_H_K - 1;
    c = erfc_h_coef[i];
    d = ax - ((float_t)i + float_f(0.5)) / ERFC_H_INVW;
    q = c[ERFC_H_N + 1];
#pragma GCC unroll 32
    for (k = ERFC_H_N; k >= 3; k--)
        q = c[k] + d * q;
#if FLOAT_LEN == 32 && defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8
    {
        double dd = d, h = (double)c[0] + (double)c[1] + dd * ((double)c[2] + dd * (double)q),
               x = ax;

        return (float_t)(expd(-x * x) * h);
    }
#else
    {
        /* H = c0 + c1 d + d^2 q, c0 + c1 d exactly as a pair */
        ff_t    p = f_mul_f(c[2], d), h = f_add_f(c[0], p.hi), x2 = f_mul_f(ax, ax), u, e;
        float_t th, tl;
        int32_t n;

        h.lo += c[1] + p.lo + d * (d * q);
        /* both pairs carry a large low part; normalize one for the product */
        h = f_add_f_fast(h.hi, h.lo);
        n = exp_reduce_exact(-x2.hi, &th, &tl);
        u = f_add_f(th, tl - x2.lo);
        e = exp_kernel_ff(u.hi, u.lo, (int)(n & (EXP_N - 1)));
        return exp_scale(ff_mul_ff_fast(e, h), exp_k(n), 0);
    }
#endif
}

static float_t
erf_small(float_t x)
{
    float_t z = x * x, p;
    int     k;

    p = erf_small_coef[ERF_SMALL_N];
#pragma GCC unroll 32
    for (k = ERF_SMALL_N - 1; k >= 0; k--)
        p = erf_small_coef[k] + z * p;
    return x * p;
}

float_t
name(erf)(float_t x)
{
    float_t ax = name(fabs)(x), r, e;

    if (isnan(x))
        return x + x;
    if (isinf(x))
        return x < 0 ? float_f(-1.0) : float_f(1.0);
    if (ax < ERF_MID_LO) {
        if (x == 0)
            return x;
        /* x * 0.128 underflows; scale so it doesn't flush to zero without subnormals */
        if (ax < FLOAT_MIN * float_f(8.0)) {
            float_t xs = x * float_f(8.0);

            return (xs + erf_small(xs)) * float_f(0.125);
        }
        return x + erf_small(x);
    }
    if (ax < ERF_TAIL_LO) {
        r = erf_mid(ax, &e);
        r = e + r;
    } else if (ax < ERF_ONE) {
        r = float_f(1.0) - erf_tail(ax);
    } else {
        r = float_f(1.0) - FLOAT_MIN;
    }
    return x < 0 ? -r : r;
}

float_t
name(erfc)(float_t x)
{
    float_t ax = name(fabs)(x), r, e;

    if (isnan(x))
        return x + x;
    if (isinf(x))
        return x < 0 ? float_f(2.0) : float_f(0.0);
    if (ax < ERF_TAIL_LO && x >= 0)
        return erfc_h(ax);
    if (ax < ERF_MID_LO) {
        /* (1 - x) - r with 1 - x exactly as a pair: x < 0, so no cancellation */
        ff_t u = f_add_f(float_f(1.0), -x);

        r = erf_small(x);
        return u.hi + (u.lo - r);
    }
    if (ax < ERF_TAIL_LO) {
        r = erf_mid(ax, &e);
        {
            /* x < 0: (1 + e) + r with 1 + e exactly as a pair */
            ff_t u = f_add_f(float_f(1.0), e);

            return u.hi + (u.lo + r);
        }
    }
    if (x < 0) {
        if (ax >= ERF_ONE)
            return float_f(2.0) - FLOAT_MIN;
        /* only the absolute error of erfc(ax) matters here */
        return float_f(2.0) - erf_tail(ax);
    }
    if (ax >= ERFC_MAX)
        return kernel(__math_uflow)(0);
    r = erfc_tail(ax);
    if (r == 0)
        return kernel(__math_uflow)(0);
    return r;
}
