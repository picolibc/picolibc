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

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

/*
 * hypot(x, y) for the bits of |x| and |y|, finite, |x| >= |y| > 0.
 * Sum the squares of the mantissas in 64 bits, take the integer square
 * root from Newton's method on 1/sqrt corrected with the exact
 * remainder, and round, with the truncated bits as sticky.
 */
static __always_inline float
__math_hypotf_fixed(uint32_t ax, uint32_t ay)
{
    uint32_t ma, mb, q, r;
    uint64_t s, sb, rem;
    int      ea, eb, d, sh, sticky, e;

    if (ax < 0x00800000) {
        int k = (int)stdc_leading_zeros(ax) - 8;

        ma = ax << k;
        ea = 1 - k;
    } else {
        ma = (ax & 0x7fffff) | 0x800000;
        ea = (int)(ax >> 23);
    }
    if (ay < 0x00800000) {
        int k = (int)stdc_leading_zeros(ay) - 8;

        mb = ay << k;
        eb = 1 - k;
    } else {
        mb = (ay & 0x7fffff) | 0x800000;
        eb = (int)(ay >> 23);
    }
    d = ea - eb;
    if (d > 13) /* |y| / |x| < 2^-13 */
        return u32_to_f32(ax);
    /* s = (ma^2 + mb^2 2^(-2d)) 2^14, the low bits of mb's part sticky */
    s = ((uint64_t)ma * ma) << 14;
    sb = ((uint64_t)mb * mb) << 14;
    sticky = (sb & ((1ULL << (2 * d)) - 1)) != 0;
    s += sb >> (2 * d);
    /*
     * floor(sqrt(s)) from s scaled to [2^62, 2^64) by an even shift,
     * leaving the truncated bits below the root's last unit; sticky
     * covers the bit shifted back in
     */
    sh = (int)stdc_leading_zeros(s) & ~1;
    q = u64_isqrt(s << sh) >> (sh / 2);
    rem = s - (uint64_t)q * q;
    sticky |= rem != 0;
    q <<= sh / 2;
    /* hypot = q 2^(ea - 157 - sh/2), with q in [2^31, 2^32) */
    e = ea - 126 - sh / 2; /* exponent of q's top bit */
    if (e >= 128)
        return __math_oflowf(0);
    if (e >= -126) {
        r = (q >> 8) + ((q >> 7) & 1 & (((q & 0x7f) != 0) | sticky | ((q >> 8) & 1)));
        return u32_to_f32(((uint32_t)(e + 126) << 23) + r);
    }
    /* subnormal result, in units of 2^-149 */
    sh = 8 + (-126 - e);
    if (sh > 32)
        return 0.0f;
    {
        uint32_t half = (uint32_t)1 << (sh - 1);
        uint32_t low = sh == 32 ? q : q & ((half << 1) - 1);

        r = sh == 32 ? 0 : q >> sh;
        r += (low > half) || (low == half && (sticky || (r & 1)));
    }
    return u32_to_f32(r);
}

/* hypotf in fixed point, correctly rounded */
float
name(hypot)(float x, float y)
{
    uint32_t ax = f32_to_u32(x) & 0x7fffffff, ay = f32_to_u32(y) & 0x7fffffff;

    if (issignalingf_inline(x) || issignalingf_inline(y))
        return __math_quiet2f(x, y);
    if (ax == 0x7f800000 || ay == 0x7f800000)
        return u32_to_f32(0x7f800000); /* hypot(+-inf, qNaN) is +inf */
    if (ax > 0x7f800000 || ay > 0x7f800000)
        return __math_quiet2f(x, y);
    if (ax < ay) {
        uint32_t t = ax;

        ax = ay;
        ay = t;
    }
    if (ay == 0)
        return u32_to_f32(ax);
    return __math_hypotf_fixed(ax, ay);
}

_MATH_ALIAS_f_ff(hypot)

#endif
