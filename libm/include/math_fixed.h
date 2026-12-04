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
 * Fixed point versions of the math functions for targets with float
 * or double in software and neither exceptions nor rounding modes,
 * where integer arithmetic is much faster than the software float
 * operations. Included from fdlibm.h.
 */

#ifndef _MATH_FIXED_H_
#define _MATH_FIXED_H_

/* floor(sqrt(s)) for s in [2^62, 2^64) */
static __always_inline uint32_t
__math_isqrt64(uint64_t s)
{
    /* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
    static const uint16_t rsqrt_tab[24]
        = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
            0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
            0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
    /* from 1/sqrt(s / 2^62) to 29 bits */
    uint32_t aa = (uint32_t)(s >> 32);
    uint32_t rr = (uint32_t)rsqrt_tab[(aa >> 27) - 8] << 16;
    uint32_t q;
    int      i;

    for (i = 0; i < 3; i++) {
        uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
        uint32_t ar2 = (uint32_t)(((uint64_t)aa * r2) >> 31);

        rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
    }
    q = (uint32_t)(((uint64_t)aa * rr) >> 30); /* about sqrt(s), in [2^31, 2^32) */
    /* correct q with the exact remainder */
    while ((uint64_t)q * q > s)
        q--;
    while (q != 0xffffffff && (uint64_t)(q + 1) * (q + 1) <= s)
        q++;
    return q;
}

/*
 * (1 + u)^(-1/3) for u in [0, 1) as 0.32, giving Q30, with error
 * 2^-17.6, from Sollya:
 *
 *   prec = 200;
 *   U = [0; 1];
 *   f = (1 + x)^(-1/3);
 *   p = fpminimax(f, 5, [|30,30,30,30,30,30|], U, fixed, absolute);
 *   dirtyinfnorm(p - f, U);
 *
 * with the coefficients scaled by 2^30. Times 2^(-r/3) from the table
 * that gives a^(-1/3) for a = (1 + u) 2^r.
 */
static __always_inline uint32_t
__math_cbrt_rsqrt3(uint32_t u, int r)
{
    /* 2^(-r/3) as Q31 */
    static const uint32_t cbrt2_tab[3] = { 0x80000000U, 1704458901, 1352829926 };
    int32_t               p = -18600210;

    p = 77024783 + (int32_t)(((int64_t)p * u) >> 32);
    p = -155090797 + (int32_t)(((int64_t)p * u) >> 32);
    p = 232617935 + (int32_t)(((int64_t)p * u) >> 32);
    p = -357464084 + (int32_t)(((int64_t)p * u) >> 32);
    p = 1073736280 + (int32_t)(((int64_t)p * u) >> 32);
    return (uint32_t)(((uint64_t)((uint32_t)p << 1) * cbrt2_tab[r]) >> 31);
}

/*
 * Without float hardware, exceptions or rounding modes, compute the
 * exponential functions in 32-bit fixed point instead of with the
 * software float operations
 */
#if !defined(__HAVE_HW_FLOAT) && defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND)
#define __MATHF_FIXED

/* (a * b) >> 32 */
static __always_inline uint32_t
__mulhi32(uint32_t a, uint32_t b)
{
    return (uint32_t)(((uint64_t)a * b) >> 32);
}

/*
 * 2^(t / 2^32) as m 2^(*kp - 30), m in [2^30, 2^31). With 2^(j/32)
 * from the table and the Taylor polynomial for 2^r - 1, r < 1/32, m
 * is within 2^-29 relative.
 */
static __always_inline uint32_t
__math_exp2f_mant(int64_t t, int32_t *kp)
{
    uint32_t              f = (uint32_t)t;
    /* 2^(j/32) as Q30 */
    static const uint32_t exp2_q30[32]
        = { 0x40000000, 0x4166c34c, 0x42d561b4, 0x444c0740, 0x45cae0f2, 0x47521cc6, 0x48e1e9ba,
            0x4a7a77d4, 0x4c1bf829, 0x4dc69cdd, 0x4f7a9930, 0x51382182, 0x52ff6b55, 0x54d0ad5a,
            0x56ac1f75, 0x5891fac1, 0x5a82799a, 0x5c7dd7a4, 0x5e8451d0, 0x60962665, 0x62b39509,
            0x64dcdec3, 0x6712460b, 0x69540ec9, 0x6ba27e65, 0x6dfddbcc, 0x70666f76, 0x72dc8374,
            0x75606374, 0x77f25cce, 0x7a92be8b, 0x7d41d96e };
    uint32_t r = f & 0x07ffffff;
    uint32_t c = exp2_q30[f >> 27];
    uint32_t p;

    /* (ln 2)^n / n! as Q32 */
    p = 0x0e35846cU + __mulhi32(0x0276556eU, r);
    p = 0x3d7f7bffU + __mulhi32(p, r);
    p = 0xb17217f8U + __mulhi32(p, r);
    p = __mulhi32(p, r);
    /* m = 2^(f / 2^32) as Q30, in [2^30, 2^31) */
    *kp = (int32_t)(t >> 32);
    return c + __mulhi32(c, p);
}

/*
 * 2^(t / 2^32) as a float, rounded to nearest, for t from -150 * 2^32
 * to 128 * 2^32
 */
static __always_inline float
__math_exp2f_q32(int64_t t)
{
    int32_t  k;
    uint32_t m = __math_exp2f_mant(t, &k);
    int      s;

    if (k >= -126)
        return asfloat(((uint32_t)(k + 126) << 23) + ((m + 0x40) >> 7));
    /* Subnormal result */
    s = 7 - 126 - k;
    m = s > 31 ? 0 : (m + (1U << (s - 1))) >> s;
    if (m == 0)
        return __math_uflowf(0);
    return asfloat(m);
}

/*
 * The float with bits ix times c, which is scaled by 2^(62 - sh), as
 * Q32, for |x c| < 2^31
 */
