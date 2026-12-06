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
 * asinh(x) for |x| >= 2^-27. Below 2^-4, x (1 + p) from the series in
 * s = x^2; up to 2^27, ln(|x| + sqrt(x^2 + 1)) with x^2 + 1 exact in
 * 128 bits; beyond, ln|x| + ln(2)
 */
static __always_inline __float64
__math_asinh_fixed(uint64_t ix)
{
    /*
     * asinh(x)/x − 1 in s = x² ≤ 2^-8, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-8];
     *   f = asinh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,6|], [|63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 6 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const __rodata int64_t asinh_c[6]
        = { 158334336779103511LL,  -206337777272279298LL, 280223953805409248LL,
            -411757680187032060LL, 691752902764090735LL,  -1537228672809129298LL };
    uint64_t  ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t  m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int       e = (int)(ax >> 52) - 1023, i, eh;
    uint64_t  x, h, l;
    __float64 y;

    if (e < -4) {
        /* x as Q63, s = x^2 as Q64 */
        uint64_t xx = e + 11 >= 0 ? m << (e + 11) : m >> -(e + 11);
        uint64_t s = u64_mulhi_u64(xx, xx) << 2;
        int64_t  p = asinh_c[0];

        for (i = 1; i < 6; i++)
            p = asinh_c[i] + s64_mulhi_u64(p, s);
        p = s64_mulhi_u64(p, s);
        /* |x| (1 + p), x = m 2^(e - 62) */
        m <<= 10;
        m += (uint64_t)s64_mulhi_u64(p, m) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    if (e >= 27) {
        /* ln(2 |x|), ln 2 as Q63 */
        y = __math_log_c(u64_to_f64(ax), 6393154322601327830LL);
    } else {
        /* x^2 = (h:l) 2^(2e - 124) */
        x = m << 10;
        h = u64_mulhi_u64(x, x);
        l = x * x;
        if (e >= 0) {
            /* x^2 + 1 = (h:l + 2^(124 - 2e)) 2^(2e - 124) */
            h += 1ULL << (60 - 2 * e);
            eh = e - 62;
        } else {
            /* x^2 + 1 = (2^124 + (h:l) 2^2e) 2^-124 */
            l = (l >> (-2 * e)) | (h << (64 + 2 * e));
            h = (h >> (-2 * e)) + (1ULL << 60);
            eh = -62;
        }
        y = __math_log_xsqrt(x, h, l, e, eh);
    }
    return u64_to_f64(f64_to_u64(y) | sign);
}

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
name(asinh)(__float64 x)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x7ff0000000000000ULL) /* inf or NaN */
        return __math_quiet64(x);
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    return __math_asinh_fixed(ix);
}

_MATH_ALIAS_d_d(asinh)

#endif
