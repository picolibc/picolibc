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

/* the 64-bit fixed point sin, cos and tan kernels */

#ifndef _TRIG_64_FIXED_H_
#define _TRIG_64_FIXED_H_

/* r² as Q64 for r = u 2^e, u normalized to 64 bits, |r| <= π/4 */
static __always_inline uint64_t
__math_r2_fixed(uint64_t u, int e)
{
    uint64_t w = u64_mulhi_u64(u, u);
    int      s = -(2 * e + 128);

    return s >= 64 ? 0 : w >> s;
}

/* cos(r) − 1 as Q63 for w = r² as Q64 */
static __always_inline int64_t
__math_cosm1_fixed(uint64_t w)
{
    int64_t p;

    /*
     * cos(r) − 1 in w = r² ≤ (π/4)², as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; (pi/4)^2];
     *   f = cos(sqrt(x)) - 1;
     *   p = fpminimax(f, [|1,...,8|], [|63,63,63,63,63,63,63,63|], I, fixed, absolute);
     *   print("    p = " @ round(coeff(p, 8) * 2^63, 300, RN) @ ";");
     *   for i from 7 to 6 by -1 do
     *       print("    p = " @ round(coeff(p, i) * 2^63, 300, RN) @ " + s32_mulhi_u64(p, w);");
     *   for i from 5 to 1 by -1 do
     *       print("    p = " @ round(coeff(p, i) * 2^63, 300, RN) @ " + s64_mulhi_u64(p, w);");
     */
    p = 437349;
    p = -105795512 + s32_mulhi_u64(p, w);
    p = 19255407864 + s32_mulhi_u64(p, w);
    p = -2541714074876 + s64_mulhi_u64(p, w);
    p = 228754266786981 + s64_mulhi_u64(p, w);
    p = -12810238940076069 + s64_mulhi_u64(p, w);
    p = 384307168202282325 + s64_mulhi_u64(p, w);
    p = -4611686018427387904 + s64_mulhi_u64(p, w);
    return s64_mulhi_u64(p, w);
}

/* sin(r) = u (1 + p) 2^e for r = u 2^e and w = r² as Q64 */
static __always_inline uint64_t
__math_sinu_fixed(uint64_t u, uint64_t w)
{
    int64_t p;

    /* sin(r)/r − 1 = Σ (−1)ⁿ wⁿ/(2n + 1)!, n from 8 down to 1, as Q63 */
    p = 25931;
    p = -7053264 + s32_mulhi_u64(p, w);
    p = 1481185359 + s32_mulhi_u64(p, w);
    p = -231064915947 + s32_mulhi_u64(p, w);
    p = 25417140754119 + s64_mulhi_u64(p, w);
    p = -1830034134296583 + s64_mulhi_u64(p, w);
    p = 76861433640456465 + s64_mulhi_u64(p, w);
    p = -1537228672809129301 + s64_mulhi_u64(p, w);
    p = s64_mulhi_u64(p, w);
    u += (uint64_t)s64_mulhi_u64(p, u) * 2;
    return u;
}

#ifdef __DOUBLE_MATH_FIXED

/* |x| - n pi/2 as u 2^e, in rem_pio2_64_fixed.c */
extern int __rem_pio2_fixed(__float64 x, uint64_t *r, int *e, int *neg);

/*
 * Reduce finite |x| >= 2^-27 to r = x − n π/2 = (−1)^neg u 2^e, |r| <=
 * π/4, u normalized to 64 bits, returning n
 */
static __always_inline int
__math_sin_reduce_fixed(__float64 x, uint64_t *u, int *e, int *neg)
{
    uint64_t ux = f64_to_u64(x);
    uint64_t ax = ux & 0x7fffffffffffffffULL;
    int      n;

    if (ax < 0x3fe921fb54442d18ULL) { /* |x| < pi/4 */
        *u = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 11;
        *e = (int)(ax >> 52) - 1023 - 63;
        *neg = (int)(ux >> 63);
        return 0;
    }
    n = __rem_pio2_fixed(x, u, e, neg);
    *e += 64;
    if (ux >> 63) {
        n = -n;
        *neg ^= 1;
    }
    return n;
}

/*
 * sin(r + n pi/2) for r = u 2^e, u normalized to 64 bits, negative if
 * neg, |r| <= pi/4 (or u = 0 and e = -64): the Taylor series of sin(r) /
 * r - 1 or a minimax polynomial for cos(r) - 1 in w = r^2 with 64-bit
 * fixed point
 */
static __always_inline __float64
__math_sin_kernel_fixed(uint64_t u, int e, int neg, int n)
{
    uint64_t w = __math_r2_fixed(u, e), sign = (uint64_t)(n & 2) << 62;

    if (n & 1) /* cos(r) */
        return __math_u64_to_double(((uint64_t)1 << 63) + (uint64_t)__math_cosm1_fixed(w), -63,
                                    sign);
    if (neg)
        sign ^= 0x8000000000000000ULL;
    return __math_u64_to_double(__math_sinu_fixed(u, w), e, sign);
}

