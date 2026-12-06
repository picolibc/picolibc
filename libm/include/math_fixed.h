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

#include <stddef.h>

/* a << s for a signed a which may be negative, as a plain shift */
static __always_inline int64_t
__math_shl64(int64_t a, int s)
{
    return (int64_t)((uint64_t)a << s);
}

/* (a * b) >> 32 */
static __always_inline uint32_t
__mulhi32(uint32_t a, uint32_t b)
{
    return (uint32_t)(((uint64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed a and b */
static __always_inline int32_t
__smulhi32(int32_t a, int32_t b)
{
    return (int32_t)(((int64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed a and unsigned b */
static __always_inline int32_t
__sumulhi32(int32_t a, uint32_t b)
{
    return (int32_t)(((int64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed 64-bit a and unsigned 32-bit b */
static __always_inline int64_t
__smul64x32(int64_t a, uint32_t b)
{
    return (int64_t)(a >> 32) * b + (int64_t)(((uint64_t)(uint32_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed 64-bit a and signed 32-bit b */
static __always_inline int64_t
__smul64x32s(int64_t a, int32_t b)
{
    return (a >> 32) * b + (((int64_t)(uint32_t)a * b) >> 32);
}

/* (a * b) >> 32 for unsigned 64-bit a and 32-bit b */
static __always_inline uint64_t
__umul64x32hi(uint64_t a, uint32_t b)
{
    return (a >> 32) * b + (((a & 0xffffffff) * b) >> 32);
}

/*
 * Targets without a 32x32 → 64-bit multiply instruction: Thumb-1 code
 * (Cortex-M0, M0+ and M23, and older cores in Thumb state), RISC-V
 * without M or Zmmul, AVR, MSP430, and m68k other than the 68020, 68030,
 * 68040 and CPU32
 */
#if (defined(__thumb__) && !defined(__thumb2__))                                                  \
    || (defined(__riscv) && !defined(__riscv_mul) && !defined(__riscv_zmmul)) || defined(__AVR__) \
    || defined(__MSP430__)                                                                        \
    || (defined(__m68k__) && !defined(__mc68020__) && !defined(__mc68030__)                       \
        && !defined(__mc68040__))
#define __MATH_NO_MUL32X64
#endif

/*
 * Without that multiply, (a * b) >> 64 is a long sequence of calls or
 * partial products, so when optimizing for size, or always on 16-bit
 * MSP430, keep it and __smulhi64 out of line, in support/mulhi64.c
 */
#if defined(__MATH_NO_MUL32X64)                                                                 \
    && (defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__) || defined(__MSP430__))
#define __MATH_MUL_OUT_OF_LINE
#endif

#ifdef __MATH_MUL_OUT_OF_LINE
HIDDEN uint64_t __mulhi64(uint64_t a, uint64_t b);
HIDDEN int64_t  __smulhi64(int64_t a, int64_t b);
#define __math_mul_inline HIDDEN
#else
#define __math_mul_inline static __always_inline
#endif

#if !defined(__MATH_MUL_OUT_OF_LINE) || defined(__MATH_MUL_DEFINE)

/* (a * b) >> 64 */
__math_mul_inline uint64_t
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

/* (a * b) >> 64 for signed a and b */
__math_mul_inline int64_t
__smulhi64(int64_t a, int64_t b)
{
    uint64_t h = __mulhi64((uint64_t)a, (uint64_t)b);

    if (a < 0)
        h -= (uint64_t)b;
    if (b < 0)
        h -= (uint64_t)a;
    return (int64_t)h;
}
#endif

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

/* 1/√a in Q15 at the middle of each eighth of [1, 4), in rsqrt_tab.c */
extern const uint16_t __math_rsqrt_tab[24] HIDDEN;

/*
 * 1/√(a / 2³⁰) as Q31, good to 29 bits, for a in [2³⁰, 2³²): the table
 * value and three Newton steps r = r (3 - a r²) / 2
 */
static __always_inline uint32_t
__math_rsqrt32(uint32_t a)
{
    uint32_t r = (uint32_t)__math_rsqrt_tab[(a >> 27) - 8] << 16;
    int      i;

    for (i = 0; i < 3; i++) {
        uint32_t r2 = (uint32_t)(((uint64_t)r * r) >> 31);
        uint32_t ar2 = (uint32_t)(((uint64_t)a * r2) >> 31);

        r = (uint32_t)(((uint64_t)r * (0xc0000000u - ar2)) >> 31);
    }
    return r;
}

/* floor(sqrt(s)) for s in [2^62, 2^64) */
static __always_inline uint32_t
__math_isqrt64(uint64_t s)
{
    /* from 1/sqrt(s / 2^62) to 29 bits */
    uint32_t aa = (uint32_t)(s >> 32);
    uint32_t rr = __math_rsqrt32(aa);
    uint32_t q;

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
 * 2^-17.6, the coefficients scaled by 2^30, times 2^(-r/3) from the
 * table that gives a^(-1/3) for a = (1 + u) 2^r; from Sollya:
 *
 *   prec = 200!;
 *   U = [0; 1];
 *   f = (1 + x)^(-1/3);
 *   p = fpminimax(f, 5, [|30,30,30,30,30,30|], U, fixed, absolute);
 *   print("    int32_t p = " @ coeff(p, 5) * 2^30 @ ";");
 *   print("");
 *   for i from 4 to 0 by -1 do
 *       print("    p = " @ coeff(p, i) * 2^30 @ " + (int32_t)(((int64_t)p * u) >> 32);");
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
 * software float operations. pown, rootn and compoundn call the double functions.
 */
#if !defined(__FLOAT_HW) && defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND) \
    && __SIZEOF_DOUBLE__ == 8
#define __FLOAT_MATH_FIXED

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
/* The float nearest a * 2^e, with sign, for non-zero a */
static __always_inline float
__math_u64_to_float(uint64_t a, int e, uint32_t sign)
{
    int lz = (int)stdc_leading_zeros(a);

    a <<= lz & 63; /* a is non-zero, so lz < 64 */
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

/*
 * The float nearest a 2^e, with sign, for non-zero a, with the rest of
 * a 2^e in *lo, for results not near underflow
 */
static __always_inline float
__math_u64_to_float_lo(uint64_t a, int e, uint32_t sign, float *lo)
{
    int      lz = (int)stdc_leading_zeros(a);
    uint64_t m;

    a <<= lz & 63;
    m = (a >> 40) + ((a >> 39) & 1);
    /* the rest is under 2^39 in magnitude, so the wrap at 2^64 is harmless */
    *lo = asfloat(asuint(__math_i64_to_float((int64_t)(a - (m << 40)), e - lz)) ^ sign);
    return asfloat(sign | (((uint32_t)(e - lz + 63 + 126) << 23) + (uint32_t)m));
}

/* log_b(m 2^(e - 31)), m in [2^31, 2^32), in log_32_fixed.c */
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
 * atanhf(x) for |x| in [2^-12, 1). Below 1/4, x (1 + p) from a
 * polynomial in s = x^2; otherwise ln((1 + x) / (1 - x)) / 2 with the
 * quotient to 32 bits, from the logf core with base e^2
 */
static __always_inline float
__math_atanhf_fixed(uint32_t ix)
{
    /*
     * atanh(x)/x − 1 in s = x² ≤ 2^-4, as Q32, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-4];
     *   f = atanh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,5|], [|32,32,32,32,32|], I, fixed, absolute);
     *   for i from 5 to 2 by -1 do print(round(coeff(p, i) * 2^32, 300, RN) @ "U,");
     *   print(round(coeff(p, 1) * 2^32, 300, RN) @ "U");
     */
    static const uint32_t atanh_c[5]
        = { 458335748U, 472379734U, 613720981U, 858991321U, 1431655775U };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000, a, b, q;
    int      e = (int)(ax >> 23) - 127, la, lb, i;

    if (e < -2) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : m >> -(e + 9);
        uint32_t s = __mulhi32(xx, xx);
        uint32_t p = atanh_c[0];

        for (i = 1; i < 5; i++)
            p = atanh_c[i] + __mulhi32(p, s);
        p = __mulhi32(p, s);
        return __math_u64_to_float(((uint64_t)m << 32) + (uint64_t)m * p, e - 55, sign);
    }
    /* (1 + x) / (1 - x) = a / b, both exact */
    a = (uint32_t)1 << (23 - e);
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
    /*
     * floor(sqrt(s)) from s scaled to [2^62, 2^64) by an even shift,
     * leaving the truncated bits below the root's last unit; sticky
     * covers the bit shifted back in
     */
    sh = (int)stdc_leading_zeros(s) & ~1;
    q = __math_isqrt64(s << sh) >> (sh / 2);
    rem = s - (uint64_t)q * q;
    sticky |= rem != 0;
    q <<= sh / 2;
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
        uint32_t half = (uint32_t)1 << (sh - 1);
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
    return __math_logf_core((uint32_t)r, e, 0xb17217f8, 0); /* ln 2 as Q32 */
}

/*
 * asinhf(x) for |x| >= 2^-12. Below 1/4, x (1 + p) from a polynomial in
 * s = x^2; up to 2^12, ln(|x| + sqrt(x^2 + 1)) with x^2 + 1 exact and
 * its square root to 32 bits; beyond, ln(2 |x|)
 */
static __always_inline float
__math_asinhf_fixed(uint32_t ix)
{
    /*
     * asinh(x)/x − 1 in s = x² ≤ 2^-4, as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-4];
     *   f = asinh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,4|], [|31,31,31,31|], I, fixed, absolute);
     *   for i from 4 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^31, 300, RN));
     */
    static const int32_t asinh_c[4] = { 58464942, -95522875, 161054183, -357913896 };
    uint32_t             ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t             m = (ax & 0x7fffff) | 0x800000;
    int                  e = (int)(ax >> 23) - 127, i, sh;
    uint64_t             n;
    float                r;

    if (e < -2) {
        /* x as Q32, s = x^2 as Q32 */
        uint32_t xx = e + 9 >= 0 ? m << (e + 9) : m >> -(e + 9);
        uint32_t s = __mulhi32(xx, xx);
        int32_t  p = asinh_c[0];

        for (i = 1; i < 4; i++)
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
        r = __math_logf_core(m << 8, e + 1, 0xb17217f8, 0); /* ln 2 as Q32 */
    }
    return asfloat(asuint(r) | sign);
}

/*
 * acoshf(x) for finite x > 1. Below 1 + 2^-5, sqrt(2d) (1 + p) from a
 * polynomial in d = x - 1; up to 2^12, ln(x + sqrt(x^2 - 1)) with x^2 - 1
 * exact and its square root to 32 bits; beyond, ln(2x)
 */
static __always_inline float
__math_acoshf_fixed(uint32_t ix)
{
    /*
     * acosh(1 + d)/√(2d) − 1 for d ≤ 2^-5, as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-5];
     *   f = acosh(1 + x) / sqrt(2 * x) - 1;
     *   p = fpminimax(f, [|1,...,4|], [|31,31,31,31|], I, fixed, absolute);
     *   for i from 4 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^31, 300, RN));
     */
    static const int32_t acosh_c[4] = { 4020272, -11984322, 40265359, -178956971 };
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
        for (i = 1; i < 4; i++)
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
    return __math_logf_core(m << 8, e + 1, 0xb17217f8, 0); /* ln 2 as Q32 */
}
/*
 * log1p(x) for 2^-24 <= |x|, x > -1, finite. For |x| < 2^-5, x (1 + d)
 * from a polynomial for log(1 + x) / x - 1 in 1.31 fixed point; otherwise
 * 1 + x, exact in 25.39 fixed point, rounded to 32 bits for the logf
 * code.
 */
static __always_inline float
__math_logbp1f_fixed(uint32_t ix, uint32_t k, uint32_t g)
{
    /*
     * ln(1 + x)/x − 1 for |x| ≤ 2^-5, as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [-2^-5; 2^-5];
     *   f = 0;
     *   for n from 2 to 30 do f = f + (-1)^(n + 1) * x^(n - 1) / n;
     *   p = fpminimax(f, [|1,...,6|], [|31,31,31,31,31,31|], I, fixed, absolute);
     *   for i from 6 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^31, 300, RN));
     */
    static const int32_t log1p_c[6]
        = { 307821512, -358308014, 429495615, -536870777, 715827883, -1073741824 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, i;

    if (e < -5) {
        /* x as Q31 */
        int32_t  xx = (int32_t)(e + 8 >= 0 ? m << (e + 8) : m >> -(e + 8));
        int32_t  p = log1p_c[0];
        uint64_t a;

        if (sign)
            xx = -xx;
        for (i = 1; i < 6; i++)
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
    return __math_logbp1f_fixed(ix, 0xb17217f8, 0); /* ln 2 as Q32 */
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
        return asfloat(sign | ((((uint32_t)(q + 126)) << 23) + yy));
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

#endif

#ifdef _NEED_FLOAT64
/*
 * Without double hardware, exceptions or rounding modes, compute the
 * double exponential functions in 64-bit fixed point instead of with
 * the software double operations
 */
#if !defined(__DOUBLE_HW) && defined(__DOUBLE_NOEXCEPT) && defined(__DOUBLE_NOROUND)
#define __DOUBLE_MATH_FIXED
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

/* The double nearest a * 2^e, with sign, for non-zero a */
static __always_inline __float64
__math_u64_to_double(uint64_t a, int e, uint64_t sign)
{
    int lz = (int)stdc_leading_zeros(a);

    a <<= lz & 63; /* a is non-zero, so lz < 64 */
    return asfloat64(sign | (((uint64_t)(e - lz + 63 + 1022) << 52) + (a >> 11) + ((a >> 10) & 1)));
}

/*
 * The double nearest a 2^e, with sign, for non-zero a, with the rest
 * of a 2^e in *lo, for results not near underflow
 */
static __always_inline __float64
__math_u64_to_double_lo(uint64_t a, int e, uint64_t sign, __float64 *lo)
{
    int      lz = (int)stdc_leading_zeros(a);
    uint64_t m;
    int64_t  r;

    a <<= lz & 63;
    m = (a >> 11) + ((a >> 10) & 1);
    /* the rest is under 2^10 in magnitude, so the wrap at 2^64 is harmless */
    r = (int64_t)(a - (m << 11));
    *lo = r == 0 ? 0.0
                 : __math_u64_to_double(r < 0 ? -(uint64_t)r : (uint64_t)r, e - lz,
                                        sign ^ (r < 0 ? 0x8000000000000000ULL : 0));
    return asfloat64(sign | (((uint64_t)(e - lz + 63 + 1022) << 52) + m));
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

/* r² as Q64 for r = u 2^e, u normalized to 64 bits, |r| <= π/4 */
static __always_inline uint64_t
__math_r2_fixed(uint64_t u, int e)
{
    uint64_t w = __mulhi64(u, u);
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
     *       print("    p = " @ round(coeff(p, i) * 2^63, 300, RN) @ " + __smulhi32x64(p, w);");
     *   for i from 5 to 1 by -1 do
     *       print("    p = " @ round(coeff(p, i) * 2^63, 300, RN) @ " + __smulhi64u(p, w);");
     */
    p = 437349;
    p = -105795512 + __smulhi32x64(p, w);
    p = 19255407864 + __smulhi32x64(p, w);
    p = -2541714074876 + __smulhi64u(p, w);
    p = 228754266786981 + __smulhi64u(p, w);
    p = -12810238940076069 + __smulhi64u(p, w);
    p = 384307168202282325 + __smulhi64u(p, w);
    p = -4611686018427387904 + __smulhi64u(p, w);
    return __smulhi64u(p, w);
}

/* sin(r) = u (1 + p) 2^e for r = u 2^e and w = r² as Q64 */
static __always_inline uint64_t
__math_sinu_fixed(uint64_t u, uint64_t w)
{
    int64_t p;

    /* sin(r)/r − 1 = Σ (−1)ⁿ wⁿ/(2n + 1)!, n from 8 down to 1, as Q63 */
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
    return u;
}

/*
 * Reduce finite |x| >= 2^-27 to r = x − n π/2 = (−1)^neg u 2^e, |r| <=
 * π/4, u normalized to 64 bits, returning n
 */
static __always_inline int
__math_sin_reduce_fixed(__float64 x, uint64_t *u, int *e, int *neg)
{
    uint64_t ux = asuint64(x);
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
    uint64_t ax = asuint64(x) & 0x7fffffffffffffffULL;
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
    uint64_t  ax = asuint64(x) & 0x7fffffffffffffffULL;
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
    ss = (n & 1) ? asuint64(c) ^ sign : asuint64(sn) ^ sign ^ ((uint64_t)neg << 63);
    n++;
    sign = (uint64_t)(n & 2) << 62;
    sc = (n & 1) ? asuint64(c) ^ sign : asuint64(sn) ^ sign ^ ((uint64_t)neg << 63);
    *sinx = asfloat64(ss);
    *cosx = asfloat64(sc);
}
/* ln(1 + z) / z - 1 as Q63, for z as Q63, |z| <= 2^-5 */
static __always_inline int64_t
__math_log_series(int64_t z)
{
    /*
     * ln(1 + z)/z − 1 + z/2 for |z| ≤ 2^-5, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [-2^-5; 2^-5];
     *   f = 0;
     *   for n from 3 to 40 do f = f + (-1)^(n + 1) * x^(n - 1) / n;
     *   p = fpminimax(f, [|2,...,10|], [|63,63,63,63,63,31,31,31,31|], I, fixed, absolute);
     *   for i from 10 to 3 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 2) * 2^63, 300, RN) @ "LL");
     */
    static const int64_t log_d[9]
        = { 840485345609908224LL,   -924282343693221888LL,  1024817082732118016LL,
            -1152919773735026688LL, 1317624577577131602LL,  -1537228673437229884LL,
            1844674407370813990LL,  -2305843009213618399LL, 3074457345618258605LL };
    int64_t d;
    int     i;

    /*
     * An error in the coefficient of z^k is scaled by |z|^k <= 2^-5k:
     * sum the terms for z^10 down to z^7, fit as Q31, in 32 bits
     */
    {
        int32_t z32 = (int32_t)(z >> 32);
        int32_t d32 = (int32_t)(log_d[0] >> 32);

        for (i = 1; i < 4; i++)
            d32 = (int32_t)(log_d[i] >> 32) + (int32_t)(((int64_t)d32 * z32) >> 31);
        d = __math_shl64(d32, 32);
    }
    for (; i < 9; i++)
        d = log_d[i] + __math_shl64(__smulhi64(d, z), 1);
    d = -(z >> 1) + __math_shl64(__smulhi64(z, __math_shl64(__smulhi64(d, z), 1)), 1);
    return d;
}

/*
 * log_b(x), where k is log_b(e) as Q62, or 0 for b = e. Write x = 2^e v
 * with v in [0.75, 1.5), pick c near 1 / v from an 11-bit table so v c
 * = 1 + z exactly, |z| <= 2^-5, and sum e ln(2), -ln(c) from a second
 * table and ln(1 + z) = z (1 + d) from eleven terms of a polynomial in
 * 64.64 fixed point. Near 1, where c is 1, compute z (1 + d) with z
 * normalized to keep the relative precision. Away from 1, add c, as
 * Q63, |c| < 1, to ln(x). The error before rounding is under 2^-56
 * relative.
 */
static __always_inline __float64
__math_log_fixed(__float64 x, uint64_t k, int64_t c)
{
    /*
     * −ln c as Q63, c ≈ 1/v as Q10 for v at the middle of each interval
     * and 1 next to 1 (__math_log_fixed_c), from nickle:
     *
     *   for (int j = 0; j < 32; j++) {
     *       real v = (1 + (j + 0.5) / 32) / (j < 16 ? 1 : 2);
     *       int  c = j == 0 || j == 31 ? 1024 : floor(1024 / v + 0.5);
     *       real l = -log(imprecise(c / 1024, 300));
     *       printf("%dLL%s\n", floor(l * 2**63 + 0.5), j < 31 ? "," : "");
     *   }
     */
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
        z = (int64_t)(m * __math_log_fixed_c[j] - (1ULL << 63));
    } else { /* v = m 2^-52 */
        z = (int64_t)((m * __math_log_fixed_c[j] - (1ULL << 62)) << 1);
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
        int64_t  w = log_t[j] + z + __math_shl64(__smulhi64(z, d), 1);
        uint64_t wf = (uint64_t)w << 1;

        /* ln(2) bits 1 to 64 */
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
    r = (int64_t)((uint64_t)r * (0x80000000U / (uint32_t)(q >> 48))) / 65536;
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
    r = (int64_t)((uint64_t)r * (0x80000000U / (uint32_t)(t >> 48))) / 65536;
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
    /*
     * asinh(x)/x − 1 in s = x² ≤ 2^-8, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-8];
     *   f = asinh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,6|], [|63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 6 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const int64_t asinh_c[6]
        = { 158334336779103511LL,  -206337777272279298LL, 280223953805409248LL,
            -411757680187032060LL, 691752902764090735LL,  -1537228672809129298LL };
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

        for (i = 1; i < 6; i++)
            p = asinh_c[i] + __smulhi64u(p, s);
        p = __smulhi64u(p, s);
        /* |x| (1 + p), x = m 2^(e - 62) */
        m <<= 10;
        m += (uint64_t)__smulhi64u(p, m) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    if (e >= 27) {
        /* ln(2 |x|), ln 2 as Q63 */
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
    /*
     * acosh(1 + d)/√(2d) − 1 for d ≤ 2^-4, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-4];
     *   f = acosh(1 + x) / sqrt(2 * x) - 1;
     *   p = fpminimax(f, [|1,...,8|], [|63,63,63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 8 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const int64_t acosh_c[8] = { 370391434474068LL,    -1001079972638013LL,
                                        2500476630870404LL,   -6448324316857768LL,
                                        17513998309089164LL,  -51469710024277098LL,
                                        172938225691011178LL, -768614336404564620LL };
    uint64_t             m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int                  e = (int)(ix >> 52) - 1023, i, sh;
    uint64_t             x, h, l;

    if (ix < 0x3ff1000000000000ULL) {
        /* d = k 2^-52, d as Q64; sqrt(2d) = sqrt(2k 2^sh) 2^(-26 - sh/2) */
        uint64_t k = m - 0x0010000000000000ULL, q;
        uint64_t d = k << 12;
        int64_t  p = acosh_c[0];

        sh = (int)stdc_leading_zeros(2 * k) & ~1;
        q = __math_isqrt128((2 * k) << sh, 0);
        for (i = 1; i < 8; i++)
            p = acosh_c[i] + __smulhi64u(p, d);
        p = __smulhi64u(p, d);
        q += (uint64_t)__smulhi64u(p, q) * 2;
        return __math_u64_to_double(q, -26 - sh / 2 - 32, 0);
    }
    /* ln(2x), ln 2 as Q63 */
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
    /*
     * atan(u)/u − 1 in s = u² ≤ 2^-8, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 2^-8];
     *   f = atan(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,5|], [|63,63,63,31,31|], I, fixed, absolute);
     *   for i from 5 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const int64_t atan_c[5]
        = { -830370328260640768LL, 1024784415210864640LL, -1317624509295117559LL,
            1844674407313802896LL, -3074457345618242862LL };
    /* s <= 2^-8 scales the error in the terms for s^5 and s^4: sum those, fit as Q31, in 32 bits */
    uint32_t s32 = (uint32_t)(s >> 32);
    int32_t  p32 = (int32_t)(atan_c[0] >> 32);
    int64_t  p;
    int      i;

    for (i = 1; i < 2; i++)
        p32 = (int32_t)(atan_c[i] >> 32) + (int32_t)(((int64_t)p32 * s32) >> 32);
    p = __math_shl64(p32, 32);
    for (; i < 5; i++)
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
    /*
     * atan(j/16) as Q64, from nickle:
     *
     *   for (int j = 0; j <= 16; j++)
     *       printf("0x%016xULL%s\n", floor(atan(imprecise(j / 16, 300)) * 2**64 + 0.5),
     *              j < 16 ? "," : "");
     */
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
        int lz = (int)stdc_leading_zeros(ay);

        ma = (ay << (lz & 63)) >> 11; /* ay is non-zero, so lz < 64 */
        ea = 12 - lz;
    } else {
        ma = (ay & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        ea = (int)(ay >> 52);
    }
    if (ax < 0x0010000000000000ULL) {
        int lz = (int)stdc_leading_zeros(ax);

        mb = (ax << (lz & 63)) >> 11; /* ax is non-zero, so lz < 64 */
        eb = 12 - lz;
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
    /* π/2 and π as Q62 */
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
        u = __mulhi64(c, __recip64(u));
        e = -126 - e;
    } else { /* sin / cos: u 2^e / (c 2^-63), with 2^127 / (2 c) */
        u = __mulhi64(u, __recip64(c >= ((uint64_t)1 << 63) ? ~(uint64_t)0 : c << 1));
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
    uint64_t ax = asuint64(x) & 0x7fffffffffffffffULL;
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
     *   for i from 0 to 12 do print(C[i] @ ",");
     *   print(C[13]);
     */
    static const int64_t asin_c[14]
        = { 384307168202282128, 43234556422773863, 6433713752881327, 1094624917134215,
            201510424176680,    39075371604942,    7859800502915,    1630651370876,
            333519414376,       88227919929,       1363845434,       13716018790,
            -3613816054,        1158611895 };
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
        v = m >> -e; /* as Q62, π/2 as Q62 */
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
        rr = __math_rsqrt32(aa);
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
        /* 2 asin(sqrt(z)) as Q62, π and π/2 as Q62 */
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
    /*
     * log₂(1 + z)/z for |z| ≤ 2^-5, as Q126, from Sollya:
     *
     *   prec = 400!;
     *   I = [-2^-5; 2^-5];
     *   f = 0;
     *   for n from 0 to 50 do f = f + (-1)^n * x^n / (n + 1);
     *   f = f / log(2);
     *   F = [|126,126,126,126,126,63,63,63,63,63,31,31,31|];
     *   p = fpminimax(f, [|0,...,12|], F, I, fixed, absolute);
     *   H = [|"0","1","2","3","4","5","6","7","8","9","a","b","c","d","e","f"|];
     *   procedure hex(v) {
     *     var s, i, d;
     *     s = "";
     *     for i from 15 to 0 by -1 do {
     *       d = floor(round(v / 16^i, 300, RN)); v = v - d * 16^i; s = s @ H[d];
     *     };
     *     return "0x" @ s @ "ULL";
     *   };
     *   for i from 12 to 0 by -1 do {
     *     v = round(coeff(p, i) * 2^126, 400, RN);
     *     if v < 0 then v = v + 2^128;
     *     h = floor(round(v / 2^64, 400, RN));
     *     print("{", hex(h) @ ",", hex(v - h * 2^64), "},");
     *   };
     */
    static const __u128 pow_q[13] = {
        { 0x0720059880000000ULL, 0x0000000000000000ULL },
        { 0xf848df5e00000000ULL, 0x0000000000000000ULL },
        { 0x0864d1ff80000000ULL, 0x0000000000000000ULL },
        { 0xf6c44b8534eaa70bULL, 0x8000000000000000ULL },
        { 0x0a42589f23dfcc7dULL, 0x8000000000000000ULL },
        { 0xf4755c4d29c63e15ULL, 0x0000000000000000ULL },
        { 0x0d30bb153d65a181ULL, 0x0000000000000000ULL },
        { 0xf09c7b11e302b4eaULL, 0x8000000000000000ULL },
        { 0x12776c50ef9bfeedULL, 0x5c9ac7d765465f94ULL },
        { 0xe8eab89ad47d01c2ULL, 0xe9ecdf0a6bfb1c3cULL },
        { 0x1ec709dc3a03fd74ULL, 0x9db44f2d8cdfc01dULL },
        { 0xd1d57135a8fa03d1ULL, 0x10b3fe1ac4b314c7ULL },
        { 0x5c551d94ae0bf85dULL, 0xdf4400f38cea48b9ULL },
    };
    __u128 q;
    int    i;

    /*
     * |z| <= 2^-5 scales the error in the coefficient of z^n by 2^-5n:
     * sum the terms from z^12 down in 32 bits, from z^9 in 64 bits and
     * only from z^4 in 128 bits
     */
    {
        int32_t z32 = (int32_t)(z >> 32);
        int32_t q32 = (int32_t)((int64_t)pow_q[0].hi >> 31);
        int64_t q64;

        for (i = 1; i < 3; i++)
            q32 = (int32_t)((int64_t)pow_q[i].hi >> 31) + (int32_t)(((int64_t)q32 * z32) >> 31);
        q64 = __math_shl64(q32, 32);
        for (; i < 8; i++)
            q64 = (int64_t)((pow_q[i].hi << 1) | (pow_q[i].lo >> 63)) + 2 * __smulhi64(q64, z);
        q.hi = (uint64_t)(q64 >> 1);
        q.lo = (uint64_t)q64 << 63;
        for (; i < 13; i++)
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
    /*
     * −log₂ c as Q116, two's complement, c as for log_t in
     * __math_log_fixed, from nickle:
     *
     *   for (int j = 0; j < 32; j++) {
     *       real v = (1 + (j + 0.5) / 32) / (j < 16 ? 1 : 2);
     *       int  c = j == 0 || j == 31 ? 1024 : floor(1024 / v + 0.5);
     *       real l = -log(imprecise(c / 1024, 300)) / log(imprecise(2, 300));
     *       int  t = floor(l * 2**116 + 0.5) % 2**128;
     *       printf("{ 0x%016xULL, 0x%016xULL }%s\n", floor(t / 2**64), t % 2**64,
     *              j < 31 ? "," : "");
     *   }
     */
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
        z = (int64_t)(m * __math_log_fixed_c[j] - (1ULL << 63));
    } else {
        z = (int64_t)((m * __math_log_fixed_c[j] - (1ULL << 62)) << 1);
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
    zz.hi = (uint64_t)e << 52;
    zz.lo = 0;
    *l = __u128_add(q, zz);
    return 116;
}

/* __math_log2_q, __math_log2p1_q126 and __math_pow_l_fixed, out of line in pow_core_64_fixed.c */
HIDDEN int       __math_log2_l(uint64_t ix, __u128 *l);
HIDDEN __u128    __math_log2p1_l(__u128 zz, int64_t z);
HIDDEN __float64 __math_pow_l(__u128 l, int sh, uint64_t my, int ey, int yneg, uint64_t sign);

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

/* whether 1/sqrt(A) < μ for A = m 2^-52, μ = mid 2^-54: A μ² > 1, m mid² > 2^160 */
static __noinline __unused int
__math_rsqrt_below(uint64_t m, uint64_t mid)
{
    uint64_t h = __mulhi64(mid, mid), l = mid * mid, w0, w1, w2;

    w0 = l * m;
    w1 = __mulhi64(l, m);
    w2 = __mulhi64(h, m);
    w1 += h * m;
    w2 += w1 < h * m;
    return w2 > (1ULL << 32) || (w2 == (1ULL << 32) && (w1 | w0));
}

/*
 * 1/sqrt(x) for positive finite non-zero x with bits ix: x = A 2^2n, A
 * in [1, 4), and 1/sqrt(A) from the 29-bit Newton steps of
 * __math_isqrt64 followed by two in 64 bits, as Q63 from 8 units below
 * the root to 5 above. When that range holds a rounding midpoint μ, the
 * sign of A μ² - 1 picks the side.
 */
static __always_inline __float64
__math_rsqrt_fixed(uint64_t ix)
{
    uint64_t m, a, r, q;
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
    rr = __math_rsqrt32(aa);
    /* r += r (1 - A r^2) / 2, r as Q63 */
    r = (uint64_t)rr << 32;
    for (i = 0; i < 2; i++) {
        int64_t d = (int64_t)((1ULL << 60) - __mulhi64(a, __mulhi64(r, r)));

        r += (uint64_t)__smulhi64u(d, r) << 3;
    }
    /* r in (2^62, 2^63 + 8), rounded at bit 10 to [2^52, 2^53] */
    q = (r - 6 + 0x200) >> 10;
    r = (r + 9 + 0x200) >> 10;
    if (q != r && __math_rsqrt_below(m, 2 * q + 1))
        r = q;
    /* the result's top bit, in r, adds one to the exponent */
    return asfloat64(((uint64_t)(1021 - (e + 52) / 2) << 52) + r);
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
 * |y| < 1/2, y (1 + p(y)) from a thirteen-term minimax polynomial for
 * (e^y - 1) / y - 1 in 1.63 fixed point; otherwise b^x from the exp2
 * code in 64.64 fixed point, minus 1. With l, x may be subnormal and so
 * may the result. Without l, a non-NULL rest gets the part of the
 * result below the returned double.
 */
static __always_inline __float64
__math_expbm1_fixed(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, uint64_t l, int ls,
                    __float64 *rest)
{
    /*
     * (eʸ − 1)/y − 1 for |y| ≤ 1/2, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [-1/2; 1/2];
     *   f = 0; t = 1;
     *   for k from 1 to 40 do { t = t / (k + 1); f = f + t * x^k; };
     *   F = [||]; for k from 1 to 13 do F = F :. 63;
     *   p = fpminimax(f, [|1,...,13|], F, I, fixed, absolute);
     *   for i from 13 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const int64_t expm1_c[13]
        = { 106216380LL,          1487290996LL,        19255252842LL,        231062852035LL,
            2541714105006LL,      25417141097209LL,    228754266784164LL,    1830034134267751LL,
            12810238940076215LL,  76861433640457579LL, 384307168202282323LL, 1537228672809129287LL,
            4611686018427387904LL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int      e = (int)(ax >> 52) - 1023, i, k, lz;
    uint64_t f, hi, lo;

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
        for (i = 1; i < 13; i++)
            p = expm1_c[i] + __math_shl64(__smulhi64(p, xx), 1);
        p = __math_shl64(__smulhi64(p, xx), 1);
        /* |y| (1 + p), y = m 2^(e - 62) */
        m += (uint64_t)__smulhi64u(p, m) * 2;
        if (l) /* perhaps subnormal */
            return __math_u64_to_double_sub(m, e - 62, sign);
        if (rest)
            return __math_u64_to_double_lo(m, e - 62, sign, rest);
        return __math_u64_to_double(m, e - 62, sign);
    }
    f = __math_mul_fixed(ix, c_hi, c_lo, sh, &k);
    if (k > 54) { /* b^x - 1 rounds as b^x */
        if (rest) {
            __float64 h = __math_u64_to_double_lo(__math_exp2_mant(f), k - 62, 0, rest);

            *rest -= 1.0;
            return h;
        }
        return __math_exp2_fixed(k, f);
    }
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
        hi = lz ? (hi << lz) | (lo >> (64 - lz)) : hi;
        e = -lz;
    } else {
        hi = lo;
        e = -64;
    }
    if (rest)
        return __math_u64_to_double_lo(hi, e, sign, rest);
    return __math_u64_to_double(hi, e, sign);
}

/* b^x - 1, as __math_expbm1_fixed, out of line in expbm1_core_64_fixed.c */
HIDDEN __float64 __math_expbm1(uint64_t ix, uint64_t c_hi, uint64_t c_lo, int sh, uint64_t l,
                               int ls);

/* log2(e) to 128 bits, Q127 */
#define __MATH_LOG2E_HI 0xb8aa3b295c17f0bbULL
#define __MATH_LOG2E_LO 0xbe87fed0691d3e89ULL

/* expm1(x) for 2^-54 <= |x| < 709.78 */
static __always_inline __float64
__math_expm1_fixed(uint64_t ix)
{
    return __math_expbm1(ix, __MATH_LOG2E_HI, __MATH_LOG2E_LO, 0, 0, 0);
}
/*
 * hypot(x, y) for the bits of |x| and |y|, finite, |x| >= |y| > 0. Sum
 * the squares of the mantissas, scaled to 2^62, in 128 bits so the bits
 * of the smaller square shifted out lie below the root's last unit;
 * take the 64-bit integer square root from Newton's method on 1/sqrt
 * corrected with the exact remainder, and round, with the truncated
 * bits as sticky.
 */
static __always_inline __float64
__math_hypot_fixed(uint64_t ax, uint64_t ay)
{
    uint64_t ma, mb, sh, sl, bh, bl, nh, y, q, r;
    uint32_t aa, rr;
    int      ea, eb, d, i, sticky, e, n, k;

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
    ma <<= 10;
    mb <<= 10;
    /* s = ma^2 + mb^2 2^(-2d) in [2^124, 2^127), with mb^2's low bits sticky */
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
    /* s scaled to [2^126, 2^128) by an even k, for the estimate only */
    k = (int)stdc_leading_zeros(sh) & ~1;
    nh = k ? (sh << k) | (sl >> (64 - k)) : sh;
    /* 1/sqrt(s 2^k / 2^126) to 29 bits, then one 64-bit Newton step */
    aa = (uint32_t)(nh >> 32);
    rr = __math_rsqrt32(aa);
    y = (uint64_t)rr << 32; /* Q63 */
    for (i = 0; i < 2; i++)
        y += (uint64_t)__smulhi64u((int64_t)((1ULL << 60) - __mulhi64(nh, __mulhi64(y, y))), y)
            << 3;
    /* q = sqrt(s) within a few units, in [2^62, 2^64) */
    q = __mulhi64(nh, y) << 2;
    if (q < (1ULL << 63))
        q = 1ULL << 63;
    q >>= k / 2;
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
    /* to [2^63, 2^64); sticky covers the bit shifted in */
    q <<= k / 2;
    /* hypot = q 2^(ea - 1085 - k/2), q's top bit at 2^e */
    e = ea - 1022 - k / 2;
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
 * a nine-term minimax polynomial for |x| < 0.3 and the exp2 code and
 * the 64-bit reciprocal otherwise.
 */
static __always_inline __float64
__math_tanh_fixed(uint64_t ix)
{
    /*
     * tanh(x)/x − 1 in w = x² < 0.09, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 0.09];
     *   f = tanh(sqrt(x)) / sqrt(x) - 1;
     *   p = fpminimax(f, [|1,...,9|], [|63,63,63,63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 9 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 1) * 2^63, 300, RN) @ "LL");
     */
    static const int64_t tanh_c[9]
        = { -1844723974576668LL,   5375944790425729LL,    -13420895698547913LL,
            33131108068332390LL,   -81748902323473745LL,  201710428641089888LL,
            -497769284523595255LL, 1229782938247270499LL, -3074457345618258529LL };
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int      e = (int)(ax >> 52) - 1023, i, k, lz;

    if (ax < 0x3fd3333333333333ULL) { /* |x| < 0.3 */
        /* x as Q63, w = x^2 as Q64 */
        uint64_t xx = e + 1 >= 0 ? m << (e + 1) : m >> -(e + 1);
        uint64_t w = __mulhi64(xx, xx) << 2;
        int64_t  p = tanh_c[0];

        for (i = 1; i < 9; i++)
            p = tanh_c[i] + __smulhi64u(p, w);
        p = __smulhi64u(p, w);
        m += (uint64_t)__smulhi64u(p, m) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    {
        /* 2 |x| log2(e) as k + f / 2^64, log2(e) to 128 bits, Q127 */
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

        /* 0x55555555: 1/3 as Q32 */
        y32 += (uint32_t)(int32_t)((((int64_t)y32 * d32) >> 31) * 0x55555555 >> 32);
    }
    /* one 64-bit step: y += y (1 - a y^3) / 3, y as Q63 */
    y = (uint64_t)y32 << 32;
    y2 = __mulhi64(y, y) << 1;
    d = (1ULL << 63) - (__mulhi64(a, __mulhi64(y2, y) << 1) << 4);
    {
        uint64_t t = __mulhi64(y, (int64_t)d < 0 ? -d : d) << 1;

        t = __mulhi64(t, 0x5555555555555556ULL); /* 1/3, rounded up */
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
 * sinhf, with a seven-term minimax polynomial for |x| < 1 and the 64-bit
 * exp2 code and reciprocal.
 */
static __always_inline __float64
__math_sinh_fixed(uint64_t ix, int cosh)
{
    /*
     * sinh(x)/x − 1 in w = x² < 1, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 1];
     *   f = sinh(sqrt(x)) / sqrt(x) - 1;
     *   r = remez(f, [|1,...,7|], I);
     *   c = (nearestint(round(coeff(r, 1) * 2^63, 300, RN)) + 4) * 2^-63;
     *   p = c * x + fpminimax(f - c * x, [|2,...,7|], [|63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 7 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^63, 300, RN));
     */
    static const uint64_t sinh_c[7]
        = { 7157639,          1481016009,        231065058166,       25417140688522,
            1830034134312757, 76861433640454575, 1537228672809129376 };
    uint64_t  ax = ix & 0x7fffffffffffffffULL, sign = cosh ? 0 : ix & 0x8000000000000000ULL;
    uint64_t  m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int       e = (int)(ax >> 52) - 1023, i, k;
    __float64 r;

    if (!cosh && e < 0) {
        /* x as Q63, w = x^2 as Q64 */
        uint64_t xx = m >> -(e + 1);
        uint64_t w = __mulhi64(xx, xx) << 2;
        uint64_t p = sinh_c[0];

        for (i = 1; i < 7; i++)
            p = sinh_c[i] + __mulhi64(p, w);
        p = __mulhi64(p, w);
        m += __mulhi64(m, p) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    {
        /* |x| log2(e), log2(e) to 128 bits, Q127 */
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
