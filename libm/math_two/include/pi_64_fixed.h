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
 * Shared pieces of the 64-bit fixed point sinpi, cospi, tanpi and the
 * inverse pi trig functions for
 * targets doing double arithmetic in software without exceptions or
 * rounding modes. Included after math_two.h with WANT_FLOAT64.
 */

#ifndef _PI_64_FIXED_H_
#define _PI_64_FIXED_H_

/* pi as Q62 */
#define PI_FIXED64_Q62 0xc90fdaa22168c235ULL

/*
 * pi a 2^e for a normalized to 64 bits, as u 2^*e with u normalized
 * to 64 bits
 */
static __always_inline uint64_t
pi_fixed64_mul(uint64_t a, int *e)
{
    uint64_t h = __mulhi64(a, PI_FIXED64_Q62), l = a * PI_FIXED64_Q62;

    /* pi a = (h 2^64 + l) 2^-62 */
    *e += 2;
    if (!(h >> 63)) {
        h = (h << 1) | (l >> 63);
        --*e;
    }
    return h;
}

/* pi x for |x| < 2^-30 with bits ax, non-zero, perhaps subnormal */
static __always_inline __float64
pi_fixed64_tiny(uint64_t ax, uint64_t sign)
{
    int      lz = (int)stdc_leading_zeros(ax) - 11, e;
    uint64_t m;

    if (lz > 0) { /* subnormal */
        m = ax << (lz + 11);
        e = -1074 - lz - 11;
    } else {
        m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 11;
        e = (int)(ax >> 52) - 1023 - 63;
    }
    m = pi_fixed64_mul(m, &e);
    return __math_u64_to_double_sub(m, e, sign);
}

/*
 * Reduce |x|, with bits ax, finite, |x| >= 2^-30, to k/2 + r, |r| <=
 * 1/4, returning k mod 4. pi |r| is u 2^*e with u normalized to 64
 * bits, *neg set for r < 0; u is 0, with *e = -64, when r is 0.
 */
static __always_inline int
pi_fixed64_reduce(uint64_t ax, uint64_t *u, int *e, int *neg)
{
    int      ex = (int)(ax >> 52) - 1023, sh = 51 - ex, k, lz;
    uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL, a;
    int64_t  rem;

    /* 2 |x| = m 2^-sh = k + rem 2^-sh */
    if (sh <= 0) {
        k = sh < -1 ? 0 : (int)((m << -sh) & 3);
        rem = 0;
    } else if (sh >= 54) {
        k = 0;
        rem = (int64_t)m;
    } else {
        uint64_t kk = (m + (1ULL << (sh - 1))) >> sh;

        k = (int)(kk & 3);
        rem = (int64_t)(m - (kk << sh));
    }
    *neg = rem < 0;
    if (rem == 0) {
        *u = 0;
        *e = -64;
        return k;
    }
    /* r = rem 2^(ex - 52) */
    a = (uint64_t)(rem < 0 ? -rem : rem);
    lz = (int)stdc_leading_zeros(a);
    *e = ex - 52 - lz;
    *u = pi_fixed64_mul(a << lz, e);
    return k;
}

/* x / pi for |x| < 2^-27 with bits ax, non-zero, perhaps subnormal */
static __always_inline __float64
pi_fixed64_inv_tiny(uint64_t ax, uint64_t sign)
{
    int      lz = (int)stdc_leading_zeros(ax) - 11, e;
    uint64_t m;

    if (lz > 0) { /* subnormal */
        m = ax << (lz + 11);
        e = -1074 - lz - 11;
    } else {
        m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 11;
        e = (int)(ax >> 52) - 1023 - 63;
    }
    return __math_u64_to_double_pi(1, m, e, sign);
}

#endif /* _PI_64_FIXED_H_ */
