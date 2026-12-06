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

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "exp_32_fixed.h"

float
name(exp2)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x43000000) { /* |x| >= 128, inf or NaN */
        if (ax > 0x7f800000)
            return u32_to_f32(ix | 0x00400000);
        if (!(ix >> 31))
            return ax == 0x7f800000 ? x : __math_oflowf(0);
        if (ax >= 0x43180000) /* x <= -152 */
            return ax == 0x7f800000 ? 0.0f : __math_uflowf(0);
    }
    if (ax < 0x32800000) /* |x| < 2^-26: 2^x rounds to 1 */
        return 1.0f;
    {
        /* x as Q32 */
        int      e = (int)(ax >> 23) - 127;
        uint32_t m = (ax & 0x7fffff) | 0x800000;
        int64_t  t = e >= -9 ? (int64_t)m << (e + 9) : (int64_t)(m >> -(e + 9));

        return exp_fixed_result((ix >> 31) ? -t : t);
    }
}

_MATH_ALIAS_f_f(exp2)

#endif
