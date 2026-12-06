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
 * operations.
 */

#ifndef _LOCAL_MATH_FIXED_H_
#define _LOCAL_MATH_FIXED_H_

#include <stddef.h>

/* a << s for a signed a which may be negative, as a plain shift */
static __always_inline int64_t
__math_shl64(int64_t a, int s)
{
    return (int64_t)((uint64_t)a << s);
}

/* (a * b) >> 32 */
static __always_inline uint32_t
u32_mulhi_u32(uint32_t a, uint32_t b)
{
    return (uint32_t)(((uint64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed a and b */
static __always_inline int32_t
s32_mulhi_s32(int32_t a, int32_t b)
{
    return (int32_t)(((int64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed a and unsigned b */
static __always_inline int32_t
s32_mulhi_u32(int32_t a, uint32_t b)
{
    return (int32_t)(((int64_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed 64-bit a and unsigned 32-bit b */
static __always_inline int64_t
s64_mulhi_u32(int64_t a, uint32_t b)
{
    return (int64_t)(a >> 32) * b + (int64_t)(((uint64_t)(uint32_t)a * b) >> 32);
}

/* (a * b) >> 32 for signed 64-bit a and signed 32-bit b */
static __always_inline int64_t
s64_mulhi_s32(int64_t a, int32_t b)
{
    return (a >> 32) * b + (((int64_t)(uint32_t)a * b) >> 32);
}

/* (a * b) >> 32 for unsigned 64-bit a and 32-bit b */
static __always_inline uint64_t
u64_mulhi_u32(uint64_t a, uint32_t b)
{
    return (a >> 32) * b + (((a & 0xffffffff) * b) >> 32);
}

/*
 * Without that multiply, (a * b) >> 64 is a long sequence of calls or
 * partial products, so when optimizing for size, or always on 8-bit AVR
 * and 16-bit MSP430, keep it and s64_mulhi_s64 out of line, in
 * support/mulhi64.c
 */
#if defined(__MATH_NO_MUL32X64)                                                             \
    && (defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__) || defined(__AVR__) \
        || defined(__MSP430__))
#define __MATH_MUL_OUT_OF_LINE
#endif

#ifdef __MATH_MUL_OUT_OF_LINE
#define u64_mulhi_u64 __math_u64_mulhi_u64
#define s64_mulhi_s64 __math_s64_mulhi_s64
HIDDEN uint64_t u64_mulhi_u64(uint64_t a, uint64_t b);
HIDDEN int64_t  s64_mulhi_s64(int64_t a, int64_t b);
#define __math_mul_inline HIDDEN
#else
#define __math_mul_inline static __always_inline
#endif

#if !defined(__MATH_MUL_OUT_OF_LINE) || defined(__MATH_MUL_DEFINE)

/* (a * b) >> 64 */
__math_mul_inline uint64_t
u64_mulhi_u64(uint64_t a, uint64_t b)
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
s64_mulhi_s64(int64_t a, int64_t b)
{
    uint64_t h = u64_mulhi_u64((uint64_t)a, (uint64_t)b);

    if (a < 0)
        h -= (uint64_t)b;
    if (b < 0)
        h -= (uint64_t)a;
    return (int64_t)h;
}
#endif

/* (a * b) >> 64 for a signed a below 2^31 in magnitude, within 1 */
static __always_inline int64_t
s32_mulhi_u64(int64_t a, uint64_t b)
{
    return ((int64_t)(int32_t)a * (uint32_t)(b >> 32)) >> 32;
}

/* (a * b) >> 64 for signed a and unsigned b */
static __always_inline int64_t
s64_mulhi_u64(int64_t a, uint64_t b)
{
    uint64_t h = u64_mulhi_u64((uint64_t)a, b);

    if (a < 0)
        h -= b;
    return (int64_t)h;
}

/* 1/√a in Q15 at the middle of each eighth of [1, 4), in rsqrt_tab.c */
extern const __rodata uint16_t __math_rsqrt_tab[24] HIDDEN;

/*
 * 1/√(a / 2³⁰) as Q31, good to 29 bits, for a in [2³⁰, 2³²): the table
 * value and three Newton steps r = r (3 - a r²) / 2
 */
static __always_inline uint32_t
u32_rsqrt(uint32_t a)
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
u64_isqrt(uint64_t s)
{
    /* from 1/sqrt(s / 2^62) to 29 bits */
    uint32_t aa = (uint32_t)(s >> 32);
    uint32_t rr = u32_rsqrt(aa);
    uint32_t q;

    q = (uint32_t)(((uint64_t)aa * rr) >> 30); /* about sqrt(s), in [2^31, 2^32) */
    /* correct q with the exact remainder */
    while ((uint64_t)q * q > s)
        q--;
    while (q != 0xffffffff && (uint64_t)(q + 1) * (q + 1) <= s)
        q++;
    return q;
}

/* 2^127 / b for b in [2^63, 2^64), within 2^-60 relative, from below */
static __always_inline uint64_t
u64_recip(uint64_t b)
{
    /* 16-bit estimate from the 32-bit divide, then three Newton steps */
    uint64_t r = (uint64_t)(0xffffffffU / (uint32_t)(b >> 48)) << 47;
    int      i;

    if (b == 0x8000000000000000ULL)
        return 0xffffffffffffffffULL;
    for (i = 0; i < 3; i++) {
        /* r += r (1 - b r), with b r as Q63 */
        int64_t e = (int64_t)(0x8000000000000000ULL - u64_mulhi_u64(b, r));

        r += (uint64_t)s64_mulhi_u64(e, r) * 2;
    }
    return r;
}

/* about sqrt(h 2^64 + l), at most 1 above its floor, for h in [2^62, 2^64) */
static __always_inline uint64_t
u128_isqrt(uint64_t h, uint64_t l)
{
    uint32_t y = u64_isqrt(h);
    uint64_t r = h - (uint64_t)y * y; /* at most 2y */
    /* y 2^32 + (r 2^64 + l) / (2 y 2^32), with 2^127 / (y 2^32) */
    uint64_t num = (r << 31) + (l >> 33);

    return ((uint64_t)y << 32) + (u64_mulhi_u64(num, u64_recip((uint64_t)y << 32)) >> 31);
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
        return err ? __math_oflowf(sign != 0) : u32_to_f32(sign | 0x7f800000);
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
        return err ? __math_uflowf(sign != 0) : u32_to_f32(sign);
    if (top < -126) /* subnormal, or rounded up to the smallest normal */
        return u32_to_f32(sign | (uint32_t)m);
    if (m >> 24) {
        m >>= 1;
        if (++top > 127)
            return err ? __math_oflowf(sign != 0) : u32_to_f32(sign | 0x7f800000);
    }
    return u32_to_f32(sign | ((uint32_t)(top + 127) << 23) | ((uint32_t)m & 0x7fffff));
}

#ifdef __FLOAT_MATH_FIXED

/*
 * The float nearest a * 2^e, with sign, for non-zero a, ties away from
 * zero; the result must be normal
 */
static __always_inline float
__math_u64_to_float(uint64_t a, int e, uint32_t sign)
{
    int lz = (int)stdc_leading_zeros(a);

    a <<= lz & 63; /* a is non-zero, so lz < 64 */
    return u32_to_f32(sign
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
    *lo = u32_to_f32(f32_to_u32(__math_i64_to_float((int64_t)(a - (m << 40)), e - lz)) ^ sign);
    return u32_to_f32(sign | (((uint32_t)(e - lz + 63 + 126) << 23) + (uint32_t)m));
}

/*
 * 2^63 / d for d in [2^31, 2^32), within 2^-30 relative: 2^32 / d,
 * in (1, 2], as Q31
 */
static __always_inline uint32_t
u32_recip(uint32_t d)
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

/* binary64 r rounded once more to float, for the float functions computed in binary64 */
#ifdef __AVR__
/* in integer arithmetic, as avr's libf7 truncates */
static __always_inline float
__math_float64_to_float(__float64 r)
{
    uint64_t u = f64_to_u64(r);
    uint32_t sign = (uint32_t)(u >> 32) & 0x80000000;
    int      ex = (int)(u >> 52) & 0x7ff;
    uint64_t m = u & 0x000fffffffffffffULL;

    if (ex == 0x7ff)
        return u32_to_f32(sign | 0x7f800000 | (m ? 0x400000 | (uint32_t)(m >> 29) : 0));
    if (ex == 0) {
        if (m == 0)
            return u32_to_f32(sign);
        ex = 1;
    } else {
        m |= 0x0010000000000000ULL;
    }
    return __math_round_float(m, ex - 1075, sign, 1);
}
#else
static __always_inline float
__math_float64_to_float(__float64 r)
{
    float f = (float)r;

    if (isinf(f) && !isinf(r))
        return __math_oflowf(f < 0);
    if (f == 0 && r != 0)
        return __math_uflowf(r < 0);
    return f;
}
#endif

#endif /* __FLOAT_MATH_FIXED */

#ifdef __DOUBLE_MATH_FIXED

/*
 * The double nearest a * 2^e, with sign, for non-zero a, ties away from
 * zero; the result must be normal
 */
static __always_inline __float64
__math_u64_to_double(uint64_t a, int e, uint64_t sign)
{
    int lz = (int)stdc_leading_zeros(a);

    a <<= lz & 63; /* a is non-zero, so lz < 64 */
    return u64_to_f64(sign
                      | (((uint64_t)(e - lz + 63 + 1022) << 52) + (a >> 11) + ((a >> 10) & 1)));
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
    return u64_to_f64(sign | (((uint64_t)(e - lz + 63 + 1022) << 52) + m));
}

/*
 * The double nearest a 2^e, with sign, for non-zero a, subnormal or not,
 * ties away from zero; a subnormal result needs e below -1074 (as any a
 * from 2^52 up gives), so that the shift to the subnormal spacing is
 * positive
 */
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
    return u64_to_f64(sign | a);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _LOCAL_MATH_FIXED_H_ */
