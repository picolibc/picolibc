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

#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && !defined(__FLOAT_MATH_FIXED) && defined(__FLOAT64_HW)

/* ln(2) as hi + lo */
#define EXP2_LN2_HI float_f(0x1.62e43p-1)
#define EXP2_LN2_LO float_f(-0x1.05c61p-29)

#include "exp_core_32.h"

#include "exp_dbl_inc.h"

/* ln(2): the pair sums exactly */
#define EXPD_LN2 ((__float64)EXP2_LN2_HI + (__float64)EXP2_LN2_LO)

/* x = n/32 + r/ln(2), returning n */
static __always_inline int32_t
exp2d_reduce(__float64 x, __float64 *r)
{
    __float64 kd;
    int32_t   n = expd_rint(x * 32.0, &kd);

    *r = (x - kd * 0.03125) * EXPD_LN2;
    return n;
}

/* 2^x = 2^(n/32) exp(r) evaluated in binary64; |x| >= 64 checks the limits */
static __always_inline __float64
exp2d(__float64 x)
{
    __float64 r;
    int32_t   n = exp2d_reduce(x, &r);
    __float64 s = expd_scale(n);

    return s + s * expd_poly(r);
}

/* the limits, out of line to keep the main path a leaf */
static __noinline float_t
exp2_slow(float_t x)
{
    uint32_t ix = f32_to_u32(x) & 0x7fffffff;

    if (ix > 0x7f800000)
        return clang_barrier_nan(x) + x;
    if (x > float_f(300.0))
        return isinf(x) ? x : kernel(__math_oflow)(0);
    if (x < float_f(-300.0))
        return isinf(x) ? float_f(0.0) : kernel(__math_uflow)(0);
    return expd_round(exp2d((__float64)x), 0);
}

float_t
name(exp2)(float_t x)
{
    if ((f32_to_u32(x) & 0x7fffffff) >= 0x42800000)
        return exp2_slow(x);
    {
        __float64 r;
        int32_t   n = exp2d_reduce((__float64)x, &r);

        return expd_float(n, r);
    }
}

_MATH_ALIAS_f_f(exp2)

#endif
