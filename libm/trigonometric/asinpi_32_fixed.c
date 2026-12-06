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
#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

/* asinpi: asin divided by pi before it is rounded */
#define ITRIG_PI_SCALE

#include "itrig_pi.h"
#include "asin_kernel_32_fixed.h"

float
name(asinpi)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x3f800000) {
        if (ax == 0x3f800000) /* +-1/2 */
            return u32_to_f32((ix & 0x80000000) | 0x3f000000);
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return __math_invalidf(x); /* asinpi(|x|>1) is NaN */
    }
    if (ax < 0x39800000) { /* |x| < 2^-12: x / pi */
        uint32_t m = ax & 0x7fffff;
        int      e = (int)(ax >> 23);

        if (ax == 0)
            return x;
        if (e)
            m |= 0x800000;
        else
            e = 1;
        return itrig_fixed_inv_pi((uint64_t)m << 40, e - 127 - 63, ix & 0x80000000);
    }
    return name(_asin_fixed)(ix, 0);
}

_MATH_ALIAS_f_f(asinpi)

#endif
