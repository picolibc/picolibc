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

/* shared by the fixed point sinpif, cospif and tanpif */

#ifndef _PI_32_FIXED_H_
#define _PI_32_FIXED_H_

#include "trig_32_fixed.h"

/* pi as 2.62 */
#define PI_FIXED_Q62 0xc90fdaa22168c235ULL

/* sin(pi x), or tan(pi x) when tan is set, for |x| < 2^-13 */
static inline float
pi_fixed_tiny(uint32_t ax, uint32_t sign, int tan)
{
    uint32_t m, u, w;
    int      e;
    uint64_t a;
    int32_t  p;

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
    w = u32_mulhi_u32(u, u);
    p = trig_fixed_sin_poly(w);
    /* tan(y) / y - 1 = (sin(y) / y - 1) - (cos(y) - 1) to first order, as w < 2^-22 */
    if (tan)
        p -= trig_fixed_cos_poly(w);
    a += s64_mulhi_u32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    /* the result may be subnormal */
    return __math_round_float(a, e - 53, sign, 0);
}

/*
 * |x| = k/2 + r, |r| <= 1/4, returning k (low two bits) and pi r as
 * 2.61 in *t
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
    *t = s64_mulhi_u64(f * ((int64_t)1 << (62 - s)), PI_FIXED_Q62);
    return (int)(k & 3);
}

#endif /* _PI_32_FIXED_H_ */
