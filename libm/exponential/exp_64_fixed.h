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

/* the 64-bit fixed point exp2 code, shared by the double exp, hyperbolic
 * and pow functions */

#ifndef _EXP_64_FIXED_H_
#define _EXP_64_FIXED_H_

#ifdef __DOUBLE_MATH_FIXED

/* 2^(f / 2^64) as Q62, in [2^62, 2^63), in exp2_mant_64_fixed.c */
HIDDEN uint64_t __math_exp2_mant(uint64_t f);

/* 2^(k + f / 2^64) as a double, rounded to nearest, for a result which does not overflow */
static __always_inline __float64
__math_exp2_fixed(int k, uint64_t f)
{
    uint64_t m = __math_exp2_mant(f);
    int      s;

    if (k >= -1022)
        return u64_to_f64(((uint64_t)(k + 1022) << 52) + ((m + 0x200) >> 10));
    /* Subnormal result */
    s = 10 - 1022 - k;
    m = s > 63 ? 0 : (m + (1ULL << (s - 1))) >> s;
    if (m == 0)
        return __math_uflow(0);
    return u64_to_f64(m);
}

/*
 * The double with bits ix times c, which is c_hi:c_lo scaled by
 * 2^(127 - sh), as an integer *k and a fraction as Q64, for
 * |x c| < 2^11
 */
static __always_inline uint64_t
__math_mul_fixed(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, int *k)
{
    int      e = (int)((ix >> 52) & 0x7ff) - 1023;
    uint64_t m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    uint64_t lo = m * c_hi; /* low 64 bits of m c_hi */
    uint64_t hi = u64_mulhi_u64(m, c_hi);
    uint64_t t = u64_mulhi_u64(m, c_lo);
    int      n = 51 - sh - e; /* the product, shifted right by n, is x c as 64.64 */
    uint64_t fi, ff;

    lo += t;
    hi += lo < t;
    if (n >= 64) {
        fi = 0;
        ff = n >= 128 ? 0 : hi >> (n - 64);
    } else {
        fi = hi >> n;
        ff = (lo >> n) | ((hi << 1) << (63 - n));
    }
    if (ix >> 63) {
        /* Negate fi:ff */
        fi = ~fi + (ff == 0);
        ff = -ff;
    }
    *k = (int)fi;
    return ff;
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _EXP_64_FIXED_H_ */
