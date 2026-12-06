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

#ifndef _LOCAL_COMPLEX_H_
#define _LOCAL_COMPLEX_H_

#define _DEFAULT_SOURCE

#include <complex.h>
#include <math.h>
#include "local-math.h"

/*
 * Quoting from ISO/IEC 9899:TC2:
 *
 * 6.2.5.13 Types
 * Each complex type has the same representation and alignment requirements as
 * an array type containing exactly two elements of the corresponding real type;
 * the first element is equal to the real part, and the second element to the
 * imaginary part, of the complex number.
 */
typedef union {
    float complex z;
    float         parts[2];
} float_complex;

typedef union {
    double complex z;
    double         parts[2];
} double_complex;

typedef union {
    long double complex z;
    long double         parts[2];
} long_double_complex;

#define REAL_PART(z) ((z).parts[0])
#define IMAG_PART(z) ((z).parts[1])

/*
 * CX_FLOAT, CX_DOUBLE and CX_LONG_DOUBLE select the generic code for
 * that type's format (CX_IMPL), or an alias to the function of the
 * same format in a narrower type
 */
#if defined(CX_FLOAT)
#define WANT_FLOAT32
#define CX_IMPL
#elif defined(CX_DOUBLE)
#if __DBL_MANT_DIG__ == 53
#define WANT_FLOAT64
#define CX_IMPL
#elif __DBL_MANT_DIG__ == 24
#define CX_ALIAS(fn)                                    \
    double complex fn(double complex z)                 \
    {                                                   \
        return (double complex)fn##f((float complex)z); \
    }
#define CX_ALIAS2(fn)                                                     \
    double complex fn(double complex z, double complex w)                 \
    {                                                                     \
        return (double complex)fn##f((float complex)z, (float complex)w); \
    }
#endif
#elif defined(CX_LONG_DOUBLE) && defined(__HAVE_LONG_DOUBLE)
#if __LDBL_MANT_DIG__ == 64
#define WANT_FLOAT80
#define CX_IMPL
#elif __LDBL_MANT_DIG__ == 113
#define WANT_FLOAT128
#define CX_IMPL
#elif __LDBL_MANT_DIG__ == __DBL_MANT_DIG__
#define CX_ALIAS(f)                                       \
    long double complex f##l(long double complex z)       \
    {                                                     \
        return (long double complex)f((double complex)z); \
    }
#define CX_ALIAS2(f)                                                         \
    long double complex f##l(long double complex z, long double complex w)   \
    {                                                                        \
        return (long double complex)f((double complex)z, (double complex)w); \
    }
#elif __LDBL_MANT_DIG__ == 53
#define WANT_FLOAT64
#define CX_IMPL
#endif
#endif

#ifdef CX_IMPL
#include "local-math.h"
#endif

#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"
/* GCC analyzer gets confused about the use of 'CMPLXL' here */
#pragma GCC diagnostic ignored "-Wanalyzer-use-of-uninitialized-value"
#endif

/* Float literals, as -frounding-math leaves (float)M_PI for run time */
#define M_PIF   0x1.921fb6p+1f
#define M_PI_2F 0x1.921fb6p+0f

/* π and π/2 */
#define M_PIL   3.14159265358979323846264338327950280e+00L
#define M_PI_2L 1.57079632679489661923132169163975140e+00L

#if defined(CX_IMPL) && defined(float_t)

/* complex functions generic over float_t */

typedef __typeof__((float_t)0 + (float complex)0) cfloat_t;

static inline cfloat_t
cmplx_f(float_t re, float_t im)
{
    union {
        cfloat_t c;
        float_t  a[2];
    } u;

    u.a[0] = re;
    u.a[1] = im;
    return u.c;
}

static inline float_t
cre_f(cfloat_t z)
{
    union {
        cfloat_t c;
        float_t  a[2];
    } u;

    u.c = z;
    return u.a[0];
}

static inline float_t
cim_f(cfloat_t z)
{
    union {
        cfloat_t c;
        float_t  a[2];
    } u;

    u.c = z;
    return u.a[1];
}

/* csinh(z), or ccosh(z) when hyp_cos is set, in csinh_inc.c */
cfloat_t name(_cx_csinh)(cfloat_t z, int hyp_cos);

