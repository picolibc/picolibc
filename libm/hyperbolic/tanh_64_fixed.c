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

#define WANT_FLOAT64
#include "local-math.h"
#include "../exponential/exp_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/*
 * tanh(|x|) with x's sign, for 2^-27 <= |x| < 22. As for tanhf, with
 * a nine-term minimax polynomial for |x| < 0.3 and the exp2 code and
 * the 64-bit reciprocal otherwise.
 */
static __always_inline __float64
__math_tanh_fixed(uint64_t ix)
{
    /*
     * tanh(x)/x − 1 in w = x² < 0.09, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 0.09];
     *   f = tanh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,9|], [|63,63,63,63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 9 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const __rodata int64_t tanh_c[9]
        = { -1844723974576668LL,   5375944790425729LL,    -13420895698547913LL,
            33131108068332390LL,   -81748902323473745LL,  201710428641089888LL,
            -497769284523595255LL, 1229782938247270499LL, -3074457345618258529LL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int      e = (int)(ax >> 52) - 1023, i, k, lz;

    if (ax < 0x3fd3333333333333ULL) { /* |x| < 0.3 */
        /* x as Q63, w = x^2 as Q64 */
        uint64_t xx = e + 1 >= 0 ? m << (e + 1) : m >> -(e + 1);
        uint64_t w = u64_mulhi_u64(xx, xx) << 2;
        int64_t  p = tanh_c[0];

        for (i = 1; i < 9; i++)
            p = tanh_c[i] + s64_mulhi_u64(p, w);
        p = s64_mulhi_u64(p, w);
        m += (uint64_t)s64_mulhi_u64(p, m) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    {
        /* 2 |x| log2(e) as k + f / 2^64, log2(e) to 128 bits, Q127 */
        uint64_t f = __math_mul_fixed(ax, 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, &k);
        uint64_t mm, dh, dl, q;

        k = 2 * k + (int)(f >> 63);
        f <<= 1;
        mm = __math_exp2_mant(f); /* e^(2|x|) = mm 2^(k - 62) */
        /* d = e^(2|x|) + 1 as Q62 in 128 bits */
        dh = k ? mm >> (64 - k) : 0;
        dl = mm << k;
        dl += 1ULL << 62;
        dh += dl < (1ULL << 62);
        lz = dh ? (int)stdc_leading_zeros(dh) : 64 + (int)stdc_leading_zeros(dl);
        if (lz >= 64)
            dh = dl << (lz - 64);
        else if (lz)
            dh = (dh << lz) | (dl >> (64 - lz));
        /* 2 / d as Q64 */
        q = u64_recip(dh) >> (64 - lz);
        return __math_u64_to_double(-q, -64, sign);
    }
}

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
name(tanh)(__float64 x)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x4036000000000000ULL) { /* |x| >= 22, inf or NaN */
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        return u64_to_f64((ix & 0x8000000000000000ULL) | 0x3ff0000000000000ULL); /* +-1 */
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    return __math_tanh_fixed(ix);
}

_MATH_ALIAS_d_d(tanh)

#endif
