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

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/*
 * hypot(x, y) for the bits of |x| and |y|, finite, |x| >= |y| > 0. Sum
 * the squares of the mantissas, scaled to 2^62, in 128 bits so the bits
 * of the smaller square shifted out lie below the root's last unit;
 * take the 64-bit integer square root from Newton's method on 1/sqrt
 * corrected with the exact remainder, and round, with the truncated
 * bits as sticky.
 */
static __always_inline __float64
__math_hypot_fixed(uint64_t ax, uint64_t ay)
{
    uint64_t ma, mb, sh, sl, bh, bl, nh, y, q, r;
    uint32_t aa, rr;
    int      ea, eb, d, i, sticky, e, n, k;

    if (ax < 0x0010000000000000ULL) {
        int k = (int)stdc_leading_zeros(ax) - 11;

        ma = ax << k;
        ea = 1 - k;
    } else {
        ma = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        ea = (int)(ax >> 52);
    }
    if (ay < 0x0010000000000000ULL) {
        int k = (int)stdc_leading_zeros(ay) - 11;

        mb = ay << k;
        eb = 1 - k;
    } else {
        mb = (ay & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        eb = (int)(ay >> 52);
    }
    d = ea - eb;
    if (d > 28) /* |y| / |x| < 2^-28 */
        return u64_to_f64(ax);
    ma <<= 10;
    mb <<= 10;
    /* s = ma^2 + mb^2 2^(-2d) in [2^124, 2^127), with mb^2's low bits sticky */
    sh = u64_mulhi_u64(ma, ma);
    sl = ma * ma;
    bh = u64_mulhi_u64(mb, mb);
    bl = mb * mb;
    n = 2 * d;
    sticky = 0;
    if (n) {
        sticky = (bl << (64 - n)) != 0;
        bl = (bl >> n) | (bh << (64 - n));
        bh >>= n;
    }
    sl += bl;
    sh += bh + (sl < bl);
    /* s scaled to [2^126, 2^128) by an even k, for the estimate only */
    k = (int)stdc_leading_zeros(sh) & ~1;
    nh = k ? (sh << k) | (sl >> (64 - k)) : sh;
    /* 1/sqrt(s 2^k / 2^126) to 29 bits, then two 64-bit Newton steps */
    aa = (uint32_t)(nh >> 32);
    rr = u32_rsqrt(aa);
    y = (uint64_t)rr << 32; /* Q63 */
    for (i = 0; i < 2; i++)
        y += (uint64_t)s64_mulhi_u64(
                 (int64_t)((1ULL << 60) - u64_mulhi_u64(nh, u64_mulhi_u64(y, y))), y)
            << 3;
    /* q = sqrt(s) within a few units, in [2^62, 2^64) */
    q = u64_mulhi_u64(nh, y) << 2;
    if (q < (1ULL << 63))
        q = 1ULL << 63;
    q >>= k / 2;
    /* correct q to floor(sqrt(s)) with the exact square */
    for (;;) {
        uint64_t qh = u64_mulhi_u64(q, q), ql = q * q;

        if (qh < sh || (qh == sh && ql <= sl))
            break;
        q--;
    }
    for (;;) {
        uint64_t q1 = q + 1, qh, ql;

        if (q1 == 0)
            break;
        qh = u64_mulhi_u64(q1, q1);
        ql = q1 * q1;
        if (qh > sh || (qh == sh && ql > sl))
            break;
        q = q1;
    }
    sticky |= (u64_mulhi_u64(q, q) != sh) || (q * q != sl);
    /* to [2^63, 2^64); sticky covers the bit shifted in */
    q <<= k / 2;
    /* hypot = q 2^(ea - 1085 - k/2), q's top bit at 2^e */
    e = ea - 1022 - k / 2;
    if (e >= 1024)
        return __math_oflow(0);
    if (e >= -1022) {
        r = (q >> 11) + ((q >> 10) & 1 & (((q & 0x3ff) != 0) | sticky | ((q >> 11) & 1)));
        return u64_to_f64(((uint64_t)(e + 1022) << 52) + r);
    }
    /* subnormal result, in units of 2^-1074 */
    n = 11 + (-1022 - e);
    if (n > 64)
        return 0.0;
    {
        uint64_t half = 1ULL << (n - 1);
        uint64_t low = n == 64 ? q : q & ((half << 1) - 1);

        r = n == 64 ? 0 : q >> n;
        r += (low > half) || (low == half && (sticky || (r & 1)));
    }
    return u64_to_f64(r);
}

/* hypot in 64-bit fixed point, correctly rounded */
__float64
name(hypot)(__float64 x, __float64 y)
{
    uint64_t ax = f64_to_u64(x) & 0x7fffffffffffffffULL, ay = f64_to_u64(y) & 0x7fffffffffffffffULL;

    if (issignaling64_inline(x) || issignaling64_inline(y))
        return __math_quiet2_64(x, y);
    if (ax == 0x7ff0000000000000ULL || ay == 0x7ff0000000000000ULL)
        return u64_to_f64(0x7ff0000000000000ULL); /* hypot(+-inf, qNaN) is +inf */
    if (ax > 0x7ff0000000000000ULL || ay > 0x7ff0000000000000ULL)
        return __math_quiet2_64(x, y);
    if (ax < ay) {
        uint64_t t = ax;

        ax = ay;
        ay = t;
    }
    if (ay == 0)
        return u64_to_f64(ax);
    return __math_hypot_fixed(ax, ay);
}

_MATH_ALIAS_d_dd(hypot)

#endif
