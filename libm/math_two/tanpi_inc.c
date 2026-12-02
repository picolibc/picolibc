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
name(tanpi)(float_t x)
{
    ff_t    num, den;
    float_t q, r;
#ifndef __HAVE_FAST_FMA_F
    ff_t p;
#endif
    __int32_t ix;
    int       n;

    GET_EXP(ix, x);

    if (EXP_IS_NONFINITE(ix))
        return kernel(__math_invalid)(x);

    /* Keep the sign of zero */
    if (x == 0)
        return x;

    /* check for integers and return zero immediately */
    int isint = _isint_float_f(x);
    if (isint)
        /* -0 for odd XOR negative */
        return (isint == 1) != (signbit(x) != 0) ? float_f(-0.0) : float_f(0.0);

    /* overflow for 0.5 values */
    if (_isint_float_f(x * 2) == 1)
        return kernel(__math_divzero)(_isint_float_f(x - float_f(0.5)) & 1);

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

    /* sin / cos, or -cos / sin for odd n, divided to twice the precision */
    if (n & 1) {
        num = name(_cospi_ff)(x);
        den = name(_sinpi_ff)(x);
        num.hi = -num.hi;
        num.lo = -num.lo;
    } else {
        num = name(_sinpi_ff)(x);
        den = name(_cospi_ff)(x);
    }
    r = float_f(1.0) / den.hi;
    q = num.hi * r;
#ifdef __HAVE_FAST_FMA_F
    return q + (fma_f(-q, den.hi, num.hi) + num.lo - q * den.lo) * r;
#else
    p = f_mul_f(q, den.hi);
    return q + (((num.hi - p.hi) - p.lo) + num.lo - q * den.lo) * r;
#endif
}

#endif
