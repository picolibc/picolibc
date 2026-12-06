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

#if defined(float_t) && FLOAT_LEN == 64 && defined(__DOUBLE_MATH_FIXED)

float_t
name(rsqrt)(float_t x)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax > 0x7ff0000000000000ULL)
        return __math_quiet64(x);
    if (ax == 0)
        return __math_divzero(ix >> 63);
    if (ix >> 63)
        return __math_invalid(x);
    if (ix == 0x7ff0000000000000ULL)
        return 0.0;
    return __math_rsqrt_fixed(ix);
}

_MATH_ALIAS_d_d(rsqrt)

#elif defined(float_t)

/*
 * Compute 1/sqrt(x) using Newton's method
 */

#define MAX_LOOPS 128

#define __str(n)  #n
#define _str(n)   __str(n)
#define STR_NAME  _str(name(rsqrt))

float_t
name(rsqrt)(float_t x)
{
    if (isless(x, 0))
        return kernel(__math_invalid)(x);
    if (isinf(x))
        return 1 / x;
    if (isnan(x))
        return x + x;
    if (x == 0)
        return kernel(__math_divzero)(signbit(x));

    float_t frac;
    int     exp;

    frac = name(frexp)(x, &exp);

    /*
     * sqrt(x*2^2n) = 2^n * sqrt(x)
     *
     * sqrt(x*2^(2n+1)) = 2^n * sqrt(2x)
     */

    if (exp & 1)
        frac *= 2;

    /* floor(exp/2) */
    exp = asr(exp, 1);

    ff_t xx = f_to_ff(frac);
    ff_t yy = f_to_ff(frac * float_f(0.75));

    int  loop;

    int  bounds = MAX_LOOPS;

    for (loop = 0; loop < bounds; loop++) {
        ff_t qq = ff_div_ff(xx, yy);
        ff_t ss = ff_add_ff(yy, qq);
        ff_t nn = { .hi = ss.hi / 2, .lo = ss.lo / 2 };

        /*
         * Once the upper term is stable, run the loop once more to
         * compute the lower term
         */
        if (bounds == MAX_LOOPS && nn.hi == yy.hi)
            bounds = loop + 1;

        yy = nn;
    }

    yy = ff_div_ff(f_to_ff(1), yy);

    float_t y = name(ldexp)(yy.hi, -exp);

    return y;
}

#if defined(WANT_FLOAT32)
_MATH_ALIAS_f_f(rsqrt)
#elif defined(WANT_FLOAT64)
_MATH_ALIAS_d_d(rsqrt)
#endif

#endif
