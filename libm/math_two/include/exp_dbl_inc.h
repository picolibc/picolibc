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
 * The 32-bit exp core evaluated in double, for targets with double in
 * hardware. It uses the same per-format constants as the float code
 * in exp_core_32.h: each hi + lo pair and the pieces of ln(2)/32 sum
 * exactly in double, which leaves nothing for double-word error
 * tracking to do; the results round to float once.
 */

#ifndef _EXP_DBL_INC_H_
#define _EXP_DBL_INC_H_

#include "exp_inc.h"

/*
 * The per-format lists as doubles: the polynomial for each function,
 * the table, with each pair summed exactly, defined in exp_core_32.c
 */
#define EXPD_POLY_C(c)   (double)(c),
#define EXPD_TAB_C(h, l) (double)(h) + (double)(l),
static const double expd_poly_c[EXP_POLY_N] = { EXP_POLY(EXPD_POLY_C) };
#define expd_tab name(_expd_tab)
extern const double expd_tab[EXP_N];
#ifdef EXP_CORE_DEFINE
const double expd_tab[EXP_N] = { EXP_TAB(EXPD_TAB_C) };
#endif

/* ln(2)/32 as one double: the three pieces sum exactly */
#define EXPD_LN2N ((double)EXP_LN2N1 + (double)EXP_LN2N2 + (double)EXP_LN2N3)

/* adding this rounds to an integer held in the low bits */
#define EXPD_SHIFT 0x1.8p52

/* rint is a single instruction */
#if defined(__aarch64__)                                                                       \
    || (defined(__ARM_FP) && (__ARM_FP & 8) && (__ARM_ARCH >= 8 || __ARM_ARCH_PROFILE == 'M'))
#define EXPD_RINT
#endif

/* z rounded to an integer, as *kd and the return value, for |z| < 2^31 */
static __always_inline int32_t
expd_rint(double z, double *kd)
{
#ifdef EXPD_RINT
    *kd = __builtin_rint(z);
    return (int32_t)*kd;
#else
    double  k = z + EXPD_SHIFT;
    int32_t n = (int32_t)asuint64(k);

    *kd = k - EXPD_SHIFT;
    return n;
#endif
}

/* 2^(n/32) */
static __always_inline double
expd_scale(int32_t n)
{
    return asfloat64(asuint64(expd_tab[n & 31]) + ((uint64_t)(int64_t)exp_k(n) << 52));
}

/* exp(r) - 1 for |r| <= ln(2)/64 from the polynomial */
static __always_inline double
expd_poly(double r)
{
    double p = expd_poly_c[EXP_POLY_N - 1];
    int    i;

#pragma GCC unroll 16
    for (i = EXP_POLY_N - 2; i >= 0; i--)
        p = expd_poly_c[i] + r * p;
    return r + r * r * p;
}

/* x = n ln(2)/32 + *r, returning n, for |x| < 2^20 */
static __always_inline int32_t
expd_reduce(double x, double *r)
{
    double  kd;
    int32_t n = expd_rint(x * (double)EXP_INVLN2N, &kd);

    *r = x - kd * EXPD_LN2N;
    return n;
}

/*
 * 2^(n/32) exp(r) / 2^k, k = floor(n / 32), in [1, 2] or a little
 * beyond
 */
static __always_inline double
expd_tp(int32_t n, double r)
{
    double t = expd_tab[n & 31];

    return t + t * expd_poly(r);
}

/*
 * The float value of 2^(n/32) exp(r), with |n/32| < 124 so that the
 * result is normal: round once, then scale exactly in float
 */
static __always_inline float_t
expd_float(int32_t n, double r)
{
    return (float_t)expd_tp(n, r) * asfloat((uint32_t)(exp_k(n) + FLOAT_EXP_BIAS) << 23);
}

/* exp(x) */
static __always_inline double
expd(double x)
{
    double  r, s;
    int32_t n = expd_reduce(x, &r);

    s = expd_scale(n);
    return s + s * expd_poly(r);
}

/* exp(x) - 1, with s - 1 exact enough that cancellation costs nothing */
static __always_inline double
expm1d(double x)
{
    double  r, s;
    int32_t n = expd_reduce(x, &r);

    s = expd_scale(n);
    return (s - 1.0) + s * expd_poly(r);
}

/* d rounded to float, reporting overflow and underflow to zero */
static __always_inline float_t
expd_round(double d, uint32_t sign)
{
    if (d >= 0x1.ffffffp127)
        return kernel(__math_oflow)(sign);
    if (d <= 0x1p-150)
        return kernel(__math_uflow)(sign);
    return sign ? -(float_t)d : (float_t)d;
}

#endif /* _EXP_DBL_INC_H_ */
