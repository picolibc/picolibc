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

#ifndef _TEST_MATH_H_
#define _TEST_MATH_H_

#ifndef _DEFAULT_SOURCE
#define _DEFAULT_SOURCE
#endif
#include <math.h>
#include <float.h>
#include <complex.h>
#include <inttypes.h>
#include <stdio.h>
#include <string.h>
#include <assert.h>
#include <fenv.h>
#include "../../test-denorm.h"
#include "test-math-group.h"

/*
 * avr's binary64 (double with -mdouble=64, long double otherwise)
 * comes from libgcc's libf7, which isn't IEEE: it flushes subnormals,
 * has a single NaN for which x != NaN is false, truncates double to
 * float and rounds int64 to double within 1 ulp. Test only binary32
 * there.
 */
#if defined(__AVR__) && !defined(SKIP_BINARY64)
#define SKIP_BINARY64
#endif

#if ((__GNUC__ == 4 && __GNUC_MINOR__ >= 2) || __GNUC__ > 4)
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
#pragma GCC diagnostic ignored "-Woverflow"
#pragma GCC diagnostic ignored "-Wliteral-range"
#pragma GCC diagnostic ignored "-Wdouble-promotion"
#endif

#ifndef __PICOLIBC__
#ifdef __mips__
#ifndef __mips_nan2008
#define _IEEE_754_2008_SNAN 0
#endif
#endif
#ifdef __sh__
#define _IEEE_754_2008_SNAN 0
#endif
#ifndef _IEEE_754_2008_SNAN
#define _IEEE_754_2008_SNAN 1
#endif
#endif

#ifdef _RX_PID
/*
 * Code built with -mpid loads read-only values, such as stdout, using
 * a 16-bit offset from __pid_base. Gcc moves data that are never
 * written to .rodata even without const. Big ones push things like
 * stdout out of reach. Stop that with __used, which keeps the tables
 * in .data.
 */
#define TEST_CONST __used
#else
#define TEST_CONST const
#endif

#define count(a)           (sizeof(a) / sizeof(a[0]))
#define _MATH_CONCAT(a, b) a##b
#define MATH_CONCAT(a, b)  _MATH_CONCAT(a, b)
#define _MATH_STRING(a)    #a
#define MATH_STRING(a)     _MATH_STRING(a)

/*
 * Objects are limited to PTRDIFF_MAX bytes, 32767 where size_t is 16
 * bits. The generator splits long vector lists every 500 rows with
 * test-vec-split.h and sets TEST_VEC_PARTS; there, each part becomes
 * its own table (see test-vec-parts.h). Elsewhere the splits vanish.
 */
#if __SIZEOF_SIZE_T__ < 4
#define TEST_VEC_SPLIT_TABLES 1
#else
#define TEST_VEC_SPLIT_TABLES 0
#endif

/*
 * Vector rows whose arguments in some formats repeat an earlier row
 * of the table sit inside #if !TEST_DUP(...) naming those formats.
 * Drivers set TEST_DUP_FORMAT to the format of each table they build
 * from the vectors, so these rows stay out of it.
 */
#define DUP32       0x01
#define DUP64       0x02
#define DUP80       0x04
#define DUP80M      0x08
#define DUP128      0x10
#define TEST_DUP(m) ((TEST_DUP_FORMAT & (m)) != 0)

#define MY_ABS(x)                         \
    ({                                    \
        __typeof(x) __tmp__ = (x);        \
        __tmp__ < 0 ? -__tmp__ : __tmp__; \
    })
#define SKIP_DENORM32(x)  skip_denorm(x)
#define SKIP_DENORM64(x)  skip_denorm(x)
#define SKIP_DENORM80(x)  skip_denorm(x)
#define SKIP_DENORM128(x) skip_denorm(x)

/* Skip vectors by their expected result (test-real-real.h and test-real-real-real.h only) */
#ifndef SKIP_WANT
#define SKIP_WANT(y) 0
#endif

/* TEST_ZERO_SIGN makes the ulp functions check the sign of zero results */

/*
 * Without subnormals, a subnormal part reads as zero, so skip it. That
 * is all: the complex functions keep their intermediate values normal
 */
