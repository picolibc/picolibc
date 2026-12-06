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
#include "../exponential/log_64_fixed.h"
#include "log_xsqrt_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/*
 * acosh(x) for finite x > 1. Below 1 + 2^-4, sqrt(2d) (1 + p) from the
 * series in d = x - 1; up to 2^27, ln(x + sqrt(x^2 - 1)) with x^2 - 1
 * exact in 128 bits; beyond, ln(x) + ln(2)
 */
static __always_inline __float64
__math_acosh_fixed(uint64_t ix)
{
    /*
     * acosh(1 + d)/√(2d) − 1 for d ≤ 2^-4, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-4];
     *   f = acosh(1 + x) / sqrt(2 * x) - 1;
     *   p = fpminimax(f, [|1,...,8|], [|63,63,63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 8 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const __rodata int64_t acosh_c[8] = { 370391434474068LL,    -1001079972638013LL,
                                                 2500476630870404LL,   -6448324316857768LL,
                                                 17513998309089164LL,  -51469710024277098LL,
                                                 172938225691011178LL, -768614336404564620LL };
    uint64_t                      m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int                           e = (int)(ix >> 52) - 1023, i, sh;
    uint64_t                      x, h, l;

    if (ix < 0x3ff1000000000000ULL) {
        /* d = k 2^-52, d as Q64; sqrt(2d) = sqrt(2k 2^sh) 2^(-26 - sh/2) */
        uint64_t k = m - 0x0010000000000000ULL, q;
        uint64_t d = k << 12;
        int64_t  p = acosh_c[0];

        sh = (int)stdc_leading_zeros(2 * k) & ~1;
        q = u128_isqrt((2 * k) << sh, 0);
        for (i = 1; i < 8; i++)
            p = acosh_c[i] + s64_mulhi_u64(p, d);
        p = s64_mulhi_u64(p, d);
        q += (uint64_t)s64_mulhi_u64(p, q) * 2;
        return __math_u64_to_double(q, -26 - sh / 2 - 32, 0);
    }
    /* ln(2x), ln 2 as Q63 */
    if (e >= 27)
        return __math_log_c(u64_to_f64(ix), 6393154322601327830LL);
    /* x^2 - 1 = (h:l - 2^(124 - 2e)) 2^(2e - 124) */
    x = m << 10;
    h = u64_mulhi_u64(x, x) - (1ULL << (60 - 2 * e));
    l = x * x;
    return __math_log_xsqrt(x, h, l, e, e - 62);
}

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
name(acosh)(__float64 x)
{
    uint64_t ix = f64_to_u64(x);

    if ((ix & 0x7fffffffffffffffULL) > 0x7ff0000000000000ULL) /* NaN */
        return __math_quiet64(x);
    if (ix <= 0x3ff0000000000000ULL || ix >= 0x7ff0000000000000ULL) {
        if (ix == 0x3ff0000000000000ULL)
            return 0.0;
        if (ix == 0x7ff0000000000000ULL)
            return x;
        return __math_invalid(x); /* x < 1 */
    }
    return __math_acosh_fixed(ix);
}

_MATH_ALIAS_d_d(acosh)

#endif
