/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2025 Keith Packard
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

#ifndef _LOCAL_MATH_FORMAT_H_
#define _LOCAL_MATH_FORMAT_H_

#include <float.h>
#include <math.h>
#include <inttypes.h>
#include <stdbool.h>

#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wignored-pragmas"
#pragma GCC diagnostic ignored "-Wunknown-pragmas"
#endif

#pragma STDC FENV_ROUND FE_DYNAMIC
#pragma STDC FENV_ACCESS ON

/* Figure out mapping between C types and floating point formats */
#if __FLT_MANT_DIG__ == 24
#define HAVE_FLOAT32
typedef float float32_t;
#define float32_suffix       f
#define float_32(x)          (x##f)
#define FLOAT_32_MAX         FLT_MAX
#define FLOAT_32_MIN         FLT_MIN
#define FLOAT_32_DENORM_MIN  __FLT_DENORM_MIN__
#define FLOAT_32_MAX_EXP     FLT_MAX_EXP
#define FLOAT_32_MANT_DIG    FLT_MANT_DIG
#define FLOAT_32_DENORM_BIAS 1
#ifdef __FLOAT_FAST_FMA
#define __FLOAT_32_FAST_FMA
#endif
#ifdef __FLOAT_NOROUND
#define __FLOAT_32_NOROUND
#endif
#ifdef __FLOAT_NOEXCEPT
#define __FLOAT_32_NOEXCEPT
#endif
#if defined(FLT_HAS_SUBNORM) && FLT_HAS_SUBNORM == 0
#define __FLOAT_32_NO_DENORM
#endif

#define fma_32(a, b, c) fmaf(a, b, c)
#define floor_32(x)     floorf(x)
#define frexp_32(x, a)  frexpf(x, a)
#define ldexp_32(x, a)  ldexpf(x, a)

#endif

#if __DBL_MANT_DIG__ == 53
#define HAVE_FLOAT64
typedef double float64_t;
#define float64_suffix
#define float_64(x)          (x)
#define FLOAT_64_MAX         DBL_MAX
#define FLOAT_64_MIN         DBL_MIN
#define FLOAT_64_DENORM_MIN  __DBL_DENORM_MIN__
#define FLOAT_64_SNAN_BIT    0x0008000000000000ULL
#define FLOAT_64_MAX_EXP     DBL_MAX_EXP
#define FLOAT_64_MANT_DIG    DBL_MANT_DIG
#define FLOAT_64_DENORM_BIAS 1
#ifdef __DOUBLE_FAST_FMA
#define __FLOAT_64_FAST_FMA
#endif
#ifdef __DOUBLE_NOROUND
#define __FLOAT_64_NOROUND
#endif
#ifdef __DOUBLE_NOEXCEPT
#define __FLOAT_64_NOEXCEPT
#endif
#if defined(DBL_HAS_SUBNORM) && DBL_HAS_SUBNORM == 0
#define __FLOAT_64_NO_DENORM
#endif

#define fma_64(a, b, c) fma(a, b, c)
#define floor_64(x)     floor(x)
#define frexp_64(x, a)  frexp(x, a)
#define ldexp_64(x, a)  ldexp(x, a)
#elif __LDBL_MANT_DIG__ == 53
#define HAVE_FLOAT64
typedef long double float64_t;
#define float64_suffix       l
#define float_64(x)          (x##l)
#define FLOAT_64_MAX         LDBL_MAX
#define FLOAT_64_MIN         LDBL_MIN
#define FLOAT_64_DENORM_MIN  __LDBL_DENORM_MIN__
#define FLOAT_64_MAX_EXP     LDBL_MAX_EXP
#define FLOAT_64_MANT_DIG    LDBL_MANT_DIG
#define FLOAT_64_DENORM_BIAS 1
#ifdef __LONG_DOUBLE_FAST_FMA
#define __FLOAT_64_FAST_FMA
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define __FLOAT_64_NOROUND
#endif
#ifdef __LONG_DOUBLE_NOEXCEPT
#define __FLOAT_64_NOEXCEPT
#endif
#if defined(LDBL_HAS_SUBNORM) && LDBL_HAS_SUBNORM == 0
#define __FLOAT_64_NO_DENORM
#endif

#define fma_64(a, b, c) fmal(a, b, c)
#define floor_64(x)     floorl(x)
#define frexp_64(x, a)  frexpl(x, a)
#define ldexp_64(x, a)  ldexpl(x, a)
#endif