#define SKIP_CDENORM32(z)  (SKIP_DENORM32(creal32(z)) || SKIP_DENORM32(cimag32(z)))
#define SKIP_CDENORM64(z)  (SKIP_DENORM64(creal64(z)) || SKIP_DENORM64(cimag64(z)))
#define SKIP_CDENORM80(z)  (SKIP_DENORM80(creal80(z)) || SKIP_DENORM80(cimag80(z)))
#define SKIP_CDENORM128(z) (SKIP_DENORM128(creal128(z)) || SKIP_DENORM128(cimag128(z)))

#define MAX_ULP            9999
#define INV_ULP            10000
typedef int32_t ulp_t;
#define PRIdULP PRId32

typedef const struct {
    const char *name;
    ulp_t       b32;
    ulp_t       b64;
    ulp_t       b80;
    ulp_t       b128;
} math_ulps_t;

/* select the picolibc or host libm bound for the libm under test */
#ifdef __PICOLIBC__
#define PH(pico, host) (pico)
#define TESTED_LIBM    "picolibc"
#else
#define PH(pico, host) (host)
#define TESTED_LIBM    "host"
#endif

static TEST_CONST math_ulps_t math_ulps[];

static ulp_t                  max_ulp __attribute__((__unused__));

/*
 * Without subnormals, a subnormal result comes back as a zero of
 * either sign. Check want's bits, as comparisons may or may not treat
 * it as zero.
 */
#define FLUSHED_RESULT(got, want) ((got) == 0 && !has_denorm(want) && is_subnormal(want))

#define CFLUSHED_RESULT(got, want, re, im)                          \
    ((re(got) == re(want) || FLUSHED_RESULT(re(got), re(want)))     \
     && (im(got) == im(want) || FLUSHED_RESULT(im(got), im(want))))

#include "test-ulp.h"

static inline math_ulps_t *
math_find_ulps(void)
{
    const char *name = MATH_STRING(TEST_FUNC);
    for (size_t i = 0; i < sizeof(math_ulps) / sizeof(math_ulps[0]); i++)
        if (strcmp(name, math_ulps[i].name) == 0)
            return &math_ulps[i];
    assert(0);
    return &math_ulps[0];
}

static inline ulp_t
math_find_ulp_binary32(void)
{
    math_ulps_t *ulps = math_find_ulps();
    return ulps->b32;
}

static inline ulp_t
math_find_ulp_binary64(void)
{
    math_ulps_t *ulps = math_find_ulps();
    return ulps->b64;
}

static inline ulp_t
math_find_ulp_binary80(void)
{
    math_ulps_t *ulps = math_find_ulps();
    return ulps->b80;
}

static inline int
math_find_ulp_binary128(void)
{
    math_ulps_t *ulps = math_find_ulps();
    return ulps->b128;
}

/*
 * Complex results are measured componentwise: the error is the larger
 * of the two components' errors, each counted in steps between
 * representable values, with zero signs, NaNs and infinities matched
 * per component. A component more than the format precision below the
 * other is within the rounding noise of the larger one, so its error
 * is counted in ulps of the larger component instead.
 */
#define CULP(N, P, EMIN)                                                      \
    static inline ulp_t culp##N##_part(binary##N g, binary##N w, binary##N o) \
    {                                                                         \
        if (g == 0 && w == 0 && signbit(g) != signbit(w))                     \
            return MAX_ULP;                                                   \
        if (isfinite(g) && isfinite(w) && isfinite(o) && o != 0) {            \
            int ew = w == 0 ? (EMIN) : FN##N(ilogb)(w);                       \
            int eo = FN##N(ilogb)(o);                                         \
            if (ew < (EMIN))                                                  \
                ew = (EMIN);                                                  \
            if (eo < (EMIN))                                                  \
                eo = (EMIN);                                                  \
            if (ew < eo - (P)) {                                              \
                volatile binary##N d = FN##N(fabs)(g - w);                    \
                d = FN##N(ldexp)(d, (P) - 1 - eo);                            \
                if (d >= MAX_ULP)                                             \
                    return MAX_ULP;                                           \
                return (ulp_t)FN##N(ceil)(d);                                 \
            }                                                                 \
        }                                                                     \
        return ulp##N(g, w);                                                  \
    }                                                                         \
                                                                              \
    static inline ulp_t culp##N(cbinary##N a, cbinary##N b)                   \
    {                                                                         \
        ulp_t r = culp##N##_part(creal##N(a), creal##N(b), cimag##N(b));      \
        ulp_t i = culp##N##_part(cimag##N(a), cimag##N(b), creal##N(b));      \
        return r > i ? r : i;                                                 \
    }

