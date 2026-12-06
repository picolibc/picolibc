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

/* atan2pi: atan2 divided by pi before it is rounded */
#define ITRIG_PI_SCALE

#include "itrig_pi.h"
#include "atan_kernel_32_fixed.h"

float
name(atan2pi)(float y, float x)
{
    uint32_t iy = f32_to_u32(y), ix = f32_to_u32(x);
    uint32_t ay = iy & 0x7fffffff, ax = ix & 0x7fffffff;
    uint32_t ysign = iy & 0x80000000, xneg = ix >> 31;

    if (ay > 0x7f800000 || ax > 0x7f800000)
        return __math_quiet2f(x, y);
    if (ay == 0)
        return u32_to_f32(ysign | (xneg ? 0x3f800000 : 0)); /* +-0 or +-1 */
    if (ax == 0)
        return u32_to_f32(ysign | 0x3f000000); /* +-1/2 */
    if (ax == 0x7f800000) {
        if (ay == 0x7f800000)
            return u32_to_f32(ysign | (xneg ? 0x3f400000 : 0x3e800000)); /* +-3/4 or +-1/4 */
        return u32_to_f32(ysign | (xneg ? 0x3f800000 : 0));              /* +-1 or +-0 */
    }
    if (ay == 0x7f800000)
        return u32_to_f32(ysign | 0x3f000000); /* +-1/2 */
    return name(_atan2_fixed)(ay, ax, xneg, ysign);
}

_MATH_ALIAS_f_ff(atan2pi)

#endif