static __always_inline int64_t
__math_mulf_q32(uint32_t ix, uint64_t c, int sh)
{
    int      e = (int)((ix >> 23) & 0xff) - 127;
    uint32_t m = (ix & 0x7fffff) | 0x800000;
    uint64_t p = (uint64_t)m * (uint32_t)(c >> 32) + (((uint64_t)m * (uint32_t)c) >> 32);
    int      s = 21 - sh - e;
    int64_t  t = s >= 64 ? 0 : (int64_t)(p >> s);

    return (ix >> 31) ? -t : t;
}
/* (a * b) >> 32 for signed a and b */
static __always_inline int32_t
__smulhi32(int32_t a, int32_t b)
{
    return (int32_t)(((int64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed 64-bit a and unsigned 32-bit b */
static __always_inline int64_t
__smul64x32(int64_t a, uint32_t b)
{
    return (int64_t)(a >> 32) * b + (int64_t)(((uint64_t)(uint32_t)a * b) >> 32);
}

/* (a * b) >> 32 for unsigned 64-bit a and 32-bit b */
static __always_inline uint64_t
__umul64x32hi(uint64_t a, uint32_t b)
{
    return (a >> 32) * b + (((a & 0xffffffff) * b) >> 32);
}

/* The float nearest a * 2^e, with sign, for non-zero a */
static __always_inline float
__math_u64_to_float(uint64_t a, int e, uint32_t sign)
{
    int lz = (int)stdc_leading_zeros(a);

    a <<= lz;
    return asfloat(sign
                   | (((uint32_t)(e - lz + 63 + 126) << 23) + (uint32_t)(a >> 40)
                      + (uint32_t)((a >> 39) & 1)));
}

/* The float nearest v * 2^e for signed v, zero for zero v */
static __always_inline float
__math_i64_to_float(int64_t v, int e)
{
    if (v == 0)
        return 0.0f;
    return __math_u64_to_float(v < 0 ? -(uint64_t)v : (uint64_t)v, e, v < 0 ? 0x80000000 : 0);
}

/* log_b(m 2^(e - 31)), m in [2^31, 2^32), in sf_log.c */
HIDDEN float   __math_logf_core(uint32_t m, int e, uint32_t k, uint32_t g);

/* ln(m 2^(e - 63)), m in [2^63, 2^64), as v 2^*re, in log_32_fixed.c */
HIDDEN int64_t __math_lnf_fixed(uint64_t m, int e, int *re);

/* log_b(x), with k and g as for __math_logf_core */
static __always_inline float
__math_logf_fixed(float x, uint32_t k, uint32_t g)
{
    uint32_t ix = asuint(x);
    int      e;

    if (ix - 1 >= 0x7f7fffff) { /* zero, negative, infinite or NaN */
        if ((ix << 1) == 0)
            return __math_divzerof(1);
        if ((ix << 1) > 0xff000000)
            return __math_quietf(x);
        if (ix >> 31)
            return __math_invalidf(x);
        return x;
    }
    if (ix < 0x00800000) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 8;

        ix <<= s;
        e = -126 - s;
    } else {
        e = (int)(ix >> 23) - 127;
    }
    return __math_logf_core(((ix & 0x007fffff) | 0x00800000) << 8, e, k, g);
}
extern int __rem_pio2f_fixed(float x, int64_t *r);

/* (a * b) >> 32 for signed a and unsigned b */
static __always_inline int32_t
__sumulhi32(int32_t a, uint32_t b)
{
    return (int32_t)(((int64_t)a * b) >> 32);
}

/*
 * sin(x), or cos(x) when cosine is 1. Reduce x to r = x - n pi/2,
 * |r| <= pi/4, as 2.61 fixed point and evaluate the Taylor series of
 * sin(r) / r - 1 or cos(r) - 1 in w = r^2 as 0.32 fixed point. Keeping
 * r normalized for sin, the error before rounding is under 2^-30
 * relative.
 */
static __always_inline float
__math_sinf_fixed(float x, int cosine)
{
    uint32_t ix = asuint(x);
    uint32_t ax = ix & 0x7fffffff;
    uint32_t u, w, sign;
    int64_t  r;
    uint64_t a;
    int32_t  p;
    int      n;

    if (ax >= 0x7f800000) {
        if (ax == 0x7f800000)
            return __math_invalidf(x);
        return __math_quietf(x);
    }
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return cosine ? 1.0f : x;
    if (ax < 0x3f490fdb) { /* |x| < pi/4 */
        int e = (int)(ax >> 23) - 127;

        r = (int64_t)(((ax & 0x7fffff) | 0x800000)) << (e + 38);
        if (ix >> 31)
            r = -r;
        n = 0;
    } else {
        n = __rem_pio2f_fixed(x, &r);
    }
    n += cosine;
    sign = (uint32_t)(n & 2) << 30;
    a = r < 0 ? -(uint64_t)r : (uint64_t)r;
    u = (uint32_t)(a >> 29); /* |r| as 0.32 */
    w = __mulhi32(u, u);
    if (n & 1) {
        /* cos(r) - 1 */
        p = -1184;
        p = 106522 + __sumulhi32(p, w);
        p = -5965232 + __sumulhi32(p, w);
        p = 178956971 + __sumulhi32(p, w);
        p = (int32_t)0x80000000 + __sumulhi32(p, w);
        p = __sumulhi32(p, w);
        return __math_u64_to_float(((uint64_t)1 << 32) + (int64_t)p, -32, sign);
    }
    /* sin(r) / r - 1 */
    p = -108;
    p = 11836 + __sumulhi32(p, w);
    p = -852176 + __sumulhi32(p, w);
    p = 35791394 + __sumulhi32(p, w);
    p = -715827883 + __sumulhi32(p, w);
    p = __sumulhi32(p, w);
    a += __smul64x32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    if (r < 0)
        sign ^= 0x80000000;
    return __math_u64_to_float(a, -61, sign);
}

/* sinf(x) and cosf(x), sharing the reduction */
static __always_inline void
__math_sincosf_fixed(float x, float *sinx, float *cosx)
{
    uint32_t ix = asuint(x);
    uint32_t ax = ix & 0x7fffffff;
    uint32_t u, w, sign, ss, sc, rs;
    int64_t  r;
    uint64_t a;
    int32_t  p;
    int      n;
    float    c, sn;

    if (ax >= 0x7f800000) {
        *sinx = *cosx = ax == 0x7f800000 ? __math_invalidf(x) : __math_quietf(x);
        return;
    }
    if (ax < 0x39800000) { /* |x| < 2^-12 */
        *sinx = x;
        *cosx = 1.0f;
        return;
    }
    if (ax < 0x3f490fdb) { /* |x| < pi/4 */
        int e = (int)(ax >> 23) - 127;

        r = (int64_t)(((ax & 0x7fffff) | 0x800000)) << (e + 38);
        if (ix >> 31)
            r = -r;
        n = 0;
    } else {
        n = __rem_pio2f_fixed(x, &r);
    }
    a = r < 0 ? -(uint64_t)r : (uint64_t)r;
    rs = r < 0 ? 0x80000000 : 0;
    u = (uint32_t)(a >> 29); /* |r| as 0.32 */
    w = __mulhi32(u, u);
    /* cos(r) - 1 */
    p = -1184;
    p = 106522 + __sumulhi32(p, w);
    p = -5965232 + __sumulhi32(p, w);
    p = 178956971 + __sumulhi32(p, w);
    p = (int32_t)0x80000000 + __sumulhi32(p, w);
    p = __sumulhi32(p, w);
    c = __math_u64_to_float(((uint64_t)1 << 32) + (int64_t)p, -32, 0);
    /* sin(r) / r - 1 */
    p = -108;
    p = 11836 + __sumulhi32(p, w);
    p = -852176 + __sumulhi32(p, w);
    p = 35791394 + __sumulhi32(p, w);
    p = -715827883 + __sumulhi32(p, w);
    p = __sumulhi32(p, w);
    a += __smul64x32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    sn = __math_u64_to_float(a, -61, 0);
    /* sin is +-sn for even n, +-c for odd n; cos is sin shifted by one */
    sign = (uint32_t)(n & 2) << 30;
    ss = (n & 1) ? asuint(c) ^ sign : asuint(sn) ^ sign ^ rs;
    n++;
    sign = (uint32_t)(n & 2) << 30;
    sc = (n & 1) ? asuint(c) ^ sign : asuint(sn) ^ sign ^ rs;
    *sinx = asfloat(ss);
    *cosx = asfloat(sc);
}
/*
 * atan2(y, x) given the bits ay and ax of |y| and |x|, finite and not
 * zero, whether x is negative and the sign bit of y. Divide the smaller
 * by the larger with the 32-bit divide, eight bits at a time, giving t
 * in [0, 1], then compute atan(t) = t (1 + g(t^2)) with a degree 12
 * polynomial g fitted to Chebyshev nodes, and add pi/2 or pi as needed
 * in fixed point. The error before rounding is under 2^-30 relative.
 */
static __always_inline float
__math_atan2f_fixed(uint32_t ay, uint32_t ax, uint32_t xneg, uint32_t ysign)
{
    /* atan(t) / t - 1 = t^2 (c0 + c1 t^2 + ...), as Q32 */
    static const int32_t atan_p[12]
        = { -1431655751, 858992615, -613547352, 476984302, -388743386, 322218389,
            -259353693,  188561404, -112835573, 49831612,  -14007981,  1847545 };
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
    /* t = q 2^(-31 - d); s = t^2 as Q31 */
    t = d >= 32 ? 0 : q >> d;
    v = ((uint64_t)t * t) >> 30;
    s = v > 0xffffffff ? 0xffffffff : (uint32_t)v; /* t^2 as Q32 */
    /* atan(t) = t (1 + g(t^2)) */
    p = atan_p[11];
    for (i = 10; i >= 0; i--)
        p = atan_p[i] + (int32_t)(((int64_t)p * s) >> 32);
    p = (int32_t)(((int64_t)p * s) >> 32);
    /* q (1 + p) as Q31 relative to q */
    v = ((uint64_t)q << 31) + (uint64_t)(((int64_t)q * p) >> 1);
    if (!sw && !xneg) {
        int e = -62 - d;

        if (e + 63 - (int)stdc_leading_zeros(v) >= -126)
            return __math_u64_to_float(v, e, ysign);
        /* Subnormal result, in units of 2^-149 */
        e = -149 - e;
        v = e > 64 ? 0 : e == 64 ? v >> 63 : (v >> e) + ((v >> (e - 1)) & 1);
        if (v == 0)
            return __math_uflowf(ysign != 0);
        return asfloat(ysign | (uint32_t)v);
    }
    /* As Q62 */
    v = d >= 64 ? 0 : v >> d;
    if (sw)
        v = 0x6487ed5110b4611aULL - v;
    if (xneg)
        v = 0xc90fdaa22168c235ULL - v;
    return __math_u64_to_float(v, -62, ysign);
}
/*
 * asin(x), or acos(x) when acos is 1, for the bits of x. For |x| < 1/2,
 * asin(x) = x (1 + g(4 x^2)); otherwise asin(|x|) = pi/2 - 2 asin(w),
 * w = sqrt(z), z = (1 - |x|) / 2 exactly, with asin(w) = w (1 + g(4 z)).
 * g is a degree 7 polynomial fitted to Chebyshev nodes to 2^-35, and
 * sqrt uses Newton's method on 1/sqrt. For 2^-12 <= |x| < 1.
 */
static __always_inline float
__math_asinf_fixed(uint32_t ix, int acos)
{
    /*
     * asin(√s/2)/(√s/2) − 1 = s (c₁ + c₂ s + …), as Q32: interpolate at
     * 7, 6, … Chebyshev nodes in turn, each fixing the top coefficient
     * left, from Sollya:
     *
     *   prec = 400!;
     *   h = (asin(sqrt(x) / 2) / (sqrt(x) / 2) - 1) / x;
     *   C = [||];
     *   for m from 7 to 1 by -1 do {
     *     X = [||]; Y = [||];
     *     for k from 0 to m - 1 do {
     *       s = round((1 + cos(k * pi / m)) / 2, prec, RN);
     *       X = X :. s; Y = Y :. round(h(s), prec, RN);
     *     };
     *     c = round(coeff(interpolate(X, Y), m - 1), prec, RN);
     *     h = h - c * x^(m - 1); C = nearestint(c * 2^32) .: C;
     *   };
     *   for c in C do print(c);
     */
    static const uint32_t asin_c[7] = { 178956979, 20132497, 2997195, 504930, 103550, 7646, 9142 };
    /* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
    static const uint16_t rsqrt_tab[24]
        = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
            0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
            0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000, s, p;
    uint64_t a64, v;
    int      e = (int)(ax >> 23) - 127, i;

    if (ax < 0x3f000000) {
        /* s = 4 x^2 as Q32 */
        s = 12 - 2 * e >= 64 ? 0 : (uint32_t)(((uint64_t)m * m) >> (12 - 2 * e));
        p = asin_c[6];
        for (i = 5; i >= 0; i--)
            p = asin_c[i] + (uint32_t)(((uint64_t)p * s) >> 32);
        p = (uint32_t)(((uint64_t)p * s) >> 32);
        /* asin(x) = x (1 + p) = a64 2^(e - 55) */
        a64 = ((uint64_t)m << 32) + (uint64_t)m * p;
        if (!acos)
            return __math_u64_to_float(a64, e - 55, sign);
        v = e + 7 >= 0 ? a64 << (e + 7) : a64 >> -(e + 7);
        v = sign ? 0x6487ed5110b4611aULL + v : 0x6487ed5110b4611aULL - v;
        return __math_u64_to_float(v, -62, 0);
    }
    {
        uint32_t n = 0x1000000 - m; /* z = n 2^-25 */
        int      k = (int)stdc_leading_zeros(n), h;
        uint32_t aa, rr, sq;

        s = n >= 0x800000 ? 0xffffffff : n << 9; /* 4 z as Q32 */
        if ((5 - k) & 1)
            k--;
        aa = n << k; /* a in [2^30, 2^32), z = a 2^(5 - k - 30) */
        h = (5 - k) / 2;
        rr = (uint32_t)rsqrt_tab[(aa >> 27) - 8] << 16;
        for (i = 0; i < 3; i++) {
            uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
            uint32_t ar2 = (uint32_t)(((uint64_t)aa * r2) >> 31);
            rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
        }
        sq = (uint32_t)(((uint64_t)aa * rr) >> 31); /* sqrt(a / 2^30) as Q30 */
        p = asin_c[6];
        for (i = 5; i >= 0; i--)
            p = asin_c[i] + (uint32_t)(((uint64_t)p * s) >> 32);
        p = (uint32_t)(((uint64_t)p * s) >> 32);
        /* asin(w) = a64 2^(h - 62) */
        a64 = ((uint64_t)sq << 32) + (uint64_t)sq * p;
        if (acos && !sign)
            return __math_u64_to_float(a64, h - 61, 0);
        /* 2 asin(w) as Q62 */
        v = a64 >> -(h + 1);
        if (acos)
            return __math_u64_to_float(0xc90fdaa22168c235ULL - v, -62, 0);
        return __math_u64_to_float(0x6487ed5110b4611aULL - v, -62, sign);
    }
}
/* 2^63 / d for d in [2^31, 2^32), within 2^-30 relative, as Q31 of 1/d' */
static __always_inline uint32_t
__recip32(uint32_t d)
{
    /* 16-bit estimate from the 32-bit divide, then two Newton steps */
    uint32_t r = (0xffffffffU / (d >> 16)) << 15;
    int      i;

    if (d == 0x80000000U)
        return 0xffffffffU;
    for (i = 0; i < 2; i++) {
        /* r += r (1 - d r), with d r as Q63 -> Q31 */
        int32_t e = (int32_t)(0x80000000U - (uint32_t)(((uint64_t)d * r) >> 32));

        r += (uint32_t)((((int64_t)e * r) >> 31));
    }
    return r;
}

/*
 * atanhf(x) for |x| in [2^-12, 1). Below 1/4, x (1 + s/3 + ... +
 * s^6/13) with s = x^2; otherwise ln((1 + x) / (1 - x)) / 2 with the
 * quotient to 32 bits, from the logf core with base e^2
 */
static __always_inline float
__math_atanhf_fixed(uint32_t ix)
{
    /* 1 / (2n + 1) as Q32, n from 6 down to 1 */
    static const uint32_t atanh_c[6]
        = { 0x13b13b14, 0x1745d174, 0x1c71c71c, 0x24924925, 0x33333333, 0x55555555 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000, a, b, q;
    int      e = (int)(ax >> 23) - 127, la, lb, i;

    if (e < -2) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : m >> -(e + 9);
        uint32_t s = __mulhi32(xx, xx);
        uint32_t p = atanh_c[0];

        for (i = 1; i < 6; i++)
            p = atanh_c[i] + __mulhi32(p, s);
        p = __mulhi32(p, s);
        return __math_u64_to_float(((uint64_t)m << 32) + (uint64_t)m * p, e - 55, sign);
    }
    /* (1 + x) / (1 - x) = a / b, both exact */
    a = 1U << (23 - e);
    b = sign ? a + m : a - m;
    a = sign ? a - m : a + m;
    la = (int)stdc_leading_zeros(a);
    lb = (int)stdc_leading_zeros(b);
    /* q = (a / b) 2^(31 + la - lb), in [2^30, 2^32) */
    q = __mulhi32(a << la, __recip32(b << lb));
    if (!(q >> 31)) {
        q <<= 1;
        la++;
    }
    /* log_(e^2)(q 2^(lb - la - 31)) */
    return __math_logf_core(q, lb - la, 0x58b90bfc, 0x40000000);
}

/*
 * tan(x): reduce as for sinf and cosf, then tan(r) = sin(r) / cos(r)
 * or -cos(r) / sin(r) for odd n, dividing with a 32-bit reciprocal
 */
static __always_inline float
__math_tanf_fixed(float x)
{
    uint32_t ix = asuint(x);
    uint32_t ax = ix & 0x7fffffff;
    uint32_t u, w, sign, c, sn, rc;
    int64_t  r;
    uint64_t a;
    int32_t  p;
    int      n, lz;

    if (ax >= 0x7f800000) {
        if (ax == 0x7f800000)
            return __math_invalidf(x);
        return __math_quietf(x);
    }
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return x;
    if (ax < 0x3f490fdb) { /* |x| < pi/4 */
        int e = (int)(ax >> 23) - 127;

        r = (int64_t)(((ax & 0x7fffff) | 0x800000)) << (e + 38);
        if (ix >> 31)
            r = -r;
        n = 0;
    } else {
        n = __rem_pio2f_fixed(x, &r);
    }
    sign = r < 0 ? 0x80000000 : 0;
    a = r < 0 ? -(uint64_t)r : (uint64_t)r;
    u = (uint32_t)(a >> 29); /* |r| as 0.32 */
    w = __mulhi32(u, u);
    /* cos(r) as 1.31 */
    p = -1184;
    p = 106522 + __sumulhi32(p, w);
    p = -5965232 + __sumulhi32(p, w);
    p = 178956971 + __sumulhi32(p, w);
    p = (int32_t)0x80000000 + __sumulhi32(p, w);
    p = __sumulhi32(p, w);
    c = 0x80000000U + (uint32_t)(p >> 1); /* in [2^30.5, 2^31] */
    /* sin(r) / r - 1 */
    p = -108;
    p = 11836 + __sumulhi32(p, w);
    p = -852176 + __sumulhi32(p, w);
    p = 35791394 + __sumulhi32(p, w);
    p = -715827883 + __sumulhi32(p, w);
    p = __sumulhi32(p, w);
    /* |sin(r)| = a (1 + p) as 2.61, normalized to 32 bits */
    a += __smul64x32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    lz = (int)stdc_leading_zeros(a);
    sn = (uint32_t)((a << lz) >> 32); /* sin = sn 2^(32 - lz - 61) */
    if (n & 1) {
        /* -cos / sin: c 2^-31 / (sn 2^(-29 - lz)), with 2^63 / sn */
        rc = __recip32(sn);
        sign ^= 0x80000000;
        return __math_u64_to_float((uint64_t)c * rc, lz - 65, sign);
    }
    /* sin / cos: sn 2^(-29 - lz) / (c 2^-31), with 2^63 / (2 c) */
    rc = __recip32(c >= 0x80000000U ? 0xffffffffU : c << 1);
    return __math_u64_to_float((uint64_t)sn * rc, -60 - lz, sign);
}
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
        return asfloat(ax);
    /* s = (ma^2 + mb^2 2^(-2d)) 2^14, the low bits of mb's part sticky */
    s = ((uint64_t)ma * ma) << 14;
    sb = ((uint64_t)mb * mb) << 14;
    sticky = (sb & ((1ULL << (2 * d)) - 1)) != 0;
    s += sb >> (2 * d);
    /* normalize s to [2^62, 2^64) with an even shift */
    sh = (int)stdc_leading_zeros(s) & ~1;
    s <<= sh;
    q = __math_isqrt64(s);
    rem = s - (uint64_t)q * q;
    sticky |= rem != 0;
    /* hypot = q 2^(ea - 157 - sh/2), with q in [2^31, 2^32) */
    e = ea - 126 - sh / 2; /* exponent of q's top bit */
    if (e >= 128)
        return __math_oflowf(0);
    if (e >= -126) {
        r = (q >> 8) + ((q >> 7) & 1 & (((q & 0x7f) != 0) | sticky | ((q >> 8) & 1)));
        return asfloat(((uint32_t)(e + 126) << 23) + r);
    }
    /* subnormal result, in units of 2^-149 */
    sh = 8 + (-126 - e);
    if (sh > 32)
        return 0.0f;
    {
        uint32_t half = 1U << (sh - 1);
        uint32_t low = sh == 32 ? q : q & ((half << 1) - 1);

        r = sh == 32 ? 0 : q >> sh;
        r += (low > half) || (low == half && (sticky || (r & 1)));
    }
    return asfloat(r);
}

/*
 * ln(t 2^(e - 23 - h)) for t = (m << h) + q, rounded to 32 bits, with
 * h = sh / 2
 */
static __always_inline float
__math_logf_sum(uint32_t m, uint32_t q, int e, int sh)
{
    uint64_t t = ((uint64_t)m << (sh / 2)) + q;
    int      lz = (int)stdc_leading_zeros(t);
    uint64_t r;

    t <<= lz;
    r = (t >> 32) + ((t >> 31) & 1);
    e += 40 - lz - sh / 2;
    if (r >> 32) {
        r >>= 1;
        e++;
    }
    return __math_logf_core((uint32_t)r, e, 0xb17217f8, 0);
}

/*
 * asinhf(x) for |x| >= 2^-12. Below 1/4, x (1 + p) from the series in
 * s = x^2; up to 2^12, ln(|x| + sqrt(x^2 + 1)) with x^2 + 1 exact and
 * its square root to 32 bits; beyond, ln(2 |x|)
 */
static __always_inline float
__math_asinhf_fixed(uint32_t ix)
{
    /* (-1)^n (2n)! / (4^n (n!)^2 (2n + 1)) as Q31, n from 6 down to 1 */
    static const int32_t asinh_c[6]
        = { 37264778, -48043846, 65244729, -95869806, 161061274, -357913941 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, i, sh;
    uint64_t n;
    float    r;

    if (e < -2) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : m >> -(e + 9);
        uint32_t s = __mulhi32(xx, xx);
        int32_t  p = asinh_c[0];

        for (i = 1; i < 6; i++)
            p = asinh_c[i] + __sumulhi32(p, s);
        p = __sumulhi32(p, s);
        return __math_u64_to_float(((uint64_t)m << 31) + (uint64_t)((int64_t)m * p), e - 54, sign);
    }
    if (e < 12) {
        /* x^2 + 1 = n 2^(2e - 46) */
        n = (uint64_t)m * m + (1ULL << (46 - 2 * e));
        sh = (int)stdc_leading_zeros(n) & ~1;
        r = __math_logf_sum(m, __math_isqrt64(n << sh), e, sh);
    } else {
        r = __math_logf_core(m << 8, e + 1, 0xb17217f8, 0);
    }
    return asfloat(asuint(r) | sign);
}

/*
 * acoshf(x) for finite x > 1. Below 1 + 2^-5, sqrt(2d) (1 + p) from the
 * series in d = x - 1; up to 2^12, ln(x + sqrt(x^2 - 1)) with x^2 - 1
 * exact and its square root to 32 bits; beyond, ln(2x)
 */
static __always_inline float
__math_acoshf_fixed(uint32_t ix)
{
    /* acosh(1 + d) / sqrt(2d) - 1 = d (b1 + b2 d + ...): b_n as Q31, n from 5 down to 1 */
    static const int32_t acosh_c[5] = { -1501370, 4077796, -11983726, 40265318, -178956971 };
    uint32_t             m = (ix & 0x7fffff) | 0x800000;
    int                  e = (int)(ix >> 23) - 127, i, sh;
    uint64_t             n;

    if (e == 0 && m < 0x840000) {
        /* d = k 2^-23, d as Q32, sqrt(2d) = sqrt(k 2^sh) 2^(-11 - sh/2) */
        uint32_t k = m - 0x800000, q;
        uint32_t d = k << 9;
        int32_t  p = acosh_c[0];

        sh = (int)stdc_leading_zeros((uint64_t)k) & ~1;
        q = __math_isqrt64((uint64_t)k << sh);
        for (i = 1; i < 5; i++)
            p = acosh_c[i] + __sumulhi32(p, d);
        p = __sumulhi32(p, d);
        return __math_u64_to_float(((uint64_t)q << 31) + (uint64_t)((int64_t)q * p), -42 - sh / 2,
                                   0);
    }
    if (e < 12) {
        /* x^2 - 1 = n 2^(2e - 46) */
        n = (uint64_t)m * m - (1ULL << (46 - 2 * e));
        sh = (int)stdc_leading_zeros(n) & ~1;
        return __math_logf_sum(m, __math_isqrt64(n << sh), e, sh);
    }
    return __math_logf_core(m << 8, e + 1, 0xb17217f8, 0);
}
/*
 * expm1(x) for |x| < 18.7. For |x| < 1, x (1 + p(x)) from the Taylor
 * series of (e^x - 1) / x - 1 in 1.31 fixed point, keeping the relative
 * precision; otherwise e^x from the exp2f code as fixed point, minus 1.
 */
static __always_inline float
__math_expm1f_fixed(uint32_t ix)
{
    /* 1 / (n + 1)! as Q31, n from 12 down to 1 */
    static const int32_t expm1_c[12] = {
        0, 4, 54, 592, 5918, 53261, 426088, 2982616, 17895697, 89478485, 357913941, 1073741824
    };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, i;

    if (e < 0) {
        /* x as Q31 */
        int32_t  xx = (int32_t)(e + 8 >= 0 ? m << (e + 8) : m >> -(e + 8));
        int32_t  p = expm1_c[0];
        uint64_t a;

        if (sign)
            xx = -xx;
        for (i = 1; i < 12; i++)
            p = expm1_c[i] + (int32_t)(((int64_t)p * xx) >> 31);
        p = (int32_t)(((int64_t)p * xx) >> 31);
        /* |x| (1 + p) */
        a = ((uint64_t)m << 31) + (uint64_t)((int64_t)m * p);
        return __math_u64_to_float(a, e - 54, sign);
    }
    {
        int32_t  k;
        uint32_t mm = __math_exp2f_mant(__math_mulf_q32(ix, 0x5c551d94ae0bf85eULL, 0), &k);
        int64_t  v
            = (int64_t)(k + 2 >= 0 ? (uint64_t)mm << (k + 2) : mm >> -(k + 2)) - ((int64_t)1 << 32);

        return __math_u64_to_float(v < 0 ? (uint64_t)-v : (uint64_t)v, -32, v < 0 ? 0x80000000 : 0);
    }
}
/*
 * log1p(x) for 2^-24 <= |x|, x > -1, finite. For |x| < 2^-5, x (1 + d)
 * from the series of log(1 + x) / x - 1 in 1.31 fixed point; otherwise
 * 1 + x, exact in 25.39 fixed point, rounded to 32 bits for the logf
 * code.
 */
static __always_inline float
__math_logbp1f_fixed(uint32_t ix, uint32_t k, uint32_t g)
{
    /* (-1)^n / (n + 1) as Q31, n from 8 down to 1 */
    static const int32_t log1p_c[8] = { 238609294, -268435456, 306783378, -357913941,
                                        429496730, -536870912, 715827883, -1073741824 };
    uint32_t             ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t             m = (ax & 0x7fffff) | 0x800000;
    int                  e = (int)(ax >> 23) - 127, i;

    if (e < -5) {
        /* x as Q31 */
        int32_t  xx = (int32_t)(e + 8 >= 0 ? m << (e + 8) : m >> -(e + 8));
        int32_t  p = log1p_c[0];
        uint64_t a;

        if (sign)
            xx = -xx;
        for (i = 1; i < 8; i++)
            p = log1p_c[i] + (int32_t)(((int64_t)p * xx) >> 31);
        p = (int32_t)(((int64_t)p * xx) >> 31);
        /* |x| (1 + p) */
        a = ((uint64_t)m << 31) + (uint64_t)((int64_t)m * p);
        e -= 54;
        if (g) {
            /* times log_b(e), as __math_logf_core does near 1 */
            int lz = (int)stdc_leading_zeros(a);

            a = (uint64_t)__smul64x32((int64_t)(((a << lz) >> 1) >> 1), g);
            e += 2 + 1 - lz;
        }
        return __math_u64_to_float(a, e, sign);
    }
    if (e >= 24) { /* log1p(x) is log(x) to within 2^-5 ulp */
        m <<= 8;
    } else {
        /* w = 1 + x as Q39, rounded to 32 bits */
        uint64_t mx = (uint64_t)m << (e + 16);
        uint64_t w = sign ? (1ULL << 39) - mx : (1ULL << 39) + mx;
        int      lz = (int)stdc_leading_zeros(w);
        uint64_t r;

        w <<= lz;
        r = (w >> 32) + ((w >> 31) & 1);
        e = 24 - lz;
        if (r >> 32) {
            r >>= 1;
            e++;
        }
        m = (uint32_t)r;
    }
    return __math_logf_core(m, e, k, g);
}

/* log1p(x) for x > -1, |x| >= 2^-24, finite */
static __always_inline float
__math_log1pf_fixed(uint32_t ix)
{
    return __math_logbp1f_fixed(ix, 0xb17217f8, 0);
}
/*
 * tanh(|x|) with x's sign, for 2^-12 <= |x| < 9. For |x| < 0.3, x (1 + p)
 * from the Taylor series of tanh(x) / x - 1 in x^2; otherwise
 * 1 - 2 / (e^(2|x|) + 1) with e^(2|x|) from the exp2f code and a 32-bit
 * reciprocal.
 */
static __always_inline float
__math_tanhf_fixed(uint32_t ix)
{
    /* tanh(x) / x - 1 = x^2 (c1 + c2 x^2 + ...), as Q32, from c6 down */
    static const int32_t tanh_c[6]
        = { 15428072, -38067307, 93928738, -231791886, 572662306, -1431655765 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, i, lz;

    if (ax < 0x3e99999a) {
        /* x as Q31, w = x^2 as Q32 */
        uint32_t xx = e + 8 >= 0 ? m << (e + 8) : m >> -(e + 8);
        uint32_t w = (uint32_t)(((uint64_t)xx * xx) >> 30);
        int32_t  p = tanh_c[0];

        for (i = 1; i < 6; i++)
            p = tanh_c[i] + __sumulhi32(p, w);
        p = __sumulhi32(p, w);
        return __math_u64_to_float(((uint64_t)m << 32) + (uint64_t)((int64_t)m * p), e - 55, sign);
    }
    {
        int32_t  k;
        uint32_t mm = __math_exp2f_mant(__math_mulf_q32(ax, 0x5c551d94ae0bf85eULL, 0) * 2, &k);
        /* d = e^(2|x|) + 1 as Q30, 2 / d as Q32 */
        uint64_t d = ((uint64_t)mm << k) + (1ULL << 30);
        uint32_t q;

        lz = (int)stdc_leading_zeros(d);
        q = __recip32((uint32_t)((d << lz) >> 32)) >> (32 - lz);
        return __math_u64_to_float((1ULL << 32) - q, -32, sign);
    }
}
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
        y += (uint32_t)(int32_t)((((int64_t)y * d) >> 31) * 0x55555555 >> 32);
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
        return asfloat(sign | ((((uint32_t)(q + 126)) << 23) + yy));
    }
}
/*
 * sinh(x), or cosh(x) when cosh is 1, for 2^-12 <= |x| <= 89.4. For
 * sinh with |x| < 1, x (1 + p) from the Taylor series of sinh(x) / x - 1;
 * otherwise (e^|x| +- e^-|x|) / 2 with e^|x| from the exp2f code and
 * e^-|x| from a 32-bit reciprocal.
 */