#if __FLT_MANT_DIG__ == 24 && !defined(SKIP_BINARY32)
#define HAS_BINARY32
typedef float         binary32;
typedef complex float cbinary32;
#define CMPLX32(a, b)     CMPLXF(a, b)
#define creal32(a)        crealf(a)
#define cimag32(a)        cimagf(a)
#define carg32(a)         cargf(a)
#define cabs32(a)         cabsf(a)
#define nextafter32(x, y) nextafterf(x, y)
#define MIN_BINARY32      FLT_MIN
#define FN32(a)           a##f
#define TEST_FUNC_32      MATH_CONCAT(TEST_FUNC, f)
// #define FMT32        "% -14.8e"
#define FMT32  "% -15.6a"
#define P32(a) ((double)(a))
#ifdef __FLOAT_NOEXCEPT
#define BINARY32_NOEXCEPT
#endif
#endif

#ifdef HAS_BINARY32
typedef struct {
    binary32 x, y;
} unary32;

typedef struct {
    cbinary32 x, y;
} cunary32;

static inline ulp_t
ulp32_r(const binary32 *ab, const binary32 *bb)
{
    if (FLUSHED_RESULT(*ab, *bb))
        return 0;
    if (memcmp(ab, bb, sizeof(binary32)) == 0)
        return 0;
    if (isnan(*ab) || isnan(*bb)) {
        union {
            binary32 b;
            uint32_t u;
        } au, bu;
        memcpy(&au.b, ab, sizeof(binary32));
        memcpy(&bu.b, bb, sizeof(binary32));
        printf("a 0x%08lx b 0x%08lx\n", (unsigned long)au.u, (unsigned long)bu.u);
    }
    return MAX_ULP;
}

static inline ulp_t
ulp32(binary32 ab, binary32 bb)
{
    if (FLUSHED_RESULT(ab, bb))
        return 0;
#ifdef ULP_BITWISE
    if (memcmp(&ab, &bb, sizeof(ab)) == 0)
        return 0;
    if (isnan(ab) || isnan(bb)) {
        union {
            binary32 b;
            uint32_t u;
        } au, bu;
        au.b = ab;
        bu.b = bb;
        printf("a 0x%08lx b 0x%08lx\n", (unsigned long)au.u, (unsigned long)bu.u);
    }
    return MAX_ULP;
#else
    volatile binary32 a = ab;
    volatile binary32 b = bb;
    if (a == b) {
#ifdef TEST_ZERO_SIGN
        if (a == 0 && signbit(a) != signbit(b))
            return MAX_ULP;
#endif
        return 0;
    }
#ifdef SKIP_RESULT
    if (SKIP_RESULT(ab))
        return 0;
#endif
    if (isnan(a) && isnan(b))
        return 0;
#ifdef TEST_IGNORE_INF_SIGN
    if (isinf(a) && isinf(b))
        return 0;
#endif
    if (isnan(a) || isnan(b)) {
#ifdef __RX__
        printf("RX fails to generate NaN, ignoring\n");
        return 0;
#endif
        return INV_ULP;
    }

    ulp_t ulp = 0;
    while (a != b) {
        a = nextafter32(a, b);
        ulp++;
        if (ulp == MAX_ULP)
            break;
    }
    return ulp;
#endif
}

CULP(32, 24, (-126))

#endif