/* CX_EPS is 2^(1-p); CX_PI_2 + CX_PI_2_LO is pi/2, CX_LN2 + CX_LN2_LO ln 2 */
#if FLOAT_LEN == 32
#define CX_EPS     float_f(0x1p-23)
#define CX_PI_2    float_f(0x1.921fb6p+0)
#define CX_PI_2_LO float_f(-0x1.777a5cp-25)
#define CX_LN2     float_f(0x1.62e43p-1)
#define CX_LN2_LO  float_f(-0x1.05c61p-29)
#elif FLOAT_LEN == 64
#define CX_EPS     float_f(0x1p-52)
#define CX_PI_2    float_f(0x1.921fb54442d18p+0)
#define CX_PI_2_LO float_f(0x1.1a62633145c07p-54)
#define CX_LN2     float_f(0x1.62e42fefa39efp-1)
#define CX_LN2_LO  float_f(0x1.abc9e3b39803fp-56)
#elif FLOAT_LEN == 80
#define CX_EPS     float_f(0x1p-63)
#define CX_PI_2    float_f(0x1.921fb54442d1846ap+0)
#define CX_PI_2_LO float_f(-0x1.d9cceba3f91f1976p-66)
#define CX_LN2     float_f(0x1.62e42fefa39ef358p-1)
#define CX_LN2_LO  float_f(-0x1.b0e2633fe0684a86p-67)
#else
#define CX_EPS     float_f(0x1p-112)
#define CX_PI_2    float_f(0x1.921fb54442d18469898cc51701b8p+0)
#define CX_PI_2_LO float_f(0x1.cd129024e088a67cc74020bbea64p-115)
#define CX_LN2     float_f(0x1.62e42fefa39ef35793c7673007e6p-1)
#define CX_LN2_LO  float_f(-0x1.2a17e1979b31ace93a4ebe5d148fp-117)
#endif

#define CX_RECIP_EPS (float_f(1.0) / CX_EPS)

/* |z| below CX_SMALL leaves z³/6 under 2^-(p+3) |z|; CX_FOUR_SQRT_MIN is 4 sqrt(min) */
#if FLOAT_LEN == 32
#define CX_SMALL         float_f(0x1p-13)
#define CX_FOUR_SQRT_MIN float_f(0x1p-61)
#elif FLOAT_LEN == 64
#define CX_SMALL         float_f(0x1p-28)
#define CX_FOUR_SQRT_MIN float_f(0x1p-509)
#elif FLOAT_LEN == 80
#define CX_SMALL         float_f(0x1p-34)
#define CX_FOUR_SQRT_MIN float_f(0x1p-8189)
#else
#define CX_SMALL         float_f(0x1p-58)
#define CX_FOUR_SQRT_MIN float_f(0x1p-8189)
#endif

/*
 * CX_SQRT_EPS is a power of two near sqrt(eps); squares stay finite
 * below CX_BIG and normal above 1 / CX_BIG, and CX_BIG_SCALE = 2^-k
 * brings any finite value below 2 CX_BIG, where the sum of two squares
 * is still finite
 */
#if FLOAT_LEN == 32
#define CX_SQRT_EPS  float_f(0x1p-12)
#define CX_BIG       float_f(0x1p62)
#define CX_BIG_SCALE float_f(0x1p-65)
#elif FLOAT_LEN == 64
#define CX_SQRT_EPS  float_f(0x1p-26)
#define CX_BIG       float_f(0x1p510)
#define CX_BIG_SCALE float_f(0x1p-513)
#elif FLOAT_LEN == 80
#define CX_SQRT_EPS  float_f(0x1p-32)
#define CX_BIG       float_f(0x1p8190)
#define CX_BIG_SCALE float_f(0x1p-8193)
#else
#define CX_SQRT_EPS  float_f(0x1p-56)
#define CX_BIG       float_f(0x1p8190)
#define CX_BIG_SCALE float_f(0x1p-8193)
#endif

/*
 * squares of values from CX_SQ_MIN are pairs with a normal high half:
 * with subnormals from 1 / CX_BIG, where below about 2^(p/2) sqrt(MIN)
 * the low half rounds at the subnormal spacing, by at most about
 * 2^-(p + 2) of the square; without them from sqrt(MIN 2^2p), where
 * the low half stays normal and the pair exact
 */
#if defined(__FLOAT_NO_DENORM_F) && FLOAT_LEN == 32
#define CX_SQ_MIN float_f(0x1p-39)
#elif defined(__FLOAT_NO_DENORM_F) && FLOAT_LEN == 64
#define CX_SQ_MIN float_f(0x1p-458)
#else
#define CX_SQ_MIN (float_f(1.0) / CX_BIG)
#endif

/* MIN 2^(2p + 2), above which exact products stay normal without subnormals */
#if FLOAT_LEN == 32
#define CX_NODENORM_MIN float_f(0x1p-76)
#elif FLOAT_LEN == 64
#define CX_NODENORM_MIN float_f(0x1p-914)
#endif

/* CX_SCALE_LN2 + CX_SCALE_LN2_LO is k ln 2 for CX_BIG_SCALE = 2^-k */
#if FLOAT_LEN == 32
#define CX_SCALE_LN2    float_f(0x1.686fcp+5)
#define CX_SCALE_LN2_LO float_f(0x1.5ec45ap-20)
#elif FLOAT_LEN == 64
#define CX_SCALE_LN2    float_f(0x1.6395a2079b70cp+8)
#define CX_SCALE_LN2_LO float_f(0x1.689fc8a571cffp-47)
#elif FLOAT_LEN == 80
#define CX_SCALE_LN2    float_f(0x1.62ef4711231c105p+12)
#define CX_SCALE_LN2_LO float_f(-0x1.a2f7f5297d33a6e4p-53)
#else
#define CX_SCALE_LN2    float_f(0x1.62ef4711231c104f2e84056b4166p+12)
#define CX_SCALE_LN2_LO float_f(0x1.646f66d4ac08bcc4af33b7967c44p-103)
#endif

