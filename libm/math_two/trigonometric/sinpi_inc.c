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

#ifdef float_t

float_t
name(sinpi)(float_t x)
{
    ff_t      r;
    __int32_t ix;
    int       n;

    GET_EXP(ix, x);

    if (EXP_IS_NONFINITE(ix))
        return kernel(__math_invalid)(x);

    /* Keep the sign of zero */
    if (x == 0)
        return x;

    /* check for integers and return zero immediately */
    if (_isint_float_f(x))
        return name(copysign)(float_f(0.0), x);

    /* |x| < 0.25 */
    if (ix < EXP_ONE_QUARTER) {
        n = 0;
    } else {
#ifdef __lm32__
        /*
         * Work around lm32 gcc 14.2 placing address-taken
         * parameters in misaligned stack slots by passing an aligned
         * local instead. Remove once picolibc CI uses the fixed
         * compiler from picolibc-ci-tools v19.
         */
        {
            float_t lm32_x = x;
            n = name(_rem_half)(lm32_x, &lm32_x);
            x = lm32_x;
        }
#else
        n = name(_rem_half)(x, &x);
#endif
    }

    switch (n) {
    case 0:
        r = name(_sinpi_ff)(x);
        break;
    case 1:
        r = name(_cospi_ff)(x);
        break;
    case 2:
        r = name(_sinpi_ff)(x);
        return -r.hi - r.lo;
    default:
        r = name(_cospi_ff)(x);
        return -r.hi - r.lo;
    }
    return r.hi + r.lo;
}

#endif