#if __DBL_MANT_DIG__ == 53 && !defined(SKIP_BINARY64)
#define HAS_BINARY64
typedef double         binary64;
typedef complex double cbinary64;
#define CMPLX64(a, b)     CMPLX(a, b)
#define creal64(a)        creal(a)
#define cimag64(a)        cimag(a)
#define carg64(a)         carg(a)
#define cabs64(a)         cabs(a)
#define clog64(a)         clog(a)
#define nextafter64(x, y) nextafter(x, y)
#define TEST_FUNC_64      TEST_FUNC
#define MIN_BINARY64      DBL_MIN
#define FN64(a)           a
#define FMT64             "% -23.13a"
#define P64(a)            (a)
#ifdef __DOUBLE_NOEXCEPT
#define BINARY64_NOEXCEPT
#endif
#ifdef __DOUBLE_NOROUND
#define BINARY64_NOROUND
#endif
#elif __LDBL_MANT_DIG__ == 53 && defined(_TEST_LONG_DOUBLE) && !defined(SKIP_BINARY64)
#define HAS_BINARY64
typedef long double         binary64;
typedef complex long double cbinary64;
#define CMPLX64(a, b)     CMPLXL(a, b)
#define creal64(a)        creall(a)
#define cimag64(a)        cimagl(a)
#define carg64(a)         cargl(a)
#define cabs64(a)         cabsl(a)
#define clog64(a)         clogl(a)
#define nextafter64(x, y) nextafterl(x, y)
#define TEST_FUNC_64      MATH_CONCAT(TEST_FUNC, l)
#define MIN_BINARY64      LDBL_MIN
#define FN64(a)           a##l
#define FMT64             "%La"
#define P64(a)            (a)
#ifdef __LONG_DOUBLE_NOEXCEPT
#define BINARY64_NOEXCEPT
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define BINARY64_NOROUND
#endif
#endif

#ifdef HAS_BINARY64

typedef struct {
    binary64 x, y;
} unary64;

typedef struct {
    cbinary64 x, y;
} cunary64;

static inline ulp_t
ulp64_r(const binary64 *ab, const binary64 *bb)
{
    if (FLUSHED_RESULT(*ab, *bb))
        return 0;
    if (memcmp(ab, bb, sizeof(binary64)) == 0)
        return 0;
    if (isnan(*ab) || isnan(*bb)) {
        union {
            binary64 b;
            uint64_t u;
        } au, bu;
        memcpy(&au.b, ab, sizeof(binary64));
        memcpy(&bu.b, bb, sizeof(binary64));
        printf("a 0x%016llx b 0x%016llx\n", (unsigned long long)au.u, (unsigned long long)bu.u);
    }
    return MAX_ULP;
}

static inline ulp_t
ulp64(binary64 ab, binary64 bb)
{
    if (FLUSHED_RESULT(ab, bb))
        return 0;
#ifdef ULP_BITWISE
    if (memcmp(&ab, &bb, sizeof(ab)) == 0)
        return 0;
    if (isnan(ab) || isnan(bb)) {
        union {
            binary64 b;
            uint64_t u;
        } au, bu;
        au.b = ab;
        bu.b = bb;
        printf("a 0x%016llx b 0x%016llx\n", (unsigned long long)au.u, (unsigned long long)bu.u);
    }
    return MAX_ULP;
#else
    volatile binary64 a = ab;
    volatile binary64 b = bb;
    if (a == b) {
#ifdef TEST_ZERO_SIGN
        if (a == 0 && signbit(a) != signbit(b))
            return MAX_ULP;
#endif
        return 0;
    }
    if (isnan(a) && isnan(b))
        return 0;
#ifdef SKIP_RESULT
    if (SKIP_RESULT(ab))
        return 0;
#endif
#ifdef TEST_IGNORE_INF_SIGN
    if (isinf(a) && isinf(b))
        return 0;
#endif
    /* sometimes inf != inf on m68k? */
    if (isinf(a) && isinf(b) && (a > 0) == (b > 0))
        return 0;
    if (isnan(a) || isnan(b)) {
#ifdef __RX__
        printf("RX fails to generate NaN, ignoring\n");
        return 0;
#endif
        return INV_ULP;
    }

    ulp_t ulp = 0;
    while (a != b) {
        a = nextafter64(a, b);
        ulp++;
        if (ulp == MAX_ULP)
            break;
    }
    return ulp;
#endif
}

CULP(64, 53, (-1022))

#endif