/*
 * Products below CX_MUL_TINY = MIN 2^p, whose low halves would be
 * subnormal, are recomputed scaled up by 2^CX_MUL_S so that subnormal
 * results round once
 */
#if FLOAT_LEN == 32
#define CX_MUL_TINY float_f(0x1p-102)
#define CX_MUL_S    64
#define CX_MUL_2S   float_f(0x1p64)
#elif FLOAT_LEN == 64
#define CX_MUL_TINY float_f(0x1p-969)
#define CX_MUL_S    512
#define CX_MUL_2S   float_f(0x1p512)
#elif FLOAT_LEN == 80
#define CX_MUL_TINY float_f(0x1p-16318)
#define CX_MUL_S    8192
#define CX_MUL_2S   float_f(0x1p8192)
#else
#define CX_MUL_TINY float_f(0x1p-16269)
#define CX_MUL_S    8192
#define CX_MUL_2S   float_f(0x1p8192)
#endif

/* (hi + lo) 2^e, |hi| > |lo| non-zero, rounded once */
static inline float_t
cx_scale_f(float_t hi, float_t lo, int e)
{
    float_t c, w, r, rem;
    two_t   v;

    if (e >= 0)
        return e ? name(scalbn)(hi + lo, e) : hi + lo;
    /*
     * MIN 2^-e would overflow; any hi from cx_mul_scale_f puts the
     * result far below the subnormals
     */
    if (e < 3 - 2 * FLOAT_MAX_EXP)
        return name(scalbn)(hi, e);
    /* round at the subnormal spacing scaled by 2^-e, as f_scale_tiny */
    c = name(copysign)(name(scalbn)(FLOAT_MIN, -e), hi);
    if (name(fabs)(hi) >= name(fabs)(c))
        return name(scalbn)(hi + lo, e);
    v = f_add_f_ord(c, hi);
    w = v.lo + lo;
    r = v.hi + w;
    rem = w - (r - v.hi);
    return name(scalbn)((r - c) + rem * float_f(0.5), e);
}

/*
 * a b 2^e rounded once, for a below 2^(p/2 + 8) and b at most one, so
 * that the Dekker split stays finite
 */
static inline float_t
cx_mul_scale_f(two_t a, two_t b, int e)
{
#if FLOAT_LEN == 32 && (defined(__FLOAT64_HW) || (!defined(__FLOAT_HW) && __SIZEOF_DOUBLE__ == 8))
    /*
     * in binary64, where the pairs are exact and nothing underflows; a
     * zero hi keeps its sign without the lo, which is zero then too
     */
    __float64 d = (a.lo == 0 ? (__float64)a.hi : (__float64)a.hi + (__float64)a.lo)
        * (b.lo == 0 ? (__float64)b.hi : (__float64)b.hi + (__float64)b.lo);

    /* beyond 2^400 any result overflows, below 2^-400 any result is zero */
    if (e > 400)
        e = 400;
    if (e < -400)
        e = -400;
    return (float_t)(d * u64_to_f64((uint64_t)(e + 1023) << 52));
#elif defined(__FLOAT_NO_DENORM_F)
    /*
     * without subnormals, split halves and partial products below the
     * minimum flush to zero: unless the factors and product are at
     * least MIN 2^(2p + 2), bring both factors into [1, 2) first
     */
    two_t p;
    int   ea, eb;

    if (name(fabs)(a.hi) >= CX_NODENORM_MIN && name(fabs)(b.hi) >= CX_NODENORM_MIN) {
        p = two_mul_two(a, b);
        if (name(fabs)(p.hi) >= CX_NODENORM_MIN)
            return cx_scale_f(p.hi, p.lo, e);
    }
    if (a.hi == 0 || b.hi == 0)
        return a.hi * b.hi;
    ea = name(ilogb)(a.hi);
    eb = name(ilogb)(b.hi);
    a = (two_t) { name(scalbn)(a.hi, -ea), name(scalbn)(a.lo, -ea) };
    b = (two_t) { name(scalbn)(b.hi, -eb), name(scalbn)(b.lo, -eb) };
    p = two_mul_two(a, b);
    return cx_scale_f(p.hi, p.lo, e + ea + eb);
#else
    two_t p = two_mul_two(a, b);

    if (name(fabs)(p.hi) < CX_MUL_TINY) {
        p = two_mul_two((two_t) { a.hi * CX_MUL_2S, a.lo * CX_MUL_2S }, b);
        /* still tiny, the result rounds to zero */
        if (name(fabs)(p.hi) < CX_MUL_TINY)
            return name(scalbn)(a.hi * b.hi, e);
        e -= CX_MUL_S;
    }
    return cx_scale_f(p.hi, p.lo, e);
#endif
}

#endif

#endif /* _LOCAL_COMPLEX_H_ */
