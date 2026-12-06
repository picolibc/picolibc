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
#include "cbrt_fixed.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

/*
 * cbrt(x) for the bits of finite, non-zero x. Write |x| = a 2^(3q),
 * a in [1, 8), refine 1 / cbrt(a) from the polynomial with two Newton
 * steps in 1.31 fixed point and multiply a by its square.
 */
static __always_inline float
__math_cbrtf_fixed(uint32_t ix)
{
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m, a, y, y2;
    int      e, q, r, i;

    if (ax < 0x00800000) {
        int s = (int)stdc_leading_zeros(ax) - 8;

        m = ax << s;
        e = -126 - s;
    } else {
        m = (ax & 0x7fffff) | 0x800000;
        e = (int)(ax >> 23) - 127;
    }
    q = (e + 300) / 3 - 100;
    r = e - 3 * q;
    a = m << (r + 5); /* a as Q28, in [1, 8) */
    y = __math_cbrt_rsqrt3(m << 9, r);
    for (i = 0; i < 2; i++) {
        uint32_t y3, ay3;
        int32_t  d;

        y2 = (uint32_t)(((uint64_t)y * y) >> 31);
        y3 = (uint32_t)(((uint64_t)y2 * y) >> 31);
        ay3 = (uint32_t)(((uint64_t)a * y3) >> 28);
        /* y += y (1 - a y^3) / 3 */
        d = (int32_t)(0x80000000U - ay3);
        y += (uint32_t)(int32_t)((((int64_t)y * d) >> 31) * 0x55555555 >> 32); /* 1/3 as Q32 */
    }
    y2 = (uint32_t)(((uint64_t)y * y) >> 31);
    /*
     * cbrt(a) = a y^2, as Q28 * Q31, within 2^-28 relative. Take its
     * floor as yy, Q23 in [1, 2), and round up when the cube of the
     * midpoint yy + 1/2 is below a, comparing (2 yy + 1)^3 with
     * m 2^(49 + r) exactly.
     */
    {
        uint64_t p = (uint64_t)a * y2, sq, lo, hi, ah;
        uint32_t yy = (uint32_t)(p >> 36), mm;

        if (yy < 0x800000)
            yy = 0x800000;
        else if (yy > 0xffffff)
            yy = 0xffffff;
        mm = 2 * yy + 1;
        sq = (uint64_t)mm * mm;
        lo = (uint64_t)(uint32_t)sq * mm;
        hi = (sq >> 32) * mm + (lo >> 32);
        ah = (uint64_t)m << (17 + r);
        if (hi < ah)
            yy++;
        return u32_to_f32(sign | ((((uint32_t)(q + 126)) << 23) + yy));
    }
}

/* cbrtf in fixed point */
float
name(cbrt)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000 || ax == 0) /* cbrt(NaN,INF,0) is itself */
        return __math_quietf(x);
    return __math_cbrtf_fixed(ix);
}

_MATH_ALIAS_f_f(cbrt)

#endif
