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

#ifndef _ASIN_KERNEL_FIXED_32_H_
#define _ASIN_KERNEL_FIXED_32_H_

/* the rounding of the result; asinpi and friends divide by pi first */
#ifndef ITRIG_FIXED_ROUND
#define ITRIG_FIXED_ROUND(v, e, sign) __math_u64_to_float(v, e, sign)
#endif

/*
 * asin(sqrt(s/4)) / sqrt(s/4) - 1 = s (c0 + c1 s + ...) for s in [0, 1],
 * as Q32
 *
 * minimax with absolute error 2^-34.6 on [2^-60, 1], from Sollya:
 *
 *   prec = 600!;
 *   p = fpminimax(asin(sqrt(x/4))/sqrt(x/4) - 1, [|1,2,3,4,5,6,7|],
 *                 [|32,32,32,32,32,32,32|], [2^-60;1], fixed, absolute);
 *   print("static const uint32_t asin_c[7] = {");
 *   for i from 1 to 6 do print("    " @ coeff(p, i) * 2^32 @ ",");
 *   print("    " @ coeff(p, 7) * 2^32);
 *   print("};");
 *   quit;
 */
static const uint32_t asin_c[7] = { 178956977, 20132502, 2997232, 504691, 104059, 7176, 9302 };

/*
 * asin(x), or acos(x) when acos is 1, for the bits of x. For |x| < 1/2,
 * asin(x) = x (1 + g(4 x^2)); otherwise asin(|x|) = pi/2 - 2 asin(w),
 * w = sqrt(z), z = (1 - |x|) / 2 exactly, with asin(w) = w (1 + g(4 z)).
 * g is the degree 7 Sollya minimax polynomial asin_c, and
 * sqrt uses Newton's method on 1/sqrt. For 2^-12 (2^-26 for acos) <=
 * |x| < 1.
 */
static __always_inline float
name(_asin_fixed)(uint32_t ix, int acos)
{
    /* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
    static const uint16_t rsqrt_tab[24]
        = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
            0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
            0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000, s, p;
    uint64_t a64, v;
    int      e = (int)(ax >> 23) - 127, i;

    if (ax < 0x3f000000) {
        /* s = 4 x^2 as Q32 */
        s = 12 - 2 * e >= 64 ? 0 : (uint32_t)(((uint64_t)m * m) >> (12 - 2 * e));
        p = asin_c[6];
        for (i = 5; i >= 0; i--)
            p = asin_c[i] + (uint32_t)(((uint64_t)p * s) >> 32);
        p = (uint32_t)(((uint64_t)p * s) >> 32);
        /* asin(x) = x (1 + p) = a64 2^(e - 55) */
        a64 = ((uint64_t)m << 32) + (uint64_t)m * p;
        if (!acos)
            return ITRIG_FIXED_ROUND(a64, e - 55, sign);
        v = e + 7 >= 0 ? a64 << (e + 7) : a64 >> -(e + 7);
        /* pi/2 as Q62, rounded to nearest */
        v = sign ? 0x6487ed5110b4611aULL + v : 0x6487ed5110b4611aULL - v;
        return ITRIG_FIXED_ROUND(v, -62, 0);
    }
    {
        uint32_t n = 0x1000000 - m; /* z = n 2^-25 */
        int      k = (int)stdc_leading_zeros(n), h;
        uint32_t aa, rr, sq;

        s = n >= 0x800000 ? 0xffffffff : n << 9; /* 4 z as Q32 */
        if ((5 - k) & 1)
            k--;
        aa = n << k; /* a in [2^30, 2^32), z = a 2^(5 - k - 30) */
        h = (5 - k) / 2;
        rr = (uint32_t)rsqrt_tab[(aa >> 27) - 8] << 16;
        for (i = 0; i < 3; i++) {
            uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
            uint32_t ar2 = (uint32_t)(((uint64_t)aa * r2) >> 31);
            rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
        }
        sq = (uint32_t)(((uint64_t)aa * rr) >> 31); /* sqrt(a / 2^30) as Q30 */
        p = asin_c[6];
        for (i = 5; i >= 0; i--)
            p = asin_c[i] + (uint32_t)(((uint64_t)p * s) >> 32);
        p = (uint32_t)(((uint64_t)p * s) >> 32);
        /* asin(w) = a64 2^(h - 62) */
        a64 = ((uint64_t)sq << 32) + (uint64_t)sq * p;
        if (acos && !sign)
            return ITRIG_FIXED_ROUND(a64, h - 61, 0);
        /* 2 asin(w) as Q62; pi and pi/2 as Q62, rounded to nearest */
        v = a64 >> -(h + 1);
        if (acos)
            return ITRIG_FIXED_ROUND(0xc90fdaa22168c235ULL - v, -62, 0);
        return ITRIG_FIXED_ROUND(0x6487ed5110b4611aULL - v, -62, sign);
    }
}

#endif /* _ASIN_KERNEL_FIXED_32_H_ */
