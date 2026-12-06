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

#define _GNU_SOURCE
#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "gamma_32_fixed.h"

/*
 * Gamma(x) in fixed point. Positive x below the overflow threshold from
 * gfx_gamma; negative x from -pi / (x sin(pi x) Gamma(-x)), underflowing
 * for x <= -50. The quotient is rounded once at the end.
 */
float
name(tgamma)(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff, sign = 0;
    gfx_t    n, d, s;
    int      neg;

    if (ax >= 0x7f800000) {
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return (ix >> 31) ? __math_invalidf(x) : x;
    }
    if (ax == 0)
        return __math_divzerof(ix >> 31);
    if (!(ix >> 31)) {
        if (ax > 0x420c2910) /* x > 35.040098: overflow */
            return __math_oflowf(0);
        if (gfx_gamma(ax, &n, &d))
            n = gfx_div(n, d);
        return __math_round_float(n.m, n.e, 0, 1);
    }
    if (ax >= 0x4b000000) /* an integer */
        return __math_invalidf(x);
    neg = gfx_sinpi(ax, &s);
    if (neg < 0)
        return __math_invalidf(x);
    /* Gamma(x) has the sign of sin(pi x) = -sin(pi |x|) */
    if (!neg)
        sign = 0x80000000;
    if (ax >= 0x42480000) /* |x| >= 50: underflow */
        return __math_uflowf(sign != 0);
    /* |Gamma(x)| = pi den / (|x| |sin(pi x)| num) */
    s = gfx_mul(s, gfx_from_bits(ax));
    if (gfx_gamma(ax, &n, &d))
        n = gfx_div(gfx_mul(s, n), d);
    else
        n = gfx_mul(s, n);
    n = gfx_div((gfx_t) { (uint32_t)(PI_FIXED_Q62 >> 32), -30 }, n);
    return __math_round_float(n.m, n.e, sign, 1);
}

_MATH_ALIAS_f_f(tgamma)

#endif
