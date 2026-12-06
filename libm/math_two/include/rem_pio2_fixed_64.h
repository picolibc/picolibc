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
 * Reduction of double arguments by pi/2 in integer arithmetic, shared
 * by the fixed point sin, cos and tan (rem_pio2_fixed_64.c) and the
 * fdlibm reduction of huge arguments (s_rem_pio2.c)
 */

#ifndef _REM_PIO2_FIXED_64_H_
#define _REM_PIO2_FIXED_64_H_

/* 2/pi, after 64 zero bits */
static const uint32_t two_over_pi_bits[40]
    = { 0x00000000, 0x00000000, 0xa2f9836e, 0x4e441529, 0xfc2757d1, 0xf534ddc0, 0xdb629599,
        0x3c439041, 0xfe5163ab, 0xdebbc561, 0xb7246e3a, 0x424dd2e0, 0x06492eea, 0x09d1921c,
        0xfe1deb1c, 0xb129a73e, 0xe88235f5, 0x2ebb4484, 0xe99c7026, 0xb45f7e41, 0x3991d639,
        0x835339f4, 0x9c845f8b, 0xbdf9283b, 0x1ff897ff, 0xde05980f, 0xef2f118b, 0x5a0a6d1f,
        0x6d367ecf, 0x27cb09b7, 0x4f463f66, 0x9e5fea2d, 0x7527bac7, 0xebe5f17b, 0x3d0739f7,
        0x8a5292ea, 0x6bfb5fb1, 0x1f8d5d08, 0x56033046, 0xfc7b6bab };

/* pi/2 * 2^127 */
#define PIO2_HI 0xc90fdaa22168c234ULL
#define PIO2_LO 0xc4c6628b80dc1cd1ULL

/* Return the upper 64-bits of a * b */
static inline uint64_t
mul64hi(uint64_t a, uint64_t b)
{
#ifdef __SIZEOF_INT128__
    return ((__uint128_t)a * b) >> 64;
#else
    uint32_t ah = a >> 32, al = a;
    uint32_t bh = b >> 32, bl = b;

    uint64_t hh = (uint64_t)ah * (uint64_t)bh;
    uint64_t hl = (uint64_t)ah * (uint64_t)bl;
    uint64_t lh = (uint64_t)al * (uint64_t)bh;
    uint64_t ll = (uint64_t)al * (uint64_t)bl;
    uint64_t carry = ((uint64_t)(uint32_t)hl + (uint64_t)(uint32_t)lh + (ll >> 32)) >> 32;

    return hh + (hl >> 32) + (lh >> 32) + carry;
#endif
}

/*
 * Reduce finite |x| >= pi/4 with integer arithmetic, returning n mod 8
 * with |x| - n pi/2 = (-1)^neg h:l 2^(e - 64), h:l normalized
 */
static __always_inline int
rem_pio2_q(__float64 x, uint64_t *rh, uint64_t *rl, int *re, int *rneg)
{
    uint64_t        ux = asuint64(x);
    int             e = (int)((ux >> 52) & 0x7ff) - 1023;
    uint64_t        m = (ux & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    uint32_t        ml = (uint32_t)m, mh = (uint32_t)(m >> 32);
    int             pos = e + 9;
    const uint32_t *t = &two_over_pi_bits[pos >> 5];
    int             sh = pos & 31;
    uint32_t        v[7], g[7];
    uint64_t        c, a, b, h, l, mid;
    int             i, k, n, neg, lz;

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

    /* Multiply by pi/2, h:l = (a:b * PIO2_HI:PIO2_LO) >> 128 */
    h = mul64hi(a, PIO2_HI);
    l = a * PIO2_HI;
    mid = mul64hi(a, PIO2_LO);
    l += mid;
    h += l < mid;
    mid = mul64hi(b, PIO2_HI);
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

#endif /* _REM_PIO2_FIXED_64_H_ */
