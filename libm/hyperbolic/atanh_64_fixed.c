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

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/*
 * atanh(x) for |x| in [2^-27, 1). Below 2^-5, x (1 + s/3 + s^2/5 + ...)
 * with s = x^2; otherwise ln((1 + x) / (1 - x)) / 2 with the quotient
 * q rounded to u, correcting ln(u) by c = (q - u) / q
 */
static __always_inline __float64
__math_atanh_fixed(uint64_t ix)
{
    /* 1/(2n + 1) as Q63, n from 6 down to 1 */
    static const __rodata uint64_t atanh_c[6]
        = { 709490156681136601ULL,  838488366986797801ULL,  1024819115206086201ULL,
            1317624576693539401ULL, 1844674407370955162ULL, 3074457345618258603ULL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int      e = (int)(ax >> 52) - 1023, la, lb, i;
    uint64_t a, b, q, um;
    int64_t  r;

    if (e < -5) {
        /* x as Q63, s = x^2 as Q64 */
        uint64_t xx = e + 11 >= 0 ? m << (e + 11) : m >> -(e + 11);
        uint64_t s = u64_mulhi_u64(xx, xx) << 2;
        uint64_t p = atanh_c[0];

        for (i = 1; i < 6; i++)
            p = atanh_c[i] + u64_mulhi_u64(p, s);
        p = u64_mulhi_u64(p, s);
        /* |x| (1 + p), x = m 2^(e - 62) */
        m <<= 10;
        m += u64_mulhi_u64(m, p) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    /* (1 + x) / (1 - x) = a / b, both exact */
    a = 1ULL << (52 - e);
    b = sign ? a + m : a - m;
    a = sign ? a - m : a + m;
    /* a, b > 0; the masks tell the analyzer the shifts are in range */
    la = (int)stdc_leading_zeros(a) & 63;
    lb = (int)stdc_leading_zeros(b) & 63;
    /* q = (a / b) 2^(63 + la - lb), in [2^62, 2^64) */
    q = u64_mulhi_u64(a << la, u64_recip(b << lb));
    if (!(q >> 63)) {
        q <<= 1;
        la++;
    }
    /* round q to 53 bits, um 2^(lb - la - 52), with the remainder r 2^(lb - la - 63) */
    um = (q >> 11) + ((q >> 10) & 1);
    r = (int64_t)(q - (um << 11));
    /* c = r / q as Q63, from 2^31 / (q 2^-48) */
    r = (int64_t)((uint64_t)r * (0x80000000U / (uint32_t)(q >> 48))) / 65536;
    q = f64_to_u64(__math_log_c(u64_to_f64(((uint64_t)(lb - la + 1022) << 52) + um), r));
    /* halve */
    return u64_to_f64(q - (1ULL << 52));
}

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
name(atanh)(__float64 x)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x3ff0000000000000ULL) {
        if (ax == 0x3ff0000000000000ULL)
            return __math_divzero(ix >> 63);
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        return __math_invalid(x); /* |x| > 1 */
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    return __math_atanh_fixed(ix);
}

_MATH_ALIAS_d_d(atanh)

#endif
