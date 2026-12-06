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
 * |x| < ERF_MID_LO: erf(x) = x + x P(x^2)
 * ERF_MID_LO <= |x| < ERF_TAIL_LO: erf(x) = erf(c) + Q(x - c)
 * 0 <= x < ERF_TAIL_LO: erfc(x) = e^-x^2 H(x - c)
 * ERF_TAIL_LO <= |x|: erfc(x) = e^-x^2 G(1/x - c) / x
 * erf(x) = 1 - erfc(x) above ERF_TAIL_LO, 1 nudged down from ERF_ONE,
 * erfc(x) = 1 - erf(x) for x < 0 below ERF_TAIL_LO, 2 - erfc(-x) at
 * and beyond, and erfc(x) underflows from ERFC_MAX
 *
 * Each piece is an interval of width 1/INVW (of 1/x for G), c its
 * middle, its index (x - lower bound) INVW. Each table row holds
 * c[0], then c[1] the rest of the constant term (with E = c[0] = erf(c)
 * rounded for Q), then c[k] the coefficient of (x - c)^(k-1).
 */

/* float uses binary64 for erfc's exp when available */
#if FLOAT_LEN == 32
#include "../exponential/exp_core_32.h"
#if defined(__FLOAT64_HW)
#include "../exponential/exp_dbl_inc.h"
#else
#include "../exponential/exp_core_inc.h"
#endif
#elif FLOAT_LEN == 64
#include "../exponential/exp_core_64.h"
#include "../exponential/exp_core_inc.h"
#elif FLOAT_LEN == 80
#include "../exponential/exp_core_80.h"
#include "../exponential/exp_core_inc.h"
#else
#include "../exponential/exp_core_128.h"
#include "../exponential/exp_core_inc.h"
#endif

static float_t
erf_mid(float_t ax, float_t *e)
{
    int                     i = (int)((ax - ERF_MID_LO) * ERF_MID_INVW), k;
    const __rodata float_t *c;
    float_t                 d, q;

    if (i >= ERF_MID_K)
        i = ERF_MID_K - 1;
    c = erf_mid_coef[i];
    *e = c[0];
    d = ax - (ERF_MID_LO + ((float_t)i + float_f(0.5)) / ERF_MID_INVW);
    q = c[ERF_MID_N + 1];
#pragma GCC unroll 32
    for (k = ERF_MID_N; k >= 1; k--)
        q = c[k] + d * q;
    return q;
}

/* G(t - c) less its constant term c[0] + c[1], t = 1/ax in *t, the row in *cp */
static float_t
erf_tail_poly(float_t ax, float_t *t, const __rodata float_t **cp)
{
    int                     i, k;
    const __rodata float_t *c;
    float_t                 d, q;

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

/* 1 - erf(ax), only the absolute error matters */
static float_t
erf_tail(float_t ax)
{
    float_t                 t, dq;
    const __rodata float_t *c;

    dq = erf_tail_poly(ax, &t, &c);
    return name(exp)(-(ax * ax)) * ((c[0] + (c[1] + dq)) * t);
}

#if !(FLOAT_LEN == 32 && defined(__FLOAT64_HW))
/* e^-(ax^2) g, rounded once */
static float_t
erfc_exp_mul(float_t ax, two_t g)
{
    two_t   x2 = f_mul_f_special(ax, ax), u, e;
    float_t th, tl;
    int32_t n = exp_reduce_exact(-x2.hi, &th, &tl);

    u = f_add_f(th, tl - x2.lo);
    e = exp_kernel_ff(u.hi, u.lo, (int)(n & (EXP_N - 1)));
    return exp_scale(two_mul_two(e, g), exp_k(n), 0);
}
#endif

/* erfc(ax) = e^-x^2 G(t) / ax for finite ax >= ERF_TAIL_LO */
static float_t
erfc_tail(float_t ax)
{
    float_t                 t, q;
    const __rodata float_t *c;

    q = erf_tail_poly(ax, &t, &c);
#if FLOAT_LEN == 32 && defined(__FLOAT64_HW)
    {
        __float64 d = (__float64)ax;

        return (float_t)(expd(-d * d) * (((__float64)c[0] + (__float64)c[1] + (__float64)q) / d));
    }
#else
    {
        float_t gt = c[1] + q, g = c[0] + gt, gl = (c[0] - g) + gt;

        return erfc_exp_mul(ax, two_div_two((two_t) { .hi = g, .lo = gl }, f_to_two(ax)));
    }
#endif
}

/* erfc(ax) = e^-x^2 H(x - c) for 0 <= ax < ERF_TAIL_LO */
static float_t
erfc_h(float_t ax)
{
    int                     i = (int)(ax * ERFC_H_INVW), k;
    const __rodata float_t *c;
    float_t                 d, q;

    if (i >= ERFC_H_K)
        i = ERFC_H_K - 1;
    c = erfc_h_coef[i];
    d = ax - ((float_t)i + float_f(0.5)) / ERFC_H_INVW;
    q = c[ERFC_H_N + 1];
#pragma GCC unroll 32
    for (k = ERFC_H_N; k >= 3; k--)
        q = c[k] + d * q;
#if FLOAT_LEN == 32 && defined(__FLOAT64_HW)
    {
        __float64 dd = (__float64)d, x = (__float64)ax;
        __float64 h
            = (__float64)c[0] + (__float64)c[1] + dd * ((__float64)c[2] + dd * (__float64)q);

        return (float_t)(expd(-x * x) * h);
    }
#else
    {
        /* H = (c0 + c1) + c2 d + d^2 q */
        two_t p = f_mul_f_special(c[2], d), h = f_add_f(c[0], p.hi);

        h.lo += c[1] + p.lo + d * (d * q);
        /* normalize h for the product */
        return erfc_exp_mul(ax, f_add_f_ord(h.hi, h.lo));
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
        return clang_barrier_nan(x) + x;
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
        r = f_nudge(float_f(1.0), -FLOAT_MIN);
    }
    return x < 0 ? -r : r;
}

float_t
name(erfc)(float_t x)
{
    float_t ax = name(fabs)(x), r, e;

    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (isinf(x))
        return x < 0 ? float_f(2.0) : float_f(0.0);
    if (ax < ERF_TAIL_LO && x >= 0)
        return erfc_h(ax);
    if (ax < ERF_MID_LO) {
        /* x < 0: (1 - x) - r */
        two_t u = f_add_f(float_f(1.0), -x);

        r = erf_small(x);
        return u.hi + (u.lo - r);
    }
    if (ax < ERF_TAIL_LO) {
        r = erf_mid(ax, &e);
        {
            /* x < 0: (1 + e) + r */
            two_t u = f_add_f(float_f(1.0), e);

            return u.hi + (u.lo + r);
        }
    }
    if (x < 0) {
        if (ax >= ERF_ONE)
            return f_nudge(float_f(2.0), -FLOAT_MIN);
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
