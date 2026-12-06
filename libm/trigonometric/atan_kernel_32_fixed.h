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

#ifndef _ATAN_KERNEL_32_FIXED_H_
#define _ATAN_KERNEL_32_FIXED_H_

#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
/* the analyzer follows the subnormal paths with normal ay and ax */
#pragma GCC diagnostic ignored "-Wanalyzer-shift-count-negative"
#endif

/* the rounding of the result; asinpi and friends divide by pi first */
#ifndef ITRIG_FIXED_ROUND
#define ITRIG_FIXED_ROUND(v, e, sign) __math_u64_to_float(v, e, sign)
#endif

/*
 * atan(t) / t - 1 = s (c0 + c1 s + ...) for s = t^2 in [0, 1], as Q32
 *
 * minimax with absolute error 2^-34.0 on [2^-60, 1], from Sollya:
 *
 *   prec = 600!;
 *   p = fpminimax(atan(sqrt(x))/sqrt(x) - 1, [|1,2,3,4,5,6,7,8,9,10,11|],
 *                 [|32,32,32,32,32,32,32,32,32,32,32|], [2^-60;1], fixed, absolute);
 *   print("static const __rodata int32_t atan_p[ATAN_P_N] = {");
 *   for i from 1 to 11 do print("    " @ coeff(p, i) * 2^32 @ ",");
 *   print("};");
 *   quit;
 */
#define ATAN_P_N 11
static const __rodata int32_t atan_p[ATAN_P_N] = {
    -1431655717, 858990489, -613502889, 476526491, -386021444, 312080506,
    -234682279,  148711082, -70474396,  21352615,  -3032328,
};

/*
 * atan2(y, x) given the bits ay and ax of |y| and |x|, finite and not
 * zero, whether x is negative and the sign bit of y. Divide the smaller
 * by the larger with the 32-bit divide, eight bits at a time, giving t
 * in [0, 1], then compute atan(t) = t (1 + g(t^2)) with the degree 11
 * Sollya minimax polynomial atan_p, and subtract from pi/2 or pi as
 * needed in fixed point. The error before rounding is under 2^-30
 * relative.
 */
static __always_inline float
name(_atan2_fixed)(uint32_t ay, uint32_t ax, uint32_t xneg, uint32_t ysign)
{
    int      sw = 0, ea, eb, d, i;
    uint32_t ma, mb, r, q, s, t;
    int32_t  p;
    uint64_t v;

    if (ay > ax) {
        uint32_t tmp = ay;
        ay = ax;
        ax = tmp;
        sw = 1;
    }
    /* ay <= ax: mantissas and exponents */
    if (ay < 0x00800000) {
        int sh = (int)stdc_leading_zeros(ay) - 8;
        ma = ay << sh;
        ea = 1 - sh;
    } else {
        ma = (ay & 0x7fffff) | 0x800000;
        ea = (int)(ay >> 23);
    }
    if (ax < 0x00800000) {
        int sh = (int)stdc_leading_zeros(ax) - 8;
        mb = ax << sh;
        eb = 1 - sh;
    } else {
        mb = (ax & 0x7fffff) | 0x800000;
        eb = (int)(ax >> 23);
    }
    d = eb - ea;
    /* q = ma 2^31 / mb, in (2^30, 2^32) */
    r = ma;
    q = 0;
    for (i = 0; i < 4; i++) {
        uint32_t qd;

        r <<= i ? 8 : 7;
        qd = r / mb;
        r -= qd * mb;
        q = (q << 8) | qd;
    }
    /* |y/x| = q 2^(-31 - d), so t as Q31; s = t^2 as Q32 */
    t = d >= 32 ? 0 : q >> d;
    v = ((uint64_t)t * t) >> 30;
    s = v > 0xffffffff ? 0xffffffff : (uint32_t)v; /* t^2 as Q32 */
    /* atan(t) = t (1 + g(t^2)) */
    p = atan_p[ATAN_P_N - 1];
    for (i = ATAN_P_N - 2; i >= 0; i--)
        p = atan_p[i] + (int32_t)(((int64_t)p * s) >> 32);
    p = (int32_t)(((int64_t)p * s) >> 32);
    /* q (1 + p) as Q31 relative to q */
    v = ((uint64_t)q << 31) + (uint64_t)(((int64_t)q * p) >> 1);
    if (!sw && !xneg) {
        int e = -62 - d;

#ifdef ITRIG_PI_SCALE
        /* the scaled result may be subnormal even when this is not */
        return ITRIG_FIXED_ROUND(v, e, ysign);
#else
        if (e + 63 - (int)stdc_leading_zeros(v) >= -126)
            return ITRIG_FIXED_ROUND(v, e, ysign);
        /* Subnormal result, in units of 2^-149 */
        e = -149 - e;
        v = e > 64 ? 0 : e == 64 ? v >> 63 : (v >> e) + ((v >> (e - 1)) & 1);
        if (v == 0)
            return __math_uflowf(ysign != 0);
        return u32_to_f32(ysign | (uint32_t)v);
#endif
    }
    /* As Q62; pi/2 and pi as Q62, rounded to nearest */
    v = d >= 64 ? 0 : v >> d;
    if (sw)
        v = 0x6487ed5110b4611aULL - v;
    if (xneg)
        v = 0xc90fdaa22168c235ULL - v;
    return ITRIG_FIXED_ROUND(v, -62, ysign);
}

#endif /* _ATAN_KERNEL_32_FIXED_H_ */
