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
#include "../exponential/exp_core_32.h"

#include "../exponential/exp_dbl_inc.h"

/* (t + t / (t + 1)) / 2 with t = expm1(|x|), in binary64 */
float_t
name(sinh)(float_t x)
{
    uint32_t  ix = f32_to_u32(x), sign = ix >> 31;
    __float64 t;

    ix &= 0x7fffffff;
    if (ix >= 0x42800000) {
        /* below 64 nothing overflows; from 100 everything does */
        if (ix > 0x7f800000)
            return clang_barrier_nan(x) + x;
        if (ix >= 0x42c80000)
            return isinf(x) ? x : kernel(__math_oflow)(sign);
        t = expm1d((__float64)name(fabs)(x));
        return expd_round(0.5 * (t + t / (t + 1.0)), sign);
    }
    if (ix < 0x39800000) /* |x| < 2^-12, x + x^3/6 raises underflow */
        return x + x * (x * x) * float_f(0x1.555556p-3);
    t = expm1d((__float64)name(fabs)(x));
    t = 0.5 * (t + t / (t + 1.0));
    return sign ? -(float_t)t : (float_t)t;
}

_MATH_ALIAS_f_f(sinh)

#endif
