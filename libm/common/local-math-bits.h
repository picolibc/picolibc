/* Bit access and classification of float and double, shared with libc.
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

#ifndef _LOCAL_MATH_BITS_H_
#define _LOCAL_MATH_BITS_H_

#include <math.h>
#include <stdint.h>
#include <stdbit.h>
#include <errno.h>
#include <fenv.h>
#include <float.h>
#include <opt-barrier.h>
#include <string.h>

#define likely(x)   __builtin_expect(x, 1)
#define unlikely(x) __builtin_expect(x, 0)

/*
 * __float64 is the binary64 format, double where that is binary64, else
 * long double, and _NEED_FLOAT64 says there is one; __FLOAT64_HW
 * when it is in hardware, or math-float-path=double says to treat it so.
 * __float64_t is its evaluation type, like double_t
 */
#if __SIZEOF_DOUBLE__ == 8
typedef double   __float64;
typedef double_t __float64_t;
#define _NEED_FLOAT64
#ifdef __DOUBLE_HW
#define __FLOAT64_HW
#endif
#elif __SIZEOF_LONG_DOUBLE__ == 8
typedef long double __float64;
typedef long double __float64_t;
#define _NEED_FLOAT64
#if defined(__LONG_DOUBLE_HW) || defined(__MATH_FLOAT_PATH_DOUBLE)
#define __FLOAT64_HW
#endif
#endif

/* the bits of a float, read without an FP operation so a signaling NaN stays signaling */
static __always_inline uint32_t
f32_to_u32(float f)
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

/* the float with bits i */
static __always_inline float
u32_to_f32(uint32_t i)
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
    return (int32_t)f32_to_u32(f);
}

/* 0 if the float with bits iy is not an integer, 1 if odd, 2 if even */
static __always_inline int
__math_checkint32(uint32_t iy)
{
    int e = iy >> 23 & 0xff;

    if (e < 0x7f)
        return 0;
    if (e > 0x7f + 23)
        return 2;
    if (iy & (((uint32_t)1 << (0x7f + 23 - e)) - 1))
        return 0;
    if (iy & ((uint32_t)1 << (0x7f + 23 - e)))
        return 1;
    return 2;
}

static __always_inline int
_exponent32(int32_t ix)
{
    return (ix >> 23) & 0xff;
}

static __always_inline float
_asfloat(int32_t i)
{
    return u32_to_f32((uint32_t)i);
}

/*
 * non-zero for a signaling NaN; without _IEEE_754_2008_SNAN (the
 * legacy MIPS/HPPA encoding) a set quiet bit means signaling.
 * Otherwise, with the quiet bit flipped and the sign shifted out,
 * only a signaling NaN lies above (infinity | quiet bit) << 1
 */
static __always_inline int
issignalingf_inline(float x)
{
    uint32_t ix = f32_to_u32(x);
    if (!_IEEE_754_2008_SNAN)
        return (ix & 0x7fc00000u) == 0x7fc00000u;
    return 2 * (ix ^ 0x00400000u) > 0xFF800000u;
}

/* x + x for inf or NaN, setting the quiet bit directly without exceptions */
static __always_inline float
__math_quietf(float x)
{
#if !defined(__FLOAT_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return clang_barrier_nan(x) + x;
#else
    uint32_t ix = f32_to_u32(x);
    if ((ix & 0x7fffffff) > 0x7f800000)
        ix |= 0x00400000;
    return u32_to_f32(ix);
#endif
}

#if defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND)
/* round |x| < 2^23 to the nearest integer, ties to even */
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

/* q < 2^24 as a float with the given sign bit */
static __always_inline float
__math_exact_utof(uint32_t q, uint32_t sign)
{
    if (q == 0)
        return u32_to_f32(sign);
    int lz = (int)stdc_leading_zeros(q);
    return u32_to_f32(sign | (uint32_t)(127 + 31 - lz) << 23 | ((q << lz) << 1) >> 9);
}
#endif

/* map a non-NaN float to an integer with the same order, -0 below +0 */
static __always_inline int32_t
__math_orderf(float x)
{
    int32_t i = (int32_t)f32_to_u32(x);
    return i ^ (int32_t)((uint32_t)(i >> 31) >> 1);
}

