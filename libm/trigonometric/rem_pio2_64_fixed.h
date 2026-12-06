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

/* reduce double arguments by pi/2 with integer arithmetic */

#ifndef _REM_PIO2_64_FIXED_H_
#define _REM_PIO2_64_FIXED_H_

#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
/* the analyzer loses track of the v and g words set by the loops */
#pragma GCC diagnostic ignored "-Wanalyzer-use-of-uninitialized-value"
#endif

/* pi/2 * 2^127 */
#define PIO2_HI 0xc90fdaa22168c234ULL
#define PIO2_LO 0xc4c6628b80dc1cd1ULL

/*
 * Reduce finite |x| 2^sc >= pi/4, x the bits of a double, with integer
 * arithmetic, returning n mod 8 with |x| 2^sc - n pi/2 = (-1)^neg h:l
 * 2^e, h:l a normalized 128-bit integer
 */
static __always_inline int
rem_pio2_qs(uint64_t ux, int sc, uint64_t *rh, uint64_t *rl, int *re, int *rneg)
{
    int                      e = (int)((ux >> 52) & 0x7ff) - 1023 + sc;
    uint64_t                 m = (ux & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    uint32_t                 ml = (uint32_t)m, mh = (uint32_t)(m >> 32);
    int                      pos = e + 9;
    const __rodata uint32_t *t = &__math_two_over_pi_64[pos >> 5];
    int                      sh = pos & 31;
    uint32_t                 v[7], g[7];
    uint64_t                 c, a, b, h, l, mid;
    int                      i, k, n, neg, lz;

    /*
     * v holds 224 bits of 2/pi from bit pos of the table (whose two
     * leading zero words let it start before the binary point), least
     * significant word first, such that the low 224 bits of m * v hold
     * x * 2/pi mod 8 with 221 fraction bits; the bits before pos only add
     * multiples of 8
     */
    for (i = 0; i < 7; i++)
        v[6 - i] = (t[i] << sh) | ((t[i + 1] >> 1) >> (31 - sh));
    c = 0;
    for (i = 0; i < 7; i++) {
        c += (uint64_t)v[i] * ml;
        g[i] = (uint32_t)c;
        c >>= 32;
    }
    c = 0;
    for (i = 1; i < 7; i++) {
        c += (uint64_t)v[i - 1] * mh + g[i];
        g[i] = (uint32_t)c;
        c >>= 32;
    }

    /* n is the integer part, rounded to nearest, and g the fraction */
    n = (int)(g[6] >> 29);
    for (i = 6; i > 0; i--)
        g[i] = (g[i] << 3) | (g[i - 1] >> 29);
    g[0] <<= 3;
    neg = (int)(g[6] >> 31);
    n = (n + neg) & 7;
    if (neg) {
        c = 1;
        for (i = 0; i < 7; i++) {
            c += (uint32_t)~g[i];
            g[i] = (uint32_t)c;
            c >>= 32;
        }
    }

    /*
     * Take the leading 128 bits of the fraction, which is at least 2^-62
     * for doubles, so the top nonzero word is g[6] or g[5]
     */
    for (k = 6; k > 4 && g[k] == 0; k--)
        ;
    lz = (int)stdc_leading_zeros(g[k]);
    a = ((((uint64_t)g[k] << 32) | g[k - 1]) << lz) | (((uint64_t)g[k - 2] << lz) >> 32);
    b = ((((uint64_t)g[k - 2] << 32) | g[k - 3]) << lz) | (((uint64_t)g[k - 4] << lz) >> 32);
    if (a == 0) {
        *rh = *rl = 0;
        *re = 0;
        *rneg = 0;
        return n;
    }

    /* Multiply by pi/2, h:l = (a:b * PIO2_HI:PIO2_LO) >> 128, dropping b * PIO2_LO */
    h = u64_mulhi_u64(a, PIO2_HI);
    l = a * PIO2_HI;
    mid = u64_mulhi_u64(a, PIO2_LO);
    l += mid;
    h += l < mid;
    mid = u64_mulhi_u64(b, PIO2_HI);
    l += mid;
    h += l < mid;

    /* The result is h:l * 2^e, with h:l normalized */
    e = 32 * k - lz - 191 - 127 - 1;
    if (!(h >> 63)) {
        h = (h << 1) | (l >> 63);
        l <<= 1;
        e--;
    }
    *rh = h;
    *rl = l;
    *re = e;
    *rneg = neg;
    return n;
}

#ifdef _NEED_FLOAT64
/* the same for x */
static __always_inline int
rem_pio2_q(__float64 x, uint64_t *rh, uint64_t *rl, int *re, int *rneg)
{
    return rem_pio2_qs(f64_to_u64(x), 0, rh, rl, re, rneg);
}
#endif

#endif /* _REM_PIO2_64_FIXED_H_ */
