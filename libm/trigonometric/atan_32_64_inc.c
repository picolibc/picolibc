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

#include "local-math.h"

#ifdef float_t

#include "itrig_pi.h"

#include "atan_kernel_double_inc.h"

float_t
ITRIG_NAME(atan)(float_t x)
{
    float_t   a = name(fabs)(x);
    uint32_t  ia = f32_to_u32(a);
    __float64 r;

    /* one test for zero, tiny, infinite and NaN arguments */
    if (ia - 0x39800000 >= 0x7f800000 - 0x39800000) {
        if (ia > 0x7f800000) /* NaN */
            return clang_barrier_nan(x) + x;
        if (ia < 0x39800000)
        /* in float, so that tiny results raise underflow as they should */
#ifdef ITRIG_PI_SCALE
            return ITRIG_RET_D((__float64)x);
#else
            return x + x * (x * clang_barrier_float(x)) * atan_coef[0];
#endif
        r = 0.5 * ((__float64)ITRIG_PI_HI + (__float64)ITRIG_PI_LO);
    } else {
        r = atan_double((__float64)a);
    }
    return ITRIG_RET_D(signbit(x) ? -r : r);
}

#endif
