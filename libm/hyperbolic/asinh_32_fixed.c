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
 * asinhf(x) for |x| >= 2^-12. Below 1/4, x (1 + p) from a polynomial in
 * s = x^2; up to 2^12, ln(|x| + sqrt(x^2 + 1)) with x^2 + 1 exact and
 * its square root to 32 bits; beyond, ln(2 |x|)
 */
static __always_inline float
__math_asinhf_fixed(uint32_t ix)
{
    /*
     * asinh(x)/x − 1 in s = x² ≤ 2^-4, as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-4];
     *   f = asinh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,4|], [|31,31,31,31|], I, fixed, absolute);
     *   for i from 4 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^31, 300, RN));
     */
    static const __rodata int32_t asinh_c[4] = { 58464942, -95522875, 161054183, -357913896 };
    uint32_t                      ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t                      m = (ax & 0x7fffff) | 0x800000;
    int                           e = (int)(ax >> 23) - 127, i, sh;
    uint64_t                      n;
    float                         r;

    if (e < -2) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : m >> -(e + 9);
        uint32_t s = u32_mulhi_u32(xx, xx);
        int32_t  p = asinh_c[0];

        for (i = 1; i < 4; i++)
            p = asinh_c[i] + s32_mulhi_u32(p, s);
        p = s32_mulhi_u32(p, s);
        return __math_u64_to_float(((uint64_t)m << 31) + (uint64_t)((int64_t)m * p), e - 54, sign);
    }
    if (e < 12) {
        /* x^2 + 1 = n 2^(2e - 46) */
        n = (uint64_t)m * m + (1ULL << (46 - 2 * e));
        sh = (int)stdc_leading_zeros(n) & ~1;
        r = __math_logf_sum(m, u64_isqrt(n << sh), e, sh);
    } else {
        r = __math_logf_core(m << 8, e + 1, 0xb17217f8, 0); /* ln 2 as Q32 */
    }
    return u32_to_f32(f32_to_u32(r) | sign);
}

float
name(asinh)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000) /* inf or NaN */
        return __math_quietf(x);
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return x;
    return __math_asinhf_fixed(ix);
}

_MATH_ALIAS_f_f(asinh)

#endif