#if __LDBL_MANT_DIG__ == 64
#define HAVE_FLOAT80
typedef long double float80_t;
#define float80_suffix      l
#define float_80(x)         (x##l)
#define FLOAT_80_MAX        LDBL_MAX
#define FLOAT_80_MIN        LDBL_MIN
#define FLOAT_80_DENORM_MIN __LDBL_DENORM_MIN__
#define FLOAT_80_MAX_EXP    LDBL_MAX_EXP
#define FLOAT_80_MANT_DIG   LDBL_MANT_DIG
#if __LDBL_MIN_EXP__ == -16382
/* 68881 allows normal values with zero exponent */
#define FLOAT_80_DENORM_BIAS 0
#else
#define FLOAT_80_DENORM_BIAS 1
#endif
#ifdef __LONG_DOUBLE_FAST_FMA
#define __FLOAT_80_FAST_FMA
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define __FLOAT_80_NOROUND
#endif
#ifdef __LONG_DOUBLE_NOEXCEPT
#define __FLOAT_80_NOEXCEPT
#endif

#define fma_80(a, b, c) fmal(a, b, c)
#define floor_80(x)     floorl(x)
#define frexp_80(x, a)  frexpl(x, a)
#define ldexp_80(x, a)  ldexpl(x, a)
#endif

#if __LDBL_MANT_DIG__ == 113
#define HAVE_FLOAT128
typedef long double float128_t;
#define float128_suffix       l
#define float_128(x)          (x##l)
#define FLOAT_128_MAX         LDBL_MAX
#define FLOAT_128_MIN         LDBL_MIN
#define FLOAT_128_DENORM_MIN  __LDBL_DENORM_MIN__
#define FLOAT_128_SNAN_BIT    0x0000800000000000ULL
#define FLOAT_128_MAX_EXP     LDBL_MAX_EXP
#define FLOAT_128_MANT_DIG    LDBL_MANT_DIG
#define FLOAT_128_DENORM_BIAS 1
#ifdef __LONG_DOUBLE_FAST_FMA
#define __FLOAT_128_FAST_FMA
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define __FLOAT_128_NOROUND
#endif
#ifdef __LONG_DOUBLE_NOEXCEPT
#define __FLOAT_128_NOEXCEPT
#endif

#define fma_128(a, b, c) fmal(a, b, c)
#define floor_128(x)     floorl(x)
#define frexp_128(x, a)  frexpl(x, a)
#define ldexp_128(x, a)  ldexpl(x, a)
#endif

#if defined(WANT_DOUBLE_DOUBLE) && __LDBL_MANT_DIG__ == 106 && __LDBL_MAX_EXP__ == 1024
#define HAVE_FLOAT128
#define HAVE_DOUBLE_DOUBLE_128
typedef long double float128_t;

#define float128_suffix       l
#define float_128(x)          (x##l)
#define FLOAT_128_MAX         LDBL_MAX
#define FLOAT_128_MIN         LDBL_MIN
#define FLOAT_128_DENORM_MIN  __LDBL_DENORM_MIN__
#define FLOAT_128_MAX_EXP     LDBL_MAX_EXP
#define FLOAT_128_MANT_DIG    LDBL_MANT_DIG
#define FLOAT_128_DENORM_BIAS 1
#ifdef __LONG_DOUBLE_FAST_FMA
#define __FLOAT_128_FAST_FMA
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define __FLOAT_128_NOROUND
#endif
#ifdef __LONG_DOUBLE_NOEXCEPT
#define __FLOAT_128_NOEXCEPT
#endif

#define floor_128(x)    floorl(x)
#define frexp_128(x, a) frexpl(x, a)
#define ldexp_128(x, a) ldexpl(x, a)
#endif

/*
 * Work around bug in GCC 14.2.0: on the 68040 and 68060, conversions to
 * float and double use fsmove and fdmove, which round the significand
 * but keep the extended exponent range, so results outside the range of
 * the narrower type don't become infinities, zeros or denorms, and
 * denorms get rounded twice. Use fmove to convert directly from the
 * register to the narrower format, which rounds once.
 */
#if defined(__GNUC__) && !defined(__clang__) && defined(__HAVE_68881__) \
    && (defined(__mc68040__) || defined(__mc68060__))