/* x + y where x or y is NaN, avoiding the software adder without exceptions */
static __always_inline float
__math_quiet2f(float x, float y)
{
#if !defined(__FLOAT_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return clang_barrier_nan(x) + y;
#else
    return __math_quietf((f32_to_u32(x) & 0x7fffffff) > 0x7f800000 ? x : y);
#endif
}

/* convert i, which must fit in 24 bits, to float without libgcc */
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
    return u32_to_f32((i < 0 ? 0x80000000u : 0) | (uint32_t)(127 + 31 - lz) << 23 | (m << 1) >> 9);
#endif
}

/*
 * convert a 64-bit integer to float through a 32-bit conversion,
 * avoiding libgcc's soft float code; a sticky bit keeps the rounding
 * correct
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

    /* the shift is 32 - m, m in 0..31 */
    uint32_t x = (uint32_t)(hi ^ (hi >> 31));
    int      m = (int)stdc_leading_zeros(x) - 1;

    /* i >> (32 - m) with a sticky bit */
    uint32_t t = ((uint32_t)hi << m) | ((lo >> 1) >> (31 - m));
    t |= (lo << m) != 0;

    /* convert and scale by 2^(32 - m) */
    return u32_to_f32(f32_to_u32((float)(int32_t)t) + ((uint32_t)(32 - m) << 23));
}
#else
#define int64_to_float(i) ((float)(int64_t)(i))
#endif

#ifdef _NEED_FLOAT64
/* convert a 64-bit integer to __float64 in two exact halves, rounding once */
#if defined(__FLOAT64_HW) && __SIZEOF_LONG__ < 8 && !defined(__i386__) && !defined(__hexagon__)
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
_exponent64(int64_t ix)
{
    return (ix >> 52) & 0x7ff;
}

/* the bits of a double */
static __always_inline uint64_t
f64_to_u64(__float64 f)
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

/* 0 if the double with bits iy is not an integer, 1 if odd, 2 if even */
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

/* the double with bits i */
static __always_inline __float64
u64_to_f64(uint64_t i)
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

/* a double as two 32-bit words, for the word helpers below */
typedef union {
    uint64_t bits;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint32_t hi, lo;
#else
        uint32_t lo, hi;
#endif
    } w;
} __f64_words;

/* the high and low 32 bits of a double */
static __always_inline uint32_t
f64_hi_u32(__float64 x)
{
    __f64_words u = { f64_to_u64(x) };
    return u.w.hi;
}

static __always_inline uint32_t
f64_lo_u32(__float64 x)
{
    __f64_words u = { f64_to_u64(x) };
    return u.w.lo;
}

/* the double with high word hi and low word lo */
static __always_inline __float64
u32_hilo_to_f64(uint32_t hi, uint32_t lo)
{
    __f64_words u;
    u.w.hi = hi;
    u.w.lo = lo;
    return u64_to_f64(u.bits);
}

/* x with its high or low 32 bits replaced */
static __always_inline __float64
f64_with_hi_u32(__float64 x, uint32_t hi)
{
    __f64_words u = { f64_to_u64(x) };
    u.w.hi = hi;
    return u64_to_f64(u.bits);
}

static __always_inline __float64
f64_with_lo_u32(__float64 x, uint32_t lo)
{
    __f64_words u = { f64_to_u64(x) };
    u.w.lo = lo;
    return u64_to_f64(u.bits);
}

static __always_inline int64_t
_asint64(__float64 f)
{
    return (int64_t)f64_to_u64(f);
}

static __always_inline __float64
_asfloat64(int64_t i)
{
    return u64_to_f64((uint64_t)i);
}

/* issignalingf_inline for __float64 */
static __always_inline int
issignaling64_inline(__float64 x)
{
    uint64_t ix = f64_to_u64(x);
    if (!_IEEE_754_2008_SNAN)
        return (ix & 0x7ff8000000000000ULL) == 0x7ff8000000000000ULL;
    return 2 * (ix ^ 0x0008000000000000ULL) > 2 * 0x7ff8000000000000ULL;
}

/* __math_quietf for __float64 */
static __always_inline __float64
__math_quiet64(__float64 x)
{
#if !defined(__DOUBLE_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return clang_barrier_nan(x) + x;
#else
    uint64_t ix = f64_to_u64(x);
    if ((ix & 0x7fffffffffffffffULL) > 0x7ff0000000000000ULL)
        ix |= 0x0008000000000000ULL;
    return u64_to_f64(ix);
#endif
}

