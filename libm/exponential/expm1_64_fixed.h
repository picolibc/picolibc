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

/* the 64-bit fixed point b^x - 1, for expm1, exp2m1 and exp10m1 */

#ifndef _EXPM1_64_FIXED_H_
#define _EXPM1_64_FIXED_H_

#include "exp_64_fixed.h"

#ifdef __DOUBLE_MATH_FIXED

/*
 * b^x - 1 for x with bits ix, x != 0, where b^x is finite and above
 * 2^-60, c_hi:c_lo 2^(sh - 127) is log2(b) and l 2^(ls - 64) is ln(b),
 * or l is 0 for b = e, which takes |x| >= 2^-54. With y = x ln(b), for
 * |y| < 1/2, y (1 + p(y)) from a thirteen-term minimax polynomial for
 * (e^y - 1) / y - 1 in 1.63 fixed point; otherwise b^x from the exp2
 * code in 64.64 fixed point, minus 1. With l, x may be subnormal and so
 * may the result. Without l, a non-NULL rest gets the part of the
 * result below the returned double.
 */
static __always_inline __float64
__math_expbm1_fixed(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, uint64_t l, int ls,
                    __float64 *rest)
{
    /*
     * (eʸ − 1)/y − 1 for |y| ≤ 1/2, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [-1/2; 1/2];
     *   f = 0; t = 1;
     *   for k from 1 to 40 do { t = t / (k + 1); f = f + t * x^k; };
     *   F = [||]; for k from 1 to 13 do F = F :. 63;
     *   p = fpminimax(f, [|1,...,13|], F, I, fixed, absolute);
     *   for i from 13 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const __rodata int64_t expm1_c[13]
        = { 106216380LL,          1487290996LL,        19255252842LL,        231062852035LL,
            2541714105006LL,      25417141097209LL,    228754266784164LL,    1830034134267751LL,
            12810238940076215LL,  76861433640457579LL, 384307168202282323LL, 1537228672809129287LL,
            4611686018427387904LL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int      e = (int)(ax >> 52) - 1023, i, k, lz;
    uint64_t f, hi, lo;

    if (l) {
        /* y = x ln(b) = m 2^(e - 62), m in [2^62, 2^63) */
        if (ax < 0x0010000000000000ULL) { /* subnormal */
            lz = (int)stdc_leading_zeros(ax) - 1;
            m = ax << lz;
            e = -1012 - lz;
        }
        hi = u64_mulhi_u64(m, l);
        lo = m * l;
        e += ls;
        if (!(hi >> 62)) {
            hi = (hi << 1) | (lo >> 63);
            e--;
        }
        m = hi;
    }
    if (e < -1) {
        /* y as Q63 */
        int64_t xx = (int64_t)(e + 1 >= 0 ? m << (e + 1) : (-(e + 1) >= 64 ? 0 : m >> -(e + 1)));
        int64_t p = expm1_c[0];

        if (sign)
            xx = -xx;
        for (i = 1; i < 13; i++)
            p = expm1_c[i] + __math_shl64(s64_mulhi_s64(p, xx), 1);
        p = __math_shl64(s64_mulhi_s64(p, xx), 1);
        /* |y| (1 + p), y = m 2^(e - 62) */
        m += (uint64_t)s64_mulhi_u64(p, m) * 2;
        if (l) /* perhaps subnormal */
            return __math_u64_to_double_sub(m, e - 62, sign);
        if (rest)
            return __math_u64_to_double_lo(m, e - 62, sign, rest);
        return __math_u64_to_double(m, e - 62, sign);
    }
    f = __math_mul_fixed(ix, c_hi, c_lo, sh, &k);
    if (k > 54) { /* b^x - 1 rounds as b^x */
        if (rest) {
            __float64 h = __math_u64_to_double_lo(__math_exp2_mant(f), k - 62, 0, rest);

            *rest -= 1.0;
            return h;
        }
        return __math_exp2_fixed(k, f);
    }
    /* b^x as 64.64, minus 1 */
    m = __math_exp2_mant(f); /* b^x = m 2^(k - 62) */
    if (k >= -1) {
        hi = m >> (62 - k);
        lo = m << (k + 2);
    } else {
        hi = 0;
        lo = -(k + 2) >= 64 ? 0 : m >> -(k + 2);
    }
    hi -= 1;
    sign = hi & 0x8000000000000000ULL;
    if (sign) {
        hi = ~hi + (lo == 0);
        lo = -lo;
    }
    if (hi) {
        lz = (int)stdc_leading_zeros(hi);
        hi = lz ? (hi << lz) | (lo >> (64 - lz)) : hi;
        e = -lz;
    } else {
        hi = lo;
        e = -64;
    }
    if (rest)
        return __math_u64_to_double_lo(hi, e, sign, rest);
    return __math_u64_to_double(hi, e, sign);
}

/* b^x - 1, as __math_expbm1_fixed, out of line in expbm1_core_64_fixed.c */
HIDDEN __float64 __math_expbm1(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, uint64_t l,
                               int ls);

/* log2(e) to 128 bits, Q127 */
#define __MATH_LOG2E_HI 0xb8aa3b295c17f0bbULL
#define __MATH_LOG2E_LO 0xbe87fed0691d3e89ULL

/* expm1(x) for 2^-54 <= |x| < 709.78 */
static __always_inline __float64
__math_expm1_fixed(uint64_t ix)
{
    return __math_expbm1(ix, __MATH_LOG2E_HI, __MATH_LOG2E_LO, 0, 0, 0);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _EXPM1_64_FIXED_H_ */
