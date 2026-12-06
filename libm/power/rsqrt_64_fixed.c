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

#define _ISOC23_SOURCE
#define WANT_FLOAT64
#include "local-math.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* whether 1/sqrt(A) < μ for A = m 2^-52, μ = mid 2^-54: A μ² > 1, m mid² > 2^160 */
static __noinline __unused int
__math_rsqrt_below(uint64_t m, uint64_t mid)
{
    uint64_t h = u64_mulhi_u64(mid, mid), l = mid * mid, w0, w1, w2;

    w0 = l * m;
    w1 = u64_mulhi_u64(l, m);
    w2 = u64_mulhi_u64(h, m);
    w1 += h * m;
    w2 += w1 < h * m;
    return w2 > (1ULL << 32) || (w2 == (1ULL << 32) && (w1 | w0));
}

/*
 * 1/sqrt(x) for positive finite non-zero x with bits ix: x = A 2^2n, A
 * in [1, 4), and 1/sqrt(A) from the 29-bit Newton steps of
 * u32_rsqrt followed by two in 64 bits, as Q63 from 8 units below
 * the root to 5 above. When that range holds a rounding midpoint μ, the
 * sign of A μ² - 1 picks the side.
 */
static __always_inline __float64
__math_rsqrt_fixed(uint64_t ix)
{
    uint64_t m, a, r, q;
    uint32_t aa, rr;
    int      e, i;

    if (ix < 0x0010000000000000ULL) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 11;

        m = ix << s;
        e = -1022 - s;
    } else {
        m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        e = (int)(ix >> 52) - 1023;
    }
    /* x = m 2^(e - 52), with the exponent made even */
    e -= 52;
    if (e & 1) {
        m <<= 1;
        e--;
    }
    a = m << 10; /* A as Q62, x = A 2^(e + 52) */
    aa = (uint32_t)(a >> 32);
    rr = u32_rsqrt(aa);
    /* r += r (1 - A r^2) / 2, r as Q63 */
    r = (uint64_t)rr << 32;
    for (i = 0; i < 2; i++) {
        int64_t d = (int64_t)((1ULL << 60) - u64_mulhi_u64(a, u64_mulhi_u64(r, r)));

        r += (uint64_t)s64_mulhi_u64(d, r) << 3;
    }
    /* r in (2^62, 2^63 + 8), rounded at bit 10 to [2^52, 2^53] */
    q = (r - 6 + 0x200) >> 10;
    r = (r + 9 + 0x200) >> 10;
    if (q != r && __math_rsqrt_below(m, 2 * q + 1))
        r = q;
    /* the result's top bit, in r, adds one to the exponent */
    return u64_to_f64(((uint64_t)(1021 - (e + 52) / 2) << 52) + r);
}

float_t
name(rsqrt)(float_t x)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax > 0x7ff0000000000000ULL)
        return __math_quiet64(x);
    if (ax == 0)
        return __math_divzero(ix >> 63);
    if (ix >> 63)
        return __math_invalid(x);
    if (ix == 0x7ff0000000000000ULL)
        return 0.0;
    return __math_rsqrt_fixed(ix);
}

_MATH_ALIAS_d_d(rsqrt)

#endif
