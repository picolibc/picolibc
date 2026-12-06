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

#define _ISOC23_SOURCE
#include "local-math.h"

#ifdef float_t

/* log_N(1 + x) for float in binary64: log1p in binary64, times 1 / log(N) */

#include "log_core_32.h"

float_t
name(NAME)(float_t x)
{
    if (isnan(x) || x <= float_f(-1.0) || isinf(x) || x == 0) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x == float_f(-1.0))
            return kernel(__math_divzero)(1);
        if (x < float_f(-1.0))
            return kernel(__math_invalid)(x);
        return x;
    }
    {
        __float64 d = (__float64)x, y;

        /* 1 + x is exact in binary64 but for |x| < 2^-29, where log1p is x - x^2/2 */
        if (_NAME_64(fabs)(d) < 0x1p-29)
            y = d - d * d * 0.5;
        else
            y = log_dbl(f64_to_u64(1.0 + d));
        return (float_t)(y * ((__float64)INVLOGN_HI + (__float64)INVLOGN_LO));
    }
}

#endif
