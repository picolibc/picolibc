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

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "../exponential/exp_32_fixed.h"

/*
 * the tables below are printed by this Sollya script followed by the call
 * shown above each table (sollya < script)
 *
 *   prec = 500!;
 *   procedure ints(p, n, q) {
 *       var k;
 *       for k from n to 1 by -1 do write(coeff(p, k) * 2^q, ", ");
 *       write(coeff(p, 0) * 2^q);
 *   };
 *   procedure fl(q, n) {
 *       var l, k;
 *       l = [||];
 *       for k from 0 to n do l = l :. q;
 *       return l;
 *   };
 *   procedure small_fit() {
 *       var p;
 *       p = fpminimax(erf(sqrt(x)) / sqrt(x), 8, fl(30, 8), [2^-60; 1], fixed, relative);
 *       write("    ");
 *       ints(p, 8, 30);
 *       write(",\n");
 *   };
 *   procedure tail_fit() {
 *       var e, c, a, b, n, g, p, m;
 *       for e from 0 to 3 do {
 *           c = 3 / 2;
 *           a = -1;
 *           b = 1;
 *           if e == 3 then {
 *               c = 9489613 / 2^23;
 *               a = 2 * (1 - c);
 *               b = 2 * (10.1 / 8 - c);
 *           };
 *           n = [|9, 11, 12, 8|][e];
 *           g = erfc(2^e * (c + x / 2)) * exp((2^e * (c + x / 2))^2) * 2^(e + 1);
 *           p = fpminimax(g, n, fl(31, n), [a; b], fixed, relative);
 *           m = -nearestint(10 * log2(dirtyinfnorm(p / g - 1, [a; b])));
 *           write("    /", "* e = ", e, ", error 2^-", floor(m / 10), ".");
 *           write(m - 10 * floor(m / 10), " *", "/\n    { ");
 *           ints(p, n, 31);
 *           write(" },\n");
 *       };
 *   };
 */

/*
 * erf(x) = x P(x^2) for |x| < 1, P as Q30, highest degree first, relative
 * error 2^-30.8, from
 *
 *   small_fit();
 */
static const __rodata int32_t erf_small_c[9] = {
    2899, -21443, 138043, -924609, 5612015, -28847933, 121158846, -403862636, 1211587905,
};

/*
 * erfc(x) e^(x^2) 2^(e+1) as Q31 for x in [2^e, 2^(e+1)), polynomials in u
 * = (x / 2^e - c) 2, c = 1.5 (9489613 / 2^23 for e = 3, which covers [8,
 * 10.1]), highest degree first
 */
static const __rodata uint8_t erfc_deg[4] = { 9, 11, 12, 8 };

/*
 * erfc_c from
 *
 *   tail_fit();
 */
static const __rodata int32_t erfc_c[4][13] = {
    /* e = 0, error 2^-30.9 */
    { -638, 3994, -22196, 126354, -690678, 3591037, -17679647, 81766544, -351377540, 1381198847 },
    /* e = 1, error 2^-31.4 */
    { -660, 2930, -10489, 43644, -180361, 718068, -2784198, 10505722, -38478022, 136445723,
     -467054157, 1537608180 },
    /* e = 2, error 2^-32.7 */
    { 1268, -4773, 12252, -40562, 141794, -473966, 1560902, -5095955, 16459336, -52563320,
     165919530, -517469804, 1593889298 },
    /* e = 3, error 2^-32.0 */
    { 3109515, -5898631, 13468825, -31947962, 74852912, -174336622, 403792038, -929923763,
     2129189570 },
};

/*
 * erf(x), or erfc(x) when erfc is set, for finite non-zero x. Below 1,
 * erf(x) = x P(x^2). Above, erfc(x) = e^(-x^2) F(x) with F(x) 2^(e+1)
 * from a polynomial over each binade [2^e, 2^(e+1)), and erf(x) = 1 -
 * erfc(x)
 */
static __always_inline float
erf_fixed(uint32_t ix, int erfc)
{
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    int      e, i;
    uint32_t m = __math_unpackf(ax, &e); /* |x| = m 2^(e - 23) */
    uint64_t r, v;
    int64_t  p;

    if (e < 0) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : -(e + 9) < 32 ? m >> -(e + 9) : 0;
        uint32_t s = u32_mulhi_u32(xx, xx);

        p = __math_shl64(erf_small_c[0], 32);
        for (i = 1; i < (int)(sizeof(erf_small_c) / sizeof(erf_small_c[0])); i++)
            p = __math_shl64(erf_small_c[i], 32) + s64_mulhi_u32(p, s);
        /* erf |x| = r 2^(e - 54) */
        r = (uint64_t)m * (uint32_t)(p >> 31);
        if (!erfc)
            return __math_round_float(r, e - 54, sign, 1);
        /* erfc(x) = 1 -+ erf |x|, as Q60 */
        v = e + 6 >= 0 ? r << (e + 6) : -(e + 6) < 64 ? r >> -(e + 6) : 0;
        return __math_round_float(sign ? (1ULL << 60) + v : (1ULL << 60) - v, -60, 0, 1);
    }
    if (e >= 2 && (!erfc || sign)) /* erf(x) rounds to +-1, erfc(x) to 2 */
        return erfc ? 2.0f : u32_to_f32(sign | 0x3f800000);
    if (ax >= 0x41219999) /* erfc(x) < 2^-150 */
        return __math_uflowf(0);
    {
        /* x^2 log2(e) = h 2^(2e - 61), with log2(e) as Q63 */
        uint64_t m2 = (uint64_t)m * m;
        uint32_t mh = (uint32_t)(m2 >> 32), ml = (uint32_t)m2;
        uint64_t h = ((uint64_t)mh * 0xb8aa3b29U << 16) + (((uint64_t)ml * 0xb8aa3b29U) >> 16)
            + (((uint64_t)mh * 0x5c17f0bcU) >> 16);
        int                     k;
        /* e^-x^2 = em 2^(k - 30) */
        uint32_t                em = exp2_fixed_hp(-(int64_t)(h >> (29 - 2 * e)), &k);
        int32_t                 u = (int32_t)(m - (e < 3 ? 0xc00000 : 9489613)) * 512;
        const __rodata int32_t *c = erfc_c[e];

        p = __math_shl64(c[0], 31);
        for (i = 1; i <= erfc_deg[e]; i++)
            p = __math_shl64(c[i], 31) + 2 * s64_mulhi_s32(p, u);
        /* erfc |x| = r 2^(k - 62 - e) */
        r = (uint64_t)em * (uint32_t)(p >> 31);
        if (erfc && !sign)
            return __math_round_float(r, k - 62 - e, 0, 1);
        /* erf |x| = 1 - erfc |x|, erfc(-|x|) = 1 + erf |x| = 2 - erfc |x|, as Q60 */
        v = e + 2 - k >= 64 ? 0 : r >> (e + 2 - k);
        if (erfc)
            return __math_round_float((2ULL << 60) - v, -60, 0, 1);
        return __math_round_float((1ULL << 60) - v, -60, sign, 1);
    }
}

float
name(erf)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000) { /* inf or NaN */
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return u32_to_f32((ix & 0x80000000) | 0x3f800000);
    }
    if (ax == 0)
        return x;
    return erf_fixed(ix, 0);
}

float
name(erfc)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000) { /* inf or NaN */
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return (ix >> 31) ? 2.0f : 0.0f;
    }
    if (ax == 0)
        return 1.0f;
    return erf_fixed(ix, 1);
}

_MATH_ALIAS_f_f(erf) _MATH_ALIAS_f_f(erfc)

#endif
