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
#include "math_two.h"

/*
 * acospi(x): acos divided by pi before it is rounded, from acos_inc.c with
 * ITRIG_PI_SCALE, or from the fixed point kernel with its result scaled
 */
#define ITRIG_PI_SCALE

#if defined(float_t) && FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED)

#include "itrig_pi.h"
#include "asin_kernel_fixed_32.h"

float
name(acospi)(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;

    if (ax >= 0x3f800000) {
        if (ix == 0x3f800000)
            return 0.0f;
        if (ix == 0xbf800000)
            return 1.0f;
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return __math_invalidf(x); /* acospi(|x|>1) is NaN */
    }
    if (ax < 0x32800000) /* |x| < 2^-26: 1/2 */
        return 0.5f;
    return name(_asin_fixed)(ix, 1);
}

#elif defined(float_t) && FLOAT_LEN == 64 && defined(__DOUBLE_MATH_FIXED)

__float64
name(acospi)(__float64 x)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x3ff0000000000000ULL) {
        if (ix == 0x3ff0000000000000ULL)
            return 0.0;
        if (ix == 0xbff0000000000000ULL)
            return 1.0;
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        return __math_invalid(x); /* acospi(|x|>1) is NaN */
    }
    if (ax < 0x3c80000000000000ULL) /* |x| < 2^-55: 1/2 */
        return 0.5;
    return __math_asin_pi_fixed(ix, 1, 1);
}

#elif defined(float_t)

#if FLOAT_LEN == 32
#include "asin_kernel_32.h"
#elif FLOAT_LEN == 64
#include "asin_kernel_64.h"
#elif FLOAT_LEN == 80
#include "asin_kernel_80.h"
#else
#include "asin_kernel_128.h"
#endif
#include "acos_inc.c"

#endif
