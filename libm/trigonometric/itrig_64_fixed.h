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

/* the 64-bit fixed point inverse trig kernels and their pi versions */

#ifndef _ITRIG_64_FIXED_H_
#define _ITRIG_64_FIXED_H_

#ifdef __DOUBLE_MATH_FIXED

/*
 * The double nearest a 2^e, or a 2^e / pi when pi is set, perhaps
 * subnormal, for the inverse trig functions and their pi versions
 */
static __always_inline __float64
__math_u64_to_double_pi(int pi, uint64_t a, int e, uint64_t sign)
{
    if (pi) {
        /* 1/pi as Q65 */
        uint64_t h = u64_mulhi_u64(a, 0xa2f9836e4e44152aULL), l = a * 0xa2f9836e4e44152aULL;
        int      lz = (int)stdc_leading_zeros(h);

        if (lz)
            h = (h << lz) | (l >> (64 - lz));
        return __math_u64_to_double_sub(h, e - 1 - lz, sign);
    }
    return __math_u64_to_double(a, e, sign);
}

/* atan(u) / u - 1 for u^2 = s as Q64, as Q63 */
static __always_inline int64_t
__math_atan_series(uint64_t s)
{
    /*
     * atan(u)/u − 1 in s = u² ≤ 2^-8, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-8];
     *   f = atan(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,5|], [|63,63,63,31,31|], I, fixed, absolute);
     *   for i from 5 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const __rodata int64_t atan_c[5]
        = { -830370328260640768LL, 1024784415210864640LL, -1317624509295117559LL,
            1844674407313802896LL, -3074457345618242862LL };
    /* s <= 2^-8 scales the error in the terms for s^5 and s^4: sum those, fit as Q31, in 32 bits */
    uint32_t s32 = (uint32_t)(s >> 32);
    int32_t  p32 = (int32_t)(atan_c[0] >> 32);
    int64_t  p;
    int      i;

    for (i = 1; i < 2; i++)
        p32 = (int32_t)(atan_c[i] >> 32) + (int32_t)(((int64_t)p32 * s32) >> 32);
    p = __math_shl64(p32, 32);
    for (; i < 5; i++)
        p = atan_c[i] + s64_mulhi_u64(p, s);
    return s64_mulhi_u64(p, s);
}

/*
 * atan2(y, x) given the bits ay and ax of |y| and |x|, finite and not
 * zero, whether x is negative and the sign bit of y. Find t = min / max
 * with a 64-bit reciprocal from Newton's method. t < 1/16 uses the
 * series of atan(t) / t directly; otherwise c = j/16, j = floor(16 t),
 * and atan(t) = atan(c) + atan(u), 0 <= u = (t - c) / (1 + t c) < 1/16.
 * Subtract from pi/2 or pi as needed in 2.62 fixed point. The error
 * before rounding is under 2^-58 relative.
 */
