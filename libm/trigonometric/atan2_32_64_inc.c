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

#include "math_two.h"

#ifdef float_t

#include "itrig_pi.h"

#include "atan_kernel_double_inc.h"

/*
 * atan2(y, x) in double: atan(|y| / |x|), then pi minus that for
 * negative x, with the sign of y. The double quotient is accurate
 * enough and cannot overflow or underflow for float arguments.
 */
float_t
ITRIG_NAME(atan2)(float_t y, float_t x)
{
    float_t ax = name(fabs)(x), ay = name(fabs)(y);
    double  pi = (double)ITRIG_PI_HI + (double)ITRIG_PI_LO, r;
    int     xneg = signbit(x) != 0;

    if (isnan(x) || isnan(y))
        return x + y;

    if (isinf(ax) || isinf(ay) || ay == 0 || ax == 0) {
        if (ay == 0 || (isinf(ax) && !isinf(ay))) {
            /* 0 or pi */
            if (!xneg)
                return name(copysign)(float_f(0.0), y);
            r = pi;
        } else if (isinf(ax)) {
            /* pi/4 or 3pi/4 */
            r = xneg ? 0.75 * pi : 0.25 * pi;
        } else {
            r = 0.5 * pi;
        }
    } else {
        r = atan_double((double)ay / (double)ax);
        if (xneg) {
            r = pi - r;
        } else if (r < (double)FLOAT_MIN && !ITRIG_PI_DEFINED) {
            /* q - q^2 in float raises underflow for the tiny result */
            float_t q = (float_t)r;

            q = kernel(check_uflow)(q - q * q);
            return signbit(y) ? -q : q;
        }
    }
    return ITRIG_RET_D(signbit(y) ? -r : r);
}

#endif
