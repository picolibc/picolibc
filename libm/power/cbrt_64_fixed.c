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
#include "cbrt_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/*
 * cbrt(x) for the bits of finite, non-zero x. As for cbrtf, with the
 * 32-bit estimate refined by one 64-bit Newton step.
 */
static __always_inline __float64
__math_cbrt_fixed(uint64_t ix)
{
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m, a, y, y2, d;
    uint32_t a32, y32;
    int      e, q, r;

    if (ax < 0x0010000000000000ULL) {
        int s = (int)stdc_leading_zeros(ax) - 11;

        m = ax << s;
        e = -1022 - s;
    } else {
        m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        e = (int)(ax >> 52) - 1023;
    }
    q = (e + 3000) / 3 - 1000;
    r = e - 3 * q;
    a = m << (r + 8); /* a as Q60, in [1, 8) */
    a32 = (uint32_t)(a >> 32);
    y32 = __math_cbrt_rsqrt3((uint32_t)(m >> 20), r);
    {
        uint32_t y2_32 = (uint32_t)(((uint64_t)y32 * y32) >> 31);
        uint32_t y3 = (uint32_t)(((uint64_t)y2_32 * y32) >> 31);
        int32_t  d32 = (int32_t)(0x80000000U - (uint32_t)(((uint64_t)a32 * y3) >> 28));

        /* 0x55555555: 1/3 as Q32 */
        y32 += (uint32_t)(int32_t)((((int64_t)y32 * d32) >> 31) * 0x55555555 >> 32);
    }
    /* one 64-bit step: y += y (1 - a y^3) / 3, y as Q63 */
    y = (uint64_t)y32 << 32;
    y2 = u64_mulhi_u64(y, y) << 1;
    d = (1ULL << 63) - (u64_mulhi_u64(a, u64_mulhi_u64(y2, y) << 1) << 4);
    {
        uint64_t t = u64_mulhi_u64(y, (int64_t)d < 0 ? -d : d) << 1;

        t = u64_mulhi_u64(t, 0x5555555555555556ULL); /* 1/3, rounded up */
        y = (int64_t)d < 0 ? y - t : y + t;
    }
    y2 = u64_mulhi_u64(y, y) << 1;
    /*
     * cbrt(a) = a y^2, as Q60 * Q63 >> 64 = Q59, within 20 units. Take
     * its floor as yy, Q52 in [1, 2), and round up when the cube of
     * the midpoint yy + 1/2 is below a. Near the midpoint, compare
     * (2 yy + 1)^3 with m 2^(107 + r) exactly: they differ by less
     * than 2^112, so the sign of the difference mod 2^128 decides.
     */
    {
        uint64_t p = u64_mulhi_u64(a, y2), yy = p >> 7, rem = p & 0x7f;
        int      up = rem >= 0x40;

        if (yy < 0x0010000000000000ULL) {
            yy = 0x0010000000000000ULL;
            rem = 0x40;
        } else if (yy > 0x001fffffffffffffULL) {
            yy = 0x001fffffffffffffULL;
            rem = 0x40;
        }
        if (rem >= 0x40 - 24 && rem <= 0x40 + 24) {
            uint64_t mm = 2 * yy + 1, sl, sh, ch;

            /* the high word of mm^3 mod 2^128 */
            sl = mm * mm;
            sh = u64_mulhi_u64(mm, mm);
            ch = u64_mulhi_u64(sl, mm) + sh * mm;
            /* m 2^(107 + r) mod 2^128 is (m << (43 + r)) 2^64 */
            ch -= m << (43 + r);
            up = (int64_t)ch < 0;
        }
        return u64_to_f64(sign | (((uint64_t)(q + 1022) << 52) + yy + up));
    }
}

/* cbrt in 64-bit fixed point */
__float64
name(cbrt)(__float64 x)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x7ff0000000000000ULL || ax == 0) /* cbrt(NaN,INF,0) is itself */
        return __math_quiet64(x);
    return __math_cbrt_fixed(ix);
}

_MATH_ALIAS_d_d(cbrt)

#endif
