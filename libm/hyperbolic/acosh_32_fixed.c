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
 * acoshf(x) for finite x > 1. Below 1 + 2^-5, sqrt(2d) (1 + p) from a
 * polynomial in d = x - 1; up to 2^12, ln(x + sqrt(x^2 - 1)) with x^2 - 1
 * exact and its square root to 32 bits; beyond, ln(2x)
 */
static __always_inline float
__math_acoshf_fixed(uint32_t ix)
{
    /*
     * acosh(1 + d)/√(2d) − 1 for d ≤ 2^-5, as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-5];
     *   f = acosh(1 + x) / sqrt(2 * x) - 1;
     *   p = fpminimax(f, [|1,...,4|], [|31,31,31,31|], I, fixed, absolute);
     *   for i from 4 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^31, 300, RN));
     */
    static const __rodata int32_t acosh_c[4] = { 4020272, -11984322, 40265359, -178956971 };
    uint32_t                      m = (ix & 0x7fffff) | 0x800000;
    int                           e = (int)(ix >> 23) - 127, i, sh;
    uint64_t                      n;

    if (e == 0 && m < 0x840000) {
        /* d = k 2^-23, d as Q32, sqrt(2d) = sqrt(k 2^sh) 2^(-11 - sh/2) */
        uint32_t k = m - 0x800000, q;
        uint32_t d = k << 9;
        int32_t  p = acosh_c[0];

        sh = (int)stdc_leading_zeros((uint64_t)k) & ~1;
        q = u64_isqrt((uint64_t)k << sh);
        for (i = 1; i < 4; i++)
            p = acosh_c[i] + s32_mulhi_u32(p, d);
        p = s32_mulhi_u32(p, d);
        return __math_u64_to_float(((uint64_t)q << 31) + (uint64_t)((int64_t)q * p), -42 - sh / 2,
                                   0);
    }
    if (e < 12) {
        /* x^2 - 1 = n 2^(2e - 46) */
        n = (uint64_t)m * m - (1ULL << (46 - 2 * e));
        sh = (int)stdc_leading_zeros(n) & ~1;
        return __math_logf_sum(m, u64_isqrt(n << sh), e, sh);
    }
    return __math_logf_core(m << 8, e + 1, 0xb17217f8, 0); /* ln 2 as Q32 */
}

float
name(acosh)(float x)
{
    uint32_t ix = f32_to_u32(x);

    if ((ix & 0x7fffffff) > 0x7f800000) /* NaN */
        return __math_quietf(x);
    if (ix <= 0x3f800000 || ix >= 0x7f800000) {
        if (ix == 0x3f800000)
            return 0.0f;
        if (ix == 0x7f800000)
            return x;
        return __math_invalidf(x); /* x < 1 */
    }
    return __math_acoshf_fixed(ix);
}

_MATH_ALIAS_f_f(acosh)

#endif
