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
 * Fixed point J and Y of orders 0 and 1, for targets without double
 * hardware, exceptions or rounding modes: the algorithm of
 * bessel_inc.c with 64-bit (and, for the phase near zeros, 128-bit)
 * mantissas in integers instead of double pairs.
 */

#ifndef _BESSEL_FIXED_H_
#define _BESSEL_FIXED_H_

/*
 * Float without hardware uses this code too, or plain double (j0_32_64.c
 * and friends), whichever is smaller with -Os and faster otherwise: the
 * fixed point code where there is a 32x32 -> 64 multiply, plain double
 * where there isn't
 */
#if defined(__FLOAT_MATH_FIXED) && defined(__DOUBLE_MATH_FIXED)          \
    && (defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)) \
        == defined(__MATH_NO_MUL32X64)
#define BES_FIXED_32
#endif

/*
 * Without binary64 hardware, jnf and ynf run their recurrences in this
 * code with the binary64 tables: float pairs lose 2 ulp to the
 * cancellation near the zeros of Yn, and binary64 in software costs
 * far more
 */
#ifndef __FLOAT64_HW
#define BES_FIXED_N
#endif

/* (-1)^s m 2^e, m normalized to 64 bits, or 0 */
typedef struct {
    uint64_t m;
    int      e, s;
} bes_xf_t;

/*
 * c[0] + c[1] v + ... + c[n] v^n, each c[i] = (-1)^(es[i] & 1) m[i]
 * 2^(es[i] >> 1); the first np have 128 bits, m[i] 2^64 + lo[i]
 */
typedef struct {
    const __rodata uint64_t *m, *lo;
    const __rodata int16_t  *es;
    signed char              n, np;
} bes_xp_t;

/* the tables for one order; bounds and centers are the bits of doubles */
typedef struct {
    bes_xp_t                 s;
    const __rodata uint64_t *jb, *jc, *yb, *yc;
    const __rodata bes_xp_t *j, *y;
    /*
     * phase below and above a_mid (a_mid 0 for one piece), modulus;
     * their centers in 1/x², and a_hi, above which α is dropped
     */
    bes_xp_t                 an, a, m;
    uint64_t                 a_mid, an_c, a_c, m_c, a_hi;
    signed char              j_k, y_k, nu;
} bes_xtab_t;

HIDDEN bes_xf_t                  __bes_j_fixed(uint64_t ux, const __rodata bes_xtab_t *t);
HIDDEN bes_xf_t                  __bes_y_fixed(uint64_t ux, const __rodata bes_xtab_t *t);

extern const __rodata bes_xtab_t __bes_xtab0, __bes_xtab1, __bes_xtab0f, __bes_xtab1f;

/* jn and yn for n >= 2 and finite x > 0, x the bits of a double */
HIDDEN bes_xf_t                  __bes_jn_fixed(int n, uint64_t ux);
HIDDEN bes_xf_t                  __bes_yn_fixed(int n, uint64_t ux);

/* the double with the value of the float with bits ux, nonzero */
static inline uint64_t
bes_double(uint32_t ux)
{
    uint64_t m = ux & 0x7fffff;
    int      e = (int)((ux >> 23) & 0xff);

    if (!e) {
        int lz = (int)stdc_leading_zeros((uint32_t)m) - 8;

        m <<= lz;
        e = 1 - lz;
        m &= 0x7fffff;
    }
    return ((uint64_t)(ux >> 31) << 63) | ((uint64_t)(e + 1023 - 127) << 52) | (m << 29);
}

/* r rounded to float, negated with neg, zero underflowing */
static inline float
bes_n_round(bes_xf_t r, int neg)
{
    uint32_t sign = (uint32_t)(r.s ^ neg) << 31;

    if (!r.m)
        return __math_uflowf(sign != 0);
    return __math_inexactf(__math_round_float(r.m, r.e, sign, 1));
}

#endif /* _BESSEL_FIXED_H_ */