#if __LDBL_MANT_DIG__ == 64 && defined(_TEST_LONG_DOUBLE) && !defined(SKIP_BINARY80)
#if __LDBL_MIN_EXP__ == (-16382)
#define HAS_BINARY80_MOTOROLA
#define REAL80(r80, r80m)               r80m
#define COMPLEX80(r80, i80, r80m, i80m) CMPLX80(r80m, i80m)
#elif __LDBL_MIN_EXP__ == (-16381)
#define HAS_BINARY80_INTEL
#define REAL80(r80, r80m)               r80
#define COMPLEX80(r80, i80, r80m, i80m) CMPLX80(r80, i80)
#elif
#error unknown 80-bit floating point format
#endif
#define HAS_BINARY80
typedef long double         binary80;
typedef complex long double cbinary80;
#define CMPLX80(a, b)     CMPLXL(a, b)
#define creal80(a)        creall(a)
#define cimag80(a)        cimagl(a)
#define carg80(a)         cargl(a)
#define cabs80(a)         cabsl(a)
#define clog80(a)         clogl(a)
#define frexp80(a, e)     frexpl(a, e);
#define nextafter80(x, y) nextafterl(x, y)
#define TEST_FUNC_80      MATH_CONCAT(TEST_FUNC, l)
#define MIN_BINARY80      LDBL_MIN
#define FN80(a)           a##l
#define FN80M(a)          a##l
#define FMT80             "%La"
#define P80(a)            (a)
#ifdef __LONG_DOUBLE_NOEXCEPT
#define BINARY80_NOEXCEPT
#endif
#endif

#ifdef HAS_BINARY80

static inline int
skip_binary80(void)
{
#ifdef __m68k__
    volatile long double zero = 0.0L;
    volatile long double one = 1.0L;
    volatile long double check = nextafterl(zero, one);
    if (check + check == zero) {
        printf("m68k emulating long double with double, skipping\n");
        return 1;
    }
#endif
    return 0;
}

typedef struct {
    binary80 x, y;
} unary80;

typedef struct {
    cbinary80 x, y;
} cunary80;

#if __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__

typedef union {
    long double value;
    struct {
#ifdef __LP64__
        int32_t padh;
#endif
        int16_t exp;
        int16_t padl;
        union {
            struct {
                u_int32_t msw;
                u_int32_t lsw;
            };
            uint64_t sw;
        };
    } parts;
} ieee_extended_shape_type;

#endif

#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__

typedef union {
    long double value;
    struct {
        union {
            struct {
                u_int32_t lsw;
                u_int32_t msw;
            };
            uint64_t sw;
        };
        int16_t exp;
        int16_t padl;
#ifdef __LP64__
        int32_t padh;
#endif
    } parts;
} ieee_extended_shape_type;

#endif

static inline ulp_t
ulp80(binary80 ab, binary80 bb)
{
    if (FLUSHED_RESULT(ab, bb))
        return 0;
#ifdef ULP_BITWISE
    ieee_extended_shape_type au, bu;
    au.value = ab;
    bu.value = bb;
    if (au.parts.exp == bu.parts.exp && au.parts.sw == bu.parts.sw)
        return 0;
    if (isnan(ab) || isnan(bb)) {
        printf("a exp 0x%04x msw 0x%08lx lsw 0x%08lx\n", (int)au.parts.exp & 0xffff,
               (long)au.parts.msw, (long)au.parts.lsw);
        printf("b exp 0x%04x msw 0x%08lx lsw 0x%08lx\n", (int)bu.parts.exp & 0xffff,
               (long)bu.parts.msw, (long)bu.parts.lsw);
    }
    return MAX_ULP;
#else
    volatile binary80 a = ab;
    volatile binary80 b = bb;
    if (a == b) {
#ifdef TEST_ZERO_SIGN
        if (a == 0 && signbit(a) != signbit(b))
            return MAX_ULP;
#endif
        return 0;
    }
#ifdef SKIP_RESULT
    if (SKIP_RESULT(ab))
        return 0;
#endif
#ifdef TEST_IGNORE_INF_SIGN
    if (isinf(a) && isinf(b))
        return 0;
#endif
    if (isnan(a) && isnan(b))
        return 0;
    if (isnan(a) || isnan(b))
        return INV_ULP;

    ulp_t ulp = 0;
    while (a != b) {
        a = nextafterl(a, b);
        ulp++;
        if (ulp == MAX_ULP)
            break;
    }
    return ulp;
#endif
}

CULP(80, 64, (-16382))

#endif

#if __LDBL_MANT_DIG__ == 113 && defined(_TEST_LONG_DOUBLE) && !defined(SKIP_BINARY128)

