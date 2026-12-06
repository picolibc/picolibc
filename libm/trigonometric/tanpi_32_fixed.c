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

#define _ISOC23_SOURCE
#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "pi_32_fixed.h"

/*
 * tan(pi (k/2 + r)) is sin(pi r) / cos(pi r) for even k and
 * -cos(pi r) / sin(pi r) for odd k, dividing with a 32-bit reciprocal
 */
float
name(tanpi)(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff, sign, w, c, sn, rc;
    uint64_t a;
    int64_t  t;
    int32_t  p;
    int      k, lz;

    if (ax >= 0x7f800000)
        return ax == 0x7f800000 ? __math_invalidf(x) : __math_quietf(x);
    if (ax == 0)
        return x;
    if (ax < 0x39000000) /* |x| < 2^-13 */
        return pi_fixed_tiny(ax, ix & 0x80000000, 1);
    k = pi_fixed_reduce(ax, &t);
    if (t == 0) {
        /* Integers: -0 for odd XOR negative */
        if (!(k & 1))
            return asfloat(((uint32_t)k << 30 ^ ix) & 0x80000000);
        /* Half-integers: infinity, negative when x - 1/2 is odd */
        return __math_divzerof((ix >> 31) ? (k & 3) == 1 : (k & 3) == 3);
    }
    sign = (ix ^ (t < 0 ? 0x80000000 : 0)) & 0x80000000;
    w = trig_fixed_abs32(t, &a);
    w = __mulhi32(w, w);
    /* cos(pi r) as 1.31, in [2^30.5, 2^31] */
    c = 0x80000000U + (uint32_t)(trig_fixed_cos_poly(w) >> 1);
    /* |sin(pi r)| = a (1 + p) as 2.61, normalized to 32 bits */
    p = trig_fixed_sin_poly(w);
    a += __smul64x32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    lz = (int)stdc_leading_zeros(a);
    sn = (uint32_t)((a << lz) >> 32); /* sin = sn 2^(32 - lz - 61) */
    if (k & 1) {
        /* -cos / sin: c 2^-31 / (sn 2^(-29 - lz)), with 2^63 / sn */
        rc = __recip32(sn);
        return __math_u64_to_float((uint64_t)c * rc, lz - 65, sign ^ 0x80000000);
    }
    /* sin / cos: sn 2^(-29 - lz) / (c 2^-31), with 2^63 / (2 c) */
    rc = __recip32(c >= 0x80000000U ? 0xffffffffU : c << 1);
    return __math_u64_to_float((uint64_t)sn * rc, -60 - lz, sign);
}

_MATH_ALIAS_f_f(tanpi)

#endif
