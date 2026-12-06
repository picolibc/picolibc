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
 * Shared pieces of the fixed point sinf, cosf, tanf and sincosf for
 * targets doing float arithmetic in software without exceptions or
 * rounding modes. Included after local-math.h with WANT_FLOAT32.
 */

#ifndef _TRIG_32_FIXED_H_
#define _TRIG_32_FIXED_H_

int name(_rem_pio2_fixed)(uint32_t ax, int64_t *r);

/*
 * x - n pi/2 as *r in 2.61 fixed point, |*r| <= pi/4 or a bit more,
 * for finite x with 2^-12 <= |x|, returning n
 */
static inline int
trig_fixed_reduce(uint32_t ix, int64_t *r)
{
    uint32_t ax = ix & 0x7fffffff;
    int      n;

    if (ax < 0x3f490fdb) { /* |x| < pi/4 */
        int e = (int)(ax >> 23) - 127;

        *r = (int64_t)((ax & 0x7fffff) | 0x800000) << (e + 38);
        n = 0;
    } else {
        n = name(_rem_pio2_fixed)(ax, r);
    }
    if (ix >> 31) {
        *r = -*r;
        n = -n;
    }
    return n;
}

/*
 * sin(r) / r - 1 as signed 0.32 for w = r^2 as 0.32, minimax with
 * error 2^-36.8, the coefficients scaled by 2^32, from Sollya:
 *
 *   prec = 300!;
 *   W = [2^-60; (pi/4)^2];
 *   S = sin(sqrt(x)) / sqrt(x) - 1;
 *   p = fpminimax(S, [|1,2,3,4|], [|32,32,32,32|], W, fixed, absolute);
 *   print("    int32_t p = " @ coeff(p, 4) * 2^32 @ ";");
 *   print("");
 *   for i from 3 to 1 by -1 do print("    p = " @ coeff(p, i) * 2^32 @ " + s32_mulhi_u32(p, w);");
 */
static inline int32_t
trig_fixed_sin_poly(uint32_t w)
{
    int32_t p = 11683;

    p = -852103 + s32_mulhi_u32(p, w);
    p = 35791381 + s32_mulhi_u32(p, w);
    p = -715827882 + s32_mulhi_u32(p, w);
    return s32_mulhi_u32(p, w);
}

/*
 * cos(r) - 1 as signed 0.32 for w = r^2 as 0.32, minimax with error
 * 2^-34.0, the coefficients scaled by 2^32, from Sollya:
 *
 *   prec = 300!;
 *   W = [2^-60; (pi/4)^2];
 *   C = cos(sqrt(x)) - 1;
 *   p = fpminimax(C, [|1,2,3,4|], [|32,32,32,32|], W, fixed, absolute);
 *   print("    int32_t p = " @ coeff(p, 4) * 2^32 @ ";");
 *   print("");
 *   for i from 3 to 1 by -1 do print("    p = " @ coeff(p, i) * 2^32 @ " + s32_mulhi_u32(p, w);");
 */
static inline int32_t
trig_fixed_cos_poly(uint32_t w)
{
    int32_t p = 104759;

    p = -5964321 + s32_mulhi_u32(p, w);
    p = 178956784 + s32_mulhi_u32(p, w);
    p = -2147483636 + s32_mulhi_u32(p, w);
    return s32_mulhi_u32(p, w);
}

/* |r| as 0.32, from r as 2.61 */
static inline uint32_t
trig_fixed_abs32(int64_t r, uint64_t *a)
{
    *a = r < 0 ? -(uint64_t)r : (uint64_t)r;
    return (uint32_t)(*a >> 29);
}

/* sin(r) with sign, |sin(r)| = a (1 + p) for a = |r| as 2.61 */
static inline float
trig_fixed_sin(uint64_t a, uint32_t w, uint32_t sign)
{
    int32_t p = trig_fixed_sin_poly(w);

    a += s64_mulhi_u32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    return __math_u64_to_float(a, -61, sign);
}

/*
 * cos(r) with sign: 1 + p for -1/2 < p <= 0, so 2^32 (1 + p) is 2^32
 * or fits in 32 bits with the top bit set, rounded to nearest from bit 7
 */
static inline float
trig_fixed_cos(uint32_t w, uint32_t sign)
{
    uint32_t u = (uint32_t)trig_fixed_cos_poly(w);

    if (u == 0)
        return u32_to_f32(sign | 0x3f800000);
    return u32_to_f32(sign | (((uint32_t)125 << 23) + (u >> 8) + ((u >> 7) & 1)));
}

/*
 * sin(r) / cos(r), or -cos(r) / sin(r) for odd n, for 2^-12 <= |x|
 * finite, with the rest in *lo if not NULL
 */
static __always_inline float
trig_fixed_tan(uint32_t ix, float *lo)
{
    uint32_t w, sign, c, sn, rc;
    uint64_t a;
    int64_t  r;
    int32_t  p;
    int      n, lz, e;

    n = trig_fixed_reduce(ix, &r);
    sign = r < 0 ? 0x80000000 : 0;
    w = trig_fixed_abs32(r, &a);
    w = u32_mulhi_u32(w, w);
    /* cos(r) as 1.31, in [2^30.5, 2^31] */
    c = 0x80000000U + (uint32_t)(trig_fixed_cos_poly(w) >> 1);
    /* |sin(r)| = a (1 + p) as 2.61, normalized to 32 bits */
    p = trig_fixed_sin_poly(w);
    a += s64_mulhi_u32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    lz = (int)stdc_leading_zeros(a);
    sn = (uint32_t)((a << lz) >> 32); /* sin = sn 2^(32 - lz - 61) */
    if (n & 1) {
        /* -cos / sin: c 2^-31 / (sn 2^(-29 - lz)), with 2^63 / sn */
        rc = u32_recip(sn);
        a = (uint64_t)c * rc;
        e = lz - 65;
        sign ^= 0x80000000;
    } else {
        /* sin / cos: sn 2^(-29 - lz) / (c 2^-31), with 2^63 / (2 c) */
        rc = u32_recip(c >= 0x80000000U ? 0xffffffffU : c << 1);
        a = (uint64_t)sn * rc;
        e = -60 - lz;
    }
    if (lo)
        return __math_u64_to_float_lo(a, e, sign, lo);
    return __math_u64_to_float(a, e, sign);
}

#endif /* _TRIG_32_FIXED_H_ */
