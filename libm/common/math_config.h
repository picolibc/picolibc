/* Configuration for math routines.
   Copyright (c) 2017-2018 Arm Ltd.  All rights reserved.

   SPDX-License-Identifier: BSD-3-Clause

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions
   are met:
   1. Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
   2. Redistributions in binary form must reproduce the above copyright
      notice, this list of conditions and the following disclaimer in the
      documentation and/or other materials provided with the distribution.
   3. The name of the company may not be used to endorse or promote
      products derived from this software without specific prior written
      permission.

   THIS SOFTWARE IS PROVIDED BY ARM LTD ``AS IS'' AND ANY EXPRESS OR IMPLIED
   WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
   MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
   IN NO EVENT SHALL ARM LTD BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
   SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
   TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
   PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
   LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
   NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
   SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE. */

#ifndef _MATH_CONFIG_H
#define _MATH_CONFIG_H

#include <math.h>
#include <stdint.h>
#include <stdbit.h>
#include <errno.h>
#include <fenv.h>
#include <float.h>
#include <opt-barrier.h>

/*
 * A target without exceptions (no MATH_ERREXCEPT in math_errhandling,
 * as the tests check) computes in software, with neither exceptions
 * nor rounding modes, every format machine/math.h doesn't declare as
 * hardware (__FLOAT_HW etc). Targets with exceptions declare
 * __{FLOAT,DOUBLE,LONG_DOUBLE}_NOEXCEPT and _NOROUND in machine/fenv.h
 * for each format they compute in software. An explicit
 * math-float-path still picks its path for testing.
 */
#if !defined(__MATH_ERREXCEPT) && !defined(__MATH_FLOAT_PATH_DOUBLE) \
    && !defined(__MATH_FLOAT_PATH_FLOAT)
#ifndef __FLOAT_HW
#ifndef __FLOAT_NOEXCEPT
#define __FLOAT_NOEXCEPT
#endif
#ifndef __FLOAT_NOROUND
#define __FLOAT_NOROUND
#endif
#endif
#ifndef __DOUBLE_HW
#ifndef __DOUBLE_NOEXCEPT
#define __DOUBLE_NOEXCEPT
#endif
#ifndef __DOUBLE_NOROUND
#define __DOUBLE_NOROUND
#endif
#endif
#ifndef __LONG_DOUBLE_HW
#ifndef __LONG_DOUBLE_NOEXCEPT
#define __LONG_DOUBLE_NOEXCEPT
#endif
#ifndef __LONG_DOUBLE_NOROUND
#define __LONG_DOUBLE_NOROUND
#endif
#endif
#endif

#ifndef WANT_ROUNDING
/* Correct special case results in non-nearest rounding modes.  */
#define WANT_ROUNDING 1
#endif
#ifdef __IEEE_LIBM
#define WANT_ERRNO   0
#define _LIB_VERSION _IEEE_
#else
/* Set errno according to ISO C with (math_errhandling & MATH_ERRNO) != 0.  */
#define WANT_ERRNO   1
#define _LIB_VERSION _POSIX_
#endif
#ifndef WANT_ERRNO_UFLOW
/* Set errno to ERANGE if result underflows to 0 (in all rounding modes).  */
#define WANT_ERRNO_UFLOW (WANT_ROUNDING && WANT_ERRNO)
#endif

#define _IEEE_      -1
#define _POSIX_     0

#define likely(x)   __builtin_expect(x, 1)
#define unlikely(x) __builtin_expect(x, 0)

/* Compiler can inline round as a single instruction.  */
#ifndef HAVE_FAST_ROUND
#if __aarch64__
#define HAVE_FAST_ROUND 1
#else
#define HAVE_FAST_ROUND 0
#endif
#endif

/* Compiler can inline lround, but not (long)round(x).  */
#ifndef HAVE_FAST_LROUND
#if __aarch64__ && (100 * __GNUC__ + __GNUC_MINOR__) >= 408 && __NO_MATH_ERRNO__
#define HAVE_FAST_LROUND 1
#else
#define HAVE_FAST_LROUND 0
#endif
#endif

#if HAVE_FAST_ROUND
/* When set, the roundtoint and converttoint functions are provided with
   the semantics documented below.  */
#define TOINT_INTRINSICS 1

/* Round x to nearest int in all rounding modes, ties have to be rounded
   consistently with converttoint so the results match.  If the result
   would be outside of [-2^31, 2^31-1] then the semantics is unspecified.  */
static __always_inline double_t
roundtoint(double_t x)
{
    return round(x);
}

/* Convert x to nearest int in all rounding modes, ties have to be rounded
   consistently with roundtoint.  If the result is not representible in an
   int32_t then the semantics is unspecified.  */
static __always_inline int32_t
converttoint(double_t x)
{
#if HAVE_FAST_LROUND
    return lround(x);
#else
    return (long)round(x);
#endif
}
#endif

#ifndef TOINT_INTRINSICS
#define TOINT_INTRINSICS 0
#endif

#if __SIZEOF_DOUBLE__ == 8
typedef double __float64;
#define _NEED_FLOAT64
#elif __SIZEOF_LONG_DOUBLE__ == 8
typedef long double __float64;
#define _NEED_FLOAT64
#endif

static __always_inline uint32_t
asuint(float f)
{
#if defined(__riscv_flen) && __riscv_flen >= 32
    uint32_t result;
    __asm__("fmv.x.w\t%0, %1" : "=r"(result) : "f"(f));
    return result;
#else
    union {
        float    f;
        uint32_t i;
    } u = { f };
    return u.i;
#endif
}

static __always_inline float
asfloat(uint32_t i)
{
#if defined(__riscv_flen) && __riscv_flen >= 32
    float result;
    __asm__("fmv.w.x\t%0, %1" : "=f"(result) : "r"(i));
    return result;
#else
    union {
        uint32_t i;
        float    f;
    } u = { i };
    return u.f;
#endif
}

static __always_inline int32_t
_asint32(float f)
{
    return (int32_t)asuint(f);
}

static __always_inline int
_sign32(int32_t ix)
{
    return ((uint32_t)ix) >> 31;
}

static __always_inline int
_exponent32(int32_t ix)
{
    return (ix >> 23) & 0xff;
}

static __always_inline int32_t
_significand32(int32_t ix)
{
    return ix & 0x7fffff;
}

static __always_inline float
_asfloat(int32_t i)
{
    return asfloat((uint32_t)i);
}

static __always_inline int
issignalingf_inline(float x)
{
    uint32_t ix = asuint(x);
    if (!_IEEE_754_2008_SNAN)
        return (ix & 0x7fc00000u) == 0x7fc00000u;
    return 2 * (ix ^ 0x00400000u) > 0xFF800000u;
}

/*
 * Return x + x for x infinite or NaN, quieting a signaling NaN. Where
 * arithmetic raises no exceptions, as with software float, set the
 * quiet bit directly instead of linking the software adder.
 */
static __always_inline float
__math_quietf(float x)
{
#if !defined(__FLOAT_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return x + x;
#else
    uint32_t ix = asuint(x);
    if ((ix & 0x7fffffff) > 0x7f800000)
        ix |= 0x00400000;
    return asfloat(ix);
#endif
}

#if defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND)
/*
 * Round the magnitude of the float with bits ux, which must be below
 * 2^23 (biased exponent below 150), to the nearest integer, ties to
 * even, as software float targets do in every rounding mode.
 */
static __always_inline uint32_t
__math_rint_magf(uint32_t ux)
{
    int e = (int)(ux >> 23) & 0xff;
    if (e < 126)
        return 0;
    int      fbits = 150 - e;
    uint32_t m = (ux & 0x007fffff) | 0x00800000;
    uint32_t q = m >> fbits;
    uint32_t rem = m & (((uint32_t)1 << fbits) - 1);
    uint32_t half = (uint32_t)1 << (fbits - 1);
    if (rem > half || (rem == half && (q & 1)))
        q++;
    return q;
}

/* An integer below 2^24 as a float with the given sign bit */
static __always_inline float
__math_exact_utof(uint32_t q, uint32_t sign)
{
    if (q == 0)
        return asfloat(sign);
    int lz = (int)stdc_leading_zeros(q);
    return asfloat(sign | (uint32_t)(127 + 31 - lz) << 23 | ((q << lz) << 1) >> 9);
}
#endif

/*
 * Map the bits of a non-NaN float to an integer with the same order, so
 * software float targets can compare without libgcc. -0 orders below +0.
 */
static __always_inline int32_t
__math_orderf(float x)
{
    int32_t i = (int32_t)asuint(x);
    return i ^ (int32_t)((uint32_t)(i >> 31) >> 1);
}

/*
 * Return x + y where x or y is NaN: a quiet NaN, raising FE_INVALID for
 * a signaling one. Where arithmetic raises no exceptions, quiet the NaN
 * directly instead of linking the software adder.
 */
static __always_inline float
__math_quiet2f(float x, float y)
{
#if !defined(__FLOAT_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return x + y;
#else
    return __math_quietf((asuint(x) & 0x7fffffff) > 0x7f800000 ? x : y);
#endif
}

/*
 * Convert i, which must fit in 24 bits, to float. Without hardware
 * float, build the bits instead of calling libgcc's conversion, which
 * shares an object with the software adder.
 */
static __always_inline float
__math_exact_itof(int32_t i)
{
#ifdef __FLOAT_HW
    return (float)i;
#else
    if (i == 0)
        return 0.0f;
    uint32_t a = i < 0 ? -(uint32_t)i : (uint32_t)i;
    int      lz = (int)stdc_leading_zeros(a);
    uint32_t m = a << lz;
    return asfloat((i < 0 ? 0x80000000u : 0) | (uint32_t)(127 + 31 - lz) << 23 | (m << 1) >> 9);
#endif
}

