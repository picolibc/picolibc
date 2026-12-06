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
 * atan2pi(x): atan2 divided by pi before it is rounded, from atan2_inc.c with
 * ITRIG_PI_SCALE, or from the fixed point kernel with its result scaled
 */
#define ITRIG_PI_SCALE

#if defined(float_t) && FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED)

#include "itrig_pi.h"
#include "atan_kernel_fixed_32.h"

float
name(atan2pi)(float y, float x)
{
    uint32_t iy = asuint(y), ix = asuint(x);
    uint32_t ay = iy & 0x7fffffff, ax = ix & 0x7fffffff;
    uint32_t ysign = iy & 0x80000000, xneg = ix >> 31;

    if (ay > 0x7f800000 || ax > 0x7f800000)
        return __math_quiet2f(x, y);
    if (ay == 0)
        return asfloat(ysign | (xneg ? 0x3f800000 : 0)); /* +-0 or +-1 */
    if (ax == 0)
        return asfloat(ysign | 0x3f000000); /* +-1/2 */
    if (ax == 0x7f800000) {
        if (ay == 0x7f800000)
            return asfloat(ysign | (xneg ? 0x3f400000 : 0x3e800000)); /* +-3/4 or +-1/4 */
        return asfloat(ysign | (xneg ? 0x3f800000 : 0));              /* +-1 or +-0 */
    }
    if (ay == 0x7f800000)
        return asfloat(ysign | 0x3f000000); /* +-1/2 */
    return name(_atan2_fixed)(ay, ax, xneg, ysign);
}

#elif defined(float_t) && FLOAT_LEN == 64 && defined(__DOUBLE_MATH_FIXED)

__float64
name(atan2pi)(__float64 y, __float64 x)
{
    uint64_t iy = asuint64(y), ix = asuint64(x);
    uint64_t ay = iy & 0x7fffffffffffffffULL, ax = ix & 0x7fffffffffffffffULL;
    uint64_t ysign = iy & 0x8000000000000000ULL;
    int      xneg = (int)(ix >> 63);

    if (ay > 0x7ff0000000000000ULL || ax > 0x7ff0000000000000ULL)
        return __math_quiet2_64(x, y);
    if (ay == 0) /* +-0 or +-1 */
        return asfloat64(ysign | (xneg ? 0x3ff0000000000000ULL : 0));
    if (ax == 0) /* +-1/2 */
        return asfloat64(ysign | 0x3fe0000000000000ULL);
    if (ax == 0x7ff0000000000000ULL) {
        if (ay == 0x7ff0000000000000ULL) /* +-3/4 or +-1/4 */
            return asfloat64(ysign | (xneg ? 0x3fe8000000000000ULL : 0x3fd0000000000000ULL));
        return asfloat64(ysign | (xneg ? 0x3ff0000000000000ULL : 0)); /* +-1 or +-0 */
    }
    if (ay == 0x7ff0000000000000ULL) /* +-1/2 */
        return asfloat64(ysign | 0x3fe0000000000000ULL);
    return __math_atan2_pi_fixed(ay, ax, xneg, ysign, 1);
}

#elif defined(float_t)

/* as in atan2_NN.c: |y/x| beyond 2^(p+2) is pi/2 or y/x; outside SAFE, scale */
#if FLOAT_LEN == 32
#define ATAN2_BIG      float_f(0x1p26)
#define ATAN2_SAFE_MIN float_f(0x1p-60)
#define ATAN2_SAFE_MAX float_f(0x1p60)
#include "atan_kernel_32.h"
#elif FLOAT_LEN == 64
#define ATAN2_BIG      float_f(0x1p55)
#define ATAN2_SAFE_MIN float_f(0x1p-500)
#define ATAN2_SAFE_MAX float_f(0x1p500)
#include "atan_kernel_64.h"
#elif FLOAT_LEN == 80
#define ATAN2_BIG      float_f(0x1p66)
#define ATAN2_SAFE_MIN float_f(0x1p-8000)
#define ATAN2_SAFE_MAX float_f(0x1p8000)
#include "atan_kernel_80.h"
#else
#define ATAN2_BIG      float_f(0x1p115)
#define ATAN2_SAFE_MIN float_f(0x1p-8000)
#define ATAN2_SAFE_MAX float_f(0x1p8000)
#include "atan_kernel_128.h"
#endif
#include "atan2_inc.c"

#endif
