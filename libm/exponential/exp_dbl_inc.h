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

/* the 32-bit exp core evaluated in binary64 */

#ifndef _EXP_DBL_INC_H_
#define _EXP_DBL_INC_H_

#include "exp_inc.h"

/* the polynomial and table as doubles, pairs summed exactly */
#define EXPD_POLY_C(c)   (__float64)(c),
#define EXPD_TAB_C(h, l) (__float64)(h) + (__float64)(l),
static const __float64 expd_poly_c[EXP_POLY_N] = { EXP_POLY(EXPD_POLY_C) };
#define expd_tab name(_expd_tab)
extern const __float64 expd_tab[EXP_N];
#ifdef EXP_CORE_DEFINE
const __float64 expd_tab[EXP_N] = { EXP_TAB(EXPD_TAB_C) };
#endif

/* ln(2)/32, the pieces sum exactly */
#define EXPD_LN2N ((__float64)EXP_LN2N1 + (__float64)EXP_LN2N2 + (__float64)EXP_LN2N3)

/* adding this rounds to an integer */
#define EXPD_SHIFT 0x1.8p52

/* targets with a rint instruction */
#if defined(__aarch64__)                                                                       \
    || (defined(__ARM_FP) && (__ARM_FP & 8) && (__ARM_ARCH >= 8 || __ARM_ARCH_PROFILE == 'M'))
#define EXPD_RINT
#endif

/* z rounded to an integer, as *kd and the return value, for |z| < 2^31 */
static __always_inline int32_t
expd_rint(__float64 z, __float64 *kd)
{
#ifdef EXPD_RINT
    *kd = __builtin_rint(z);
    return (int32_t)*kd;
#else
    __float64 k = z + EXPD_SHIFT;
    int32_t   n = (int32_t)f64_to_u64(k);

    *kd = k - EXPD_SHIFT;
    return n;
#endif
}

/* 2^(n/32) */
static __always_inline __float64
expd_scale(int32_t n)
{
    return u64_to_f64(f64_to_u64(expd_tab[n & 31]) + ((uint64_t)(int64_t)exp_k(n) << 52));
}

/* exp(r) - 1 for |r| <= ln(2)/64 from the polynomial */
static __always_inline __float64
expd_poly(__float64 r)
{
    __float64 p = expd_poly_c[EXP_POLY_N - 1];
    int       i;

#pragma GCC unroll 16
    for (i = EXP_POLY_N - 2; i >= 0; i--)
        p = expd_poly_c[i] + r * p;
    return r + r * r * p;
}

/* x = n ln(2)/32 + *r, returning n, for |x| < 2^20 */
static __always_inline int32_t
expd_reduce(__float64 x, __float64 *r)
{
    __float64 kd;
    int32_t   n = expd_rint(x * (__float64)EXP_INVLN2N, &kd);

    *r = x - kd * EXPD_LN2N;
    return n;
}

/* 2^(n/32) exp(r) / 2^k, k = floor(n / 32) */
static __always_inline __float64
expd_tp(int32_t n, __float64 r)
{
    __float64 t = expd_tab[n & 31];

    return t + t * expd_poly(r);
}

/* 2^(n/32) exp(r) as float, |n/32| < 124 */
static __always_inline float_t
expd_float(int32_t n, __float64 r)
{
    return (float_t)expd_tp(n, r) * u32_to_f32((uint32_t)(exp_k(n) + FLOAT_EXP_BIAS) << 23);
}

static __always_inline __float64
expd(__float64 x)
{
    __float64 r, s;
    int32_t   n = expd_reduce(x, &r);

    s = expd_scale(n);
    return s + s * expd_poly(r);
}

/* exp(x) - 1, s - 1 is exact */
static __always_inline __float64
expm1d(__float64 x)
{
    __float64 r, s;
    int32_t   n = expd_reduce(x, &r);

    s = expd_scale(n);
    return (s - 1.0) + s * expd_poly(r);
}

/* d rounded to float, reporting overflow and underflow to zero */
static __always_inline float_t
expd_round(__float64 d, uint32_t sign)
{
    if (d >= _F_64(0x1.ffffffp127))
        return kernel(__math_oflow)(sign);
    if (d <= _F_64(0x1p-150))
        return kernel(__math_uflow)(sign);
    return sign ? -(float_t)d : (float_t)d;
}

#endif /* _EXP_DBL_INC_H_ */