/*
 * Convert a 64-bit integer to float. 32-bit targets usually convert
 * 64-bit integers with libgcc's software code, which pulls in the
 * software float adder with float in hardware, and on Thumb-1 targets
 * the software double adder and multiplier. Instead, shift
 * the value to fit in 32 bits, setting the low bit when any bits
 * shifted out are set. With 31 bits, rounding that to odd first
 * rounds the same as converting directly, in any rounding mode. Then
 * convert with the 32-bit conversion and scale by the shift.
 */
#if (defined(__FLOAT_HW) || (defined(__thumb__) && !defined(__thumb2__))) && __SIZEOF_LONG__ < 8 \
    && !defined(__i386__) && !defined(__hexagon__)
static __always_inline float
int64_to_float(int64_t i)
{
    uint32_t lo = (uint32_t)i;
    int32_t  hi = (int32_t)(i >> 32);

    if (hi == (int32_t)lo >> 31)
        return (float)(int32_t)lo;

    /*
     * x holds the bits of the high word that aren't copies of the
     * sign, so bit 31 is clear and m is in 0..31, with the 33-bit
     * values (x == 0) giving 31. The shift is 32 - m.
     */
    uint32_t x = (uint32_t)(hi ^ (hi >> 31));
    int      m = (int)stdc_leading_zeros(x) - 1;

    /* i >> (32 - m), with the low bits of lo going into a sticky bit */
    uint32_t t = ((uint32_t)hi << m) | ((lo >> 1) >> (31 - m));
    t |= (lo << m) != 0;

    /* Convert and scale by 2^(32 - m), adjusting the exponent */
    return asfloat(asuint((float)(int32_t)t) + ((uint32_t)(32 - m) << 23));
}
#else
#define int64_to_float(i) ((float)(int64_t)(i))
#endif

#ifdef _NEED_FLOAT64
/*
 * Convert a 64-bit integer to __float64. Each 32-bit half converts
 * exactly, as does the high half scaled by 2^32, so adding them rounds
 * once, the same as the direct conversion in any rounding mode.
 */
#if defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8 && __SIZEOF_LONG__ < 8 && !defined(__i386__) \
    && !defined(__hexagon__)
static __always_inline __float64
int64_to_float64(int64_t i)
{
    return (__float64)(int32_t)(i >> 32) * 0x1p32 + (__float64)(uint32_t)i;
}

static __always_inline __float64
uint64_to_float64(uint64_t u)
{
    return (__float64)(uint32_t)(u >> 32) * 0x1p32 + (__float64)(uint32_t)u;
}
#else
#define int64_to_float64(i)  ((__float64)(int64_t)(i))
#define uint64_to_float64(u) ((__float64)(uint64_t)(u))
#endif
#endif

#ifdef _NEED_FLOAT64
static __always_inline int
_sign64(int64_t ix)
{
    return ((uint64_t)ix) >> 63;
}

static __always_inline int
_exponent64(int64_t ix)
{
    return (ix >> 52) & 0x7ff;
}

static __always_inline int64_t
_significand64(int64_t ix)
{
    return ix & 0xfffffffffffffLL;
}

static __always_inline uint64_t
asuint64(__float64 f)
{
#if defined(__riscv_flen) && __riscv_flen >= 64 && __riscv_xlen >= 64
    uint64_t result;
    __asm__("fmv.x.d\t%0, %1" : "=r"(result) : "f"(f));
    return result;
#else
    union {
        __float64 f;
        uint64_t  i;
    } u = { f };
    return u.i;
#endif
}

static __always_inline __float64
asfloat64(uint64_t i)
{
#if defined(__riscv_flen) && __riscv_flen >= 64 && __riscv_xlen >= 64
    __float64 result;
    __asm__("fmv.d.x\t%0, %1" : "=f"(result) : "r"(i));
    return result;
#else
    union {
        uint64_t  i;
        __float64 f;
    } u = { i };
    return u.f;
#endif
}

static __always_inline int64_t
_asint64(__float64 f)
{
    return (int64_t)asuint64(f);
}

static __always_inline __float64
_asfloat64(int64_t i)
{
    return asfloat64((uint64_t)i);
}

static __always_inline int
issignaling64_inline(__float64 x)
{
    uint64_t ix = asuint64(x);
    if (!_IEEE_754_2008_SNAN)
        return (ix & 0x7ff8000000000000ULL) == 0x7ff8000000000000ULL;
    return 2 * (ix ^ 0x0008000000000000ULL) > 2 * 0x7ff8000000000000ULL;
}

/* As __math_quietf, for __float64 */
static __always_inline __float64
__math_quiet64(__float64 x)
{
#if !defined(__DOUBLE_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return x + x;
#else
    uint64_t ix = asuint64(x);
    if ((ix & 0x7fffffffffffffffULL) > 0x7ff0000000000000ULL)
        ix |= 0x0008000000000000ULL;
    return asfloat64(ix);
#endif
}

#if defined(__DOUBLE_NOEXCEPT) && defined(__DOUBLE_NOROUND)
/* As __math_rint_magf, for __float64 below 2^52 (biased exponent below 1075) */
static __always_inline uint64_t
__math_rint_mag64(uint64_t ix)
{
    int e = (int)(ix >> 52) & 0x7ff;
    if (e < 1022)
        return 0;
    int      fbits = 1075 - e;
    uint64_t m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    uint64_t q = m >> fbits;
    uint64_t rem = m & ((1ULL << fbits) - 1);
    uint64_t half = 1ULL << (fbits - 1);
    if (rem > half || (rem == half && (q & 1)))
        q++;
    return q;
}

/* An integer below 2^53 as __float64 with the given sign bit */
static __always_inline __float64
__math_exact_utod(uint64_t q, uint64_t sign)
{
    if (q == 0)
        return asfloat64(sign);
    int lz = (int)stdc_leading_zeros(q);
    return asfloat64(sign | (uint64_t)(1023 + 63 - lz) << 52 | ((q << lz) << 1) >> 12);
}
#endif

/* As __math_orderf, for __float64 */
static __always_inline int64_t
__math_order64(__float64 x)
{
    int64_t i = (int64_t)asuint64(x);
    return i ^ (int64_t)((uint64_t)(i >> 63) >> 1);
}

/* As __math_quiet2f, for __float64 */
static __always_inline __float64
__math_quiet2_64(__float64 x, __float64 y)
{
#if !defined(__DOUBLE_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return x + y;
#else
    return __math_quiet64((asuint64(x) & 0x7fffffffffffffffULL) > 0x7ff0000000000000ULL ? x : y);
#endif
}

/* As __math_exact_itof, for __float64, where any int32_t is exact */
static __always_inline __float64
__math_exact_itod(int32_t i)
{
#ifdef __DOUBLE_HW
    return (__float64)i;
#else
    if (i == 0)
        return 0.0;
    uint32_t a = i < 0 ? -(uint32_t)i : (uint32_t)i;
    int      lz = (int)stdc_leading_zeros(a);
    uint32_t m = a << lz;
    return asfloat64((uint64_t)((i < 0 ? 0x800u : 0) | (uint32_t)(1023 + 31 - lz)) << 52
                     | (uint64_t)(uint32_t)(m << 1) << 20);
#endif
}

#endif /* _NEED_FLOAT64 */
/*
 * gcc older than version 13 places 'const volatile' variables in
 * .data while clang places them in .rodata. gcc never optimizes away
 * math operations which might generate exceptions while clang will
 * happily do so. Therefore, we don't need volatile with gcc, but we
 * do need it for clang. And, we don't want volatile with gcc to avoid
 * placing these constants in the .data section with older gcc versions
 */

#ifdef __clang__
#define CONST_FORCE_FLOAT_MODIFIER volatile
#else
#define CONST_FORCE_FLOAT_MODIFIER
#endif

#ifdef __FLOAT_NOEXCEPT
#define CONST_FORCE_FLOAT            const float
#define pick_float_except(expr, val) (val)
#else
#define CONST_FORCE_FLOAT            const CONST_FORCE_FLOAT_MODIFIER float
#define pick_float_except(expr, val) (expr)
#endif

#ifdef __DOUBLE_NOEXCEPT
#define CONST_FORCE_DOUBLE            const double
#define pick_double_except(expr, val) (val)
#else
#define CONST_FORCE_DOUBLE            const CONST_FORCE_FLOAT_MODIFIER double
#define pick_double_except(expr, val) (expr)
#endif

#ifdef __LONG_DOUBLE_NOEXCEPT
#define CONST_FORCE_LONG_DOUBLE            const long double
#define pick_long_double_except(expr, val) (val)
#else
#define CONST_FORCE_LONG_DOUBLE            const CONST_FORCE_FLOAT_MODIFIER long double
#define pick_long_double_except(expr, val) (expr)
#endif

#ifdef _ADD_UNDER_R_TO_FUNCS

#define __FLOAT_NAME(x) x##f_r
#define _FLOAT_NAME(x)  __FLOAT_NAME(x)
#define _FLOAT_ALIAS(x) #x "f_r"

#define __LD_NAME(x)    x##l_r
#define _LD_NAME(x)     __LD_NAME(x)
#define _LD_ALIAS(x)    #x "l_r"

#else

#define __FLOAT_NAME(x) x##f
#define _FLOAT_NAME(x)  __FLOAT_NAME(x)
#define _FLOAT_ALIAS(x) #x "f"

#define __LD_NAME(x)    x##l
#define _LD_NAME(x)     __LD_NAME(x)
#define _LD_ALIAS(x)    #x "l"

#endif

#define __FLOAT_NAME_REG(x) x##f
#define _FLOAT_NAME_REG(x)  __FLOAT_NAME_REG(x)

#define __LD_NAME_REG(x)    x##l
#define _LD_NAME_REG(x)     __LD_NAME_REG(x)

#ifdef _ADD_D_TO_DOUBLE_FUNCS

#define __D_NAME(x) x##d
#define _D_NAME(x)  __D_NAME(x)
#define _D_ALIAS(x) #x "d"