static __always_inline float
narrow_to_float(long double x)
{
    float y;
    __asm__ __volatile__("fmove.s %1,%0" : "=d"(y) : "f"(x));
    return y;
}

static __always_inline double
narrow_to_double(long double x)
{
    double y;
    __asm__ __volatile__("fmove.d %1,%0" : "=m"(y) : "f"(x));
    return y;
}
#else
#define narrow_to_float(x)  ((float)(x))
#define narrow_to_double(x) ((double)(x))
#endif

/*
 * inline functions to characterize floats which have no fractional
 * component.
 * isint = 0	... x is not an integer
 * isint = 1	... x is an odd int
 * isint = 2	... x is an even int
 */

#ifdef HAVE_FLOAT32

static inline int
_isint_float_32(float32_t x)
{
    return __math_checkint32(f32_to_u32(x));
}

#endif /* HAVE_FLOAT32 */

#ifdef HAVE_FLOAT64

static inline int
_isint_float_64(float64_t x)
{
    return __math_checkint64(f64_to_u64(x));
}

#endif /* HAVE_FLOAT64 */

#ifdef HAVE_FLOAT80

static inline int
_isint_float_80(float80_t x)
{
    if (x != floor_80(x))
        return 0;
    x = ldexp_80(x, -1);
    if (x == floor_80(x))
        return 2;
    return 1;
}

#endif

#ifdef HAVE_FLOAT128

static inline int
_isint_float_128(float128_t x)
{
    if (x != floor_128(x))
        return 0;
    x = ldexp_128(x, -1);
    if (x == floor_128(x))
        return 2;
    return 1;
}

#endif

/*
 * long double layouts for the generic long double code: the bit
 * fields in IEEEl2bits and the LDBL_* sizes, from OpenBSD's
 * math_private.h:
 *
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunPro, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 */
#ifdef _INTEL80_FLOAT

#define LDBL_NBIT 0x80000000
#ifdef __m68k__
#define LDBL_NBIT_INF 0
#else
#define LDBL_NBIT_INF LDBL_NBIT
#endif
#define LDBL_INF_NAN_EXP 32767
#define LDBL_EXP_MASK    0x7fff
#define LDBL_EXP_SIGN    0x8000

#define LDBL_MANH_SIZE   32
#define LDBL_MANL_SIZE   32

union IEEEl2bits {
    long double e;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t sign : 1;
        uint64_t exp  : 15;
        uint64_t junk : 16;
        uint64_t manh : 32;
        uint64_t manl : 32;
#endif
#if __FLOAT_WORD_ORDER__ == __ORDER_LITTLE_ENDIAN__
        uint64_t manl : 32;
        uint64_t manh : 32;
        uint64_t exp  : 15;
        uint64_t sign : 1;
        uint64_t junk : 16;
#endif
    } bits;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t expsign : 16;
        uint64_t junk    : 16;
        uint64_t man     : 64;
#endif
#if __FLOAT_WORD_ORDER__ == __ORDER_LITTLE_ENDIAN__
        uint64_t man     : 64;
        uint64_t expsign : 16;
        uint64_t junk    : 16;
#endif
    } xbits;
};

static __always_inline int
isnanl_inline(long double x)
{
    u80_t u = f80_to_u80(x);

    /* Check exponent for all ones */
    if ((u.se & 0x7fff) != 0x7fff)
        return 0;
    /* Check for non-zero significand */
#if LDBL_NBIT_INF == 0
    /* m68k inf can have either a 1 or 0 explicit integer bit */
    if ((u.mant & 0x7fffffffffffffffULL) == 0)
#else
    if (u.mant == (uint64_t)LDBL_NBIT_INF << 32)
#endif
        return 0;
    return 1;
}

static __always_inline int
issignalingl_inline(long double x)
{
    if (!isnanl_inline(x))
        return 0;
    if (!_IEEE_754_2008_SNAN)
        return (f80_to_u80(x).mant & 0x4000000000000000ULL) != 0;
    else
        return (f80_to_u80(x).mant & 0x4000000000000000ULL) == 0;
}

static __always_inline int
signbitl_inline(long double x)
{
    return (f80_to_u80(x).se & 0x8000) != 0;
}

#endif /* _INTEL80_FLOAT */

#ifdef _IEEE128_FLOAT

