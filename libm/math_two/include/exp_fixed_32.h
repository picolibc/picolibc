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

/*
 * Shared pieces of the fixed point exp family for targets doing float
 * arithmetic in software without exceptions or rounding modes.
 * Included after math_two.h with WANT_FLOAT32.
 */

#ifndef _EXP_FIXED_32_H_
#define _EXP_FIXED_32_H_

/* 2^(j/32) - 1 as Q32 */
extern const uint32_t name(_exp2_fixed_tab)[32];

/*
 * 2^r - 1 = r (b1 + b2 r + b3 r^2) for 0 <= r < 1/32, coefficients scaled by 2^32
 *
 * Sollya:
 *   p = fpminimax(2^x - 1, [|1,2,3|],
 *                 [|32,32,32|],
 *                 [2^-40; 2^-5], fixed, absolute);
 * absolute error 2^-33.5
 */
#define EXP2_B1 2977044705u
#define EXP2_B2 1031719731u
#define EXP2_B3 240882492u

/*
 * 2^(t / 2^32) as m 2^(*k - 36), m in [2^36, 2^37): 2^(j/32) from the
 * table times 2^r - 1 from the polynomial, with q = 2^r - 1 as Q36
 */
static inline uint64_t
exp2_fixed(int64_t t, int *k)
{
    uint32_t f = (uint32_t)t, r = f & 0x07ffffff, c = name(_exp2_fixed_tab)[f >> 27], q;

    *k = (int)(t >> 32);
    q = EXP2_B2 + __mulhi32(EXP2_B3, r);
    q = EXP2_B1 + __mulhi32(q, r);
    q = (uint32_t)(((uint64_t)q * r) >> 28);
    return ((uint64_t)c << 4) + ((uint64_t)1 << 36) + q + (((uint64_t)c * q) >> 32);
}

/* 2^(t / 2^32) rounded to float, with overflow and underflow */
static inline float
exp_fixed_result(int64_t t)
{
    uint64_t m;
    int      k;

    if (t >= ((int64_t)128 << 32))
        return __math_oflowf(0);
    if (t < -((int64_t)151 << 32))
        return __math_uflowf(0);
    m = exp2_fixed(t, &k);
    if (k >= -125 && k <= 126) /* normal: round the top 24 of the 37 bits */
        return asfloat(((uint32_t)(k + 126) << 23) + (uint32_t)((m + 0x1000) >> 13));
    return __math_round_float(m, k - 36, 0, 1);
}

/*
 * (e^|x| + e^-|x|) / 2, or (e^|x| - e^-|x|) / 2 with sign when minus
 * is 1, for the bits ax of |x| with 2^-12 <= |x| <= 89.415985: e^|x| =
 * m 2^(k - 36) from the exp2 code and e^-|x| from a 32-bit reciprocal
 * of m, in the same units
 */
static inline float
exp_fixed_cosh(uint32_t ax, uint32_t sign, int minus)
{
    uint64_t m, s;
    uint32_t rr;
    int      k, sh;

    m = exp2_fixed(__math_mulf_q32(ax, 0x5c551d94ae0bf85eULL, 0), &k);
    /* 2^63 / (m / 32) is 2^68 / m; e^-|x| / 2^(k - 36) = 2^(72 - 2k) / m */
    rr = __recip32((uint32_t)(m >> 5));
    sh = 2 * k - 4;
    s = sh >= 64 ? 0 : sh >= 0 ? rr >> sh : (uint64_t)rr << -sh;
    return __math_round_float(minus ? m - s : m + s, k - 37, sign, 1);
}

#endif /* _EXP_FIXED_32_H_ */