static __always_inline float
__math_sinhf_fixed(uint32_t ix, int cosh)
{
    /* x^(2n) / (2n + 1)! as Q32, n from 6 down to 1 */
    static const uint32_t sinh_c[6] = { 1, 108, 11836, 852176, 35791394, 715827883 };
    uint32_t              ax = ix & 0x7fffffff, sign = cosh ? 0 : ix & 0x80000000;
    uint32_t              m = (ax & 0x7fffff) | 0x800000;
    int                   e = (int)(ax >> 23) - 127, i;
    float                 r;

    if (!cosh && e < 0) {
        /* x as Q31, w = x^2 as Q32 */
        uint32_t xx = e + 8 >= 0 ? m << (e + 8) : m >> -(e + 8);
        uint32_t w = (uint32_t)(((uint64_t)xx * xx) >> 30);
        uint32_t p = sinh_c[0];

        for (i = 1; i < 6; i++)
            p = sinh_c[i] + __mulhi32(p, w);
        p = __mulhi32(p, w);
        return __math_u64_to_float(((uint64_t)m << 32) + (uint64_t)m * p, e - 55, sign);
    }
    {
        int32_t  k;
        uint32_t mm = __math_exp2f_mant(__math_mulf_q32(ax, 0x5c551d94ae0bf85eULL, 0), &k);
        /* e^-|x| in units of 2^(k - 30), from 2^62 / mm */
        uint32_t rr = 2 + 2 * k >= 32 ? 0 : __recip32(mm << 1) >> (2 + 2 * k);
        uint64_t s = cosh ? (uint64_t)mm + rr : (uint64_t)mm - rr;

        r = __math_u64_to_float(s, k - 31, sign);
        if ((asuint(r) & 0x7fffffff) >= 0x7f800000)
            return __math_oflowf(sign != 0);
        return r;
    }
}
/*
 * The float nearest r 2^e, rounded to nearest even, for non-zero r,
 * subnormal or not; with err, overflow and underflow to zero set errno
 */
static __always_inline float
__math_round_float(uint64_t r, int e, uint32_t sign, int err)
{
    int      lz = (int)stdc_leading_zeros(r);
    int      top = e + 63 - lz;                 /* exponent of the leading bit */
    int      kb = top >= -126 ? 24 : top + 150; /* bits kept */
    uint64_t m, rest;

    if (top > 127)
        return err ? __math_oflowf(sign != 0) : asfloat(sign | 0x7f800000);
    r <<= lz;
    if (kb <= 0) {
        m = 0;
        rest = kb == 0 ? r : 1;
    } else {
        m = r >> (64 - kb);
        rest = r << kb;
    }
    if (rest > 0x8000000000000000ULL || (rest == 0x8000000000000000ULL && (m & 1)))
        m++;
    if (m == 0)
        return err ? __math_uflowf(sign != 0) : asfloat(sign);
    if (top < -126) /* subnormal, or rounded up to the smallest normal */
        return asfloat(sign | (uint32_t)m);
    if (m >> 24) {
        m >>= 1;
        if (++top > 127)
            return err ? __math_oflowf(sign != 0) : asfloat(sign | 0x7f800000);
    }
    return asfloat(sign | ((uint32_t)(top + 127) << 23) | ((uint32_t)m & 0x7fffff));
}

/* x as m 2^(e - 23), m in [2^23, 2^24), for the bits a of finite non-zero |x| */
static __always_inline uint32_t
__math_unpackf(uint32_t a, int *e)
{
    if (a < 0x00800000) {
        int s = (int)stdc_leading_zeros(a) - 8;

        *e = -126 - s;
        return a << s;
    }
    *e = (int)(a >> 23) - 127;
    return (a & 0x7fffff) | 0x800000;
}

/*
 * x y + z, correctly rounded to nearest: the exact 48-bit product and z
 * are aligned in 64 bits, the bits shifted out of the one with the
 * smaller exponent kept as a sticky low bit, then summed and rounded once
 */
static __always_inline float
__math_fmaf_fixed(float x, float y, float z)
{
    uint32_t ix = asuint(x), iy = asuint(y), iz = asuint(z);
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
        return asfloat(sp | 0x7f800000);
    }
    if (az == 0x7f800000)
        return z;
    if (ax == 0 || ay == 0) /* exact zero product */
        return az == 0 ? asfloat(sp & sz) : z;
    /* p = mx my 2^14, lsb at 2^ep, top bit at 60 or 61 */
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

/* (a * b) >> 32 for signed 64-bit a and signed 32-bit b */
static __always_inline int64_t
__smul64x32s(int64_t a, int32_t b)
{
    return (a >> 32) * b + (((int64_t)(uint32_t)a * b) >> 32);
}

/*
 * erf(x), or erfc(x) when erfc is set, for finite non-zero x. Below 1,
 * erf(x) = x P(x^2) from the Taylor series. Above, erfc(x) = e^(-x^2)
 * F(x) with F(x) 2^(e+1) from a polynomial over each binade [2^e,
 * 2^(e+1)), and erf(x) = 1 - erfc(x)
 */
static __always_inline float
__math_erff_fixed(uint32_t ix, int erfc)
{
    /* 2/sqrt(pi) (-1)^n / (n! (2n + 1)) as Q30, n from 11 down to 0 */
    static const int32_t erf_c[12]
        = { -1,      16,      -176,      1768,      -16026,     129443,
            -917870, 5609203, -28847331, 121158791, -403862635, 1211587905 };
    /*
     * erfc(x) e^(x^2) 2^(e+1) as Q31, polynomials in u = (m - c) / 2^22,
     * c = 3 2^22 (9.05 2^20 for e = 3, which covers [8, 10.1])
     */
    static const int32_t erfc_c[4][13] = {
        { 2,      -16,     96,     -608,     3747,    -22211,   126576,   -690678,   3590953,  -17679645, 81766556,  -351377540,
         1381198847                                                                                                                         },
        { 153,    -673,    2451,   -10463,   44231,   -180378,  717716,   -2784194,  10505827, -38478022, 136445709,
         -467054157,                                                                                                             1537608181 },
        { 1394,   -4754,   11876,  -40615,   142222,  -473910,  1560672,  -5095982,  16459394, -52563314,
         165919524,                                                                                                  -517469804, 1593889298 },
        { 117385, -178610, 409171, -1006259, 2409063, -5731938, 13570535, -31957258, 74847778,
         -174336422,                                                                                      403792135, -929923764, 2129189570 },
    };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    int      e, i;
    uint32_t m = __math_unpackf(ax, &e); /* |x| = m 2^(e - 23) */
    uint64_t r, v;
    int64_t  p;

    if (e < 0) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : -(e + 9) < 32 ? m >> -(e + 9) : 0;
        uint32_t s = __mulhi32(xx, xx);

        p = (int64_t)erf_c[0] << 32;
        for (i = 1; i < 12; i++)
            p = ((int64_t)erf_c[i] << 32) + __smul64x32(p, s);
        /* erf |x| = r 2^(e - 54) */
        r = (uint64_t)m * (uint32_t)(p >> 31);
        if (!erfc)
            return __math_round_float(r, e - 54, sign, 1);
        /* erfc(x) = 1 -+ erf |x|, as Q60 */
        v = e + 6 >= 0 ? r << (e + 6) : -(e + 6) < 64 ? r >> -(e + 6) : 0;
        return __math_round_float(sign ? (1ULL << 60) + v : (1ULL << 60) - v, -60, 0, 1);
    }
    if (e >= 2 && (!erfc || sign)) /* erf(x) rounds to +-1, erfc(x) to 2 */
        return erfc ? 2.0f : asfloat(sign | 0x3f800000);
    if (ax >= 0x41219999) /* erfc(x) < 2^-150 */
        return __math_uflowf(0);
    {
        /* x^2 log2(e) = h 2^(2e - 61), with log2(e) as Q63 */
        uint64_t m2 = (uint64_t)m * m;
        uint32_t mh = (uint32_t)(m2 >> 32), ml = (uint32_t)m2;
        uint64_t h = ((uint64_t)mh * 0xb8aa3b29U << 16) + (((uint64_t)ml * 0xb8aa3b29U) >> 16)
            + (((uint64_t)mh * 0x5c17f0bcU) >> 16);
        int32_t        k;
        /* e^-x^2 = em 2^(k - 30) */
        uint32_t       em = __math_exp2f_mant(-(int64_t)(h >> (29 - 2 * e)), &k);
        int32_t        u = (int32_t)(m - (e < 3 ? 0xc00000 : 9489613)) * 512;
        const int32_t *c = erfc_c[e];

        p = (int64_t)c[0] << 31;
        for (i = 1; i < 13; i++)
            p = ((int64_t)c[i] << 31) + 2 * __smul64x32s(p, u);
        /* erfc |x| = r 2^(k - 62 - e) */
        r = (uint64_t)em * (uint32_t)(p >> 31);
        if (erfc && !sign)
            return __math_round_float(r, k - 62 - e, 0, 1);
        /* erf |x| = 1 - erfc |x|, erfc(-|x|) = 1 + erf |x| = 2 - erfc |x|, as Q60 */
        v = e + 2 - k >= 64 ? 0 : r >> (e + 2 - k);
        if (erfc)
            return __math_round_float((2ULL << 60) - v, -60, 0, 1);
        return __math_round_float((1ULL << 60) - v, -60, sign, 1);
    }
}
#endif

#ifdef _NEED_FLOAT64
/*
 * Without double hardware, exceptions or rounding modes, compute the
 * double exponential functions in 64-bit fixed point instead of with
 * the software double operations
 */
#if !defined(__HAVE_HW_DOUBLE) && defined(__DOUBLE_NOEXCEPT) && defined(__DOUBLE_NOROUND)
#define __MATH_FIXED
/* (a * b) >> 64 */
static __always_inline uint64_t
__mulhi64(uint64_t a, uint64_t b)
{
#ifdef __SIZEOF_INT128__
    return (uint64_t)(((unsigned __int128)a * b) >> 64);
#else
    uint32_t ah = a >> 32, al = (uint32_t)a, bh = b >> 32, bl = (uint32_t)b;
    uint64_t ll = (uint64_t)al * bl, lh = (uint64_t)al * bh, hl = (uint64_t)ah * bl;
    uint64_t mid = (ll >> 32) + (uint32_t)lh + (uint32_t)hl;

    return (uint64_t)ah * bh + (lh >> 32) + (hl >> 32) + (mid >> 32);
#endif
}

/* 2^(f / 2^64) as Q62, in [2^62, 2^63), in exp2_mant_64_fixed.c */
HIDDEN uint64_t __math_exp2_mant(uint64_t f);

/* 2^(k + f / 2^64) as a double, rounded to nearest, for a result which does not overflow */
static __always_inline __float64
__math_exp2_fixed(int k, uint64_t f)
{
    uint64_t m = __math_exp2_mant(f);
    int      s;

    if (k >= -1022)
        return asfloat64(((uint64_t)(k + 1022) << 52) + ((m + 0x200) >> 10));
    /* Subnormal result */
    s = 10 - 1022 - k;
    m = s > 63 ? 0 : (m + (1ULL << (s - 1))) >> s;
    if (m == 0)
        return __math_uflow(0);
    return asfloat64(m);
}

/*
 * The double with bits ix times c, which is c_hi:c_lo scaled by
 * 2^(127 - sh), as an integer *k and a fraction as Q64, for
 * |x c| < 2^11
 */
static __always_inline uint64_t
__math_mul_fixed(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, int *k)
{
    int      e = (int)((ix >> 52) & 0x7ff) - 1023;
    uint64_t m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    uint64_t lo = m * c_hi; /* low 64 bits of m c_hi */
    uint64_t hi = __mulhi64(m, c_hi);
    uint64_t t = __mulhi64(m, c_lo);
    int      n = 51 - sh - e; /* the product, shifted right by n, is x c as 64.64 */
    uint64_t fi, ff;

    lo += t;
    hi += lo < t;
    if (n >= 64) {
        fi = 0;
        ff = n >= 128 ? 0 : hi >> (n - 64);
    } else {
        fi = hi >> n;
        ff = (lo >> n) | ((hi << 1) << (63 - n));
    }
    if (ix >> 63) {
        /* Negate fi:ff */
        fi = ~fi + (ff == 0);
        ff = -ff;
    }
    *k = (int)fi;
    return ff;
}
/* |x| - n pi/2 as u 2^e, in rem_pio2_64_fixed.c */
extern int __rem_pio2_fixed(__float64 x, uint64_t *r, int *e, int *neg);

/* (a * b) >> 64 for a signed a below 2^31 in magnitude, within 1 */
static __always_inline int64_t
__smulhi32x64(int64_t a, uint64_t b)
{
    return ((int64_t)(int32_t)a * (uint32_t)(b >> 32)) >> 32;
}

/* (a * b) >> 64 for signed a and unsigned b */
static __always_inline int64_t
__smulhi64u(int64_t a, uint64_t b)
{
    uint64_t h = __mulhi64((uint64_t)a, b);

    if (a < 0)
        h -= b;
    return (int64_t)h;
}

/* The double nearest a * 2^e, with sign, for non-zero a */
static __always_inline __float64
__math_u64_to_double(uint64_t a, int e, uint64_t sign)
{
    int lz = (int)stdc_leading_zeros(a);

    a <<= lz;
    return asfloat64(sign | (((uint64_t)(e - lz + 63 + 1022) << 52) + (a >> 11) + ((a >> 10) & 1)));
}