#define LDBL_NBIT     0
#define LDBL_NBIT_INF 0
#define LDBL_IMPLICIT_NBIT
#define LDBL_INF_NAN_EXP 32767
#define LDBL_EXP_MASK    0x7fff
#define LDBL_EXP_SIGN    0x8000

#define LDBL_MANH_SIZE   48
#define LDBL_MANL_SIZE   64

union IEEEl2bits {
    long double e;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t sign : 1;
        uint64_t exp  : 15;
        uint64_t manh : 48;
        uint64_t manl : 64;
#endif
#if __FLOAT_WORD_ORDER__ == __ORDER_LITTLE_ENDIAN__
        uint64_t manl : 64;
        uint64_t manh : 48;
        uint64_t exp  : 15;
        uint64_t sign : 1;
#endif
    } bits;
    /* TODO andrew: Check the packing here */
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t expsign : 16;
        uint64_t manh    : 48;
        uint64_t manl    : 64;
#endif
#if __FLOAT_WORD_ORDER__ == __ORDER_LITTLE_ENDIAN__
        uint64_t manl    : 64;
        uint64_t manh    : 48;
        uint64_t expsign : 16;
#endif
    } xbits;
};

static __always_inline int
isnanl_inline(long double x)
{
    u128_t u = f128_to_u128(x);

    /* Check exponent for all ones */
    if (((u.hi >> LDBL_MANH_SIZE) & LDBL_EXP_MASK) != LDBL_EXP_MASK)
        return 0;
    /* Check for non-zero significand */
    if (u.hi << (64 - LDBL_MANH_SIZE) == 0 && u.lo == 0)
        return 0;
    return 1;
}

static __always_inline int
issignalingl_inline(long double x)
{
    if (!isnanl_inline(x))
        return 0;
    if (!_IEEE_754_2008_SNAN)
        return (f128_to_u128(x).hi & 0x0000800000000000ULL) != 0;
    else
        return (f128_to_u128(x).hi & 0x0000800000000000ULL) == 0;
}

static __always_inline int
signbitl_inline(long double x)
{
    return (int64_t)f128_to_u128(x).hi < 0;
}

#endif /* _IEEE128_FLOAT */

#ifdef _DOUBLE_DOUBLE_FLOAT

#ifdef __PPC__
#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
/* the bitfields confuse the ppc compiler into thinking accessing
 * manl will be 'out of bounds'
 */
#pragma GCC diagnostic ignored "-Wanalyzer-out-of-bounds"
#define yup_all_good
#endif
#endif

union IEEEl2bits {
    long double e;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t sign  : 1;
        uint64_t exp   : 11;
        uint64_t manh  : 52;
        uint64_t signl : 1;
        uint64_t expl  : 11;
        uint64_t manl  : 52;
#endif
#if __FLOAT_WORD_ORDER__ == __ORDER_LITTLE_ENDIAN__
        uint64_t manh  : 52;
        uint64_t exp   : 11;
        uint64_t sign  : 1;
        uint64_t manl  : 52;
        uint64_t expl  : 11;
        uint64_t signl : 1;
#endif
    } bits;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t expsign  : 12;
        uint64_t manh     : 52;
        uint64_t expsignl : 12;
        uint64_t manl     : 52;
#endif
#if __FLOAT_WORD_ORDER__ == __ORDER_LITTLE_ENDIAN__
        uint64_t manh     : 52;
        uint64_t expsign  : 12;
        uint64_t manl     : 52;
        uint64_t expsignl : 12;
#endif
    } xbits;
    struct {
        double dh;
        double dl;
    } dbits;
};

#define LDBL_NBIT     0
#define LDBL_NBIT_INF 0
#define LDBL_IMPLICIT_NBIT
#define LDBL_INF_NAN_EXP 2047
#define LDBL_EXP_MASK    0x7ff
#define LDBL_EXP_SIGN    0x800

#define LDBL_MANH_SIZE   52

/* the high double of a double-double */
static __always_inline uint64_t
__ld_high_bits(long double x)
{
    union IEEEl2bits u;
    u.e = x;
    return f64_to_u64(u.dbits.dh);
}

static __always_inline int
isnanl_inline(long double x)
{
    uint64_t high = __ld_high_bits(x);

    /* Check exponent for all ones */
    if (((high >> 52) & 0x7ff) != 0x7ff)
        return 0;
    /* Check for non-zero significand */
    if (high << 12 == 0)
        return 0;
    return 1;
}

