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

#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "../exponential/exp_32_fixed.h"

/*
 * sinh(x) / x - 1 = c1 w + c2 w^2 + ... for w = x^2 <= 1, coefficients scaled by 2^32,
 * absolute error 2^-33.8, from Sollya:
 *
 *   prec = 300!;
 *   p = fpminimax(sinh(sqrt(x))/sqrt(x) - 1, [|1,2,3,4|], [|32,32,32,32|],
 *                 [2^-60; 1], fixed, absolute);
 *   print("static const __rodata uint32_t sinh_c[4] = {", coeff(p, 4) * 2^32, ",", coeff(p, 3) *
 * 2^32,
 *         ",", coeff(p, 2) * 2^32, ",", coeff(p, 1) * 2^32, "};");
 */
static const __rodata uint32_t sinh_c[4] = { 12110, 851937, 35791476, 715827874 };

/*
 * sinh(x): for |x| < 1, x (1 + p(x^2)) with p from the polynomial;
 * otherwise (e^|x| - e^-|x|) / 2 from the exp2 code
 */
float
name(sinh)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t mx = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, i;

    if (ax >= 0x7f800000)
        return ax > 0x7f800000 ? u32_to_f32(ix | 0x00400000) : x;
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return x;
    if (ax < 0x3f800000) {
        uint32_t xx = e + 8 >= 0 ? mx << (e + 8) : mx >> -(e + 8); /* |x| as Q31 */
        uint32_t w = (uint32_t)(((uint64_t)xx * xx) >> 30);        /* x^2 as Q32 */
        uint32_t p = sinh_c[0];

        for (i = 1; i < 4; i++)
            p = sinh_c[i] + u32_mulhi_u32(p, w);
        p = u32_mulhi_u32(p, w);
        return __math_u64_to_float(((uint64_t)mx << 32) + (uint64_t)mx * p, e - 55, sign);
    }
    if (ax > 0x42b2d4fc) /* |x| > 89.415985 */
        return __math_oflowf(sign != 0);
    return exp_fixed_cosh(ax, sign, 1);
}

_MATH_ALIAS_f_f(sinh)

#endif