#elif defined(_ADD_UNDER_R_TO_FUNCS)

#define __D_NAME(x) x##_r
#define _D_NAME(x)  __D_NAME(x)
#define _D_ALIAS(x) #x "_r"

#else

#define __D_NAME(x) x
#define _D_NAME(x)  __D_NAME(x)
#define _D_ALIAS(x) #x

#endif

#define __D_NAME_REG(x) x
#define _D_NAME_REG(x)  __D_NAME_REG(x)

/*
 * Figure out how to map the 32- and 64- bit functions to
 * the three C float types (float, double, long double).
 *
 * 'float' is assumed to be a 32-bit IEEE value.
 *
 * Internal names for 64-bit funcs are unqualified,
 * Internal names for 32-bit funcs have a trailing 'f'
 * Internal names for longer funcs have a trailing 'l'
 *
 * When types are the same size, they are assumed to have the same
 * representation. Aliases are generated in this case to eliminate
 * overhead.
 *
 * 32-bit functions are always 'float'
 * 64-bit functions may either be 'double' or 'long double',
 * if at least one of those is 64 bits in size
 *
 * There is limited support for long double greater than 64 bits
 */

#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
#pragma GCC diagnostic ignored "-Wattribute-alias="
#pragma GCC diagnostic ignored "-Wattribute-alias"
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif

#ifdef _DOUBLE_IS_32BITS
#ifdef __strong_reference
#define _MATH_ALIAS_d_to_f(name)     __strong_reference_dup(_FLOAT_NAME(name), _D_NAME(name));
#define _MATH_ALIAS_d_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_D_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_s_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dl_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dD_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_ddd_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dI_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_ddI_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_id_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_di_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_diu_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dj_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_j_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_k_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_DD_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_Dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_v_dDD_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_DcD_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dk_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_f_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_f_dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_f_ddd_to_f(name) _MATH_ALIAS_d_to_f(name)
#else
#define _MATH_ALIAS_d_to_f(name)             \
    double _D_NAME(name)(void)               \
    {                                        \
        return (double)__FLOAT_NAME(name)(); \
    }
#define _MATH_ALIAS_d_d_to_f(name)                   \
    double _D_NAME(name)(double x)                   \
    {                                                \
        return (double)__FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_d_D_to_f(name)                     \
    double _D_NAME(name)(const double *x)              \
    {                                                  \
        return (double)__FLOAT_NAME(name)((float *)x); \
    }
#define _MATH_ALIAS_d_s_to_f(name)            \
    double _D_NAME(name)(const char *x)       \
    {                                         \
        return (double)__FLOAT_NAME(name)(x); \
    }
#define _MATH_ALIAS_d_dd_to_f(name)                            \
    double _D_NAME(name)(double x, double y)                   \
    {                                                          \
        return (double)__FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_d_dl_to_f(name)                     \
    double _D_NAME(name)(double x, long double y)       \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, y); \
    }
#define _MATH_ALIAS_d_dD_to_f(name)                              \
    double _D_NAME(name)(double x, double *y)                    \
    {                                                            \
        return (double)__FLOAT_NAME(name)((float)x, (float *)y); \
    }
#define _MATH_ALIAS_d_ddd_to_f(name)                                     \
    double _D_NAME(name)(double x, double y, double z)                   \
    {                                                                    \
        return (double)__FLOAT_NAME(name)((float)x, (float)y, (float)z); \
    }
#define _MATH_ALIAS_d_dI_to_f(name)                     \
    double _D_NAME(name)(double x, int *y)              \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, y); \
    }
#define _MATH_ALIAS_d_ddI_to_f(name)                              \
    double _D_NAME(name)(double x, double y, int *z)              \
    {                                                             \
        return (double)__FLOAT_NAME(name)((float)x, (float)y, z); \
    }
#define _MATH_ALIAS_d_id_to_f(name)                     \
    double _D_NAME(name)(int n, double x)               \
    {                                                   \
        return (double)__FLOAT_NAME(name)(n, (float)x); \
    }
#define _MATH_ALIAS_d_di_to_f(name)                     \
    double _D_NAME(name)(double x, int n)               \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_d_diu_to_f(name)                       \
    double _D_NAME(name)(double x, int n, unsigned int u)  \
    {                                                      \
        return (double)__FLOAT_NAME(name)((float)x, n, u); \
    }