/* The double nearest a 2^e, with sign, for non-zero a, subnormal or not */
static __always_inline __float64
__math_u64_to_double_sub(uint64_t a, int e, uint64_t sign)
{
    int s;

    if (e + 63 - (int)stdc_leading_zeros(a) >= -1022)
        return __math_u64_to_double(a, e, sign);
    /* In units of 2^-1074 */
    s = -1074 - e;
    a = s > 64 ? 0 : s == 64 ? a >> 63 : (a >> s) + ((a >> (s - 1)) & 1);
    if (a == 0)
        return __math_uflow(sign != 0);
    return asfloat64(sign | a);
}

/*
 * The double nearest a 2^e, or a 2^e / pi when pi is set, perhaps
 * subnormal, for the inverse trig functions and their pi versions
 */
static __always_inline __float64
__math_u64_to_double_pi(int pi, uint64_t a, int e, uint64_t sign)
{
    if (pi) {
        /* 1/pi as Q65 */
        uint64_t h = __mulhi64(a, 0xa2f9836e4e44152aULL), l = a * 0xa2f9836e4e44152aULL;
        int      lz = (int)stdc_leading_zeros(h);

        if (lz)
            h = (h << lz) | (l >> (64 - lz));
        return __math_u64_to_double_sub(h, e - 1 - lz, sign);
    }
    return __math_u64_to_double(a, e, sign);
}

/*
 * sin(r + n pi/2) for r = u 2^e, u normalized to 64 bits, negative if
 * neg, |r| <= pi/4 (or u = 0 and e = -64): the Taylor series of sin(r) /
 * r - 1 or cos(r) - 1 in w = r^2 with 64-bit fixed point
 */
static __always_inline __float64
__math_sin_kernel_fixed(uint64_t u, int e, int neg, int n)
{
    uint64_t w, sign;
    int64_t  p;
    int      s;

    /* r = u 2^e, w = r^2 as Q64 */
    w = __mulhi64(u, u);
    s = -(2 * e + 128);
    w = s >= 64 ? 0 : w >> s;
    sign = (uint64_t)(n & 2) << 62;
    if (n & 1) {
        /* cos(r) - 1 */
        p = -1441;
        p = 440829 + __smulhi32x64(p, w);
        p = -105798954 + __smulhi32x64(p, w);
        p = 19255409662 + __smulhi32x64(p, w);
        p = -2541714075412 + __smulhi64u(p, w);
        p = 228754266787073 + __smulhi64u(p, w);
        p = -12810238940076078 + __smulhi64u(p, w);
        p = 384307168202282325 + __smulhi64u(p, w);
        p = -4611686018427387904 + __smulhi64u(p, w);
        p = __smulhi64u(p, w);
        return __math_u64_to_double(((uint64_t)1 << 63) + (uint64_t)p, -63, sign);
    }
    /* sin(r) / r - 1 */
    p = 25931;
    p = -7053264 + __smulhi32x64(p, w);
    p = 1481185359 + __smulhi32x64(p, w);
    p = -231064915947 + __smulhi32x64(p, w);
    p = 25417140754119 + __smulhi64u(p, w);
    p = -1830034134296583 + __smulhi64u(p, w);
    p = 76861433640456465 + __smulhi64u(p, w);
    p = -1537228672809129301 + __smulhi64u(p, w);
    p = __smulhi64u(p, w);
    u += (uint64_t)__smulhi64u(p, u) * 2;
    if (neg)
        sign ^= 0x8000000000000000ULL;
    return __math_u64_to_double(u, e, sign);
}

/*
 * sin(x), or cos(x) when cosine is 1. Reduce x to r = x - n pi/2,
 * |r| <= pi/4, as a normalized 64-bit value and evaluate the Taylor
 * series. The error before rounding is under 2^-60 relative.
 */
static __always_inline __float64
__math_sin_fixed(__float64 x, int cosine)
{
    uint64_t ux = asuint64(x);
    uint64_t ax = ux & 0x7fffffffffffffffULL;
    uint64_t u;
    int      n, e, neg;

    if (ax >= 0x7ff0000000000000ULL) {
        if (ax == 0x7ff0000000000000ULL)
            return __math_invalid(x);
        return __math_quiet64(x);
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return cosine ? 1.0 : x;
    if (ax < 0x3fe921fb54442d18ULL) { /* |x| < pi/4 */
        u = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 11;
        e = (int)(ax >> 52) - 1023 - 63;
        neg = (int)(ux >> 63);
        n = 0;
    } else {
        n = __rem_pio2_fixed(x, &u, &e, &neg);
        e += 64;
        if (ux >> 63) {
            n = -n;
            neg ^= 1;
        }
    }
    return __math_sin_kernel_fixed(u, e, neg, n + cosine);
}

/* sin(x) and cos(x), sharing the reduction */
static __always_inline void
__math_sincos_fixed(__float64 x, __float64 *sinx, __float64 *cosx)
{
    uint64_t  ux = asuint64(x);
    uint64_t  ax = ux & 0x7fffffffffffffffULL;
    uint64_t  u, w, sign, sc, ss;
    __float64 c, sn;
    int64_t   p;
    int       n, e, neg, s;

    if (ax >= 0x7ff0000000000000ULL) {
        *sinx = *cosx = ax == 0x7ff0000000000000ULL ? __math_invalid(x) : __math_quiet64(x);
        return;
    }
    if (ax < 0x3e40000000000000ULL) { /* |x| < 2^-27 */
        *sinx = x;
        *cosx = 1.0;
        return;
    }
    if (ax < 0x3fe921fb54442d18ULL) { /* |x| < pi/4 */
        u = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 11;
        e = (int)(ax >> 52) - 1023 - 63;
        neg = (int)(ux >> 63);
        n = 0;
    } else {
        n = __rem_pio2_fixed(x, &u, &e, &neg);
        e += 64;
        if (ux >> 63) {
            n = -n;
            neg ^= 1;
        }
    }
    /* r = u 2^e, w = r^2 as Q64 */
    w = __mulhi64(u, u);
    s = -(2 * e + 128);
    w = s >= 64 ? 0 : w >> s;
    /* cos(r) - 1 */
    p = -1441;
    p = 440829 + __smulhi32x64(p, w);
    p = -105798954 + __smulhi32x64(p, w);
    p = 19255409662 + __smulhi32x64(p, w);
    p = -2541714075412 + __smulhi64u(p, w);
    p = 228754266787073 + __smulhi64u(p, w);
    p = -12810238940076078 + __smulhi64u(p, w);
    p = 384307168202282325 + __smulhi64u(p, w);
    p = -4611686018427387904 + __smulhi64u(p, w);
    p = __smulhi64u(p, w);
    c = __math_u64_to_double(((uint64_t)1 << 63) + (uint64_t)p, -63, 0);
    /* sin(r) / r - 1 */
    p = 25931;
    p = -7053264 + __smulhi32x64(p, w);
    p = 1481185359 + __smulhi32x64(p, w);
    p = -231064915947 + __smulhi32x64(p, w);
    p = 25417140754119 + __smulhi64u(p, w);
    p = -1830034134296583 + __smulhi64u(p, w);
    p = 76861433640456465 + __smulhi64u(p, w);
    p = -1537228672809129301 + __smulhi64u(p, w);
    p = __smulhi64u(p, w);
    u += (uint64_t)__smulhi64u(p, u) * 2;
    sn = __math_u64_to_double(u, e, 0);
    /* sin is +-sn for even n, +-c for odd n; cos is sin shifted by one */
    sign = (uint64_t)(n & 2) << 62;
    ss = (n & 1) ? asuint64(c) ^ sign : asuint64(sn) ^ sign ^ ((uint64_t)neg << 63);
    n++;
    sign = (uint64_t)(n & 2) << 62;
    sc = (n & 1) ? asuint64(c) ^ sign : asuint64(sn) ^ sign ^ ((uint64_t)neg << 63);
    *sinx = asfloat64(ss);
    *cosx = asfloat64(sc);
}
/* (a * b) >> 64 for signed a and b */
static __always_inline int64_t
__smulhi64(int64_t a, int64_t b)
{
    uint64_t h = __mulhi64((uint64_t)a, (uint64_t)b);

    if (a < 0)
        h -= (uint64_t)b;
    if (b < 0)
        h -= (uint64_t)a;
    return (int64_t)h;
}

/* ln(1 + z) / z - 1 as Q63, for z as Q63, |z| <= 2^-5 */
static __always_inline int64_t
__math_log_series(int64_t z)
{
    /* (−1)ⁿ⁺¹/n as Q63, n from 12 down to 3 */
    static const int64_t log_d[10]
        = { -768614336404564651LL,  838488366986797801LL,   -922337203685477581LL,
            1024819115206086201LL,  -1152921504606846976LL, 1317624576693539401LL,
            -1537228672809129301LL, 1844674407370955162LL,  -2305843009213693952LL,
            3074457345618258603LL };
    int64_t d;
    int     i;

    /*
     * An error in the coefficient of z^(n-1) is scaled by |z|^(n-1) <=
     * 2^-5(n-1): sum the terms for n from 12 down to 8 in 32 bits
     */
    {
        int32_t z32 = (int32_t)(z >> 32);
        int32_t d32 = (int32_t)(log_d[0] >> 32);

        for (i = 1; i < 5; i++)
            d32 = (int32_t)(log_d[i] >> 32) + (int32_t)(((int64_t)d32 * z32) >> 31);
        d = (int64_t)d32 << 32;
    }
    for (; i < 10; i++)
        d = log_d[i] + (__smulhi64(d, z) << 1);
    d = -(z >> 1) + (__smulhi64(z, __smulhi64(d, z) << 1) << 1);
    return d;
}

/*
 * log_b(x), where k is log_b(e) as Q62, or 0 for b = e. Write x = 2^e v
 * with v in [0.75, 1.5), pick c near 1 / v from an 11-bit table so v c
 * = 1 + z exactly, |z| <= 2^-5, and sum e ln(2), -ln(c) from a second
 * table and ln(1 + z) = z (1 + d) from twelve terms of its series in
 * 64.64 fixed point. Near 1, where c is 1, compute z (1 + d) with z
 * normalized to keep the relative precision. Away from 1, add c, as
 * Q63, |c| < 1, to ln(x). The error before rounding is under 2^-56
 * relative.
 */
static __always_inline __float64
__math_log_fixed(__float64 x, uint64_t k, int64_t c)
{
    /* c ≈ 1/v at the middle of each interval, as Q10, and 1 next to 1 */
    static const uint16_t log_c[32]
        = { 1024, 978,  950,  923,  898,  874,  851,  830,  809,  790,  771,
            753,  736,  720,  705,  690,  1351, 1324, 1298, 1273, 1248, 1225,
            1202, 1181, 1160, 1140, 1120, 1101, 1083, 1066, 1049, 1024 };
    /* −ln c as Q63 */
    static const int64_t log_t[32] = { 0LL,
                                       423925875920989854LL,
                                       691843485545768373LL,
                                       957778666487493053LL,
                                       1211044772177939622LL,
                                       1460903085822172116LL,
                                       1706874250231712848LL,
                                       1937333369543840875LL,
                                       2173698730013495745LL,
                                       2392901127873865809LL,
                                       2617440171564660207LL,
                                       2835325233621679364LL,
                                       3045941940085829532LL,
                                       3248661573716420661LL,
                                       3442844999392168623LL,
                                       3641204731246064352LL,
                                       -2556059555990706298LL,
                                       -2369861797163440698LL,
                                       -2186936142371106507LL,
                                       -2007557247915987674LL,
                                       -1824620429199193206LL,
                                       -1653052557241306012LL,
                                       -1478232690940697930LL,
                                       -1315668001945608960LL,
                                       -1150186576504249685LL,
                                       -989776063103422596LL,
                                       -826526278620653006LL,
                                       -668715973488756411LL,
                                       -516678925971128992LL,
                                       -370750033032922910LL,
                                       -222475138022900164LL,
                                       0LL };
    uint64_t             ix = asuint64(x);
    uint64_t             m, hi, lo, a, sign;
    int64_t              z, d;
    uint32_t             j;
    int                  e, lz;

    if (ix - 1 >= 0x7fefffffffffffffULL) { /* zero, negative, infinite or NaN */
        if ((ix << 1) == 0)
            return __math_divzero(1);
        if ((ix << 1) > 0xffe0000000000000ULL)
            return __math_quiet64(x);
        if (ix >> 63)
            return __math_invalid(x);
        return x;
    }
    if (ix < 0x0010000000000000ULL) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 11;
        ix <<= s;
        e = -1022 - s;
    } else {
        e = (int)(ix >> 52) - 1023;
    }
    m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    j = (uint32_t)(m >> 47) & 31;
    /* z = v c - 1 as Q63, exact */
    if (j >= 16) { /* v = m 2^-53 */
        e++;
        z = (int64_t)(m * log_c[j] - (1ULL << 63));
    } else { /* v = m 2^-52 */
        z = (int64_t)((m * log_c[j] - (1ULL << 62)) << 1);
    }

    d = __math_log_series(z);

    if (e == 0 && (j == 0 || j == 31)) {
        /* x is near 1: ln(x) = z (1 + d), normalizing z */
        if (z == 0)
            return 0.0;
        sign = (uint64_t)z & 0x8000000000000000ULL;
        a = z < 0 ? -(uint64_t)z : (uint64_t)z;
        lz = (int)stdc_leading_zeros(a) - 1;
        a <<= lz;
        a += (uint64_t)__smulhi64((int64_t)a, d) << 1;
        e = -63 - lz;
        if (k) {
            a = __mulhi64(a, k);
            e += 2;
        }
        return __math_u64_to_double(a, e, sign);
    }

    /* ln(x) as 64.64: e ln(2) - ln(c) + z (1 + d) */
    {
        uint64_t ae = (uint64_t)(e < 0 ? -e : e);
        uint64_t x2 = __mulhi64(ae, 0xc9e3b39803f2f6afULL); /* ln(2) bits 65 to 128 */
        int64_t  w = log_t[j] + z + (__smulhi64(z, d) << 1);
        uint64_t wf = (uint64_t)w << 1;

        lo = ae * 0xb17217f7d1cf79abULL + x2;
        hi = __mulhi64(ae, 0xb17217f7d1cf79abULL) + (lo < x2);
        if (e < 0) {
            hi = ~hi + (lo == 0);
            lo = -lo;
        }
        /* add w, Q63, as 64.64 */
        lo += wf;
        hi += (uint64_t)(w >> 63) + (lo < wf);
        if (c) { /* and c */
            wf = (uint64_t)c << 1;
            lo += wf;
            hi += (uint64_t)(c >> 63) + (lo < wf);
        }
    }
    sign = hi & 0x8000000000000000ULL;
    if (sign) {
        hi = ~hi + (lo == 0);
        lo = -lo;
    }
    if (k) {
        /* (hi:lo k) >> 62 */
        uint64_t l2 = __mulhi64(lo, k) + hi * k;
        uint64_t h2 = __mulhi64(hi, k) + (l2 < hi * k);
        hi = h2;
        lo = l2;
        e = -62;
    } else {
        e = -64;
    }
    if (hi) {
        lz = (int)stdc_leading_zeros(hi);
        a = lz ? (hi << lz) | (lo >> (64 - lz)) : hi;
        e += 64 - lz;
    } else {
        a = lo;
    }
    return __math_u64_to_double(a, e, sign);
}

/* log_b(x) + c, as __math_log_fixed, out of line in log_core_64_fixed.c */
HIDDEN __float64 __math_log_kc(__float64 x, uint64_t k, int64_t c);

/* ln(x) + c, c as Q63 */
static __always_inline __float64
__math_log_c(__float64 x, int64_t c)
{
    return __math_log_kc(x, 0, c);
}

/* log_b(1 + x), as __math_logbp1_fixed, out of line in log_core_64_fixed.c */
HIDDEN __float64 __math_logbp1(uint64_t ix, uint64_t k);

/*
 * log_b(1 + x) for finite x > -1, x != 0, where k is log_b(e) as Q62,
 * or 0 for log1p, which takes |x| >= 2^-54. Below 2^-5, x (1 + d) with
 * d from the log series; otherwise ln(u) + c with u = 1 + x rounded
 * and c = (1 + x - u) / u. With k, x may be subnormal and so may the
 * result.
 */
static __always_inline __float64
__math_logbp1_fixed(uint64_t ix, uint64_t k)
{
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int      e = (int)(ax >> 52) - 1023, lb, sh;
    uint64_t s, q;
    int64_t  r, c = 0;

    if (k && ax < 0x0010000000000000ULL) { /* subnormal */
        sh = (int)stdc_leading_zeros(ax) - 11;
        m = ax << sh;
        e = -1022 - sh;
    }
    if (e < -5) {
        /* z = x as Q63 */
        int64_t z = (int64_t)(e + 11 >= 0 ? m << (e + 11) : -(e + 11) >= 64 ? 0 : m >> -(e + 11));

        if (sign)
            z = -z;
        /* |x| (1 + d), x = m 2^(e - 62) */
        m <<= 10;
        m += (uint64_t)__smulhi64((int64_t)m, __math_log_series(z)) << 1;
        if (k) /* times log_b(e), perhaps subnormal */
            return __math_u64_to_double_sub(__mulhi64(m, k), e - 60, sign);
        return __math_u64_to_double(m, e - 62, sign);
    }
    if (e > 52) {
        /* 1 + x rounds to x; c = 1 / x = 2^(115 - e) / m, from 2^31 / (m 2^-37) */
        uint32_t t = 0x80000000U / (uint32_t)(m >> 37);

        c = e - 47 >= 32 ? 0 : (int64_t)(t >> (e - 47));
        return __math_log_kc(asfloat64(ax), k, c);
    }
    /* 1 + x = s 2^(e - 52), rounded to q 2^(e - 52 + sh) */
    s = 1ULL << (52 - e);
    s = sign ? s - m : s + m;
    lb = 63 - (int)stdc_leading_zeros(s);
    sh = lb - 52;
    if (sh > 0) {
        q = (s + (1ULL << (sh - 1))) >> sh;
        r = (int64_t)(s - (q << sh));
        if (r) {
            /* c = r / s as Q63, with s = d 2^(lb - 14) */
            uint32_t d = (uint32_t)(s >> (lb - 14));
            uint32_t n = ((uint32_t)(r < 0 ? -r : r) << 27) / d;

            c = (int64_t)(n >> (lb - 50));
            if (r < 0)
                c = -c;
        }
    } else {
        q = s << -sh;
    }
    s = ((uint64_t)(e + sh + 1022) << 52) + q;
    return __math_log_kc(asfloat64(s), k, c);
}