#if defined(__DOUBLE_NOEXCEPT) && defined(__DOUBLE_NOROUND)
/* __math_rint_magf for __float64 below 2^52 */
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

/* q < 2^53 as __float64 with the given sign bit */
static __always_inline __float64
__math_exact_utod(uint64_t q, uint64_t sign)
{
    if (q == 0)
        return u64_to_f64(sign);
    int lz = (int)stdc_leading_zeros(q);
    return u64_to_f64(sign | (uint64_t)(1023 + 63 - lz) << 52 | ((q << lz) << 1) >> 12);
}
#endif

/* __math_orderf for __float64 */
static __always_inline int64_t
__math_order64(__float64 x)
{
    int64_t i = (int64_t)f64_to_u64(x);
    return i ^ (int64_t)((uint64_t)(i >> 63) >> 1);
}

/* __math_quiet2f for __float64 */
static __always_inline __float64
__math_quiet2_64(__float64 x, __float64 y)
{
#if !defined(__DOUBLE_NOEXCEPT) || !_IEEE_754_2008_SNAN
    return clang_barrier_nan(x) + y;
#else
    return __math_quiet64((f64_to_u64(x) & 0x7fffffffffffffffULL) > 0x7ff0000000000000ULL ? x : y);
#endif
}

/* __math_exact_itof for __float64, any int32_t is exact */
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
    return u64_to_f64((uint64_t)((i < 0 ? 0x800u : 0) | (uint32_t)(1023 + 31 - lz)) << 52
                      | (uint64_t)(uint32_t)(m << 1) << 20);
#endif
}

#endif /* _NEED_FLOAT64 */

/*
 * Keep the long double argument x in its own memory: gcc may copy it
 * through the m68k FPU, which quiets a signaling NaN, raising
 * FE_INVALID, and normalizes an unnormal
 */
#ifdef __m68k__
#define ld_in_memory(x) __asm__("" : "+m"(x))
#else
#define ld_in_memory(x) ((void)0)
#endif

#if __SIZEOF_LONG_DOUBLE__ > 8 && __LDBL_MANT_DIG__ == 64
/* the 80-bit format as the sign and exponent, and the significand */
typedef struct {
    uint64_t mant;
    uint16_t se;
} u80_t;

typedef union {
    long double f;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
#ifdef __LP64__
        uint32_t padh;
#endif
        uint16_t se;
        uint16_t padl;
        uint64_t mant;
#else
        uint64_t mant;
        uint16_t se;
#endif
    } p;
} __u80_mem;

static __always_inline u80_t
f80_to_u80(long double x)
{
    __u80_mem u;
    memcpy(&u, &x, sizeof(x));
    return (u80_t) { .mant = u.p.mant, .se = u.p.se };
}

static __always_inline long double
u80_to_f80(u80_t i)
{
    __u80_mem u;
    u.p.mant = i.mant;
    u.p.se = i.se;
    return u.f;
}
#endif

#if __SIZEOF_LONG_DOUBLE__ > 8 && __LDBL_MANT_DIG__ == 113
/* the 128-bit format as two 64-bit halves */
typedef struct {
    uint64_t hi, lo;
} u128_t;

typedef union {
    long double f;
    struct {
#if __FLOAT_WORD_ORDER__ == __ORDER_BIG_ENDIAN__
        uint64_t hi, lo;
#else
        uint64_t lo, hi;
#endif
    } p;
} __u128_mem;

static __always_inline u128_t
f128_to_u128(long double x)
{
    __u128_mem u;
    memcpy(&u, &x, sizeof(x));
    return (u128_t) { .hi = u.p.hi, .lo = u.p.lo };
}

static __always_inline long double
u128_to_f128(u128_t i)
{
    __u128_mem u;
    u.p.hi = i.hi;
    u.p.lo = i.lo;
    return u.f;
}
#endif

/*
 * with -fsignaling-nans, the classification macros call functions;
 * test the bits inline instead (not for long double)
 */
#ifdef __SUPPORT_SNAN__

/* magnitude bits, the barrier keeps the tests in integer */
static __always_inline uint32_t
__absbitsf(float x)
{
    return opt_barrier_int(f32_to_u32(x)) & 0x7fffffff;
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
/* split |x| into high and low words so 32-bit targets mostly test one */
#define __absbits(x, hi, lo)                           \
    uint64_t __ix = opt_barrier_int(f64_to_u64(x));    \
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

#endif /* _LOCAL_MATH_BITS_H_ */