static __always_inline __float64
__math_atan2_pi_fixed(uint64_t ay, uint64_t ax, int xneg, uint64_t ysign, int pi)
{
    /*
     * atan(j/16) as Q64, from nickle:
     *
     *   for (int j = 0; j <= 16; j++)
     *       printf("0x%016xULL%s\n", floor(atan(imprecise(j / 16, 300)) * 2**64 + 0.5),
     *              j < 16 ? "," : "");
     */
    static const __rodata uint64_t atan_t[17]
        = { 0x0000000000000000ULL, 0x0ffaaddb967ef4e3ULL, 0x1fd5ba9aac2f6dc6ULL,
            0x2f72f6979cb6044dULL, 0x3eb6ebf25901bac5ULL, 0x4d89dcdc1faf2f35ULL,
            0x5bd86507937bc23aULL, 0x6993bb0f308ff2dbULL, 0x76b19c1586ed3da3ULL,
            0x832bf4a6d9867e2aULL, 0x8f005d5ef7f59f9bULL, 0x9a2f80e671bdda20ULL,
            0xa4bc7d1934f70924ULL, 0xaeac4c38b4d8c080ULL, 0xb8053e2bc2319e74ULL,
            0xc0ce85b8ac526641ULL, 0xc90fdaa22168c235ULL };
    uint64_t ma, mb, t, v;
    int      sw = 0, ea, eb, d, j;

    if (ay > ax) {
        uint64_t tmp = ay;

        ay = ax;
        ax = tmp;
        sw = 1;
    }
    if (ay < 0x0010000000000000ULL) {
        int lz = (int)stdc_leading_zeros(ay);

        ma = (ay << (lz & 63)) >> 11; /* ay is non-zero, so lz < 64 */
        ea = 12 - lz;
    } else {
        ma = (ay & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        ea = (int)(ay >> 52);
    }
    if (ax < 0x0010000000000000ULL) {
        int lz = (int)stdc_leading_zeros(ax);

        mb = (ax << (lz & 63)) >> 11; /* ax is non-zero, so lz < 64 */
        eb = 12 - lz;
    } else {
        mb = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        eb = (int)(ax >> 52);
    }
    d = eb - ea;
    /* t = ma / mb as Q63, so atan's argument is t 2^(-63 - d) */
    t = u64_mulhi_u64(ma << 11, u64_recip(mb << 11));
    j = d >= 5 ? 0 : (int)(t >> (59 + d));
    if (j == 0) {
        /* s = (t 2^(-63 - d))^2 as Q64 */
        uint64_t s = 2 * d >= 64 ? 0 : (u64_mulhi_u64(t, t) >> (2 * d)) << 2;

        t += (uint64_t)s64_mulhi_u64(__math_atan_series(s), t) * 2;
        if (!sw && !xneg)
            return pi ? __math_u64_to_double_pi(pi, t, -63 - d, ysign)
                      : __math_u64_to_double_sub(t, -63 - d, ysign);
        v = d + 1 >= 64 ? 0 : t >> (d + 1);
    } else {
        /* u = (t - c) / (1 + t c) as Q62 */
        uint64_t t62 = t >> (d + 1);
        uint64_t c62 = (uint64_t)j << 58;
        uint64_t num = t62 - c62;
        uint64_t den = (1ULL << 62) + (u64_mulhi_u64(t62, c62) << 2);
        /* |y| = |x| makes t = c = 1 and den 2, out of the reciprocal's range */
        uint64_t u = num == 0 ? 0 : u64_mulhi_u64(num, u64_recip(den << 1));
        uint64_t s = u64_mulhi_u64(u, u) << 4;

        u += (uint64_t)s64_mulhi_u64(__math_atan_series(s), u) * 2;
        v = (atan_t[j] >> 2) + u;
        if (!sw && !xneg)
            return __math_u64_to_double_pi(pi, v, -62, ysign);
    }
    /* π/2 and π as Q62 */
    if (sw)
        v = 0x6487ed5110b4611aULL - v;
    if (xneg)
        v = 0xc90fdaa22168c235ULL - v;
    return __math_u64_to_double_pi(pi, v, -62, ysign);
}

static __always_inline __float64
__math_atan2_fixed(uint64_t ay, uint64_t ax, int xneg, uint64_t ysign)
{
    return __math_atan2_pi_fixed(ay, ax, xneg, ysign, 0);
}

/*
 * asin(x), or acos(x) when acos is 1, for the bits of x, 2^-27 (2^-55
 * for acos) <= |x| < 1. As for asinf, with g a degree 14 polynomial
 * fitted to 2^-63 and a square root good to 2^-57 from Newton's method
 * on 1/sqrt.
 */
static __always_inline __float64
__math_asin_pi_fixed(uint64_t ix, int acos, int pi)
{
    /*
     * asin(√s/2)/(√s/2) − 1 = s (c₁ + c₂ s + …), as Q63: interpolate at
     * 14, 13, … Chebyshev nodes in turn, each fixing the top coefficient
     * left, from Sollya:
     *
     *   prec = 400!;
     *   h = (asin(sqrt(x) / 2) / (sqrt(x) / 2) - 1) / x;
     *   C = [||];
     *   for m from 14 to 1 by -1 do {
     *     X = [||]; Y = [||];
     *     for k from 0 to m - 1 do {
     *       s = round((1 + cos(k * pi / m)) / 2, prec, RN);
     *       X = X :. s; Y = Y :. round(h(s), prec, RN);
     *     };
     *     c = round(coeff(interpolate(X, Y), m - 1), prec, RN);
     *     h = h - c * x^(m - 1); C = nearestint(c * 2^63) .: C;
     *   };
     *   for i from 0 to 12 do print(C[i] @ ",");
     *   print(C[13]);
     */
    static const __rodata int64_t asin_c[14]
        = { 384307168202282128, 43234556422773863, 6433713752881327, 1094624917134215,
            201510424176680,    39075371604942,    7859800502915,    1630651370876,
            333519414376,       88227919929,       1363845434,       13716018790,
            -3613816054,        1158611895 };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    uint64_t s, v, w;
    int64_t  p;
    int      e = (int)(ax >> 52) - 1023, i;

    if (e < -1) {
        /* s = 4 x^2 as Q64, x = m 2^(e - 62) */
        s = u64_mulhi_u64(m, m);
        s = e == -2 ? s << 2 : -2 * e - 6 >= 64 ? 0 : s >> (-2 * e - 6);
        p = asin_c[13];
        for (i = 12; i >= 0; i--)
            p = asin_c[i] + s64_mulhi_u64(p, s);
        p = s64_mulhi_u64(p, s);
        /* asin(x) = x (1 + p) */
        m += (uint64_t)s64_mulhi_u64(p, m) * 2;
        if (!acos)
            return __math_u64_to_double_pi(pi, m, e - 62, sign);
        v = m >> -e; /* as Q62, π/2 as Q62 */
        v = sign ? 0x6487ed5110b4611aULL + v : 0x6487ed5110b4611aULL - v;
        return __math_u64_to_double_pi(pi, v, -62, 0);
    }
    {
        /* z = (1 - |x|) / 2 = n 2^-54 */
        uint64_t n = 0x0020000000000000ULL - (m >> 10);
        int      k = (int)stdc_leading_zeros(n), h;
        uint32_t aa, rr;
        uint64_t a, y;

        s = n >= 0x0010000000000000ULL ? ~(uint64_t)0 : n << 12; /* 4 z as Q64 */
        if ((8 - k) & 1)
            k--;
        a = n << k; /* in [2^62, 2^64), z = (a / 2^62) 2^(8 - k) */
        h = (8 - k) / 2;
        /* 1/sqrt(a / 2^62) to 29 bits, then one 64-bit Newton step */
        aa = (uint32_t)(a >> 32);
        rr = u32_rsqrt(aa);
        y = (uint64_t)rr << 32; /* Q63 */
        y += (uint64_t)s64_mulhi_u64(
                 (int64_t)((1ULL << 60) - u64_mulhi_u64(a, u64_mulhi_u64(y, y))), y)
            << 3;
        w = u64_mulhi_u64(a, y); /* sqrt(a / 2^62) as Q61, w = sqrt(z) 2^(61 - h) */
        p = asin_c[13];
        for (i = 12; i >= 0; i--)
            p = asin_c[i] + s64_mulhi_u64(p, s);
        p = s64_mulhi_u64(p, s);
        /* asin(sqrt(z)) = w (1 + p) 2^(h - 61) */
        w += (uint64_t)s64_mulhi_u64(p, w) * 2;
        if (acos && !sign)
            return __math_u64_to_double_pi(pi, w, h - 60, 0);
        /* 2 asin(sqrt(z)) as Q62, π and π/2 as Q62 */
        v = h + 2 >= 0 ? w << (h + 2) : w >> -(h + 2);
        if (acos)
            return __math_u64_to_double_pi(pi, 0xc90fdaa22168c235ULL - v, -62, 0);
        return __math_u64_to_double_pi(pi, 0x6487ed5110b4611aULL - v, -62, sign);
    }
}

static __always_inline __float64
__math_asin_fixed(uint64_t ix, int acos)
{
    return __math_asin_pi_fixed(ix, acos, 0);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _ITRIG_64_FIXED_H_ */