/* log1p(x) for finite x > -1, |x| >= 2^-54 */
static __always_inline __float64
__math_log1p_fixed(uint64_t ix)
{
    return __math_logbp1(ix, 0);
}
/* 2^127 / b for b in [2^63, 2^64), within 2^-60 relative, from below */
static __always_inline uint64_t
__recip64(uint64_t b)
{
    /* 16-bit estimate from the 32-bit divide, then three Newton steps */
    uint64_t r = (uint64_t)(0xffffffffU / (uint32_t)(b >> 48)) << 47;
    int      i;

    if (b == 0x8000000000000000ULL)
        return 0xffffffffffffffffULL;
    for (i = 0; i < 3; i++) {
        /* r += r (1 - b r), with b r as Q63 */
        int64_t e = (int64_t)(0x8000000000000000ULL - __mulhi64(b, r));

        r += (uint64_t)__smulhi64u(e, r) * 2;
    }
    return r;
}

/*
 * atanh(x) for |x| in [2^-27, 1). Below 2^-5, x (1 + s/3 + s^2/5 + ...)
 * with s = x^2; otherwise ln((1 + x) / (1 - x)) / 2 with the quotient
 * rounded to u, correcting ln(u) by c = (v - u) / u
 */
static __always_inline __float64
__math_atanh_fixed(uint64_t ix)
{
    /* 1/(2n + 1) as Q63, n from 6 down to 1 */
    static const uint64_t atanh_c[6]
        = { 709490156681136601ULL,  838488366986797801ULL,  1024819115206086201ULL,
            1317624576693539401ULL, 1844674407370955162ULL, 3074457345618258603ULL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int      e = (int)(ax >> 52) - 1023, la, lb, i;
    uint64_t a, b, q, um;
    int64_t  r;

    if (e < -5) {
        /* x as Q63, s = x^2 as Q64 */
        uint64_t xx = e + 11 >= 0 ? m << (e + 11) : m >> -(e + 11);
        uint64_t s = __mulhi64(xx, xx) << 2;
        uint64_t p = atanh_c[0];

        for (i = 1; i < 6; i++)
            p = atanh_c[i] + __mulhi64(p, s);
        p = __mulhi64(p, s);
        /* |x| (1 + p), x = m 2^(e - 62) */
        m <<= 10;
        m += __mulhi64(m, p) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    /* (1 + x) / (1 - x) = a / b, both exact */
    a = 1ULL << (52 - e);
    b = sign ? a + m : a - m;
    a = sign ? a - m : a + m;
    la = (int)stdc_leading_zeros(a);
    lb = (int)stdc_leading_zeros(b);
    /* q = (a / b) 2^(63 + la - lb), in [2^62, 2^64) */
    q = __mulhi64(a << la, __recip64(b << lb));
    if (!(q >> 63)) {
        q <<= 1;
        la++;
    }
    /* round q to 53 bits, um 2^(lb - la - 52), with the remainder r 2^(lb - la - 63) */
    um = (q >> 11) + ((q >> 10) & 1);
    r = (int64_t)(q - (um << 11));
    /* c = r / q as Q63, from 2^31 / (q 2^-48) */
    r = r * (int64_t)(0x80000000U / (uint32_t)(q >> 48)) / 65536;
    q = asuint64(__math_log_c(asfloat64(((uint64_t)(lb - la + 1022) << 52) + um), r));
    /* halve */
    return asfloat64(q - (1ULL << 52));
}

/* about sqrt(h 2^64 + l), at most 1 above its floor, for h in [2^62, 2^64) */
static __always_inline uint64_t
__math_isqrt128(uint64_t h, uint64_t l)
{
    uint32_t y = __math_isqrt64(h);
    uint64_t r = h - (uint64_t)y * y; /* at most 2y */
    /* y 2^32 + (r 2^64 + l) / (2 y 2^32), with 2^127 / (y 2^32) */
    uint64_t num = (r << 31) + (l >> 33);

    return ((uint64_t)y << 32) + (__mulhi64(num, __recip64((uint64_t)y << 32)) >> 31);
}

/*
 * ln(x + sqrt(n)) for |x| = x 2^(e - 62) and n = (h:l) 2^(2 eh), n >= 1
 * and h >= 2^56: the square root to 64 bits, the sum rounded to u and
 * ln(u) corrected by (t - u) / u
 */
static __always_inline __float64
__math_log_xsqrt(uint64_t x, uint64_t h, uint64_t l, int e, int eh)
{
    int      sh, xs;
    uint64_t q, t, um;
    int64_t  r;

    /* normalize to [2^126, 2^128) with an even shift */
    sh = (int)stdc_leading_zeros(h) & ~1;
    if (sh) {
        h = (h << sh) | (l >> (64 - sh));
        l <<= sh;
    }
    /* sqrt(n) = q 2^(eh - sh/2); add x in those units */
    eh -= sh / 2;
    q = __math_isqrt128(h, l);
    xs = e - 62 - eh;
    if (xs > 0) {
        /* in units of x instead, x >= 2^62 */
        t = x + (q >> xs);
        eh = e - 62;
        if (!(t >> 63)) {
            t <<= 1;
            eh--;
        }
    } else {
        t = (x >> -xs) + q;
        if (t < q) { /* carry */
            t = (t >> 1) | 0x8000000000000000ULL;
            eh++;
        }
    }
    /* round t to um 2^(eh + 11), remainder r 2^eh; c = r / t as Q63 */
    um = (t >> 11) + ((t >> 10) & 1);
    /* um may be 2^53, wrapping um << 11, but t - (um << 11) is still right */
    r = (int64_t)(t - (um << 11));
    r = r * (int64_t)(0x80000000U / (uint32_t)(t >> 48)) / 65536;
    return __math_log_c(asfloat64(((uint64_t)(eh + 1085) << 52) + um), r);
}

/*
 * asinh(x) for |x| >= 2^-27. Below 2^-4, x (1 + p) from the series in
 * s = x^2; up to 2^27, ln(|x| + sqrt(x^2 + 1)) with x^2 + 1 exact in
 * 128 bits; beyond, ln|x| + ln(2)
 */
static __always_inline __float64
__math_asinh_fixed(uint64_t ix)
{
    /* (−1)ⁿ (2n)! / (4ⁿ (n!)² (2n + 1)) as Q63, n from 7 down to 1 */
    static const int64_t asinh_c[7]
        = { -128802949342796186LL, 160051002141936089LL,  -206346746563157271LL,
            280223976814164196LL,  -411757680216731063LL, 691752902764108186LL,
            -1537228672809129301LL };
    uint64_t  ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t  m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int       e = (int)(ax >> 52) - 1023, i, eh;
    uint64_t  x, h, l;
    __float64 y;

    if (e < -4) {
        /* x as Q63, s = x^2 as Q64 */
        uint64_t xx = e + 11 >= 0 ? m << (e + 11) : m >> -(e + 11);
        uint64_t s = __mulhi64(xx, xx) << 2;
        int64_t  p = asinh_c[0];

        for (i = 1; i < 7; i++)
            p = asinh_c[i] + __smulhi64u(p, s);
        p = __smulhi64u(p, s);
        /* |x| (1 + p), x = m 2^(e - 62) */
        m <<= 10;
        m += (uint64_t)__smulhi64u(p, m) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    if (e >= 27) {
        y = __math_log_c(asfloat64(ax), 6393154322601327830LL);
    } else {
        /* x^2 = (h:l) 2^(2e - 124) */
        x = m << 10;
        h = __mulhi64(x, x);
        l = x * x;
        if (e >= 0) {
            /* x^2 + 1 = (h:l + 2^(124 - 2e)) 2^(2e - 124) */
            h += 1ULL << (60 - 2 * e);
            eh = e - 62;
        } else {
            /* x^2 + 1 = (2^124 + (h:l) 2^2e) 2^-124 */
            l = (l >> (-2 * e)) | (h << (64 + 2 * e));
            h = (h >> (-2 * e)) + (1ULL << 60);
            eh = -62;
        }
        y = __math_log_xsqrt(x, h, l, e, eh);
    }
    return asfloat64(asuint64(y) | sign);
}

/*
 * acosh(x) for finite x > 1. Below 1 + 2^-4, sqrt(2d) (1 + p) from the
 * series in d = x - 1; up to 2^27, ln(x + sqrt(x^2 - 1)) with x^2 - 1
 * exact in 128 bits; beyond, ln(x) + ln(2)
 */
static __always_inline __float64
__math_acosh_fixed(uint64_t ix)
{
    /* (−1)ⁿ (2n)! / (8ⁿ (n!)² (2n + 1)) as Q63, n from 10 down to 1 */
    static const int64_t acosh_c[10]
        = { 75573426451407LL,     -175849524152859LL,   416197489690504LL,   -1006273041740595LL,
            2500796908467751LL,   -6448335830098665LL,  17513998550885262LL, -51469710027091383LL,
            172938225691027046LL, -768614336404564651LL };
    uint64_t m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int      e = (int)(ix >> 52) - 1023, i, sh;
    uint64_t x, h, l;

    if (ix < 0x3ff1000000000000ULL) {
        /* d = k 2^-52, d as Q64; sqrt(2d) = sqrt(2k 2^sh) 2^(-26 - sh/2) */
        uint64_t k = m - 0x0010000000000000ULL, q;
        uint64_t d = k << 12;
        int64_t  p = acosh_c[0];

        sh = (int)stdc_leading_zeros(2 * k) & ~1;
        q = __math_isqrt128((2 * k) << sh, 0);
        for (i = 1; i < 10; i++)
            p = acosh_c[i] + __smulhi64u(p, d);
        p = __smulhi64u(p, d);
        q += (uint64_t)__smulhi64u(p, q) * 2;
        return __math_u64_to_double(q, -26 - sh / 2 - 32, 0);
    }
    if (e >= 27)
        return __math_log_c(asfloat64(ix), 6393154322601327830LL);
    /* x^2 - 1 = (h:l - 2^(124 - 2e)) 2^(2e - 124) */
    x = m << 10;
    h = __mulhi64(x, x) - (1ULL << (60 - 2 * e));
    l = x * x;
    return __math_log_xsqrt(x, h, l, e, e - 62);
}

/* atan(u) / u - 1 for u^2 = s as Q64, as Q63 */
static __always_inline int64_t
__math_atan_series(uint64_t s)
{
    /* (-1)^n / (2n + 1) as Q63, n from 6 down to 1 */
    static const int64_t atan_c[6]
        = { 709490156681136601LL,   -838488366986797801LL, 1024819115206086201LL,
            -1317624576693539401LL, 1844674407370955162LL, -3074457345618258603LL };
    /* s <= 2^-8 scales the error in the terms for s^6 down to s^4: sum those in 32 bits */
    uint32_t s32 = (uint32_t)(s >> 32);
    int32_t  p32 = (int32_t)(atan_c[0] >> 32);
    int64_t  p;
    int      i;

    for (i = 1; i < 3; i++)
        p32 = (int32_t)(atan_c[i] >> 32) + (int32_t)(((int64_t)p32 * s32) >> 32);
    p = (int64_t)p32 << 32;
    for (; i < 6; i++)
        p = atan_c[i] + __smulhi64u(p, s);
    return __smulhi64u(p, s);
}

/*
 * atan2(y, x) given the bits ay and ax of |y| and |x|, finite and not
 * zero, whether x is negative and the sign bit of y. Find t = min / max
 * with a 64-bit reciprocal from Newton's method. Small t use the series
 * of atan(t) / t directly; otherwise t = c + ..., c = j/16, and atan(t)
 * = atan(c) + atan(u), u = (t - c) / (1 + t c) <= 1/32. Add pi/2 or pi
 * as needed in 2.62 fixed point. The error before rounding is under
 * 2^-58 relative.
 */
static __always_inline __float64
__math_atan2_pi_fixed(uint64_t ay, uint64_t ax, int xneg, uint64_t ysign, int pi)
{
    /* atan(j/16) as Q64 */
    static const uint64_t atan_t[17]
        = { 0x0000000000000000ULL, 0x0ffaaddb967ef4e3ULL, 0x1fd5ba9aac2f6dc6ULL,
            0x2f72f6979cb6044dULL, 0x3eb6ebf25901bac5ULL, 0x4d89dcdc1faf2f35ULL,
            0x5bd86507937bc23aULL, 0x6993bb0f308ff2dbULL, 0x76b19c1586ed3da3ULL,
            0x832bf4a6d9867e2aULL, 0x8f005d5ef7f59f9bULL, 0x9a2f80e671bdda20ULL,
            0xa4bc7d1934f70924ULL, 0xaeac4c38b4d8c080ULL, 0xb8053e2bc2319e74ULL,
            0xc0ce85b8ac526641ULL, 0xc90fdaa22168c235ULL };
    uint64_t ma, mb, t, v;
    int      sw = 0, ea, eb, d, j;

    if (ay > ax) {
        uint64_t tmp = ay;

        ay = ax;
        ax = tmp;
        sw = 1;
    }
    if (ay < 0x0010000000000000ULL) {
        int sh = (int)stdc_leading_zeros(ay) - 11;

        ma = ay << sh;
        ea = 1 - sh;
    } else {
        ma = (ay & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        ea = (int)(ay >> 52);
    }
    if (ax < 0x0010000000000000ULL) {
        int sh = (int)stdc_leading_zeros(ax) - 11;

        mb = ax << sh;
        eb = 1 - sh;
    } else {
        mb = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        eb = (int)(ax >> 52);
    }
    d = eb - ea;
    /* t = ma / mb as Q63, so atan's argument is t 2^(-63 - d) */
    t = __mulhi64(ma << 11, __recip64(mb << 11));
    j = d >= 5 ? 0 : (int)(t >> (59 + d));
    if (j == 0) {
        /* s = (t 2^(-63 - d))^2 as Q64 */
        uint64_t s = 2 * d >= 64 ? 0 : (__mulhi64(t, t) >> (2 * d)) << 2;

        t += (uint64_t)__smulhi64u(__math_atan_series(s), t) * 2;
        if (!sw && !xneg)
            return pi ? __math_u64_to_double_pi(pi, t, -63 - d, ysign)
                      : __math_u64_to_double_sub(t, -63 - d, ysign);
        v = d + 1 >= 64 ? 0 : t >> (d + 1);
    } else {
        /* u = (t - c) / (1 + t c) as Q62 */
        uint64_t t62 = t >> (d + 1);
        uint64_t c62 = (uint64_t)j << 58;
        uint64_t num = t62 - c62;
        uint64_t den = (1ULL << 62) + (__mulhi64(t62, c62) << 2);
        /* |y| = |x| makes t = c = 1 and den 2, out of the reciprocal's range */
        uint64_t u = num == 0 ? 0 : __mulhi64(num, __recip64(den << 1));
        uint64_t s = __mulhi64(u, u) << 4;

        u += (uint64_t)__smulhi64u(__math_atan_series(s), u) * 2;
        v = (atan_t[j] >> 2) + u;
        if (!sw && !xneg)
            return __math_u64_to_double_pi(pi, v, -62, ysign);
    }
    if (sw)
        v = 0x6487ed5110b4611aULL - v;
    if (xneg)
        v = 0xc90fdaa22168c235ULL - v;
    return __math_u64_to_double_pi(pi, v, -62, ysign);
}

static __always_inline __float64
__math_atan2_fixed(uint64_t ay, uint64_t ax, int xneg, uint64_t ysign)
{
    return __math_atan2_pi_fixed(ay, ax, xneg, ysign, 0);
}
/*
 * tan(r + n pi/2) for r = u 2^e, u normalized to 64 bits, negative if
 * neg, 0 < |r| <= pi/4: sin(r) and cos(r) as for sin and cos, then
 * sin(r) / cos(r), or -cos(r) / sin(r) for odd n, with a 64-bit
 * reciprocal
 */
static __always_inline __float64
__math_tan_kernel_fixed(uint64_t u, int e, int neg, int n)
{
    uint64_t w, c, sign;
    int64_t  p;
    int      s, lz;

    sign = (uint64_t)(neg ^ (n & 1)) << 63;
    /* r = u 2^e, w = r^2 as Q64 */
    w = __mulhi64(u, u);
    s = -(2 * e + 128);
    w = s >= 64 ? 0 : w >> s;
    /* cos(r) as Q63 */
    p = -1441;
    p = 440829 + __smulhi32x64(p, w);
    p = -105798954 + __smulhi32x64(p, w);
    p = 19255409662 + __smulhi32x64(p, w);
    p = -2541714075412 + __smulhi64u(p, w);
    p = 228754266787073 + __smulhi64u(p, w);
    p = -12810238940076078 + __smulhi64u(p, w);
    p = 384307168202282325 + __smulhi64u(p, w);
    p = -4611686018427387904 + __smulhi64u(p, w);
    c = ((uint64_t)1 << 63) + (uint64_t)__smulhi64u(p, w);
    /* |sin(r)| = u (1 + p) 2^e, normalized */
    p = 25931;
    p = -7053264 + __smulhi32x64(p, w);
    p = 1481185359 + __smulhi32x64(p, w);
    p = -231064915947 + __smulhi32x64(p, w);
    p = 25417140754119 + __smulhi64u(p, w);
    p = -1830034134296583 + __smulhi64u(p, w);
    p = 76861433640456465 + __smulhi64u(p, w);
    p = -1537228672809129301 + __smulhi64u(p, w);
    p = __smulhi64u(p, w);
    u += (uint64_t)__smulhi64u(p, u) * 2;
    lz = (int)stdc_leading_zeros(u);
    u <<= lz;
    e -= lz;
    if (n & 1) /* cos / sin: c 2^-63 / (u 2^e), with 2^127 / u */
        return __math_u64_to_double(__mulhi64(c, __recip64(u)), -126 - e, sign);
    /* sin / cos: u 2^e / (c 2^-63), with 2^127 / (2 c) */
    return __math_u64_to_double(
        __mulhi64(u, __recip64(c >= ((uint64_t)1 << 63) ? ~(uint64_t)0 : c << 1)), e + 1, sign);
}

/*
 * tan(x): reduce and evaluate sin(r) and cos(r) as sin and cos do,
 * then divide with a 64-bit reciprocal: tan(r) = sin(r) / cos(r), or
 * -cos(r) / sin(r) for odd n
 */
static __always_inline __float64
__math_tan_fixed(__float64 x)
{
    uint64_t ux = asuint64(x);
    uint64_t ax = ux & 0x7fffffffffffffffULL;
    uint64_t u;
    int      n, e, neg;

    if (ax >= 0x7ff0000000000000ULL) {
        if (ax == 0x7ff0000000000000ULL)
            return __math_invalid(x);
        return __math_quiet64(x);
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    if (ax < 0x3fe921fb54442d18ULL) { /* |x| < pi/4 */
        u = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 11;
        e = (int)(ax >> 52) - 1023 - 63;
        neg = (int)(ux >> 63);
        n = 0;
    } else {
        n = __rem_pio2_fixed(x, &u, &e, &neg);
        e += 64;
        if (ux >> 63) {
            n = -n;
            neg ^= 1;
        }
    }
    return __math_tan_kernel_fixed(u, e, neg, n);
}
/*
 * asin(x), or acos(x) when acos is 1, for the bits of x, 2^-27 <= |x| <
 * 1. As for asinf, with g a degree 14 polynomial fitted to 2^-63 and a
 * square root good to 2^-57 from Newton's method on 1/sqrt.
 */
static __always_inline __float64
__math_asin_pi_fixed(uint64_t ix, int acos, int pi)
{
    /*
     * asin(√s/2)/(√s/2) − 1 = s (c₁ + c₂ s + …), as Q63: interpolate at
     * 14, 13, … Chebyshev nodes in turn, each fixing the top coefficient
     * left, from Sollya:
     *
     *   prec = 400!;
     *   h = (asin(sqrt(x) / 2) / (sqrt(x) / 2) - 1) / x;
     *   C = [||];
     *   for m from 14 to 1 by -1 do {
     *     X = [||]; Y = [||];
     *     for k from 0 to m - 1 do {
     *       s = round((1 + cos(k * pi / m)) / 2, prec, RN);
     *       X = X :. s; Y = Y :. round(h(s), prec, RN);
     *     };
     *     c = round(coeff(interpolate(X, Y), m - 1), prec, RN);
     *     h = h - c * x^(m - 1); C = nearestint(c * 2^63) .: C;
     *   };
     *   for c in C do print(c);
     */
    static const int64_t asin_c[14]
        = { 384307168202282128, 43234556422773863, 6433713752881327, 1094624917134215,
            201510424176680,    39075371604942,    7859800502915,    1630651370876,
            333519414376,       88227919929,       1363845434,       13716018790,
            -3613816054,        1158611895 };
    /* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
    static const uint16_t rsqrt_tab[24]
        = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
            0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
            0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    uint64_t s, v, w;
    int64_t  p;
    int      e = (int)(ax >> 52) - 1023, i;

    if (e < -1) {
        /* s = 4 x^2 as Q64, x = m 2^(e - 62) */
        s = __mulhi64(m, m);
        s = e == -2 ? s << 2 : -2 * e - 6 >= 64 ? 0 : s >> (-2 * e - 6);
        p = asin_c[13];
        for (i = 12; i >= 0; i--)
            p = asin_c[i] + __smulhi64u(p, s);
        p = __smulhi64u(p, s);
        /* asin(x) = x (1 + p) */
        m += (uint64_t)__smulhi64u(p, m) * 2;
        if (!acos)
            return __math_u64_to_double_pi(pi, m, e - 62, sign);
        v = m >> -e; /* as Q62 */
        v = sign ? 0x6487ed5110b4611aULL + v : 0x6487ed5110b4611aULL - v;
        return __math_u64_to_double_pi(pi, v, -62, 0);
    }
    {
        /* z = (1 - |x|) / 2 = n 2^-54 */
        uint64_t n = 0x0020000000000000ULL - (m >> 10);
        int      k = (int)stdc_leading_zeros(n), h;
        uint32_t aa, rr;
        uint64_t a, y;

        s = n >= 0x0010000000000000ULL ? ~(uint64_t)0 : n << 12; /* 4 z as Q64 */
        if ((8 - k) & 1)
            k--;
        a = n << k; /* in [2^62, 2^64), z = (a / 2^62) 2^(8 - k) */
        h = (8 - k) / 2;
        /* 1/sqrt(a / 2^62) to 29 bits, then one 64-bit Newton step */
        aa = (uint32_t)(a >> 32);
        rr = (uint32_t)rsqrt_tab[(aa >> 27) - 8] << 16;
        for (i = 0; i < 3; i++) {
            uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
            uint32_t ar2 = (uint32_t)(((uint64_t)aa * r2) >> 31);

            rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
        }
        y = (uint64_t)rr << 32; /* Q63 */
        y += (uint64_t)__smulhi64u((int64_t)((1ULL << 60) - __mulhi64(a, __mulhi64(y, y))), y) << 3;
        w = __mulhi64(a, y); /* sqrt(a / 2^62) as Q61, w = sqrt(z) 2^(61 - h) */
        p = asin_c[13];
        for (i = 12; i >= 0; i--)
            p = asin_c[i] + __smulhi64u(p, s);
        p = __smulhi64u(p, s);
        /* asin(sqrt(z)) = w (1 + p) 2^(h - 61) */
        w += (uint64_t)__smulhi64u(p, w) * 2;
        if (acos && !sign)
            return __math_u64_to_double_pi(pi, w, h - 60, 0);
        /* 2 asin(sqrt(z)) as Q62 */
        v = h + 2 >= 0 ? w << (h + 2) : w >> -(h + 2);
        if (acos)
            return __math_u64_to_double_pi(pi, 0xc90fdaa22168c235ULL - v, -62, 0);
        return __math_u64_to_double_pi(pi, 0x6487ed5110b4611aULL - v, -62, sign);
    }
}

static __always_inline __float64
__math_asin_fixed(uint64_t ix, int acos)
{
    return __math_asin_pi_fixed(ix, acos, 0);
}
typedef struct {
    uint64_t hi, lo;
} __u128;

static __always_inline __u128
__u128_add(__u128 a, __u128 b)
{
    __u128 r;

    r.lo = a.lo + b.lo;
    r.hi = a.hi + b.hi + (r.lo < a.lo);
    return r;
}

static __always_inline __u128
__u128_neg(__u128 a)
{
    __u128 r;

    r.lo = -a.lo;
    r.hi = ~a.hi + (a.lo == 0);
    return r;
}

/* (a * b) >> 126 for signed a and b as Q126, |a b| < 2 */
static __always_inline __u128
__s128_mulq126(__u128 a, __u128 b)
{
    int      neg = (int)((a.hi ^ b.hi) >> 63);
    __u128   r, t;
    uint64_t m;

    if (a.hi >> 63)
        a = __u128_neg(a);
    if (b.hi >> 63)
        b = __u128_neg(b);
    /* top 128 bits of a b, then shift left by 2 */
    r.hi = __mulhi64(a.hi, b.hi);
    r.lo = a.hi * b.hi;
    m = __mulhi64(a.hi, b.lo);
    t.hi = 0;
    t.lo = m;
    r = __u128_add(r, t);
    t.lo = __mulhi64(a.lo, b.hi);
    r = __u128_add(r, t);
    r.hi = (r.hi << 2) | (r.lo >> 62);
    r.lo <<= 2;
    return neg ? __u128_neg(r) : r;
}

/*
 * log2(1 + z) as Q126 for z as Q126 in zz and z, its top as Q63, |z|
 * <= 2^-5: log2(e) z (1 - z/2 + z^2/3 - ...) to fifteen terms
 */
static __always_inline __u128
__math_log2p1_q126(__u128 zz, int64_t z)
{
    /* (−1)ⁿ log₂e/(n + 1) as Q126, n from 14 down to 0 */
    static const __u128 pow_q[15] = {
        { 0x0627cec5a533ff7dULL, 0xb98d1106f26fe87cULL },
        { 0xf967a275614849b0ULL, 0x26e8db788e881932ULL },
        { 0x071a3d5a34c5d807ULL, 0x388f13a58de39619ULL },
        { 0xf84e3d88f17f00a2ULL, 0xd80faab750f41d65ULL },
        { 0x0864d424ca011694ULL, 0x2b91d166906a0e7bULL },
        { 0xf6c449d7883200c3ULL, 0x69ac667594582346ULL },
        { 0x0a42589ebe01547cULL, 0x354071b63eba8379ULL },
        { 0xf4755c4d6a3e80f4ULL, 0x44178012f96e2c17ULL },
        { 0x0d30bb153d6f6c9fULL, 0xb22e490ee2efcd9cULL },
        { 0xf09c7b11e2fe0145ULL, 0xb01f556ea1e83acaULL },
        { 0x12776c50ef9bfe79ULL, 0x2ca73314d74fb974ULL },
        { 0xe8eab89ad47d01e8ULL, 0x882f0025f2dc582fULL },
        { 0x1ec709dc3a03fd74ULL, 0x9fc15522bc2f8a6cULL },
        { 0xd1d57135a8fa03d1ULL, 0x105e004be5b8b05eULL },
        { 0x5c551d94ae0bf85dULL, 0xdf43ff68348e9f44ULL },
    };
    __u128 q;
    int    i;

    /*
     * |z| <= 2^-5 scales the error in the coefficient of z^n by 2^-5n:
     * sum the terms from z^14 down in 32 bits, from z^11 in 64 bits and
     * only from z^4 in 128 bits
     */
    {
        int32_t z32 = (int32_t)(z >> 32);
        int32_t q32 = (int32_t)((int64_t)pow_q[0].hi >> 31);
        int64_t q64;

        for (i = 1; i < 3; i++)
            q32 = (int32_t)((int64_t)pow_q[i].hi >> 31) + (int32_t)(((int64_t)q32 * z32) >> 31);
        q64 = (int64_t)q32 << 32;
        for (; i < 10; i++)
            q64 = (int64_t)((pow_q[i].hi << 1) | (pow_q[i].lo >> 63)) + 2 * __smulhi64(q64, z);
        q.hi = (uint64_t)(q64 >> 1);
        q.lo = (uint64_t)q64 << 63;
        for (; i < 15; i++)
            q = __u128_add(pow_q[i], __s128_mulq126(q, zz));
    }
    q = __s128_mulq126(q, zz);
    return q;
}

/*
 * log2(x) for positive finite non-zero x with bits ix, as a signed
 * 128-bit value times 2^-sh. Write x = 2^e v, v c = 1 + z exactly with
 * |z| <= 2^-5 and c from an 11-bit table, and sum e, -log2(c) and
 * log2(e) z (1 - z/2 + z^2/3 - ...) to fifteen terms, in 12.116 fixed
 * point, or 2.126 near 1 where only the last term remains, keeping
 * 2^-72 relative precision there.
 */
static __always_inline int
__math_log2_q(uint64_t ix, __u128 *l)
{
    /* c as in __math_log_fixed */
    static const uint16_t pow_c[32]
        = { 1024, 978,  950,  923,  898,  874,  851,  830,  809,  790,  771,
            753,  736,  720,  705,  690,  1351, 1324, 1298, 1273, 1248, 1225,
            1202, 1181, 1160, 1140, 1120, 1101, 1083, 1066, 1049, 1024 };
    /* −log₂ c as Q116 */
    static const __u128 pow_t[32] = {
        { 0x0000000000000000ULL, 0x0000000000000000ULL },
        { 0x00010f9a634663adULL, 0xccbd61136d37f123ULL },
        { 0x0001bb4102f92539ULL, 0x3c664ed16b688a2cULL },
        { 0x000265a27c8d25d6ULL, 0xd57e540628d87e56ULL },
        { 0x000307e6099b8b54ULL, 0xd719978fbbfee732ULL },
        { 0x0003a7faa87495abULL, 0x8f49b9239d5e3329ULL },
        { 0x00044591b9de451aULL, 0x55c2b07d3a4bca49ULL },
        { 0x0004d93894473208ULL, 0x33c2077fc2f4b557ULL },
        { 0x000570a825a84d77ULL, 0x0d330890c82455ceULL },
        { 0x0005fd18b96385a2ULL, 0x0a0968271aaa9878ULL },
        { 0x00068cf497f2c7ebULL, 0x0ebb2591bacc9f01ULL },
        { 0x0007188d1b72877fULL, 0x68753608ceafe15aULL },
        { 0x00079f7d7f94e2acULL, 0xd3bed456b24ed10fULL },
        { 0x0008215ea5cd3e4cULL, 0x4c79b39ffeebc293ULL },
        { 0x00089dc7ba2213adULL, 0xd4992a7c312567deULL },
        { 0x00091cddc901de61ULL, 0x9a3288a7d1dafc5eULL },
        { 0xfff99a5ec6625813ULL, 0x42b98d0710f538e0ULL },
        { 0xfffa11aa14eb954eULL, 0xea27240b048ce68dULL },
        { 0xfffa86dcb6827551ULL, 0xa6bb8ad2770ed29bULL },
        { 0xfffaf9c99ee58905ULL, 0x104ded813f75d002ULL },
        { 0xfffb6efe153c7e31ULL, 0x9f6e91ad16ecff10ULL },
        { 0xfffbdce9dcc96187ULL, 0x1a7610e40bd6ab5dULL },
        { 0xfffc4ceb04eb3f4bULL, 0x280000dc4de02437ULL },
        { 0xfffcb5122341a04fULL, 0x11c02aa81a505756ULL },
        { 0xfffd1f17a5621fb0ULL, 0x1ac7fc60a5103093ULL },
        { 0xfffd85dd724caeb3ULL, 0x81fe991e0a9b8d68ULL },
        { 0xfffdee74ee64b0c3ULL, 0x8d3b087205eb55afULL },
        { 0xfffe539041e3d199ULL, 0xa5ff389880e914afULL },
        { 0xfffeb4f8ae1fa894ULL, 0xfd1bc8e8b57e5b78ULL },
        { 0xffff12774574f862ULL, 0x83853ddb664fa6daULL },
        { 0xffff7176a49cbc09ULL, 0xd3d6b60c1654a7b8ULL },
        { 0x0000000000000000ULL, 0x0000000000000000ULL }
    };
    uint64_t m;
    uint32_t j;
    int64_t  z;
    int      e;
    __u128   zz, q;

    if (ix < 0x0010000000000000ULL) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 11;

        ix <<= s;
        e = -1022 - s;
    } else {
        e = (int)(ix >> 52) - 1023;
    }
    m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    j = (uint32_t)(m >> 47) & 31;
    /* z = v c - 1 as Q63, exact */
    if (j >= 16) {
        e++;
        z = (int64_t)(m * pow_c[j] - (1ULL << 63));
    } else {
        z = (int64_t)((m * pow_c[j] - (1ULL << 62)) << 1);
    }
    /* z as Q126 */
    zz.hi = (uint64_t)(z >> 1);
    zz.lo = (uint64_t)z << 63;
    q = __math_log2p1_q126(zz, z);
    if (e == 0 && (j == 0 || j == 31)) {
        *l = q;
        return 126;
    }
    /* to Q116, arithmetic shift */
    q.lo = (q.lo >> 10) | (q.hi << 54);
    q.hi = (uint64_t)((int64_t)q.hi >> 10);
    q = __u128_add(q, pow_t[j]);
    zz.hi = (uint64_t)((int64_t)e << 52);
    zz.lo = 0;
    *l = __u128_add(q, zz);
    return 116;
}

/* __math_log2_q, __math_log2p1_q126 and __math_pow_l_fixed, out of line in pow_core_64_fixed.c */
HIDDEN int       __math_log2_l(uint64_t ix, __u128 *l);
HIDDEN __u128    __math_log2p1_l(__u128 zz, int64_t z);
HIDDEN __float64 __math_pow_l(__u128 l, int sh, uint64_t my, int ey, int yneg, uint64_t sign);

/* 0 if iy is not an integer, 1 if odd, 2 if even */
static __always_inline int
__math_checkint64(uint64_t iy)
{
    int e = (int)(iy >> 52 & 0x7ff);

    if (e < 0x3ff)
        return 0;
    if (e > 0x3ff + 52)
        return 2;
    if (iy & ((1ULL << (0x3ff + 52 - e)) - 1))
        return 0;
    if (iy & (1ULL << (0x3ff + 52 - e)))
        return 1;
    return 2;
}

/*
 * 2^(y l 2^-sh) with sign, for l a signed 128-bit log2 and y = my
 * 2^(ey - 1075), negative if yneg, with y l accurate to 2^-62 wherever
 * the result is finite and not zero: the fixed point exp2 code
 */
static __always_inline __float64
__math_pow_l_fixed(__u128 l, int sh, uint64_t my, int ey, int yneg, uint64_t sign)
{
    uint64_t lh, ll, ph, pl, t;
    int      s, neg;

    if ((l.hi | l.lo) == 0)
        return asfloat64(sign | 0x3ff0000000000000ULL);
    neg = (int)(l.hi >> 63) ^ yneg;
    if (l.hi >> 63)
        l = __u128_neg(l);
    lh = l.hi;
    ll = l.lo;
    /* normalize |l| to keep its precision in the product */
    {
        int lz = lh ? (int)stdc_leading_zeros(lh) : 64 + (int)stdc_leading_zeros(ll);

        if (lz >= 64) {
            lh = ll << (lz - 64);
            ll = 0;
        } else if (lz) {
            lh = (lh << lz) | (ll >> (64 - lz));
            ll <<= lz;
        }
        sh += lz;
    }

    /* |t| = |y log2(x)| = p 2^(ey - 1075 + 64 - sh), p = my |l| >> 64 */
    ph = __mulhi64(my, lh);
    pl = my * lh;
    t = __mulhi64(my, ll);
    pl += t;
    ph += pl < t;
    /* As 64.64 fixed point, shift left by s */
    s = ey - 947 - sh;
    if (s > 0) {
        if (s >= 64 || (ph >> (64 - s)) != 0)
            ph = ~(uint64_t)0; /* far out of range */
        else {
            ph = (ph << s) | (pl >> (64 - s));
            pl <<= s;
        }
    } else if (s < 0) {
        s = -s;
        if (s >= 128) {
            ph = pl = 0;
        } else if (s >= 64) {
            pl = ph >> (s - 64);
            ph = 0;
        } else {
            pl = (pl >> s) | (ph << (64 - s));
            ph >>= s;
        }
    }
    if (neg) {
        if (ph >= 1100)
            return __math_uflow(sign >> 63);
        ph = ~ph + (pl == 0);
        pl = -pl;
    } else if (ph >= 1024) {
        return __math_oflow(sign >> 63);
    }
    return asfloat64(asuint64(__math_exp2_fixed((int)ph, pl)) | sign);
}

/* l + v 2^sh for signed v, |sh| < 128 */
static __always_inline __u128
__s128_add_shift(__u128 l, int64_t v, int sh)
{
    uint64_t sgn = (uint64_t)(v >> 63);
    __u128   a;

    if (sh >= 64) {
        a.hi = (uint64_t)v << (sh - 64);
        a.lo = 0;
    } else if (sh > 0) {
        a.hi = (uint64_t)(v >> (64 - sh));
        a.lo = (uint64_t)v << sh;
    } else {
        a.hi = sgn;
        a.lo = sh <= -64 ? sgn : (uint64_t)(v >> -sh);
    }
    return __u128_add(l, a);
}

/*
 * l / n for signed l and n >= 2: exactly, in 32-bit pieces, below 2^32;
 * above, where the quotient is tiny, with a 64-bit reciprocal
 */
static __always_inline __u128
__s128_div_u64(__u128 l, uint64_t n)
{
    int      neg = (int)(l.hi >> 63), i, z;
    uint64_t r, rc;
    __u128   q;

    if (neg)
        l = __u128_neg(l);
    if (n < 0x100000000ULL) {
        uint32_t p[4]
            = { (uint32_t)(l.hi >> 32), (uint32_t)l.hi, (uint32_t)(l.lo >> 32), (uint32_t)l.lo };

        r = 0;
        for (i = 0; i < 4; i++) {
            uint64_t c = (r << 32) | p[i];

            p[i] = (uint32_t)(c / n);
            r = c % n;
        }
        q.hi = ((uint64_t)p[0] << 32) | p[1];
        q.lo = ((uint64_t)p[2] << 32) | p[3];
    } else {
        /* l / n = l rc 2^(z - 127) with rc = 2^127 / (n 2^z) */
        uint64_t t, h, m;

        z = (int)stdc_leading_zeros(n);
        rc = __recip64(n << z);
        /* the top 128 bits of l rc, times 2^(z - 63) */
        t = __mulhi64(l.lo, rc);
        m = l.hi * rc + t;
        h = __mulhi64(l.hi, rc) + (m < t);
        q.lo = (m >> (63 - z)) | (h << (z + 1));
        q.hi = h >> (63 - z);
    }
    return neg ? __u128_neg(q) : q;
}

/*
 * log2(1 + x) for finite x > -1, x != 0, with bits ix, as a signed
 * 128-bit value times 2^-sh, for compoundn: below 2^-73, x log2(e);
 * to 2^-5, the series on x exactly as Q126; above, log2(u) + log2(e) c
 * for u = 1 + x rounded and c = (1 + x - u) / u
 */
static __always_inline int
__math_log2p1_q(uint64_t ix, __u128 *l)
{
    /* log2(e) as Q126 */
    const uint64_t k_hi = 0x5c551d94ae0bf85dULL, k_lo = 0xdf43ff68348e9f44ULL;
    uint64_t       ax = ix & 0x7fffffffffffffffULL, m, s, num, den, q, t;
    int            e = (int)(ax >> 52) - 1023, sh, lb, zn, zd;
    __u128         r;

    if (ax < 0x0010000000000000ULL) { /* subnormal */
        sh = (int)stdc_leading_zeros(ax) - 11;
        m = ax << sh;
        e = -1022 - sh;
    } else {
        m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    }
    if (e < -73) {
        /* x log2(e) = (m 2^11) 2^(e - 63) log2(e): the top of the product */
        m <<= 11;
        t = __mulhi64(m, k_lo);
        r.lo = m * k_hi + t;
        r.hi = __mulhi64(m, k_hi) + (r.lo < t);
        *l = (ix >> 63) ? __u128_neg(r) : r;
        return 125 - e;
    }
    if (e < -5) {
        /* x as Q126, exact */
        sh = 74 + e;
        r.hi = sh >= 64 ? m << (sh - 64) : m >> (64 - sh);
        r.lo = sh >= 64 ? 0 : m << sh;
        if (ix >> 63)
            r = __u128_neg(r);
        *l = __math_log2p1_l(r, (int64_t)((r.hi << 1) | (r.lo >> 63)));
        return 126;
    }
    if (e > 52) {
        /* 1 + x rounds to x; c = 1 / x */
        num = 1;
        den = m;
        zn = 52 - e; /* c = 2^(52 - e) / m */
        q = ax;
    } else {
        /* 1 + x = s 2^(e - 52), rounded to q 2^(e - 52 + sh) */
        int64_t rr;

        s = 1ULL << (52 - e);
        s = (ix >> 63) ? s - m : s + m;
        lb = 63 - (int)stdc_leading_zeros(s);
        sh = lb - 52;
        num = 0;
        den = s;
        zn = 0;
        if (sh > 0) {
            q = (s + (1ULL << (sh - 1))) >> sh;
            rr = (int64_t)(s - (q << sh));
            num = (uint64_t)rr;
        } else {
            q = s << -sh;
        }
        q = ((uint64_t)(e + sh + 1022) << 52) + q;
    }
    sh = __math_log2_l(q, l);
    if (num) {
        /* c = num 2^zn / den = cm 2^(zn + zd - zm - 63), then c log2(e) = cm 2^(zn + zd - zm - 61)
         */
        int      cneg = (int)(num >> 63);
        uint64_t an = cneg ? -num : num, cm;
        int      zm = (int)stdc_leading_zeros(an);

        zd = (int)stdc_leading_zeros(den);
        cm = __mulhi64(an << zm, __recip64(den << zd));
        cm = __mulhi64(cm, k_hi);
        *l = __s128_add_shift(*l, cneg ? -(int64_t)cm : (int64_t)cm, sh + zn + zd - zm - 61);
    }
    return sh;
}

/*
 * 1/sqrt(x) for positive finite non-zero x with bits ix: x = A 2^2n, A
 * in [1, 4), and 1/sqrt(A) from the 29-bit Newton steps of
 * __math_isqrt64 followed by two in 64 bits, to about 2^-62
 */
static __always_inline __float64
__math_rsqrt_fixed(uint64_t ix)
{
    /* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
    static const uint16_t rsqrt_tab[24]
        = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
            0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
            0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
    uint64_t m, a, r;
    uint32_t aa, rr;
    int      e, i;

    if (ix < 0x0010000000000000ULL) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 11;

        m = ix << s;
        e = -1022 - s;
    } else {
        m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        e = (int)(ix >> 52) - 1023;
    }
    /* x = m 2^(e - 52), with the exponent made even */
    e -= 52;
    if (e & 1) {
        m <<= 1;
        e--;
    }
    a = m << 10; /* A as Q62, x = A 2^(e + 52) */
    aa = (uint32_t)(a >> 32);
    rr = (uint32_t)rsqrt_tab[(aa >> 27) - 8] << 16;
    for (i = 0; i < 3; i++) {
        uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
        uint32_t ar2 = (uint32_t)(((uint64_t)aa * r2) >> 31);

        rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
    }
    /* r += r (1 - A r^2) / 2, r as Q63 */
    r = (uint64_t)rr << 32;
    for (i = 0; i < 2; i++) {
        int64_t d = (int64_t)((1ULL << 60) - __mulhi64(a, __mulhi64(r, r)));

        r += (uint64_t)__smulhi64u(d, r) << 3;
    }
    return __math_u64_to_double(r, -63 - (e + 52) / 2, 0);
}

/*
 * pow(x, y) as 2^(y log2(x)), with log2(x) from __math_log2_q so that
 * y log2(x) is accurate to 2^-62 wherever the result is finite and not
 * zero, then the fixed point exp2 code
 */
static __always_inline __float64
__math_pow_fixed(__float64 x, __float64 y)
{
    uint64_t ix = asuint64(x), iy = asuint64(y), sign = 0;
    uint64_t my;
    int      sh, ey;
    __u128   l;

    /* x is zero, subnormal, negative, infinite or NaN or y is zero, infinite or NaN */
    if (ix - 0x0010000000000000ULL >= 0x7ff0000000000000ULL - 0x0010000000000000ULL
        || 2 * iy - 1 >= 2 * 0x7ff0000000000000ULL - 1) {
        if (2 * iy - 1 >= 2 * 0x7ff0000000000000ULL - 1) {
            /* x^0 and 1^y are 1, unless the other is a signaling NaN */
            if (2 * iy == 0)
                return issignaling64_inline(x) ? __math_quiet64(x) : 1.0;
            if (ix == 0x3ff0000000000000ULL)
                return issignaling64_inline(y) ? __math_quiet64(y) : 1.0;
            if (2 * ix > 2 * 0x7ff0000000000000ULL || 2 * iy > 2 * 0x7ff0000000000000ULL)
                return __math_quiet2_64(x, y);
            if (2 * ix == 2 * 0x3ff0000000000000ULL)
                return 1.0;
            if ((2 * ix < 2 * 0x3ff0000000000000ULL) == !(iy >> 63))
                return 0.0; /* |x| < 1 and y = inf or |x| > 1 and y = -inf */
            return asfloat64(0x7ff0000000000000ULL);
        }
        if (2 * ix - 1 >= 2 * 0x7ff0000000000000ULL - 1) {
            /* x is zero, infinite or NaN */
            if (2 * ix > 2 * 0x7ff0000000000000ULL)
                return __math_quiet64(x);
            if ((ix >> 63) && __math_checkint64(iy) == 1)
                sign = 0x8000000000000000ULL;
            if ((2 * ix == 0) == !(iy >> 63))
                return asfloat64(sign); /* 0^y, y > 0 or inf^y, y < 0 */
            if (2 * ix == 0)
                return __math_divzero(sign >> 63);
            return asfloat64(sign | 0x7ff0000000000000ULL);
        }
        if (ix >> 63) {
            /* Finite x < 0 */
            int yint = __math_checkint64(iy);

            if (yint == 0)
                return __math_invalid(x);
            if (yint == 1)
                sign = 0x8000000000000000ULL;
            ix &= 0x7fffffffffffffffULL;
        }
    }

    sh = __math_log2_l(ix, &l);
    ey = (int)(iy >> 52 & 0x7ff);
    my = iy & 0x000fffffffffffffULL;
    if (ey)
        my |= 0x0010000000000000ULL;
    else
        ey = 1;
    return __math_pow_l(l, sh, my, ey, (int)(iy >> 63), sign);
}
/*
 * b^x - 1 for x with bits ix, x != 0, where b^x is finite and above
 * 2^-60, c_hi:c_lo 2^(sh - 127) is log2(b) and l 2^(ls - 64) is ln(b),
 * or l is 0 for b = e, which takes |x| >= 2^-54. With y = x ln(b), for
 * |y| < 1/2, y (1 + p(y)) from sixteen terms of the Taylor series of
 * (e^y - 1) / y - 1 in 1.63 fixed point; otherwise b^x from the exp2
 * code in 64.64 fixed point, minus 1. With l, x may be subnormal and so
 * may the result.
 */
static __always_inline __float64
__math_expbm1_fixed(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, uint64_t l, int ls)
{
    /* 1/(n + 1)! as Q63, n from 16 down to 1 */
    static const int64_t expm1_c[16] = { 25931LL,
                                         440829LL,
                                         7053264LL,
                                         105798954LL,
                                         1481185359LL,
                                         19255409662LL,
                                         231064915947LL,
                                         2541714075412LL,
                                         25417140754119LL,
                                         228754266787073LL,
                                         1830034134296583LL,
                                         12810238940076078LL,
                                         76861433640456465LL,
                                         384307168202282325LL,
                                         1537228672809129301LL,
                                         4611686018427387904LL };
    uint64_t             ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t             m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int                  e = (int)(ax >> 52) - 1023, i, k, lz;
    uint64_t             f, hi, lo;

    if (l) {
        /* y = x ln(b) = m 2^(e - 62), m in [2^62, 2^63) */
        if (ax < 0x0010000000000000ULL) { /* subnormal */
            lz = (int)stdc_leading_zeros(ax) - 1;
            m = ax << lz;
            e = -1012 - lz;
        }
        hi = __mulhi64(m, l);
        lo = m * l;
        e += ls;
        if (!(hi >> 62)) {
            hi = (hi << 1) | (lo >> 63);
            e--;
        }
        m = hi;
    }
    if (e < -1) {
        /* y as Q63 */
        int64_t xx = (int64_t)(e + 1 >= 0 ? m << (e + 1) : (-(e + 1) >= 64 ? 0 : m >> -(e + 1)));
        int64_t p = expm1_c[0];

        if (sign)
            xx = -xx;
        for (i = 1; i < 16; i++)
            p = expm1_c[i] + (__smulhi64(p, xx) << 1);
        p = __smulhi64(p, xx) << 1;
        /* |y| (1 + p), y = m 2^(e - 62) */
        m += (uint64_t)__smulhi64u(p, m) * 2;
        if (l) /* perhaps subnormal */
            return __math_u64_to_double_sub(m, e - 62, sign);
        return __math_u64_to_double(m, e - 62, sign);
    }
    f = __math_mul_fixed(ix, c_hi, c_lo, sh, &k);
    if (k > 54) /* b^x - 1 rounds as b^x */
        return __math_exp2_fixed(k, f);
    /* b^x as 64.64, minus 1 */
    m = __math_exp2_mant(f); /* b^x = m 2^(k - 62) */
    if (k >= -1) {
        hi = m >> (62 - k);
        lo = m << (k + 2);
    } else {
        hi = 0;
        lo = -(k + 2) >= 64 ? 0 : m >> -(k + 2);
    }
    hi -= 1;
    sign = hi & 0x8000000000000000ULL;
    if (sign) {
        hi = ~hi + (lo == 0);
        lo = -lo;
    }
    if (hi) {
        lz = (int)stdc_leading_zeros(hi);
        return __math_u64_to_double(lz ? (hi << lz) | (lo >> (64 - lz)) : hi, -lz, sign);
    }
    return __math_u64_to_double(lo, -64, sign);
}

/* b^x - 1, as __math_expbm1_fixed, out of line in expbm1_core_64_fixed.c */
HIDDEN __float64 __math_expbm1(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, uint64_t l,
                               int ls);

/* expm1(x) for 2^-54 <= |x| < 709.78 */
static __always_inline __float64
__math_expm1_fixed(uint64_t ix)
{
    return __math_expbm1(ix, 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, 0, 0);
}
/*
 * hypot(x, y) for the bits of |x| and |y|, finite, |x| >= |y| > 0. Sum
 * the squares of the mantissas in 128 bits, take the 64-bit integer
 * square root from Newton's method on 1/sqrt corrected with the exact
 * remainder, and round, with the truncated bits as sticky.
 */
static __always_inline __float64
__math_hypot_fixed(uint64_t ax, uint64_t ay)
{
    /* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
    static const uint16_t rsqrt_tab[24]
        = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
            0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
            0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
    uint64_t ma, mb, sh, sl, bh, bl, y, q, r;
    uint32_t aa, rr;
    int      ea, eb, d, i, sticky, e, n;

    if (ax < 0x0010000000000000ULL) {
        int k = (int)stdc_leading_zeros(ax) - 11;

        ma = ax << k;
        ea = 1 - k;
    } else {
        ma = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        ea = (int)(ax >> 52);
    }
    if (ay < 0x0010000000000000ULL) {
        int k = (int)stdc_leading_zeros(ay) - 11;

        mb = ay << k;
        eb = 1 - k;
    } else {
        mb = (ay & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        eb = (int)(ay >> 52);
    }
    d = ea - eb;
    if (d > 28) /* |y| / |x| < 2^-28 */
        return asfloat64(ax);
    /* s = ma^2 + mb^2 2^(-2d), 128 bits, with mb^2's low bits sticky */
    sh = __mulhi64(ma, ma);
    sl = ma * ma;
    bh = __mulhi64(mb, mb);
    bl = mb * mb;
    n = 2 * d;
    sticky = 0;
    if (n) {
        sticky = (bl << (64 - n)) != 0;
        bl = (bl >> n) | (bh << (64 - n));
        bh >>= n;
    }
    sl += bl;
    sh += bh + (sl < bl);
    /* normalize s to [2^126, 2^128) with an even shift; s < 2^107 */
    n = (int)stdc_leading_zeros(sh) & ~1;
    sh = (sh << n) | (sl >> (64 - n));
    sl <<= n;
    /* 1/sqrt(s / 2^126) to 29 bits, then one 64-bit Newton step */
    aa = (uint32_t)(sh >> 32);
    rr = (uint32_t)rsqrt_tab[(aa >> 27) - 8] << 16;
    for (i = 0; i < 3; i++) {
        uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
        uint32_t ar2 = (uint32_t)(((uint64_t)aa * r2) >> 31);

        rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
    }
    y = (uint64_t)rr << 32; /* Q63 */
    for (i = 0; i < 2; i++)
        y += (uint64_t)__smulhi64u((int64_t)((1ULL << 60) - __mulhi64(sh, __mulhi64(y, y))), y)
            << 3;
    /* q = sqrt(s) within a few units, in [2^63, 2^64) */
    q = __mulhi64(sh, y) << 2;
    if (q < (1ULL << 63))
        q = 1ULL << 63;
    /* correct q to floor(sqrt(s)) with the exact square */
    for (;;) {
        uint64_t qh = __mulhi64(q, q), ql = q * q;

        if (qh < sh || (qh == sh && ql <= sl))
            break;
        q--;
    }
    for (;;) {
        uint64_t q1 = q + 1, qh, ql;

        if (q1 == 0)
            break;
        qh = __mulhi64(q1, q1);
        ql = q1 * q1;
        if (qh > sh || (qh == sh && ql > sl))
            break;
        q = q1;
    }
    sticky |= (__mulhi64(q, q) != sh) || (q * q != sl);
    /* hypot = q 2^(ea - 1075 - n/2), q's top bit at 2^e */
    e = ea - 1012 - n / 2;
    if (e >= 1024)
        return __math_oflow(0);
    if (e >= -1022) {
        r = (q >> 11) + ((q >> 10) & 1 & (((q & 0x3ff) != 0) | sticky | ((q >> 11) & 1)));
        return asfloat64(((uint64_t)(e + 1022) << 52) + r);
    }
    /* subnormal result, in units of 2^-1074 */
    n = 11 + (-1022 - e);
    if (n > 64)
        return 0.0;
    {
        uint64_t half = 1ULL << (n - 1);
        uint64_t low = n == 64 ? q : q & ((half << 1) - 1);

        r = n == 64 ? 0 : q >> n;
        r += (low > half) || (low == half && (sticky || (r & 1)));
    }
    return asfloat64(r);
}
/*
 * tanh(|x|) with x's sign, for 2^-27 <= |x| < 22. As for tanhf, with
 * thirteen terms of the series for |x| < 0.3 and the exp2 code and the
 * 64-bit reciprocal otherwise.
 */
static __always_inline __float64
__math_tanh_fixed(uint64_t ix)
{
    /*
     * tanh(x)/x − 1 = x² (c₁ + c₂ x² + …), cₙ = 2²ⁿ⁺² (2²ⁿ⁺² − 1) B₂ₙ₊₂ / (2n + 2)!,
     * as Q63, from c₁₃ down
     */
    static const int64_t tanh_c[13]
        = { -59506329902154LL,     146825983873795LL,     -362278594159910LL,
            893886601860598LL,     -2205576785511833LL,   5442042599794500LL,
            -13427702175820741LL,  33131533285324671LL,   -81748918742557641LL,
            201710429024689982LL,  -497769284528670440LL, 1229782938247303441LL,
            -3074457345618258603LL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int      e = (int)(ax >> 52) - 1023, i, k, lz;

    if (ax < 0x3fd3333333333333ULL) {
        /* x as Q63, w = x^2 as Q64 */
        uint64_t xx = e + 1 >= 0 ? m << (e + 1) : m >> -(e + 1);
        uint64_t w = __mulhi64(xx, xx) << 2;
        int64_t  p = tanh_c[0];

        for (i = 1; i < 13; i++)
            p = tanh_c[i] + __smulhi64u(p, w);
        p = __smulhi64u(p, w);
        m += (uint64_t)__smulhi64u(p, m) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    {
        /* 2 |x| log2(e) as k + f / 2^64 */
        uint64_t f = __math_mul_fixed(ax, 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, &k);
        uint64_t mm, dh, dl, q;

        k = 2 * k + (int)(f >> 63);
        f <<= 1;
        mm = __math_exp2_mant(f); /* e^(2|x|) = mm 2^(k - 62) */
        /* d = e^(2|x|) + 1 as Q62 in 128 bits */
        dh = k ? mm >> (64 - k) : 0;
        dl = mm << k;
        dl += 1ULL << 62;
        dh += dl < (1ULL << 62);
        lz = dh ? (int)stdc_leading_zeros(dh) : 64 + (int)stdc_leading_zeros(dl);
        if (lz >= 64)
            dh = dl << (lz - 64);
        else if (lz)
            dh = (dh << lz) | (dl >> (64 - lz));
        /* 2 / d as Q64 */
        q = __recip64(dh) >> (64 - lz);
        return __math_u64_to_double(-q, -64, sign);
    }
}
/*
 * cbrt(x) for the bits of finite, non-zero x. As for cbrtf, with the
 * 32-bit estimate refined by one 64-bit Newton step.
 */
static __always_inline __float64
__math_cbrt_fixed(uint64_t ix)
{
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m, a, y, y2, d;
    uint32_t a32, y32;
    int      e, q, r;

    if (ax < 0x0010000000000000ULL) {
        int s = (int)stdc_leading_zeros(ax) - 11;

        m = ax << s;
        e = -1022 - s;
    } else {
        m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        e = (int)(ax >> 52) - 1023;
    }
    q = (e + 3000) / 3 - 1000;
    r = e - 3 * q;
    a = m << (r + 8); /* a as Q60, in [1, 8) */
    a32 = (uint32_t)(a >> 32);
    y32 = __math_cbrt_rsqrt3((uint32_t)(m >> 20), r);
    {
        uint32_t y2_32 = (uint32_t)(((uint64_t)y32 * y32) >> 31);
        uint32_t y3 = (uint32_t)(((uint64_t)y2_32 * y32) >> 31);
        int32_t  d32 = (int32_t)(0x80000000U - (uint32_t)(((uint64_t)a32 * y3) >> 28));

        y32 += (uint32_t)(int32_t)((((int64_t)y32 * d32) >> 31) * 0x55555555 >> 32);
    }
    /* one 64-bit step: y += y (1 - a y^3) / 3, y as Q63 */
    y = (uint64_t)y32 << 32;
    y2 = __mulhi64(y, y) << 1;
    d = (1ULL << 63) - (__mulhi64(a, __mulhi64(y2, y) << 1) << 4);
    {
        uint64_t t = __mulhi64(y, (int64_t)d < 0 ? -d : d) << 1;

        t = __mulhi64(t, 0x5555555555555556ULL);
        y = (int64_t)d < 0 ? y - t : y + t;
    }
    y2 = __mulhi64(y, y) << 1;
    /*
     * cbrt(a) = a y^2, as Q60 * Q63 >> 64 = Q59, within 20 units. Take
     * its floor as yy, Q52 in [1, 2), and round up when the cube of
     * the midpoint yy + 1/2 is below a. Near the midpoint, compare
     * (2 yy + 1)^3 with m 2^(107 + r) exactly: they differ by less
     * than 2^112, so the sign of the difference mod 2^128 decides.
     */
    {
        uint64_t p = __mulhi64(a, y2), yy = p >> 7, rem = p & 0x7f;
        int      up = rem >= 0x40;

        if (yy < 0x0010000000000000ULL) {
            yy = 0x0010000000000000ULL;
            rem = 0x40;
        } else if (yy > 0x001fffffffffffffULL) {
            yy = 0x001fffffffffffffULL;
            rem = 0x40;
        }
        if (rem >= 0x40 - 24 && rem <= 0x40 + 24) {
            uint64_t mm = 2 * yy + 1, sl, sh, ch;

            /* the high word of mm^3 mod 2^128 */
            sl = mm * mm;
            sh = __mulhi64(mm, mm);
            ch = __mulhi64(sl, mm) + sh * mm;
            /* m 2^(107 + r) mod 2^128 is (m << (43 + r)) 2^64 */
            ch -= m << (43 + r);
            up = (int64_t)ch < 0;
        }
        return asfloat64(sign | (((uint64_t)(q + 1022) << 52) + yy + up));
    }
}
/*
 * sinh(x), or cosh(x) when cosh is 1, for 2^-27 <= |x| <= 710.47. As for
 * sinhf, with nine terms of the series and the 64-bit exp2 code and
 * reciprocal.
 */
static __always_inline __float64
__math_sinh_fixed(uint64_t ix, int cosh)
{
    /* 1/(2n + 1)! as Q63, n from 9 down to 1 */
    static const uint64_t sinh_c[9] = { 76,
                                        25931,
                                        7053264,
                                        1481185359,
                                        231064915947,
                                        25417140754119,
                                        1830034134296583,
                                        76861433640456465,
                                        1537228672809129301 };
    uint64_t  ax = ix & 0x7fffffffffffffffULL, sign = cosh ? 0 : ix & 0x8000000000000000ULL;
    uint64_t  m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int       e = (int)(ax >> 52) - 1023, i, k;
    __float64 r;

    if (!cosh && e < 0) {
        /* x as Q63, w = x^2 as Q64 */
        uint64_t xx = m >> -(e + 1);
        uint64_t w = __mulhi64(xx, xx) << 2;
        uint64_t p = sinh_c[0];

        for (i = 1; i < 9; i++)
            p = sinh_c[i] + __mulhi64(p, w);
        p = __mulhi64(p, w);
        m += __mulhi64(m, p) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    {
        uint64_t f = __math_mul_fixed(ax, 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, &k);
        uint64_t mm = __math_exp2_mant(f); /* e^|x| = mm 2^(k - 62) */
        /* e^-|x| in units of 2^(k - 62), from 2^126 / mm */
        uint64_t rr = 2 + 2 * k >= 64 ? 0 : __recip64(mm << 1) >> (2 + 2 * k);

        r = __math_u64_to_double(cosh ? mm + rr : mm - rr, k - 63, sign);
        if ((asuint64(r) & 0x7fffffffffffffffULL) >= 0x7ff0000000000000ULL)
            return __math_oflow(sign != 0);
        return r;
    }
}
/* (h:l) >> n with a sticky lsb for the bits shifted out, 0 < n */
static __always_inline void
__math_shr128_sticky(uint64_t *h, uint64_t *l, int n)
{
    uint64_t hh = *h, ll = *l, st;

    if (n >= 128) {
        st = (hh | ll) != 0;
        hh = 0;
        ll = st;
    } else if (n >= 64) {
        st = ll != 0 || (n > 64 && (hh << (128 - n)) != 0);
        ll = (n == 64 ? hh : hh >> (n - 64)) | st;
        hh = 0;
    } else {
        st = (ll << (64 - n)) != 0;
        ll = (ll >> n) | (hh << (64 - n)) | st;
        hh >>= n;
    }
    *h = hh;
    *l = ll;
}

/*
 * The double nearest (h:l) 2^e, rounded to nearest even, for non-zero
 * h:l, subnormal or not; with err, overflow and underflow to zero set
 * errno
 */
static __always_inline __float64
__math_round_double(uint64_t h, uint64_t l, int e, uint64_t sign, int err)
{
    int      lz = h ? (int)stdc_leading_zeros(h) : 64 + (int)stdc_leading_zeros(l);
    int      top = e + 127 - lz;                  /* exponent of the leading bit */
    int      kb = top >= -1022 ? 53 : top + 1075; /* bits kept */
    uint64_t m, rest;

    if (top > 1023)
        return err ? __math_oflow(sign != 0) : asfloat64(sign | 0x7ff0000000000000ULL);
    /* normalize to h:l with the leading bit at 127 */
    if (lz >= 64) {
        h = l << (lz - 64);
        l = 0;
    } else if (lz) {
        h = (h << lz) | (l >> (64 - lz));
        l <<= lz;
    }
    if (kb <= 0) {
        m = 0;
        rest = kb == 0 ? h : 1;
        if (kb == 0 && l)
            rest |= 1;
    } else {
        m = h >> (64 - kb);
        rest = (h << kb) | (l != 0);
    }
    if (rest > 0x8000000000000000ULL || (rest == 0x8000000000000000ULL && (m & 1)))
        m++;
    if (m == 0)
        return err ? __math_uflow(sign != 0) : asfloat64(sign);
    if (top < -1022) /* subnormal, or rounded up to the smallest normal */
        return asfloat64(sign | m);
    if (m >> 53) {
        m >>= 1;
        if (++top > 1023)
            return err ? __math_oflow(sign != 0) : asfloat64(sign | 0x7ff0000000000000ULL);
    }
    return asfloat64(sign | ((uint64_t)(top + 1023) << 52) | (m & 0x000fffffffffffffULL));
}

/* x as m 2^(e - 52), m in [2^52, 2^53), for the bits a of finite non-zero |x| */
static __always_inline uint64_t
__math_unpack64(uint64_t a, int *e)
{
    if (a < 0x0010000000000000ULL) {
        int s = (int)stdc_leading_zeros(a) - 11;

        *e = -1022 - s;
        return a << s;
    }
    *e = (int)(a >> 52) - 1023;
    return (a & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
}

/* x y + z, correctly rounded to nearest, as fmaf in 128 bits */
static __always_inline __float64
__math_fma_fixed(__float64 x, __float64 y, __float64 z)
{
    uint64_t ix = asuint64(x), iy = asuint64(y), iz = asuint64(z);
    uint64_t ax = ix & 0x7fffffffffffffffULL, ay = iy & 0x7fffffffffffffffULL;
    uint64_t az = iz & 0x7fffffffffffffffULL;
    uint64_t sp = (ix ^ iy) & 0x8000000000000000ULL, sz = iz & 0x8000000000000000ULL;
    uint64_t mx, my, ph, pl, qh, ql;
    int      ex, ey, ez, ep, eq, d;

    if (ax > 0x7ff0000000000000ULL || ay > 0x7ff0000000000000ULL)
        return __math_quiet2_64(x, y);
    if (az > 0x7ff0000000000000ULL)
        return __math_quiet64(z);
    if (ax == 0x7ff0000000000000ULL || ay == 0x7ff0000000000000ULL) {
        if (ax == 0 || ay == 0)
            return (__float64)NAN; /* inf times zero */
        if (az == 0x7ff0000000000000ULL && sz != sp)
            return (__float64)NAN; /* inf - inf */
        return asfloat64(sp | 0x7ff0000000000000ULL);
    }
    if (az == 0x7ff0000000000000ULL)
        return z;
    if (ax == 0 || ay == 0) /* exact zero product */
        return az == 0 ? asfloat64(sp & sz) : z;
    /* p = mx my 2^19, lsb at 2^ep, top bit at 123 or 124 */
    mx = __math_unpack64(ax, &ex);
    my = __math_unpack64(ay, &ey);
    ph = __mulhi64(mx, my);
    pl = mx * my;
    ph = (ph << 19) | (pl >> 45);
    pl <<= 19;
    ep = ex + ey - 104 - 19;
    if (az == 0)
        return __math_round_double(ph, pl, ep, sp, 0);
    /* q = mz 2^71, lsb at 2^eq, top bit at 123 */
    qh = __math_unpack64(az, &ez) << 7;
    ql = 0;
    eq = ez - 52 - 71;
    /* shift the one with the smaller exponent right, keeping a sticky bit */
    d = ep - eq;
    if (d > 0) {
        __math_shr128_sticky(&qh, &ql, d);
        eq = ep;
    } else if (d < 0) {
        __math_shr128_sticky(&ph, &pl, -d);
        ep = eq;
    }
    if (sp == sz) {
        pl += ql;
        ph += qh + (pl < ql);
    } else if (ph > qh || (ph == qh && pl >= ql)) {
        ph = ph - qh - (pl < ql);
        pl -= ql;
    } else {
        qh = qh - ph - (ql < pl);
        ph = qh;
        pl = ql - pl;
        sp = sz;
    }
    if ((ph | pl) == 0) /* exact cancellation is +0 */
        return 0.0;
    return __math_round_double(ph, pl, ep, sp, 0);
}
#endif
#endif /* _NEED_FLOAT64 */

#endif /* _MATH_FIXED_H_ */
