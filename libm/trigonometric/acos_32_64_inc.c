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

#include "asin_kernel_double_inc.h"

/*
 * acos in binary64: pi/2 - asin(x) below 1/2, else 2 asin(sqrt((1 - |x|) / 2)),
 * and pi minus that for negative x
 */
float_t
ITRIG_NAME(acos)(float_t x)
{
    float_t   a = name(fabs)(x);
    __float64 pi = (__float64)ITRIG_PI_HI + (__float64)ITRIG_PI_LO, xd = (__float64)x, z, s, r;

    if (f32_to_u32(a) > 0x3f800000) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        return kernel(__math_invalid)(x);
    }
    if (f32_to_u32(a) < 0x3f000000) { /* |x| < 1/2 */
        z = xd * xd;
        return ITRIG_RET_D(0.5 * pi - (xd + xd * z * asin_poly_double(z)));
    }
    z = (1.0 - (__float64)a) * 0.5;
    s = _NAME_64(sqrt)(z);
    r = 2.0 * (s + s * z * asin_poly_double(z));
    return ITRIG_RET_D(signbit(x) ? pi - r : r);
}

#endif