static __always_inline int
issignalingl_inline(long double x)
{
    if (!isnanl_inline(x))
        return 0;
    if (!_IEEE_754_2008_SNAN)
        return (__ld_high_bits(x) & 0x0008000000000000ULL) != 0;
    else
        return (__ld_high_bits(x) & 0x0008000000000000ULL) == 0;
}

static __always_inline int
signbitl_inline(long double x)
{
    return (int64_t)__ld_high_bits(x) < 0;
}

#endif /* _DOUBLE_DOUBLE_FLOAT */

#endif /* _LOCAL_MATH_FORMAT_H_ */

/*
 * the per-format part, set up by the first inclusion after one of
 * WANT_FLOAT32, WANT_FLOAT64, WANT_FLOAT80 or WANT_FLOAT128. With p
 * the precision, SPLIT_VAL is 2^(p - p/2), the Veltkamp split, and
 * MANT_SCALE is 2^p, which makes subnormals normal. FLOAT_DENORM_BIAS
 * is the exponent field subnormals scale as: 1, or 0 for the 68881.
 */
#ifndef float_t

#if defined(HAVE_FLOAT32) && defined(WANT_FLOAT32)

#define FLOAT_LEN         32
#define float_t           float32_t
#define fint_t            int32_t
#define fuint_t           uint32_t
#define NAME_SUFFIX       float32_suffix
#define KERNEL_SUFFIX     f
#define SPLIT_VAL         0x1p12
#define MANT_SCALE        0x1p24
#define float_f(x)        float_32(x)
#define _isint_float_f(x) _isint_float_32(x)
#define FLOAT_MAX         FLOAT_32_MAX
#define FLOAT_MIN         FLOAT_32_MIN
#define FLOAT_DENORM_MIN  FLOAT_32_DENORM_MIN
#define FLOAT_MAX_EXP     FLOAT_32_MAX_EXP
#define FLOAT_MANT_DIG    FLOAT_32_MANT_DIG
#define FLOAT_DENORM_BIAS FLOAT_32_DENORM_BIAS
#define FLOAT_SNAN_BIT    0x00400000u
#define FLOAT_EXP_MASK    0x7f800000U
#define FLOAT_EXP_BIAS    0x7f
#define FLOAT_EXP_INF     0xff
#define FLOAT_PAYLOAD_DIG 23
#ifdef __FLOAT_32_FAST_FMA
#define __FAST_FMA_F
#endif
#ifdef __FLOAT_32_NOEXCEPT
#define __FLOAT_NOEXCEPT_F
#endif
#ifdef __FLOAT_32_NOROUND
#define __FLOAT_NOROUND_F
#endif
#ifdef __FLOAT_32_NO_DENORM
#define __FLOAT_NO_DENORM_F
#endif

/* the low 32 bits of the significand */
#define f_lo_u32(x) f32_to_u32(x)

#include "local-math-format-inc.h"

#endif

#if defined(HAVE_FLOAT64) && defined(WANT_FLOAT64)

#define FLOAT_LEN   64
#define float_t     float64_t
#define fint_t      int64_t
#define fuint_t     uint64_t
#define NAME_SUFFIX float64_suffix
#define KERNEL_SUFFIX
#define SPLIT_VAL         0x1p27
#define MANT_SCALE        0x1p53
#define float_f(x)        float_64(x)
#define _isint_float_f(x) _isint_float_64(x)
#define FLOAT_MAX         FLOAT_64_MAX
#define FLOAT_MIN         FLOAT_64_MIN
#define FLOAT_DENORM_MIN  FLOAT_64_DENORM_MIN
#define FLOAT_MAX_EXP     FLOAT_64_MAX_EXP
#define FLOAT_MANT_DIG    FLOAT_64_MANT_DIG
#define FLOAT_DENORM_BIAS FLOAT_64_DENORM_BIAS
#define FLOAT_SNAN_BIT    0x0008000000000000LL
#define FLOAT_EXP_MASK    0x7ff0000000000000LL
#define FLOAT_EXP_BIAS    0x3ff
#define FLOAT_EXP_INF     0x7ff
#define FLOAT_PAYLOAD_DIG 52
#ifdef __FLOAT_64_FAST_FMA
#define __FAST_FMA_F
#endif
#ifdef __FLOAT_64_NOEXCEPT
#define __FLOAT_NOEXCEPT_F
#endif
#ifdef __FLOAT_64_NOROUND
#define __FLOAT_NOROUND_F
#endif
#ifdef __FLOAT_64_NO_DENORM
#define __FLOAT_NO_DENORM_F
#endif

