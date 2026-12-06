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

#if defined(float_t) && !defined(__FAST_FMA_F) && defined(__FLOAT_MATH_FIXED)

/*
 * x y + z, correctly rounded to nearest: the exact 48-bit product and z
 * are aligned in 64 bits, the bits shifted out of the one with the
 * smaller exponent kept as a sticky low bit, then summed and rounded once
 */
static __always_inline float
__math_fmaf_fixed(float x, float y, float z)
{
    uint32_t ix = f32_to_u32(x), iy = f32_to_u32(y), iz = f32_to_u32(z);
    uint32_t ax = ix & 0x7fffffff, ay = iy & 0x7fffffff, az = iz & 0x7fffffff;
    uint32_t sp = (ix ^ iy) & 0x80000000, sz = iz & 0x80000000;
    uint64_t p, q;
    int      ex, ey, ez, ep, eq, d;

    if (ax > 0x7f800000 || ay > 0x7f800000)
        return __math_quiet2f(x, y);
    if (az > 0x7f800000)
        return __math_quietf(z);
    if (ax == 0x7f800000 || ay == 0x7f800000) {
        if (ax == 0 || ay == 0)
            return (float)NAN; /* inf times zero */
        if (az == 0x7f800000 && sz != sp)
            return (float)NAN; /* inf - inf */
        return u32_to_f32(sp | 0x7f800000);
    }
    if (az == 0x7f800000)
        return z;
    if (ax == 0 || ay == 0) /* exact zero product */
        return az == 0 ? u32_to_f32(sp & sz) : z;
    /* p = mx my 2^14, lsb at 2^ep, top bit at 60 or 61, leaving room for the carry */
    p = (uint64_t)__math_unpackf(ax, &ex) * __math_unpackf(ay, &ey) << 14;
    ep = ex + ey - 60;
    if (az == 0)
        return __math_round_float(p, ep, sp, 0);
    /* q = mz 2^37, lsb at 2^eq, top bit at 60 */
    q = (uint64_t)__math_unpackf(az, &ez) << 37;
    eq = ez - 60;
    /* shift the one with the smaller exponent right, keeping a sticky bit */
    d = ep - eq;
    if (d > 0) {
        q = d >= 64 ? q != 0 : (q >> d) | ((q << (64 - d)) != 0);
        eq = ep;
    } else if (d < 0) {
        d = -d;
        p = d >= 64 ? p != 0 : (p >> d) | ((p << (64 - d)) != 0);
        ep = eq;
    }
    if (sp == sz) {
        p += q;
    } else if (p >= q) {
        p -= q;
    } else {
        p = q - p;
        sp = sz;
    }
    if (p == 0) /* exact cancellation is +0 */
        return 0.0f;
    return __math_round_float(p, ep, sp, 0);
}

/* compute with integer arithmetic */
float_t
name(fma)(float_t x, float_t y, float_t z)
{
    return __math_fmaf_fixed(x, y, z);
}

_MATH_ALIAS_f_fff(fma)

#endif
