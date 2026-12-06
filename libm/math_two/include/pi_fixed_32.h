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
 * Shared pieces of the fixed point sinpif, cospif and tanpif for
 * targets doing float arithmetic in software without exceptions or
 * rounding modes. Included after math_two.h with WANT_FLOAT32.
 */

#ifndef _PI_FIXED_32_H_
#define _PI_FIXED_32_H_

#include "trig_fixed_32.h"

/* pi as 2.62 */
#define PI_FIXED_Q62 0xc90fdaa22168c235ULL

/* (a * b) >> 64 for signed a and unsigned b */
static inline int64_t
pi_fixed_mulhi(int64_t a, uint64_t b)
{
    uint64_t ua = (uint64_t)a;
    uint32_t al = (uint32_t)ua, ah = (uint32_t)(ua >> 32), bl = (uint32_t)b,
             bh = (uint32_t)(b >> 32);
    uint64_t ll = (uint64_t)al * bl, lh = (uint64_t)al * bh, hl = (uint64_t)ah * bl;
    uint64_t mid = (ll >> 32) + (uint32_t)lh + (uint32_t)hl;
    uint64_t h = (uint64_t)ah * bh + (lh >> 32) + (hl >> 32) + (mid >> 32);

    if (a < 0)
        h -= b;
    return (int64_t)h;
}

/*
 * sin(pi x), or tan(pi x) when tan is 1, for the bits ax of |x| <
 * 2^-13, with sign: pi |x| from the significand times the 32-bit pi,
 * times 1 + p with p from the sin (and cos) polynomials in w = (pi
 * x)^2. Where the result is subnormal, a software multiply.
 */
static inline float
pi_fixed_tiny(uint32_t ax, uint32_t sign, int tan)
{
    uint32_t m, u, w;
    int      e;
    uint64_t a;
    int32_t  p;

    if (ax < 0x0028be61) /* pi |x| < 2^-126 */
        return asfloat(ax | sign) * 0x1.921fb6p1f;
    if (ax < 0x00800000) {
        int sl = (int)stdc_leading_zeros(ax) - 8;

        m = ax << sl;
        e = -126 - sl;
    } else {
        m = (ax & 0x7fffff) | 0x800000;
        e = (int)(ax >> 23) - 127;
    }
    /* pi |x| = a 2^(e - 53) */
    a = (uint64_t)m * (uint32_t)(PI_FIXED_Q62 >> 32);
    /* pi |x| as 0.32, then squared */
    u = 21 - e >= 64 ? 0 : (uint32_t)(a >> (21 - e));
    w = __mulhi32(u, u);
    p = trig_fixed_sin_poly(w);
    if (tan)
        p -= trig_fixed_cos_poly(w);
    a += __smul64x32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    return __math_u64_to_float(a, e - 53, sign);
}

/*
 * |x| = k/2 + r, |r| <= 1/4, for the bits ax of finite |x| >= 2^-13,
 * returning k (only its low two bits are meaningful) and pi r as 2.61
 * in *t, zero when x is a multiple of 1/2. 2 |x| = m 2^-s, so k is m
 * rounded at bit s and r the rest, exact.
 */
static inline int
pi_fixed_reduce(uint32_t ax, int64_t *t)
{
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      s = 22 - ((int)(ax >> 23) - 127);
    int64_t  k, f;

    if (s <= 0) {
        *t = 0;
        return s < -2 ? 0 : (int)((m << -s) & 3);
    }
    k = ((int64_t)m + ((int64_t)1 << (s - 1))) >> s;
    f = (int64_t)m - (k << s);
    /* r = f 2^(-s-1) as 1.63, times pi as 2.62 */
    *t = pi_fixed_mulhi(f * ((int64_t)1 << (62 - s)), PI_FIXED_Q62);
    return (int)(k & 3);
}

#endif /* _PI_FIXED_32_H_ */
