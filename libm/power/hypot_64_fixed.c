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

#define WANT_FLOAT64
#include "local-libm.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* hypot in 64-bit fixed point, correctly rounded */
__float64
name(hypot)(__float64 x, __float64 y)
{
    uint64_t ax = asuint64(x) & 0x7fffffffffffffffULL, ay = asuint64(y) & 0x7fffffffffffffffULL;

    if (issignaling64_inline(x) || issignaling64_inline(y))
        return __math_quiet2_64(x, y);
    if (ax == 0x7ff0000000000000ULL || ay == 0x7ff0000000000000ULL)
        return asfloat64(0x7ff0000000000000ULL); /* hypot(+-inf, qNaN) is +inf */
    if (ax > 0x7ff0000000000000ULL || ay > 0x7ff0000000000000ULL)
        return __math_quiet2_64(x, y);
    if (ax < ay) {
        uint64_t t = ax;

        ax = ay;
        ay = t;
    }
    if (ay == 0)
        return asfloat64(ax);
    return __math_hypot_fixed(ax, ay);
}

_MATH_ALIAS_d_dd(hypot)

#endif
