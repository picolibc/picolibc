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
#include "../exponential/log_32_fixed.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

/*
 * atanhf(x) for |x| in [2^-12, 1). Below 1/4, x (1 + p) from a
 * polynomial in s = x^2; otherwise ln((1 + x) / (1 - x)) / 2 with the
 * quotient to 32 bits, from the logf core with base e^2
 */
static __always_inline float
__math_atanhf_fixed(uint32_t ix)
{
    /*
     * atanh(x)/x − 1 in s = x² ≤ 2^-4, as Q32, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-4];
     *   f = atanh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,5|], [|32,32,32,32,32|], I, fixed, absolute);
     *   for i from 5 to 2 by -1 do print(round(coeff(p, i) * 2^32, 300, RN) @ "U,");
     *   print(round(coeff(p, 1) * 2^32, 300, RN) @ "U");
     */
    static const __rodata uint32_t atanh_c[5]
        = { 458335748U, 472379734U, 613720981U, 858991321U, 1431655775U };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000, a, b, q;
    int      e = (int)(ax >> 23) - 127, la, lb, i;

    if (e < -2) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : m >> -(e + 9);
        uint32_t s = u32_mulhi_u32(xx, xx);
        uint32_t p = atanh_c[0];

        for (i = 1; i < 5; i++)
            p = atanh_c[i] + u32_mulhi_u32(p, s);
        p = u32_mulhi_u32(p, s);
        return __math_u64_to_float(((uint64_t)m << 32) + (uint64_t)m * p, e - 55, sign);
    }
    /* (1 + x) / (1 - x) = a / b, both exact */
    a = (uint32_t)1 << (23 - e);
    b = sign ? a + m : a - m;
    a = sign ? a - m : a + m;
    /* a, b > 0; the masks tell the analyzer the shifts are in range */
    la = (int)stdc_leading_zeros(a) & 31;
    lb = (int)stdc_leading_zeros(b) & 31;
    /* q = (a / b) 2^(31 + la - lb), in [2^30, 2^32) */
    q = u32_mulhi_u32(a << la, u32_recip(b << lb));
    if (!(q >> 31)) {
        q <<= 1;
        la++;
    }
    /* log_(e^2)(q 2^(lb - la - 31)) */
    return __math_logf_core(q, lb - la, 0x58b90bfc, 0x40000000);
}

float
name(atanh)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x3f800000) {
        if (ax == 0x3f800000)
            return __math_divzerof(ix >> 31);
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return __math_invalidf(x); /* |x| > 1 */
    }
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return x;
    return __math_atanhf_fixed(ix);
}

_MATH_ALIAS_f_f(atanh)

#endif