/* the low 32 bits of the significand */
#define f_lo_u32(x) f64_lo_u32(x)

#include "local-math-format-inc.h"

#endif

#if defined(HAVE_FLOAT80) && defined(WANT_FLOAT80)

#define FLOAT_LEN         80
#define float_t           float80_t
#define NAME_SUFFIX       float80_suffix
#define KERNEL_SUFFIX     l
#define SPLIT_VAL         0x1p32
#define MANT_SCALE        0x1p64
#define float_f(x)        float_80(x)
#define _isint_float_f(x) _isint_float_80(x)
#define FLOAT_MAX         FLOAT_80_MAX
#define FLOAT_MIN         FLOAT_80_MIN
#define FLOAT_EXP_BIAS    0x3fff
#define FLOAT_EXP_INF     0x7fff
#define FLOAT_SNAN_BIT    0x4000000000000000ULL
#define FLOAT_DENORM_MIN  FLOAT_80_DENORM_MIN
#define FLOAT_MAX_EXP     FLOAT_80_MAX_EXP
#define FLOAT_MANT_DIG    FLOAT_80_MANT_DIG
#define FLOAT_DENORM_BIAS FLOAT_80_DENORM_BIAS
#define FLOAT_PAYLOAD_DIG 64
#ifdef __FLOAT_80_FAST_FMA
#define __FAST_FMA_F
#endif
#ifdef __FLOAT_80_NOEXCEPT
#define __FLOAT_NOEXCEPT_F
#endif
#ifdef __FLOAT_80_NOROUND
#define __FLOAT_NOROUND_F
#endif

/*
 * the significand of infinity: the 68881 doesn't set the integer bit,
 * and accepts infinities with it either set or clear
 */
#ifdef __m68k__
#define FLOAT_SIG_INF      0
#define FLOAT_SIG_INF_MASK 0x7fffffffffffffffULL
#else
#define FLOAT_SIG_INF      0x8000000000000000ULL
#define FLOAT_SIG_INF_MASK 0xffffffffffffffffULL
#endif

typedef u80_t fuint_t;

static inline fuint_t
f_to_fuint(float_t x)
{
    return f80_to_u80(x);
}

static inline float_t
fuint_to_f(fuint_t i)
{
    return u80_to_f80(i);
}

static inline int
fuint_exp(fuint_t i)
{
    return (int)(i.se & 0x7fff) - FLOAT_EXP_BIAS;
}

static inline fuint_t
fuint_abs(fuint_t i)
{
    i.se &= 0x7fff;
    return i;
}

static inline bool
fuint_is_minus(fuint_t i)
{
    return (i.se & 0x8000) != 0;
}

static inline bool
fuint_is_zero(fuint_t i)
{
    return (i.se & 0x7fff) == 0 && i.mant == 0;
}

/* as in local-math-format-inc.h; the explicit integer bit leaves shift - 1 fraction bits */
static inline bool
fuint_is_integer(fuint_t i, int shift)
{
    if (fuint_is_zero(i))
        return true;
    return (i.mant & (((uint64_t)1 << (shift - 1)) - 1)) == 0;
}

static inline bool
fuint_is_finite(fuint_t i)
{
    return (i.se & 0x7fff) != 0x7fff;
}

static inline bool
fuint_is_inf(fuint_t i)
{
    return !fuint_is_finite(i) && (i.mant & FLOAT_SIG_INF_MASK) == FLOAT_SIG_INF;
}

static inline bool
fuint_is_nan(fuint_t i)
{
    return !fuint_is_finite(i) && (i.mant & FLOAT_SIG_INF_MASK) != FLOAT_SIG_INF;
}

static inline bool
fuint_is_signaling(fuint_t i)
{
    return fuint_is_nan(i) && ((i.mant & FLOAT_SNAN_BIT) != 0) == !_IEEE_754_2008_SNAN;
}

/* the low 32 bits of the significand */
#define f_lo_u32(x) (uint32_t)f80_to_u80(x).mant

#include "local-math-format-inc.h"