#define HAS_BINARY128
typedef long double         binary128;
typedef complex long double cbinary128;
#define CMPLX128(a, b)     CMPLXL(a, b)
#define creal128(a)        creall(a)
#define cimag128(a)        cimagl(a)
#define carg128(a)         cargl(a)
#define cabs128(a)         cabsl(a)
#define nextafter128(x, y) nextafterl(x, y)
#define TEST_FUNC_128      MATH_CONCAT(TEST_FUNC, l)
#define MIN_BINARY128      LDBL_MIN
#define FN128(a)           a##l
#define FMT128             "%La"
#define P128(a)            (a)
#ifdef __LONG_DOUBLE_NOEXCEPT
#define BINARY128_NOEXCEPT
#endif
#endif

#ifdef HAS_BINARY128

typedef struct {
    binary128 x, y;
} unary128;

typedef struct {
    cbinary128 x, y;
} cunary128;

static inline ulp_t
ulp128(binary128 ab, binary128 bb)
{
    if (FLUSHED_RESULT(ab, bb))
        return 0;
#ifdef ULP_BITWISE
    if (memcmp(&ab, &bb, sizeof(ab)) == 0)
        return 0;
    return MAX_ULP;
#else
    volatile binary128 a = ab;
    volatile binary128 b = bb;
    if (a == b) {
#ifdef TEST_ZERO_SIGN
        if (a == 0 && signbit(a) != signbit(b))
            return MAX_ULP;
#endif
        return 0;
    }
#ifdef TEST_IGNORE_INF_SIGN
    if (isinf(a) && isinf(b))
        return 0;
#endif
#ifdef SKIP_RESULT
    if (SKIP_RESULT(ab))
        return 0;
#endif
    if (isnan(a) && isnan(b))
        return 0;
    if (isnan(a) || isnan(b))
        return INV_ULP;

    ulp_t ulp = 0;
    while (a != b) {
        a = nextafter128(a, b);
        ulp++;
        if (ulp == MAX_ULP)
            break;
    }
    return ulp;
#endif
}

CULP(128, 113, (-16382))

#endif

/*
 * Where double is binary32, or long double is binary64 like double,
 * the special vectors also check that function through the vectors
 * for its format, as the 32D and 64L variants
 */
#if defined(HAS_BINARY32) && __SIZEOF_DOUBLE__ == 4 && !defined(TEST_NO_ALIAS)
#define TEST_ALIAS32
#endif
#if defined(HAS_BINARY64) && __DBL_MANT_DIG__ == 53 && __LDBL_MANT_DIG__ == 53 \
    && defined(_TEST_LONG_DOUBLE) && !defined(TEST_NO_ALIAS)
#define TEST_ALIAS64
#endif

#define sincos_sin 1
#define sincos_cos 2
#define remquo_quo 3

#if TEST_FUNC == sincos_sin
#define TEST_FUNC_SINCOS_SIN
#elif TEST_FUNC == sincos_cos
#define TEST_FUNC_SINCOS_COS
#elif TEST_FUNC == remquo_quo
#define TEST_FUNC_REMQUO_QUO
#endif

#undef sincos_sin
#undef sincos_cos
#undef remquo_quo

#ifdef TEST_FUNC_SINCOS_SIN
#ifdef TEST_FUNC_32
binary32 TEST_FUNC_32(binary32 x);

binary32
TEST_FUNC_32(binary32 x)
{
    binary32 s, c;
    FN32(sincos)(x, &s, &c);
    return s;
}
#endif

#ifdef HAS_BINARY64
binary64 TEST_FUNC_64(binary64 x);

binary64
TEST_FUNC_64(binary64 x)
{
    binary64 s, c;
    FN64(sincos)(x, &s, &c);
    return s;
}
#endif

#ifdef HAS_BINARY80
binary80 TEST_FUNC_80(binary80 x);

binary80
TEST_FUNC_80(binary80 x)
{
    binary80 s, c;
    FN80(sincos)(x, &s, &c);
    return s;
}
#endif

#ifdef HAS_BINARY128
binary128 TEST_FUNC_128(binary128 x);

binary128
TEST_FUNC_128(binary128 x)
{
    binary128 s, c;
    FN128(sincos)(x, &s, &c);
    return s;
}
#endif

#ifdef TEST_ALIAS32
binary32 TEST_FUNC(binary32 x);

binary32
TEST_FUNC(binary32 x)
{
    double s, c;
    sincos(x, &s, &c);
    return s;
}
#endif

#ifdef TEST_ALIAS64
binary64 MATH_CONCAT(TEST_FUNC, l)(binary64 x);