#define _MATH_ALIAS_d_dj_to_f(name)                     \
    double _D_NAME(name)(double x, long n)              \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_i_d_to_f(name)           \
    int _D_NAME(name)(double x)              \
    {                                        \
        return __FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_j_d_to_f(name)           \
    long _D_NAME(name)(double x)             \
    {                                        \
        return __FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_k_d_to_f(name)           \
    long long _D_NAME(name)(double x)        \
    {                                        \
        return __FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_i_dd_to_f(name)                    \
    int _D_NAME(name)(double x, double y)              \
    {                                                  \
        return __FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_i_DD_to_f(name)                        \
    int _D_NAME(name)(double *x, double *y)                \
    {                                                      \
        return __FLOAT_NAME(name)((float *)x, (float *)y); \
    }
#define _MATH_ALIAS_i_Dd_to_f(name)                      \
    int _D_NAME(name)(double *x, double y)               \
    {                                                    \
        return __FLOAT_NAME(name)((float *)x, (float)y); \
    }
#define _MATH_ALIAS_v_dDD_to_f(name)                                 \
    void _D_NAME(name)(double x, double *y, double *z)               \
    {                                                                \
        return __FLOAT_NAME(name)((float)x, (float *)y, (float *)z); \
    }
#define _MATH_ALIAS_i_DcD_to_f(name)                             \
    int _D_NAME(name)(double *x, const double *y)                \
    {                                                            \
        return __FLOAT_NAME(name)((float *)x, (const float *)y); \
    }
#define _MATH_ALIAS_d_dk_to_f(name)                 \
    double _D_NAME(name)(double x, long long int k) \
    {                                               \
        return __FLOAT_NAME(name)((float)x, k);     \
    }
#define _MATH_ALIAS_f_d_to_f(name)                  \
    float _D_NAME(name)(double x)                   \
    {                                               \
        return (float)__FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_f_dd_to_f(name)                                  \
    _MATH_ALIAS_d_to_f(name) float _D_NAME(name)(double x, double y) \
    {                                                                \
        return (float)__FLOAT_NAME(name)((float)x, (float)y);        \
    }
#define _MATH_ALIAS_f_ddd_to_f(name)                                           \
    _MATH_ALIAS_d_to_f(name) float _D_NAME(name)(double x, double y, double z) \
    {                                                                          \
        return (float)__FLOAT_NAME(name)((float)x, (float)y, (float)z);        \
    }
#endif
#else
#define _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_d_to_f(name)
#define _MATH_ALIAS_d_D_to_f(name)
#define _MATH_ALIAS_d_s_to_f(name)
#define _MATH_ALIAS_d_dd_to_f(name)
#define _MATH_ALIAS_d_dl_to_f(name)
#define _MATH_ALIAS_d_dD_to_f(name)
#define _MATH_ALIAS_d_ddd_to_f(name)
#define _MATH_ALIAS_d_dI_to_f(name)
#define _MATH_ALIAS_d_ddI_to_f(name)
#define _MATH_ALIAS_d_id_to_f(name)
#define _MATH_ALIAS_d_di_to_f(name)
#define _MATH_ALIAS_d_diu_to_f(name)
#define _MATH_ALIAS_d_dj_to_f(name)
#define _MATH_ALIAS_i_d_to_f(name)
#define _MATH_ALIAS_j_d_to_f(name)
#define _MATH_ALIAS_k_d_to_f(name)
#define _MATH_ALIAS_i_dd_to_f(name)
#define _MATH_ALIAS_i_DD_to_f(name)
#define _MATH_ALIAS_i_Dd_to_f(name)
#define _MATH_ALIAS_v_dDD_to_f(name)
#define _MATH_ALIAS_i_DcD_to_f(name)
#define _MATH_ALIAS_d_dk_to_f(name)
#define _MATH_ALIAS_f_d_to_f(name)
#define _MATH_ALIAS_f_dd_to_f(name)
#define _MATH_ALIAS_f_ddd_to_f(name)
#ifdef __DOUBLE_NOEXCEPT
#define __FLOAT64_NOEXCEPT
#endif
#ifdef __DOUBLE_NOROUND
#define __FLOAT64_NOROUND
#endif
#endif

#ifdef _LDBL_EQ_DBL
#ifdef _DOUBLE_IS_32BITS
#ifdef __strong_reference
#define _MATH_ALIAS_l_to_f(name)     __strong_reference_dup(_FLOAT_NAME(name), _LD_NAME(name));
#define _MATH_ALIAS_l_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_L_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_s_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lL_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lll_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lI_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_llI_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_il_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_li_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_liu_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lj_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_j_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_k_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_LL_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_Ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_v_lLL_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_LcL_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lk_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_d_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_d_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_d_lll_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_lll_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_l_to_d(name)   __strong_reference_dup(_D_NAME(name), _LD_NAME(name));
#define _MATH_ALIAS_f_ll_to_d(name)  _MATH_ALIAS_f_l_to_d(name)
#define _MATH_ALIAS_f_lll_to_d(name) _MATH_ALIAS_f_l_to_d(name)
#else
#define _MATH_ALIAS_l_to_f(name)                 \
    long double _LD_NAME(name)(void)             \
    {                                            \
        return (long double)_FLOAT_NAME(name)(); \
    }
#define _MATH_ALIAS_l_l_to_f(name)                       \
    long double _LD_NAME(name)(long double x)            \
    {                                                    \
        return (long double)_FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_l_L_to_f(name)                         \
    long double _LD_NAME(name)(const long double *x)       \
    {                                                      \
        return (long double)_FLOAT_NAME(name)((float *)x); \
    }
#define _MATH_ALIAS_l_s_to_f(name)                \
    long double _LD_NAME(name)(const char *x)     \
    {                                             \
        return (long double)_FLOAT_NAME(name)(x); \
    }
#define _MATH_ALIAS_l_ll_to_f(name)                                \
    long double _LD_NAME(name)(long double x, long double y)       \
    {                                                              \
        return (long double)_FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_l_lL_to_f(name)                                  \
    long double _LD_NAME(name)(long double x, long double *y)        \
    {                                                                \
        return (long double)_FLOAT_NAME(name)((float)x, (float *)y); \
    }
#define _MATH_ALIAS_l_lll_to_f(name)                                         \
    long double _LD_NAME(name)(long double x, long double y, long double z)  \
    {                                                                        \
        return (long double)_FLOAT_NAME(name)((float)x, (float)y, (float)z); \
    }
#define _MATH_ALIAS_l_lI_to_f(name)                         \
    long double _LD_NAME(name)(long double x, int *y)       \
    {                                                       \
        return (long double)_FLOAT_NAME(name)((float)x, y); \
    }
#define _MATH_ALIAS_l_llI_to_f(name)                                  \
    long double _LD_NAME(name)(long double x, long double y, int *z)  \
    {                                                                 \
        return (long double)_FLOAT_NAME(name)((float)x, (float)y, z); \
    }
#define _MATH_ALIAS_l_il_to_f(name)                         \
    long double _LD_NAME(name)(int n, long double x)        \
    {                                                       \
        return (long double)_FLOAT_NAME(name)(n, (float)x); \
    }
#define _MATH_ALIAS_l_li_to_f(name)                         \
    long double _LD_NAME(name)(long double x, int n)        \
    {                                                       \
        return (long double)_FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_l_liu_to_f(name)                                 \
    long double _LD_NAME(name)(long double x, int n, unsigned int u) \
    {                                                                \
        return (long double)_FLOAT_NAME(name)((float)x, n, u);       \
    }
#define _MATH_ALIAS_l_lj_to_f(name)                         \
    long double _LD_NAME(name)(long double x, long n)       \
    {                                                       \
        return (long double)_FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_i_l_to_f(name)          \
    int _LD_NAME(name)(long double x)       \
    {                                       \
        return _FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_j_l_to_f(name)          \
    long _LD_NAME(name)(long double x)      \
    {                                       \
        return _FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_k_l_to_f(name)          \
    long long _LD_NAME(name)(long double x) \
    {                                       \
        return _FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_i_ll_to_f(name)                   \
    int _LD_NAME(name)(long double x, long double y)  \
    {                                                 \
        return _FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_i_LL_to_f(name)                       \
    int _LD_NAME(name)(long double *x, long double *y)    \
    {                                                     \
        return _FLOAT_NAME(name)((float *)x, (float *)y); \
    }
#define _MATH_ALIAS_i_Ll_to_f(name)                     \
    int _LD_NAME(name)(long double *x, long double y)   \
    {                                                   \
        return _FLOAT_NAME(name)((float *)x, (float)y); \
    }
#define _MATH_ALIAS_v_lLL_to_f(name)                                   \
    void _LD_NAME(name)(long double x, long double *y, long double *z) \
    {                                                                  \
        return _FLOAT_NAME(name)((float)x, (float *)y, (float *)z);    \
    }
#define _MATH_ALIAS_i_LcL_to_f(name)                         \
    int _LD_NAME(name)(long double *x, const long double *y) \
    {                                                        \
        return _FLOAT_NAME(name)((float *)x, (float *)y);    \
    }
#define _MATH_ALIAS_l_lk_to_f(name)                            \
    long double _LD_NAME(name)(long double x, long long int k) \
    {                                                          \
        return _FLOAT_NAME(name)((float)x, k);                 \
    }
#define _MATH_ALIAS_d_l_to_f(name)                  \
    double _LD_NAME(name)(long double x)            \
    {                                               \
        return (double)_FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_d_ll_to_f(name)                           \
    double _LD_NAME(name)(long double x, long double y)       \
    {                                                         \
        return (double)_FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_d_lll_to_f(name)                                    \
    double _LD_NAME(name)(long double x, long double y, long double z)  \
    {                                                                   \
        return (double)_FLOAT_NAME(name)((float)x, (float)y, (float)z); \
    }
#define _MATH_ALIAS_f_l_to_d(name)              \
    float _LD_NAME(name)(long double x)         \
    {                                           \
        return (float)_D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_f_ll_to_d(name)                        \
    float _LD_NAME(name)(long double x, long double y)     \
    {                                                      \
        return (float)_D_NAME(name)((double)x, (double)y); \
    }
#define _MATH_ALIAS_f_lll_to_d(name)                                  \
    float _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                 \
        return (float)_D_NAME(name)((double)x, (double)y, (double)z); \
    }
#endif
#define _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_l_to_d(name)
#define _MATH_ALIAS_l_L_to_d(name)
#define _MATH_ALIAS_l_s_to_d(name)
#define _MATH_ALIAS_l_ll_to_d(name)
#define _MATH_ALIAS_l_lL_to_d(name)
#define _MATH_ALIAS_l_lll_to_d(name)
#define _MATH_ALIAS_l_lI_to_d(name)
#define _MATH_ALIAS_l_llI_to_d(name)
#define _MATH_ALIAS_l_il_to_d(name)
#define _MATH_ALIAS_l_li_to_d(name)
#define _MATH_ALIAS_l_liu_to_d(name)
#define _MATH_ALIAS_l_lj_to_d(name)
#define _MATH_ALIAS_i_l_to_d(name)
#define _MATH_ALIAS_j_l_to_d(name)
#define _MATH_ALIAS_k_l_to_d(name)
#define _MATH_ALIAS_i_ll_to_d(name)
#define _MATH_ALIAS_i_LL_to_d(name)
#define _MATH_ALIAS_i_Ll_to_d(name)
#define _MATH_ALIAS_v_lLL_to_d(name)
#define _MATH_ALIAS_i_LcL_to_d(name)
#define _MATH_ALIAS_l_lk_to_d(name)
#define _MATH_ALIAS_d_l_to_d(name)
#define _MATH_ALIAS_d_ll_to_d(name)
#define _MATH_ALIAS_d_lll_to_d(name)
#else
#define _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_l_to_f(name)
#define _MATH_ALIAS_l_L_to_f(name)
#define _MATH_ALIAS_l_s_to_f(name)
#define _MATH_ALIAS_l_ll_to_f(name)
#define _MATH_ALIAS_l_lL_to_f(name)
#define _MATH_ALIAS_l_lll_to_f(name)
#define _MATH_ALIAS_l_lI_to_f(name)
#define _MATH_ALIAS_l_llI_to_f(name)
#define _MATH_ALIAS_l_il_to_f(name)
#define _MATH_ALIAS_l_li_to_f(name)
#define _MATH_ALIAS_l_liu_to_f(name)
#define _MATH_ALIAS_l_lj_to_f(name)
#define _MATH_ALIAS_i_l_to_f(name)
#define _MATH_ALIAS_j_l_to_f(name)
#define _MATH_ALIAS_k_l_to_f(name)
#define _MATH_ALIAS_i_ll_to_f(name)
#define _MATH_ALIAS_i_LL_to_f(name)
#define _MATH_ALIAS_i_Ll_to_f(name)
#define _MATH_ALIAS_v_lLL_to_f(name)
#define _MATH_ALIAS_i_LcL_to_f(name)
#define _MATH_ALIAS_l_lk_to_f(name)
#define _MATH_ALIAS_d_l_to_f(name)
#define _MATH_ALIAS_d_ll_to_f(name)
#define _MATH_ALIAS_d_lll_to_f(name)
#define _MATH_ALIAS_f_l_to_f(name)
#define _MATH_ALIAS_f_ll_to_f(name)
#define _MATH_ALIAS_f_lll_to_f(name)
#ifdef __strong_reference
#define _MATH_ALIAS_l_to_d(name)     __strong_reference_dup(_D_NAME(name), _LD_NAME(name));
#define _MATH_ALIAS_l_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_L_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_s_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lL_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lll_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lI_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_llI_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_il_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_li_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_liu_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lj_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_j_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_k_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_LL_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_Ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_v_lLL_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_LcL_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lk_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_d_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_d_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_d_lll_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_f_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_f_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_f_lll_to_d(name) _MATH_ALIAS_l_to_d(name)
#else
#define _MATH_ALIAS_l_to_d(name)             \
    long double _LD_NAME(name)(void)         \
    {                                        \
        return (long double)_D_NAME(name)(); \
    }
#define _MATH_ALIAS_l_l_to_d(name)                    \
    long double _LD_NAME(name)(long double x)         \
    {                                                 \
        return (long double)_D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_l_L_to_d(name)                      \
    long double _LD_NAME(name)(const long double *x)    \
    {                                                   \
        return (long double)_D_NAME(name)((double *)x); \
    }
#define _MATH_ALIAS_l_s_to_d(name)            \
    long double _LD_NAME(name)(const char *x) \
    {                                         \
        return (long double)_D_NAME(name)(x); \
    }
#define _MATH_ALIAS_l_ll_to_d(name)                              \
    long double _LD_NAME(name)(long double x, long double y)     \
    {                                                            \
        return (long double)_D_NAME(name)((double)x, (double)y); \
    }
#define _MATH_ALIAS_l_lL_to_d(name)                                \
    long double _LD_NAME(name)(long double x, long double *y)      \
    {                                                              \
        return (long double)_D_NAME(name)((double)x, (double *)y); \
    }
#define _MATH_ALIAS_l_lll_to_d(name)                                        \
    long double _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                       \
        return (long double)_D_NAME(name)((double)x, (double)y, (double)z); \
    }
#define _MATH_ALIAS_l_lI_to_d(name)                      \
    long double _LD_NAME(name)(long double x, int *y)    \
    {                                                    \
        return (long double)_D_NAME(name)((double)x, y); \
    }
#define _MATH_ALIAS_l_llI_to_d(name)                                 \
    long double _LD_NAME(name)(long double x, long double y, int *z) \
    {                                                                \
        return (long double)_D_NAME(name)((double)x, (double)y, z);  \
    }
#define _MATH_ALIAS_l_il_to_d(name)                      \
    long double _LD_NAME(name)(int n, long double x)     \
    {                                                    \
        return (long double)_D_NAME(name)(n, (double)x); \
    }
#define _MATH_ALIAS_l_li_to_d(name)                      \
    long double _LD_NAME(name)(long double x, int n)     \
    {                                                    \
        return (long double)_D_NAME(name)((double)x, n); \
    }
#define _MATH_ALIAS_l_liu_to_d(name)                                  \
    long double _LD_NAME(name)(long double x, int n, unsigned long u) \
    {                                                                 \
        return (long double)_D_NAME(name)((double)x, n, u);           \
    }
#define _MATH_ALIAS_l_lj_to_d(name)                      \
    long double _LD_NAME(name)(long double x, long j)    \
    {                                                    \
        return (long double)_D_NAME(name)((double)x, j); \
    }
#define _MATH_ALIAS_i_l_to_d(name)       \
    int _LD_NAME(name)(long double x)    \
    {                                    \
        return _D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_j_l_to_d(name)       \
    long _LD_NAME(name)(long double x)   \
    {                                    \
        return _D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_k_l_to_d(name)          \
    long long _LD_NAME(name)(long double x) \
    {                                       \
        return _D_NAME(name)((double)x);    \
    }
#define _MATH_ALIAS_i_ll_to_d(name)                  \
    int _LD_NAME(name)(long double x, long double y) \
    {                                                \
        return _D_NAME(name)((double)x, (double)y);  \
    }
#define _MATH_ALIAS_i_LL_to_d(name)                     \
    int _LD_NAME(name)(long double *x, long double *y)  \
    {                                                   \
        return _D_NAME(name)((double *)x, (double *)y); \
    }
#define _MATH_ALIAS_i_Ll_to_d(name)                   \
    int _LD_NAME(name)(long double *x, long double y) \
    {                                                 \
        return _D_NAME(name)((double *)x, (double)y); \
    }
#define _MATH_ALIAS_v_lLL_to_d(name)                                   \
    void _LD_NAME(name)(long double x, long double *y, long double *z) \
    {                                                                  \
        return _D_NAME(name)((double)x, (double *)y, (double *)z);     \
    }
#define _MATH_ALIAS_i_LcL_to_d(name)                          \
    int _LD_NAME(name)(long double *x, const long double *y)  \
    {                                                         \
        return _D_NAME(name)((double *)x, (const double *)y); \
    }
#define _MATH_ALIAS_l_lk_to_d(name)                            \
    long double _LD_NAME(name)(long double x, long long int k) \
    {                                                          \
        return _D_NAME(name)((double)x, k);                    \
    }
#define _MATH_ALIAS_d_l_to_d(name)              \
    double _LD_NAME(name)(long double x)        \
    {                                           \
        return (double)_D_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_d_ll_to_d(name)                       \
    double _LD_NAME(name)(long double x, long double y)   \
    {                                                     \
        return (double)_D_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_d_lll_to_d(name)                                   \
    double _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                  \
        return (double)_D_NAME(name)((float)x, (float)y, (float)z);    \
    }
#define _MATH_ALIAS_f_l_to_d(name)              \
    float _LD_NAME(name)(long double x)         \
    {                                           \
        return (float)_D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_f_ll_to_d(name)                        \
    float _LD_NAME(name)(long double x, long double y)     \
    {                                                      \
        return (float)_D_NAME(name)((double)x, (double)y); \
    }
#define _MATH_ALIAS_f_lll_to_d(name)                                  \
    float _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                 \
        return (float)_D_NAME(name)((double)x, (double)y, (double)z); \
    }
#endif
#endif
#else
#if __SIZEOF_LONG_DOUBLE__ == 8 && !defined(_LDBL_EQ_DBL)
#define _NAME_64(x)               _LD_NAME_REG(x)
#define _NAME_64_SPECIAL(d, l)    l
#define CONST_FORCE_FLOAT64       CONST_FORCE_LONG_DOUBLE
#define pick_float64_except(a, b) pick_long_double_except(a, b)
#define _NEED_FLOAT64
#ifdef __LONG_DOUBLE_NOEXCEPT
#define __FLOAT64_NOEXCEPT
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define __FLOAT64_NOROUND
#endif
#define __F_64(x)           x##L
#define _F_64(x)            __F_64(x)
#define _FLOAT64_MIN        LDBL_MIN
#define _FLOAT64_MAX        LDBL_MAX
#define _FLOAT64_MAX_EXP    LDBL_MAX_EXP
#define _FLOAT64_DENORM_MIN __LDBL_DENORM_MIN__
#define _FLOAT64_MANT_DIG   __LDBL_MANT_DIG__
#endif
#define _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_l_to_f(name)
#define _MATH_ALIAS_l_L_to_f(name)
#define _MATH_ALIAS_l_s_to_f(name)
#define _MATH_ALIAS_l_ll_to_f(name)
#define _MATH_ALIAS_l_lL_to_f(name)
#define _MATH_ALIAS_l_lll_to_f(name)
#define _MATH_ALIAS_l_lI_to_f(name)
#define _MATH_ALIAS_l_llI_to_f(name)
#define _MATH_ALIAS_l_il_to_f(name)
#define _MATH_ALIAS_l_li_to_f(name)
#define _MATH_ALIAS_l_liu_to_f(name)
#define _MATH_ALIAS_l_lj_to_f(name)
#define _MATH_ALIAS_i_l_to_f(name)
#define _MATH_ALIAS_j_l_to_f(name)
#define _MATH_ALIAS_k_l_to_f(name)
#define _MATH_ALIAS_i_ll_to_f(name)
#define _MATH_ALIAS_i_LL_to_f(name)
#define _MATH_ALIAS_i_Ll_to_f(name)
#define _MATH_ALIAS_v_lLL_to_f(name)
#define _MATH_ALIAS_i_LcL_to_f(name)
#define _MATH_ALIAS_l_lk_to_f(name)
#define _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_l_to_d(name)
#define _MATH_ALIAS_l_L_to_d(name)
#define _MATH_ALIAS_l_s_to_d(name)
#define _MATH_ALIAS_l_ll_to_d(name)
#define _MATH_ALIAS_l_lL_to_d(name)
#define _MATH_ALIAS_l_lll_to_d(name)
#define _MATH_ALIAS_l_lI_to_d(name)
#define _MATH_ALIAS_l_llI_to_d(name)
#define _MATH_ALIAS_l_il_to_d(name)
#define _MATH_ALIAS_l_li_to_d(name)
#define _MATH_ALIAS_l_liu_to_d(name)
#define _MATH_ALIAS_l_lj_to_d(name)
#define _MATH_ALIAS_i_l_to_d(name)
#define _MATH_ALIAS_j_l_to_d(name)
#define _MATH_ALIAS_k_l_to_d(name)
#define _MATH_ALIAS_i_ll_to_d(name)
#define _MATH_ALIAS_i_LL_to_d(name)
#define _MATH_ALIAS_i_Ll_to_d(name)
#define _MATH_ALIAS_v_lLL_to_d(name)
#define _MATH_ALIAS_i_LcL_to_d(name)
#define _MATH_ALIAS_l_lk_to_d(name)
#define _MATH_ALIAS_f_l_to_d(name)
#define _MATH_ALIAS_f_ll_to_d(name)
#define _MATH_ALIAS_f_lll_to_d(name)
#define _MATH_ALIAS_d_l_to_d(name)
#define _MATH_ALIAS_d_ll_to_d(name)
#define _MATH_ALIAS_d_lll_to_d(name)
#endif

#ifndef _NAME_64
#define _NAME_64(x)               _D_NAME_REG(x)
#define _NAME_64_SPECIAL(d, l)    d
#define _F_64(x)                  x
#define _FLOAT64_MIN              DBL_MIN
#define _FLOAT64_MAX              DBL_MAX
#define _FLOAT64_MAX_EXP          DBL_MAX_EXP
#define _FLOAT64_DENORM_MIN       __DBL_DENORM_MIN__
#define _FLOAT64_MANT_DIG         __DBL_MANT_DIG__
#define CONST_FORCE_FLOAT64       CONST_FORCE_DOUBLE
#define pick_float64_except(a, b) pick_double_except(a, b)
#endif

#if __SIZEOF_LONG_DOUBLE__ > 8
#define _NEED_FLOAT_HUGE
/* Guess long double layout based on compiler defines */

#if __LDBL_MANT_DIG__ == 64 && 16383 <= __LDBL_MAX_EXP__ && __LDBL_MAX_EXP__ <= 16384
#define _INTEL80_FLOAT
#ifdef __LP64__
#define _INTEL80_FLOAT_PAD
#endif
#endif

#if __LDBL_MANT_DIG__ == 113 && 16383 <= __LDBL_MAX_EXP__ && __LDBL_MAX_EXP__ <= 16384
#define _IEEE128_FLOAT
#endif

#if __LDBL_MANT_DIG__ == 106 && __LDBL_MAX_EXP__ == 1024
#define _DOUBLE_DOUBLE_FLOAT
#endif

#ifndef __FLOAT_WORD_ORDER__
#define __FLOAT_WORD_ORDER__ __BYTE_ORDER__
#endif

#endif

#define _MATH_ALIAS_f(name)     _MATH_ALIAS_d_to_f(name) _MATH_ALIAS_l_to_f(name)

#define _MATH_ALIAS_f_f(name)   _MATH_ALIAS_d_d_to_f(name) _MATH_ALIAS_l_l_to_f(name)

#define _MATH_ALIAS_f_F(name)   _MATH_ALIAS_d_D_to_f(name) _MATH_ALIAS_l_L_to_f(name)

#define _MATH_ALIAS_f_s(name)   _MATH_ALIAS_d_s_to_f(name) _MATH_ALIAS_l_s_to_f(name)

#define _MATH_ALIAS_f_ff(name)  _MATH_ALIAS_d_dd_to_f(name) _MATH_ALIAS_l_ll_to_f(name)

#define _MATH_ALIAS_f_fl(name)  _MATH_ALIAS_d_dl_to_f(name) _MATH_ALIAS_l_ll_to_f(name)

#define _MATH_ALIAS_f_fF(name)  _MATH_ALIAS_d_dD_to_f(name) _MATH_ALIAS_l_lL_to_f(name)

#define _MATH_ALIAS_f_fff(name) _MATH_ALIAS_d_ddd_to_f(name) _MATH_ALIAS_l_lll_to_f(name)

#define _MATH_ALIAS_f_fI(name)  _MATH_ALIAS_d_dI_to_f(name) _MATH_ALIAS_l_lI_to_f(name)

#define _MATH_ALIAS_f_ffI(name) _MATH_ALIAS_d_ddI_to_f(name) _MATH_ALIAS_l_llI_to_f(name)

#define _MATH_ALIAS_f_if(name)  _MATH_ALIAS_d_id_to_f(name) _MATH_ALIAS_l_il_to_f(name)

#define _MATH_ALIAS_f_fi(name)  _MATH_ALIAS_d_di_to_f(name) _MATH_ALIAS_l_li_to_f(name)

#define _MATH_ALIAS_f_fiu(name) _MATH_ALIAS_d_diu_to_f(name) _MATH_ALIAS_l_liu_to_f(name)

#define _MATH_ALIAS_f_fj(name)  _MATH_ALIAS_d_dj_to_f(name) _MATH_ALIAS_l_lj_to_f(name)

#define _MATH_ALIAS_i_f(name)   _MATH_ALIAS_i_d_to_f(name) _MATH_ALIAS_i_l_to_f(name)

#define _MATH_ALIAS_j_f(name)   _MATH_ALIAS_j_d_to_f(name) _MATH_ALIAS_j_l_to_f(name)

#define _MATH_ALIAS_k_f(name)   _MATH_ALIAS_k_d_to_f(name) _MATH_ALIAS_k_l_to_f(name)

#define _MATH_ALIAS_i_ff(name)  _MATH_ALIAS_i_dd_to_f(name) _MATH_ALIAS_i_ll_to_f(name)

#define _MATH_ALIAS_i_FF(name)  _MATH_ALIAS_i_DD_to_f(name) _MATH_ALIAS_i_LL_to_f(name)

#define _MATH_ALIAS_i_Ff(name)  _MATH_ALIAS_i_Dd_to_f(name) _MATH_ALIAS_i_Ll_to_f(name)

#define _MATH_ALIAS_v_fFF(name) _MATH_ALIAS_v_dDD_to_f(name) _MATH_ALIAS_v_lLL_to_f(name)

#define _MATH_ALIAS_i_FcF(name) _MATH_ALIAS_i_DcD_to_f(name) _MATH_ALIAS_i_LcL_to_f(name)

#define _MATH_ALIAS_f_fk(name)  _MATH_ALIAS_d_dk_to_f(name) _MATH_ALIAS_l_lk_to_f(name)

#define _MATH_ALIAS_d(name)     _MATH_ALIAS_l_to_d(name)

#define _MATH_ALIAS_d_d(name)   _MATH_ALIAS_l_l_to_d(name)

#define _MATH_ALIAS_d_D(name)   _MATH_ALIAS_l_L_to_d(name)

#define _MATH_ALIAS_d_s(name)   _MATH_ALIAS_l_s_to_d(name)

#define _MATH_ALIAS_d_dd(name)  _MATH_ALIAS_l_ll_to_d(name)

#define _MATH_ALIAS_d_dl(name)  _MATH_ALIAS_l_ll_to_d(name)

#define _MATH_ALIAS_d_dD(name)  _MATH_ALIAS_l_lL_to_d(name)

#define _MATH_ALIAS_d_ddd(name) _MATH_ALIAS_l_lll_to_d(name)

#define _MATH_ALIAS_d_dI(name)  _MATH_ALIAS_l_lI_to_d(name)

#define _MATH_ALIAS_d_ddI(name) _MATH_ALIAS_l_llI_to_d(name)

#define _MATH_ALIAS_d_id(name)  _MATH_ALIAS_l_il_to_d(name)

#define _MATH_ALIAS_d_di(name)  _MATH_ALIAS_l_li_to_d(name)

#define _MATH_ALIAS_d_diu(name) _MATH_ALIAS_l_liu_to_d(name)

#define _MATH_ALIAS_d_dj(name)  _MATH_ALIAS_l_lj_to_d(name)

#define _MATH_ALIAS_i_d(name)   _MATH_ALIAS_i_l_to_d(name)

#define _MATH_ALIAS_j_d(name)   _MATH_ALIAS_j_l_to_d(name)

#define _MATH_ALIAS_k_d(name)   _MATH_ALIAS_k_l_to_d(name)

#define _MATH_ALIAS_i_dd(name)  _MATH_ALIAS_i_ll_to_d(name)

#define _MATH_ALIAS_i_DD(name)  _MATH_ALIAS_i_LL_to_d(name)

#define _MATH_ALIAS_i_Dd(name)  _MATH_ALIAS_i_Ll_to_d(name)

#define _MATH_ALIAS_v_dDD(name) _MATH_ALIAS_v_lLL_to_d(name)

#define _MATH_ALIAS_i_DcD(name) _MATH_ALIAS_i_LcL_to_d(name)

#define _MATH_ALIAS_d_dk(name)  _MATH_ALIAS_l_lk_to_d(name)

#define _MATH_ALIAS_f_d(name)   _MATH_ALIAS_f_l_to_d(name)

#define _MATH_ALIAS_f_dd(name)  _MATH_ALIAS_f_ll_to_d(name)

#define _MATH_ALIAS_f_ddd(name) _MATH_ALIAS_f_lll_to_d(name)

/* Evaluate an expression as the specified type, normally a type
   cast should be enough, but compilers implement non-standard
   excess-precision handling, so when FLT_EVAL_METHOD != 0 then
   these functions may need to be customized.  */
static __always_inline float
eval_as_float(float x)
{
    return x;
}
static __always_inline double
eval_as_double(double x)
{
    return x;
}

/* gcc emitting PE/COFF doesn't support visibility */
#if defined(__GNUC__) && !defined(__CYGWIN__)
#define HIDDEN __attribute__((__visibility__("hidden")))
#else
#define HIDDEN
#endif

/* Error handling tail calls for special cases, with a sign argument.
   The sign of the return value is set if the argument is non-zero.  */

/* The result overflows.  */
HIDDEN float __math_oflowf(uint32_t);
/* The result underflows to 0 in nearest rounding mode.  */
HIDDEN float __math_uflowf(uint32_t);
/* The result underflows to 0 in some directed rounding mode only.  */
HIDDEN float __math_may_uflowf(uint32_t);
/* Division by zero.  */
HIDDEN float __math_divzerof(uint32_t);

/* Invalid input unless it is a quiet NaN.  */
HIDDEN float __math_invalidf(float);
/* set invalid exception */
#if defined(FE_INVALID) && !defined(__FLOAT_NOEXCEPT)
HIDDEN void __math_set_invalidf(void);
#else
#define __math_set_invalidf() ((void)0)
#endif

/* Check if the result overflowed to infinity.  */
HIDDEN float __math_check_oflowf(float);

static inline float
check_oflowf(float x)
{
    return WANT_ERRNO ? __math_check_oflowf(x) : x;
}

/* Check if the result underflowed to 0.  */
HIDDEN float __math_check_uflowf(float);

static inline float
check_uflowf(float x)
{
    return WANT_ERRNO ? __math_check_uflowf(x) : x;
}

#if defined(FE_INEXACT) && !defined(__FLOAT_NOEXCEPT)
float __math_inexactf(float val);
void  __math_set_inexactf(void);
#else
#define __math_inexactf(val)  (val)
#define __math_set_inexactf() ((void)0)
#endif

#if WANT_ERRNO
HIDDEN float __math_with_errnof(float y, int e);
#else
#define __math_with_errnof(x, e) (x)
#endif

/* Check if the result is a denorm. */
#if (defined(FE_UNDERFLOW) && !defined(__FLOAT_NOEXCEPT)) || WANT_ERRNO
float __math_denormf(float x);
#else
#define __math_denormf(x) (x)
#endif

#ifdef _NEED_FLOAT64
/* The result overflows.  */
HIDDEN __float64 __math_oflow(uint32_t);
/* The result underflows to 0 in nearest rounding mode.  */
HIDDEN __float64 __math_uflow(uint32_t);
/* The result underflows to 0 in some directed rounding mode only.  */
HIDDEN __float64 __math_may_uflow(uint32_t);
/* Division by zero.  */
HIDDEN __float64 __math_divzero(uint32_t);

/* Error handling using input checking.  */

/* Invalid input unless it is a quiet NaN.  */
HIDDEN __float64 __math_invalid(__float64);
/* set invalid exception */
#if defined(FE_INVALID) && !defined(__DOUBLE_NOEXCEPT)
HIDDEN void __math_set_invalid(void);
#else
#define __math_set_invalid() ((void)0)
#endif

/* Check if the result overflowed to infinity.  */
HIDDEN __float64 __math_check_oflow(__float64);

static inline __float64
check_oflow(__float64 x)
{
    return WANT_ERRNO ? __math_check_oflow(x) : x;
}

/* Check if the result underflowed to 0.  */
HIDDEN __float64 __math_check_uflow(__float64);

static inline __float64
check_uflow(__float64 x)
{
    return WANT_ERRNO ? __math_check_uflow(x) : x;
}

/* Set inexact exception */
#if defined(FE_INEXACT) && !defined(__FLOAT64_NOEXCEPT)
__float64 __math_inexact(__float64 x);
void      __math_set_inexact(void);
#else
#define __math_inexact(val)  (val)
#define __math_set_inexact() ((void)0)
#endif

#if WANT_ERRNO
HIDDEN __float64 __math_with_errno(__float64 y, int e);
#else
#define __math_with_errno(x, e) (x)
#endif

#if (defined(FE_UNDERFLOW) && !defined(__FLOAT64_NOEXCEPT)) || WANT_ERRNO
__float64 __math_denorm(__float64 x);
#else
#define __math_denorm(x) (x)
#endif

#endif /* _NEED_FLOAT64 */

#ifdef __HAVE_LONG_DOUBLE
HIDDEN long double __math_oflowl(uint32_t);
/* The result underflows to 0 in nearest rounding mode.  */
HIDDEN long double __math_uflowl(uint32_t);
/* The result underflows to 0 in some directed rounding mode only.  */
HIDDEN long double __math_may_uflowl(uint32_t);
/* Division by zero.  */
HIDDEN long double __math_divzerol(uint32_t);
/* Invalid input unless it is a quiet NaN.  */
HIDDEN long double __math_invalidl(long double);
/* set invalid exception */
#if defined(FE_INVALID) && !defined(__LONG_DOUBLE_NOEXCEPT)
HIDDEN void __math_set_invalidl(void);
#else
#define __math_set_invalidl() ((void)0)
#endif

/* Check if the result overflowed to infinity.  */
HIDDEN long double __math_check_oflowl(long double);

static inline long double
check_oflowl(long double x)
{
    return WANT_ERRNO ? __math_check_oflowl(x) : x;
}

/* Check if the result underflowed to 0.  */
HIDDEN long double __math_check_uflowl(long double);

static inline long double
check_uflowl(long double x)
{
    return WANT_ERRNO ? __math_check_uflowl(x) : x;
}

#if defined(FE_INEXACT) && !defined(__LONG_DOUBLE_NOEXCEPT)
long double __math_inexactl(long double val);
void        __math_set_inexactl(void);
#else
#define __math_inexactl(val)  (val)
#define __math_set_inexactl() ((void)0)
#endif

#if WANT_ERRNO
HIDDEN long double __math_with_errnol(long double y, int e);
#else
#define __math_with_errnol(x, e) (x)
#endif

#if (defined(FE_UNDERFLOW) && !defined(__LONG_DOUBLE_NOEXCEPT)) || WANT_ERRNO
long double __math_denorml(long double x);
#else
#define __math_denorml(x) (x)
#endif

#endif /* __HAVE_LONG_DOUBLE */

/* Shared between expf, exp2f and powf.  */
#define EXP2F_TABLE_BITS 5
#define EXP2F_POLY_ORDER 3
extern const struct exp2f_data {
    uint64_t tab[1 << EXP2F_TABLE_BITS];
    double   shift_scaled;
    double   poly[EXP2F_POLY_ORDER];
    double   shift;
    double   invln2_scaled;
    double   poly_scaled[EXP2F_POLY_ORDER];
} __exp2f_data HIDDEN;

#define LOGF_TABLE_BITS 4
#define LOGF_POLY_ORDER 4
extern const struct logf_data {
    struct {
        double invc, logc;
    } tab[1 << LOGF_TABLE_BITS];
    double ln2;
    double poly[LOGF_POLY_ORDER - 1]; /* First order coefficient is 1.  */
} __logf_data HIDDEN;

#define LOG2F_TABLE_BITS 4
#define LOG2F_POLY_ORDER 4
extern const struct log2f_data {
    struct {
        double invc, logc;
    } tab[1 << LOG2F_TABLE_BITS];
    double poly[LOG2F_POLY_ORDER];
} __log2f_data HIDDEN;

#define POWF_LOG2_TABLE_BITS 4
#define POWF_LOG2_POLY_ORDER 5
#if TOINT_INTRINSICS
#define POWF_SCALE_BITS EXP2F_TABLE_BITS
#else
#define POWF_SCALE_BITS 0
#endif
#define POWF_SCALE ((double)(1 << POWF_SCALE_BITS))
extern const struct powf_log2_data {
    struct {
        double invc, logc;
    } tab[1 << POWF_LOG2_TABLE_BITS];
    double poly[POWF_LOG2_POLY_ORDER];
} __powf_log2_data HIDDEN;

/* ARM exp tables for pow: 16 entries and a longer polynomial when optimizing for size */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define EXP_TABLE_BITS 4
#define EXP_POLY_ORDER 8
#else
#define EXP_TABLE_BITS 7
#define EXP_POLY_ORDER 5
#endif
/* Use polynomial that is optimized for a wider input range.  This may be
   needed for good precision in non-nearest rounding and !TOINT_INTRINSICS.  */
#define EXP_POLY_WIDE 0
/* Use close to nearest rounding toint when !TOINT_INTRINSICS.  This may be
   needed for good precision in non-nearest rouning and !EXP_POLY_WIDE.  */
#define EXP_USE_TOINT_NARROW 0
#define EXP2_POLY_ORDER      5
#define EXP2_POLY_WIDE       0
extern const struct exp_data {
    double   invln2N;
    double   shift;
    double   negln2hiN;
    double   negln2loN;
    double   poly[EXP_POLY_ORDER - 1]; /* After the constant and linear coefficients.  */
    double   exp2_shift;
    double   exp2_poly[EXP2_POLY_ORDER];
    uint64_t tab[2 * (1 << EXP_TABLE_BITS)];
} __exp_data HIDDEN;

#define LOG_TABLE_BITS  7
#define LOG_POLY_ORDER  6
#define LOG_POLY1_ORDER 12
extern const struct log_data {
    double ln2hi;
    double ln2lo;
    double poly[LOG_POLY_ORDER - 1]; /* First coefficient is 1.  */
    double poly1[LOG_POLY1_ORDER - 1];
    struct {
        double invc, logc;
    } tab[1 << LOG_TABLE_BITS];
#ifndef __DOUBLE_FAST_FMA
    struct {
        double chi, clo;
    } tab2[1 << LOG_TABLE_BITS];
#endif
} __log_data HIDDEN;

#define LOG2_TABLE_BITS  6
#define LOG2_POLY_ORDER  7
#define LOG2_POLY1_ORDER 11
extern const struct log2_data {
    double invln2hi;
    double invln2lo;
    double poly[LOG2_POLY_ORDER - 1];
    double poly1[LOG2_POLY1_ORDER - 1];
    struct {
        double invc, logc;
    } tab[1 << LOG2_TABLE_BITS];
#ifndef __DOUBLE_FAST_FMA
    struct {
        double chi, clo;
    } tab2[1 << LOG2_TABLE_BITS];
#endif
} __log2_data HIDDEN;

/* ARM pow log table: 64 entries without padding and a longer polynomial when optimizing for size */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define POW_LOG_TABLE_BITS 6
#define POW_LOG_POLY_ORDER 11
#else
#define POW_LOG_TABLE_BITS 7
#define POW_LOG_POLY_ORDER 8
#define POW_LOG_PAD
#endif
extern const struct pow_log_data {
    double ln2hi;
    double ln2lo;
    double poly[POW_LOG_POLY_ORDER - 1]; /* First coefficient is 1.  */
    /* Note: the pad field is unused, but allows slightly faster indexing.  */
    struct {
        double invc;
#ifdef POW_LOG_PAD
        double pad;
#endif
        double logc, logctail;
    } tab[1 << POW_LOG_TABLE_BITS];
} __pow_log_data HIDDEN;

HIDDEN float     __math_lgammaf_r(float y, int *signgamp, int *divzero);

#ifdef _NEED_FLOAT64
HIDDEN __float64 __math_lgamma_r(__float64 y, int *signgamp, int *divzero);
#endif

#ifdef __weak_reference
extern int __signgam;
#else
#define __signgam signgam
#endif

/* Make aliases for 64-bit functions to the correct name */
#define acos64          _NAME_64(acos)
#define acosh64         _NAME_64(acosh)
#define asin64          _NAME_64(asin)
#define asinh64         _NAME_64(asinh)
#define atan64          _NAME_64(atan)
#define atanh64         _NAME_64(atanh)
#define atan264         _NAME_64(atan2)
#define cbrt64          _NAME_64(cbrt)
#define ceil64          _NAME_64(ceil)
#define copysign64      _NAME_64(copysign)
#define cos64           _NAME_64(cos)
#define _cos64          _NAME_64(_cos)
#define cosh64          _NAME_64(cosh)
#define cospi64         _NAME_64(cospi)
#define drem64          _NAME_64(drem)
#define erf64           _NAME_64(erf)
#define erfc64          _NAME_64(erfc)
#define exp64           _NAME_64(exp)
#define exp264          _NAME_64(exp2)
#define exp1064         _NAME_64(exp10)
#define expm164         _NAME_64(expm1)
#define fabs64          _NAME_64(fabs)
#define fdim64          _NAME_64(fdim)
#define finite64        _NAME_64(finite)
#define __finite64      _NAME_64(__finite)
#define floor64         _NAME_64(floor)
#define fma64           _NAME_64(fma)
#define fmax64          _NAME_64(fmax)
#define fmin64          _NAME_64(fmin)
#define fmod64          _NAME_64(fmod)
#define __fpclassify64  _NAME_64_SPECIAL(__fpclassifyd, __fpclassifyl)
#define frexp64         _NAME_64(frexp)
#define gamma64         _NAME_64(gamma)
#define getpayload64    _NAME_64(getpayload)
#define hypot64         _NAME_64(hypot)
#define ilogb64         _NAME_64(ilogb)
#define infinity64      _NAME_64(infinity)
#define __iseqsig64     _NAME_64_SPECIAL(__iseqsig, __iseqsigl)
#define isfinite64      _NAME_64(isfinite)
#define isinf64         _NAME_64(isinf)
#define __isinf64       _NAME_64_SPECIAL(__isinfd, __isinfl)
#define isnan64         _NAME_64(isnan)
#define __isnan64       _NAME_64_SPECIAL(__isnand, __isnanl)
#define __issignaling64 _NAME_64(__issignaling)
#define ldexp64         _NAME_64(ldexp)
#define llogb64         _NAME_64(llogb)
#define j064            _NAME_64(j0)
#define y064            _NAME_64(y0)
#define j164            _NAME_64(j1)
#define y164            _NAME_64(y1)
#define jn64            _NAME_64(jn)
#define yn64            _NAME_64(yn)
#define lgamma64        _NAME_64(lgamma)
#define lgamma64_r      _NAME_64_SPECIAL(lgamma_r, lgammal_r)
#define llrint64        _NAME_64(llrint)
#define llround64       _NAME_64(llround)
#define log64           _NAME_64(log)
#define log1064         _NAME_64(log10)
#define log1p64         _NAME_64(log1p)
#define logp164         _NAME_64(logp1)
#define log264          _NAME_64(log2)
#define logb64          _NAME_64(logb)
#define lrint64         _NAME_64(lrint)
#define lround64        _NAME_64(lround)
#define modf64          _NAME_64(modf)
#define nan64           _NAME_64(nan)
#define nearbyint64     _NAME_64(nearbyint)
#define nextafter64     _NAME_64(nextafter)
#define nextdown64      _NAME_64(nextdown)
#define nexttoward64    _NAME_64(nexttoward)
#define nextup64        _NAME_64(nextup)
#define pow64           _NAME_64(pow)
#define _pow64          _NAME_64(_pow)
#define pow1064         _NAME_64(pow10)
#define remainder64     _NAME_64(remainder)
#define remquo64        _NAME_64(remquo)
#define rint64          _NAME_64(rint)
#define round64         _NAME_64(round)
#define scalb64         _NAME_64(scalb)
#define scalbn64        _NAME_64(scalbn)
#define scalbln64       _NAME_64(scalbln)
#define setpayload64    _NAME_64(setpayload)
#define setpayloadsig64 _NAME_64(setpayloadsig)
#define __signbit64     _NAME_64_SPECIAL(__signbitd, __signbitl)
#define significand64   _NAME_64(significand)
#define sin64           _NAME_64(sin)
#define _sin64          _NAME_64(_sin)
#define sincos64        _NAME_64(sincos)
#define sinh64          _NAME_64(sinh)
#define sinpi64         _NAME_64(sinpi)
#define sqrt64          _NAME_64(sqrt)
#define tan64           _NAME_64(tan)
#define tanh64          _NAME_64(tanh)
#define tanpi64         _NAME_64(tanpi)
#define tgamma64        _NAME_64(tgamma)
#define trunc64         _NAME_64(trunc)
#define totalorder64    _NAME_64(totalorder)
#define totalordermag64 _NAME_64(totalordermag)

#ifdef __strong_reference
float _powf(float, float);
float _sinf(float);
float _cosf(float);

#ifdef _NEED_FLOAT64
__float64 _pow64(__float64, __float64);
__float64 _sin64(__float64);
__float64 _cos64(__float64);
#endif

#ifdef __HAVE_LONG_DOUBLE_MATH
long double _powl(long double, long double);
long double _sinl(long double);
long double _cosl(long double);
#endif

#else

#define _powf(x, y) powf(x, y)
#define _sinf(x)    sinf(x)
#define _cosf(x)    cosf(x)

#undef _pow64
#undef _sin64
#undef _cos64
#define _pow64(x, y) pow64(x, y)
#define _sin64(x)    sin64(x)
#define _cos64(x)    cos64(x)

#ifdef __HAVE_LONG_DOUBLE_MATH
#define _powl(x, y) powl(x, y)
#define _sinl(x)    sinl(x)
#define _cosl(x)    cosl(x)
#endif /* __HAVE_LONG_DOUBLE_MATH */

#endif /* __strong_reference */

/*
 * libm builds with -fsignaling-nans, so math.h's classification macros
 * call functions, as the compiler's builtins could raise FE_INVALID for
 * a signaling NaN. Test the bits inline instead, keeping the compiler
 * from turning the integer tests back into floating point ones. Results
 * match the functions. Long double still uses the functions.
 */
#ifdef __SUPPORT_SNAN__

/* Magnitude bits of a float */
static __always_inline uint32_t
__absbitsf(float x)
{
    return opt_barrier_int(asuint(x)) & 0x7fffffff;
}

static __always_inline int
__isnanf_inline(float x)
{
    return __absbitsf(x) > 0x7f800000;
}

static __always_inline int
__isinff_inline(float x)
{
    return __absbitsf(x) == 0x7f800000;
}

static __always_inline int
__finitef_inline(float x)
{
    return __absbitsf(x) < 0x7f800000;
}

static __always_inline int
__isnormalf_inline(float x)
{
    return __absbitsf(x) - 0x00800000 < 0x7f000000;
}

static __always_inline int
__issubnormalf_inline(float x)
{
    return __absbitsf(x) - 1 < 0x007fffff;
}

static __always_inline int
__iszerof_inline(float x)
{
    return __absbitsf(x) == 0;
}

static __always_inline int
__fpclassifyf_inline(float x)
{
    uint32_t ix = __absbitsf(x);

    if (ix >= 0x7f800000)
        return ix == 0x7f800000 ? FP_INFINITE : FP_NAN;
    if (ix >= 0x00800000)
        return FP_NORMAL;
    return ix ? FP_SUBNORMAL : FP_ZERO;
}

#if __SIZEOF_DOUBLE__ == 8
/*
 * Split a double into its magnitude's high word and a low word, so
 * 32-bit targets mostly test one word
 */
#define __absbits(x, hi, lo)                           \
    uint64_t __ix = opt_barrier_int(asuint64(x));      \
    uint32_t hi = (uint32_t)(__ix >> 32) & 0x7fffffff; \
    uint32_t lo = (uint32_t)__ix

static __always_inline int
__isnan_inline(double x)
{
    __absbits(x, hi, lo);
    return hi > 0x7ff00000 || (hi == 0x7ff00000 && lo != 0);
}

static __always_inline int
__isinf_inline(double x)
{
    __absbits(x, hi, lo);
    return hi == 0x7ff00000 && lo == 0;
}

static __always_inline int
__finite_inline(double x)
{
    __absbits(x, hi, lo);
    (void)lo;
    return hi < 0x7ff00000;
}

static __always_inline int
__isnormal_inline(double x)
{
    __absbits(x, hi, lo);
    (void)lo;
    return hi - 0x00100000 < 0x7fe00000;
}

static __always_inline int
__issubnormal_inline(double x)
{
    __absbits(x, hi, lo);
    return hi < 0x00100000 && (hi | lo) != 0;
}

static __always_inline int
__iszero_inline(double x)
{
    __absbits(x, hi, lo);
    return (hi | lo) == 0;
}

static __always_inline int
__fpclassify_inline(double x)
{
    __absbits(x, hi, lo);

    if (hi >= 0x7ff00000)
        return (hi == 0x7ff00000 && lo == 0) ? FP_INFINITE : FP_NAN;
    if (hi >= 0x00100000)
        return FP_NORMAL;
    return (hi | lo) ? FP_SUBNORMAL : FP_ZERO;
}

#define __issignaling_inline(x) issignaling64_inline(x)
#else
#define __isnan_inline(x)       __isnanf_inline((float)(x))
#define __isinf_inline(x)       __isinff_inline((float)(x))
#define __finite_inline(x)      __finitef_inline((float)(x))
#define __isnormal_inline(x)    __isnormalf_inline((float)(x))
#define __issubnormal_inline(x) __issubnormalf_inline((float)(x))
#define __iszero_inline(x)      __iszerof_inline((float)(x))
#define __fpclassify_inline(x)  __fpclassifyf_inline((float)(x))
#define __issignaling_inline(x) issignalingf_inline((float)(x))
#endif

#ifdef __HAVE_LONG_DOUBLE
static __always_inline int
__isnormall_fn(long double x)
{
    return __fpclassifyl(x) == FP_NORMAL;
}

static __always_inline int
__issubnormall_fn(long double x)
{
    return __fpclassifyl(x) == FP_SUBNORMAL;
}

static __always_inline int
__iszerol_fn(long double x)
{
    return __fpclassifyl(x) == FP_ZERO;
}
#endif

#undef isnan
#undef isinf
#undef isfinite
#undef isnormal
#undef fpclassify
#undef __fp_issubnormal
#undef __fp_iszero
#undef __fp_issignaling
#define isnan(x)      __float_generic3(__isnanf_inline, __isnan_inline, __isnanl, x)
#define isinf(x)      __float_generic3(__isinff_inline, __isinf_inline, __isinfl, x)
#define isfinite(x)   __float_generic3(__finitef_inline, __finite_inline, __finitel, x)
#define isnormal(x)   __float_generic3(__isnormalf_inline, __isnormal_inline, __isnormall_fn, x)
#define fpclassify(x) __float_generic3(__fpclassifyf_inline, __fpclassify_inline, __fpclassifyl, x)
#define __fp_issubnormal(x)                                                             \
    __float_generic3(__issubnormalf_inline, __issubnormal_inline, __issubnormall_fn, x)
#define __fp_iszero(x) __float_generic3(__iszerof_inline, __iszero_inline, __iszerol_fn, x)
#define __fp_issignaling(x)                                                        \
    __float_generic3(issignalingf_inline, __issignaling_inline, __issignalingl, x)

#endif /* __SUPPORT_SNAN__ */

#endif