#endif

#if defined(HAVE_FLOAT128) && defined(WANT_FLOAT128)

#define FLOAT_LEN     128
#define float_t       float128_t
#define NAME_SUFFIX   float128_suffix
#define KERNEL_SUFFIX l
#define SPLIT_VAL     0x1p57
#define MANT_SCALE    0x1p113
#define float_f(x)    float_128(x)

#ifdef HAVE_DOUBLE_DOUBLE_128

#define __name(a, b) a##b
#define _name(a, b)  __name(a, b)
#define name(a)      _name(a, NAME_SUFFIX)
#define kernel(a)    _name(a, KERNEL_SUFFIX)

#define FENV_SAVE             \
    fenv_t save_env;          \
    fegetenv(&save_env);      \
    fesetround(FE_TONEAREST);

#define FENV_RESTORE fesetenv(&save_env)

#else

#define _isint_float_f(x) _isint_float_128(x)
#define FLOAT_MAX         FLOAT_128_MAX
#define FLOAT_MIN         FLOAT_128_MIN
#define FLOAT_EXP_BIAS    0x3fff
#define FLOAT_DENORM_MIN  FLOAT_128_DENORM_MIN
#define FLOAT_SNAN_BIT    0x0000800000000000ULL
#define FLOAT_EXP_INF     0x7fff
#define FLOAT_MAX_EXP     FLOAT_128_MAX_EXP
#define FLOAT_MANT_DIG    FLOAT_128_MANT_DIG
#define FLOAT_DENORM_BIAS FLOAT_128_DENORM_BIAS
#define FLOAT_PAYLOAD_DIG 112
#ifdef __FLOAT_128_FAST_FMA
#define __FAST_FMA_F
#endif
#ifdef __FLOAT_128_NOEXCEPT
#define __FLOAT_NOEXCEPT_F
#endif
#ifdef __FLOAT_128_NOROUND
#define __FLOAT_NOROUND_F
#endif

typedef u128_t fuint_t;

static inline fuint_t
f_to_fuint(float_t x)
{
    return f128_to_u128(x);
}

static inline float_t
fuint_to_f(fuint_t i)
{
    return u128_to_f128(i);
}

static inline fuint_t
fuint_abs(fuint_t i)
{
    i.hi &= 0x7fffffffffffffffULL;
    return i;
}

static inline bool
fuint_is_minus(fuint_t i)
{
    return (int64_t)i.hi < 0;
}

static inline bool
fuint_is_zero(fuint_t i)
{
    return i.hi == 0 && i.lo == 0;
}

static inline int
fuint_exp(fuint_t i)
{
    return (int)(i.hi >> (FLOAT_PAYLOAD_DIG - 64)) - FLOAT_EXP_BIAS;
}

static inline bool
fuint_is_finite(fuint_t i)
{
    return (i.hi & 0x7fff000000000000ULL) != 0x7fff000000000000ULL;
}

static inline bool
fuint_is_nan(fuint_t i)
{
    i = fuint_abs(i);
    if (i.hi < 0x7fff000000000000ULL)
        return false;
    if (i.hi == 0x7fff000000000000ULL && i.lo == 0)
        return false;
    return true;
}

static inline bool
fuint_is_inf(fuint_t i)
{
    i = fuint_abs(i);
    return i.hi == 0x7fff000000000000ULL && i.lo == 0;
}

static inline bool
fuint_is_signaling(fuint_t i)
{
    return fuint_is_nan(i) && ((i.hi & FLOAT_SNAN_BIT) != 0) == !_IEEE_754_2008_SNAN;
}

static inline bool
fuint_is_integer(fuint_t pi, int shift)
{
    if (fuint_is_zero(pi))
        return true;
    if (shift >= 64) {
        if ((pi.hi & (((uint64_t)1 << (shift - 64)) - 1)) != 0)
            return false;
        if (pi.lo != 0)
            return false;
        return true;
    }
    return (pi.lo & (((uint64_t)1 << shift) - 1)) == 0;
}

/* the low 32 bits of the significand */
#define f_lo_u32(x) (uint32_t)f128_to_u128(x).lo

#include "local-math-format-inc.h"

#endif /* HAVE_DOUBLE_DOUBLE_128 */
#endif /* defined(HAVE_FLOAT128) && defined(WANT_FLOAT128) */

#endif /* float_t */