binary64
MATH_CONCAT(TEST_FUNC, l)(binary64 x)
{
    long double s, c;
    sincosl(x, &s, &c);
    return s;
}
#endif

#endif /* TEST_FUNC_SINCOS_SIN */

#ifdef TEST_FUNC_SINCOS_COS

#ifdef TEST_FUNC_32
binary32 TEST_FUNC_32(binary32 x);

binary32
TEST_FUNC_32(binary32 x)
{
    binary32 s, c;
    FN32(sincos)(x, &s, &c);
    return c;
}
#endif

#ifdef HAS_BINARY64
binary64 TEST_FUNC_64(binary64 x);

binary64
TEST_FUNC_64(binary64 x)
{
    binary64 s, c;
    FN64(sincos)(x, &s, &c);
    return c;
}
#endif

#ifdef HAS_BINARY80
binary80 TEST_FUNC_80(binary80 x);

binary80
TEST_FUNC_80(binary80 x)
{
    binary80 s, c;
    FN80(sincos)(x, &s, &c);
    return c;
}
#endif

#ifdef HAS_BINARY128
binary128 TEST_FUNC_128(binary128 x);

binary128
TEST_FUNC_128(binary128 x)
{
    binary128 s, c;
    FN128(sincos)(x, &s, &c);
    return c;
}
#endif

#ifdef TEST_ALIAS32
binary32 TEST_FUNC(binary32 x);

binary32
TEST_FUNC(binary32 x)
{
    double s, c;
    sincos(x, &s, &c);
    return c;
}
#endif

#ifdef TEST_ALIAS64
binary64 MATH_CONCAT(TEST_FUNC, l)(binary64 x);

binary64
MATH_CONCAT(TEST_FUNC, l)(binary64 x)
{
    long double s, c;
    sincosl(x, &s, &c);
    return c;
}
#endif

#endif /* TEST_FUNC_SINCOS_COS */

#ifdef TEST_FUNC_REMQUO_QUO

#define Q_UNSET  ((int)0x3cc3)

#define QUO_MASK 0x7

static inline int
fix_quo(int q)
{
    if (q < 0)
        return -((-q) & QUO_MASK);
    else
        return q & QUO_MASK;
}

#ifdef __RX__
/* RX makes no NaN: x infinite or y zero gives one, y infinite gives quo 0 */
#define SKIP_NAN(x, y)        \
    if (isinf(x) || (y) == 0) \
        return QUO_MASK + 1;  \
    if (isinf(y))             \
        return 0;
#else
#define SKIP_NAN(x, y)
#endif

#ifdef TEST_FUNC_32
int TEST_FUNC_32(binary32 x, binary32 y);

int
TEST_FUNC_32(binary32 x, binary32 y)
{
    int      q = Q_UNSET;
    binary32 rem;
    SKIP_NAN(x, y);
    rem = FN32(remquo)(x, y, &q);
    if (isnan(rem))
        return QUO_MASK + 1;
    return fix_quo(q);
}
#endif

#ifdef HAS_BINARY64
int TEST_FUNC_64(binary64 x, binary64 y);

int
TEST_FUNC_64(binary64 x, binary64 y)
{
    int      q = Q_UNSET;
    binary64 rem;
    SKIP_NAN(x, y);
    rem = FN64(remquo)(x, y, &q);
    if (isnan(rem))
        return QUO_MASK + 1;
    return fix_quo(q);
}
#endif

#ifdef HAS_BINARY80
int TEST_FUNC_80(binary80 x, binary80 y);

int
TEST_FUNC_80(binary80 x, binary80 y)
{
    int      q = Q_UNSET;
    binary80 rem;
    SKIP_NAN(x, y);
    rem = FN80(remquo)(x, y, &q);
    if (isnan(rem))
        return QUO_MASK + 1;
    return fix_quo(q);
}
#endif

#ifdef HAS_BINARY128
int TEST_FUNC_128(binary128 x, binary128 y);

int
TEST_FUNC_128(binary128 x, binary128 y)
{
    int       q = Q_UNSET;
    binary128 rem;
    SKIP_NAN(x, y);
    rem = FN128(remquo)(x, y, &q);
    if (isnan(rem))
        return QUO_MASK + 1;
    return fix_quo(q);
}
#endif

#endif /* TEST_FUNC_REMQUO_QUO */

#include "test-except.h"

#endif /* _TEST_MATH_H_ */