/*
 * sin(x), or cos(x) when cosine is 1. Reduce x to r = x - n pi/2,
 * |r| <= pi/4, as a normalized 64-bit value and evaluate the
 * polynomials. The error before rounding is under 2^-60 relative.
 */
static __always_inline __float64
__math_sin_fixed(__float64 x, int cosine)
{
    uint64_t ax = f64_to_u64(x) & 0x7fffffffffffffffULL;
    uint64_t u;
    int      n, e, neg;

    if (ax >= 0x7ff0000000000000ULL) {
        if (ax == 0x7ff0000000000000ULL)
            return __math_invalid(x);
        return __math_quiet64(x);
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return cosine ? 1.0 : x;
    n = __math_sin_reduce_fixed(x, &u, &e, &neg);
    return __math_sin_kernel_fixed(u, e, neg, n + cosine);
}

/* sin(x) and cos(x), sharing the reduction */
static __always_inline void
__math_sincos_fixed(__float64 x, __float64 *sinx, __float64 *cosx)
{
    uint64_t  ax = f64_to_u64(x) & 0x7fffffffffffffffULL;
    uint64_t  u, w, sign, sc, ss;
    __float64 c, sn;
    int       n, e, neg;

    if (ax >= 0x7ff0000000000000ULL) {
        *sinx = *cosx = ax == 0x7ff0000000000000ULL ? __math_invalid(x) : __math_quiet64(x);
        return;
    }
    if (ax < 0x3e40000000000000ULL) { /* |x| < 2^-27 */
        *sinx = x;
        *cosx = 1.0;
        return;
    }
    n = __math_sin_reduce_fixed(x, &u, &e, &neg);
    w = __math_r2_fixed(u, e);
    c = __math_u64_to_double(((uint64_t)1 << 63) + (uint64_t)__math_cosm1_fixed(w), -63, 0);
    sn = __math_u64_to_double(__math_sinu_fixed(u, w), e, 0);
    /* sin is +-sn for even n, +-c for odd n; cos is sin shifted by one */
    sign = (uint64_t)(n & 2) << 62;
    ss = (n & 1) ? f64_to_u64(c) ^ sign : f64_to_u64(sn) ^ sign ^ ((uint64_t)neg << 63);
    n++;
    sign = (uint64_t)(n & 2) << 62;
    sc = (n & 1) ? f64_to_u64(c) ^ sign : f64_to_u64(sn) ^ sign ^ ((uint64_t)neg << 63);
    *sinx = u64_to_f64(ss);
    *cosx = u64_to_f64(sc);
}

/*
 * tan(r + n pi/2) for r = u 2^e, u normalized to 64 bits, negative if
 * neg, 0 < |r| <= pi/4: sin(r) and cos(r) as for sin and cos, then
 * sin(r) / cos(r), or -cos(r) / sin(r) for odd n, with a 64-bit
 * reciprocal
 */
static __always_inline __float64
__math_tan_kernel_fixed(uint64_t u, int e, int neg, int n, __float64 *lo)
{
    uint64_t w = __math_r2_fixed(u, e), c, sign = (uint64_t)(neg ^ (n & 1)) << 63;
    int      lz;

    /* cos(r) as Q63 and |sin(r)| = u 2^e, normalized */
    c = ((uint64_t)1 << 63) + (uint64_t)__math_cosm1_fixed(w);
    u = __math_sinu_fixed(u, w);
    lz = (int)stdc_leading_zeros(u);
    u <<= lz;
    e -= lz;
    if (n & 1) { /* cos / sin: c 2^-63 / (u 2^e), with 2^127 / u */
        u = u64_mulhi_u64(c, u64_recip(u));
        e = -126 - e;
    } else { /* sin / cos: u 2^e / (c 2^-63), with 2^127 / (2 c) */
        u = u64_mulhi_u64(u, u64_recip(c >= ((uint64_t)1 << 63) ? ~(uint64_t)0 : c << 1));
        e = e + 1;
    }
    if (lo)
        return __math_u64_to_double_lo(u, e, sign, lo);
    return __math_u64_to_double(u, e, sign);
}

/*
 * tan(x): reduce and evaluate sin(r) and cos(r) as sin and cos do,
 * then divide with a 64-bit reciprocal: tan(r) = sin(r) / cos(r), or
 * -cos(r) / sin(r) for odd n
 */
static __always_inline __float64
__math_tan_fixed(__float64 x)
{
    uint64_t ax = f64_to_u64(x) & 0x7fffffffffffffffULL;
    uint64_t u;
    int      n, e, neg;

    if (ax >= 0x7ff0000000000000ULL) {
        if (ax == 0x7ff0000000000000ULL)
            return __math_invalid(x);
        return __math_quiet64(x);
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    n = __math_sin_reduce_fixed(x, &u, &e, &neg);
    return __math_tan_kernel_fixed(u, e, neg, n, NULL);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _TRIG_64_FIXED_H_ */
