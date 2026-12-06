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
#define WANT_FLOAT64
#include "local-math.h"
#include "itrig_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* atan2pi: atan2 divided by pi before it is rounded */
#define ITRIG_PI_SCALE

__float64
name(atan2pi)(__float64 y, __float64 x)
{
    uint64_t iy = f64_to_u64(y), ix = f64_to_u64(x);
    uint64_t ay = iy & 0x7fffffffffffffffULL, ax = ix & 0x7fffffffffffffffULL;
    uint64_t ysign = iy & 0x8000000000000000ULL;
    int      xneg = (int)(ix >> 63);

    if (ay > 0x7ff0000000000000ULL || ax > 0x7ff0000000000000ULL)
        return __math_quiet2_64(x, y);
    if (ay == 0) /* +-0 or +-1 */
        return u64_to_f64(ysign | (xneg ? 0x3ff0000000000000ULL : 0));
    if (ax == 0) /* +-1/2 */
        return u64_to_f64(ysign | 0x3fe0000000000000ULL);
    if (ax == 0x7ff0000000000000ULL) {
        if (ay == 0x7ff0000000000000ULL) /* +-3/4 or +-1/4 */
            return u64_to_f64(ysign | (xneg ? 0x3fe8000000000000ULL : 0x3fd0000000000000ULL));
        return u64_to_f64(ysign | (xneg ? 0x3ff0000000000000ULL : 0)); /* +-1 or +-0 */
    }
    if (ay == 0x7ff0000000000000ULL) /* +-1/2 */
        return u64_to_f64(ysign | 0x3fe0000000000000ULL);
    return __math_atan2_pi_fixed(ay, ax, xneg, ysign, 1);
}

_MATH_ALIAS_d_dd(atan2pi)

#endif
