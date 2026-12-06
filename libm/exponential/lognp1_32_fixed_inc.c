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
#include "log_32_fixed.h"

#ifdef float_t

/* log_N(1 + x) for float in fixed point, from the fixed point log core with base N */

float_t
name(NAME)(float_t x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ix >= 0xbf800000) { /* x <= -1 or negative NaN */
        if (ix == 0xbf800000)
            return __math_divzerof(1);
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return __math_invalidf(x);
    }
    if (ax >= 0x7f800000 || ax == 0) /* inf, NaN or zero */
        return __math_quietf(x);
    if (ax < 0x33800000) { /* |x| < 2^-24: x log_N(e), the x^2 term below rounding */
        uint32_t m = (ax & 0x7fffff) | 0x800000;
        int      e = (int)(ax >> 23) - 127;

        if (ax < 0x00800000) { /* subnormal */
            m = ax;
            e = -126;
        }
        /* perhaps subnormal */
        return __math_round_float((uint64_t)m * LOGN_FIXED_G, e - 23 - 31, ix & 0x80000000, 0);
    }
    return __math_logbp1f_fixed(ix, LOGN_FIXED_K, LOGN_FIXED_G);
}

#endif
