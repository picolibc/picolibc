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

#define __name(a, b)           a##b
#define _name(a, b)            __name(a, b)
#define name(a)                _name(a, NAME_SUFFIX)
#define kernel(a)              _name(a, KERNEL_SUFFIX)

#define fma_f(a, b, c)         name(fma)(a, b, c)
#define floor_f(x)             name(floor)(x)
#define frexp_f(x, a)          name(frexp)(x, a)
#define ldexp_f(x, a)          name(ldexp)(x, a)
#define ldexp_no_errno_f(x, a) name(ldexp_no_errno)(x, a)

#define two_t                  name(two)

/* helpers which may be out of line, named outside the user namespace */
#define libm_private(a) name(__math_##a##_)

/*
 * inline the float pair helpers when the format is in hardware; not
 * in arm (a32) code, where gcc 15 fails to compile acosh
 */
#if defined(__lm32__)                                                            \
    || (((FLOAT_LEN == 32 && defined(__FLOAT_HW))                                \
         || (FLOAT_LEN == 64 && defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8)) \
        && !(defined(__arm__) && !defined(__thumb2__)))
#define libm_inline __always_inline
#else
#define libm_inline inline
#endif

/* Wrap ldexp to avoid trashing errno */
static libm_inline float_t
name(ldexp_no_errno)(float_t x, int n)
{
#ifdef __MATH_ERRNO
    int save_errno = errno;
    x = ldexp_f(x, n);
    errno = save_errno;
    return x;
#else
    return ldexp_f(x, n);
#endif
}

#ifdef fuint_t
/* the bits of x, through memory so signaling NaNs stay quiet */
static libm_inline fuint_t
f_to_fuint(float_t x)
{
#if FLOAT_LEN == 32
    return f32_to_u32(x);
#else
    return f64_to_u64(x);
#endif
}

static libm_inline fint_t
f_to_fint(float_t x)
{
    union {
        float_t f;
        fint_t  i;
    } u;
    u.f = x;
    return u.i;
}

/* the float_t with bits x */
static libm_inline float_t
fuint_to_f(fuint_t x)
{
#if FLOAT_LEN == 32
    return u32_to_f32(x);
#else
    return u64_to_f64(x);
#endif
}

static libm_inline bool
fuint_is_minus(fuint_t i)
{
    return (fint_t)i < 0;
}

static libm_inline bool
fuint_is_zero(fuint_t i)
{
    return i == 0;
}

/* no fraction bits set, for shift = FLOAT_PAYLOAD_DIG minus the exponent */
static libm_inline bool
fuint_is_integer(fuint_t pi, int shift)
{
    if (fuint_is_zero(pi))
        return true;
    return (pi & (((fuint_t)1 << shift) - 1)) == 0;
}

static libm_inline int
fuint_exp(fuint_t x)
{
    return (int)(x >> FLOAT_PAYLOAD_DIG) - FLOAT_EXP_BIAS;
}

static libm_inline fuint_t
fuint_abs(fuint_t x)
{
    return x & (((fuint_t)1 << ((sizeof(fuint_t) * 8) - 1)) - 1);
}

static libm_inline bool
fuint_is_nan(fuint_t x)
{
    return fuint_abs(x) > FLOAT_EXP_MASK;
}

static libm_inline bool
fuint_is_inf(fuint_t x)
{
    return fuint_abs(x) == FLOAT_EXP_MASK;
}

static libm_inline bool
fuint_is_finite(fuint_t x)
{
    return fuint_abs(x) < FLOAT_EXP_MASK;
}

static libm_inline bool
fuint_is_signaling(fuint_t x)
{
    if (!_IEEE_754_2008_SNAN)
        return (x & (FLOAT_EXP_MASK | FLOAT_SNAN_BIT)) == (FLOAT_EXP_MASK | FLOAT_SNAN_BIT);
    return (fuint_t)((x ^ FLOAT_SNAN_BIT) << 1) > ((fuint_t)(FLOAT_EXP_MASK | FLOAT_SNAN_BIT) << 1);
}

#endif

/* classification through the bits, quiet for signaling NaNs */
static libm_inline bool
f_is_nan(float_t x)
{
    return fuint_is_nan(f_to_fuint(x));
}

static libm_inline bool
f_is_inf(float_t x)
{
    return fuint_is_inf(f_to_fuint(x));
}

static libm_inline bool
f_is_finite(float_t x)
{
    return fuint_is_finite(f_to_fuint(x));
}

static libm_inline bool
f_is_signaling(float_t x)
{
    return fuint_is_signaling(f_to_fuint(x));
}

static libm_inline int
f_classify(float_t x)
{
    fuint_t u = fuint_abs(f_to_fuint(x));

    if (!fuint_is_finite(u))
        return fuint_is_nan(u) ? FP_NAN : FP_INFINITE;
    if (fuint_is_zero(u))
        return FP_ZERO;
    return fuint_exp(u) == -FLOAT_EXP_BIAS ? FP_SUBNORMAL : FP_NORMAL;
}

typedef struct {
    float_t hi, lo;
} two_t;

static libm_inline two_t
f_to_two(float_t x)
{
    return (two_t) { .hi = x, .lo = 0 };
}

/* v + t for t far below an ulp of v, rounded in the current mode, raising inexact */
#define f_nudge libm_private(f_nudge)

static libm_inline float_t
f_nudge(float_t v, float_t t)
{
    return clang_barrier_float(v) + t;
}

/*
 * Float pair helpers by size: small ones are always inline; medium ones
 * inline when optimizing for speed with the format in hardware, large
 * ones only where a source defines __MATH_PAIR_HOT, rare paths never.
 * Out of line, each has one hidden definition per format, from
 * libm/support/pair_<helper>_<format>.c, which defines
 * __MATH_PAIR_DEFINE_<helper>
 */
#undef __MATH_PAIR_INLINE_SMALL
#undef __MATH_PAIR_INLINE_MEDIUM
#undef __MATH_PAIR_INLINE_LARGE
#undef __MATH_PAIR_INLINE_RARE
#undef __MATH_PAIR_INLINE_SMALL_FMA
#undef __math_pair_inline
#define __MATH_PAIR_INLINE_SMALL 1
/* out of line calls to these crash on sh m4, and lm32 always inlined them */
#if defined(__lm32__) || defined(__sh__)
#define __MATH_PAIR_INLINE_RARE 1
#else
#define __MATH_PAIR_INLINE_RARE 0
#endif
#if defined(__lm32__) || defined(__sh__)
#define __MATH_PAIR_INLINE_MEDIUM 1
#define __MATH_PAIR_INLINE_LARGE  1
#elif defined(__OPTIMIZE_SIZE__) || defined(__PREFER_SIZE_OVER_SPEED)
#define __MATH_PAIR_INLINE_MEDIUM 0
#define __MATH_PAIR_INLINE_LARGE  0
#elif (FLOAT_LEN == 32 && defined(__FLOAT_HW))                                                \
    || (FLOAT_LEN == 64 && defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8) || FLOAT_LEN == 80
#define __MATH_PAIR_INLINE_MEDIUM 1
#ifdef __MATH_PAIR_HOT
#define __MATH_PAIR_INLINE_LARGE 1
#else
#define __MATH_PAIR_INLINE_LARGE 0
#endif
#else
#define __MATH_PAIR_INLINE_MEDIUM 0
#define __MATH_PAIR_INLINE_LARGE  0
#endif
/* with fma, products are small */
#ifdef __FAST_FMA_F
#define __MATH_PAIR_INLINE_SMALL_FMA __MATH_PAIR_INLINE_SMALL
#else
#define __MATH_PAIR_INLINE_SMALL_FMA __MATH_PAIR_INLINE_MEDIUM
#endif
/* gcc 15 fails to compile acosh for arm (a32) with these forced inline */
#if defined(__arm__) && !defined(__thumb2__)
#define __math_pair_inline inline
#else
#define __math_pair_inline __always_inline
#endif

/*
 * The float pair algorithms are from Joldes, Muller and Popescu, "Tight
 * and rigorous error bounds for basic building blocks of double-word
 * arithmetic", https://hal.archives-ouvertes.fr/hal-01351529v3/document
 */

#ifndef __FAST_FMA_F
#define SPLIT       (float_f(SPLIT_VAL) + float_f(1.0))
#define SPLIT_SCALE (2 * float_f(SPLIT_VAL))
#define f_split     libm_private(f_split)

/* split by masking bits when the format is in software */
#if (FLOAT_LEN == 32 && !defined(__FLOAT_HW))                                 \
    || (FLOAT_LEN == 64 && !(defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8))
#define SPLIT_BITS
#endif

#ifdef SPLIT_BITS
#define f_split_small f_split
#else
#define f_split_small libm_private(f_split_small)
#define f_split_big   libm_private(f_split_big)

/* largest value Veltkamp's split takes without overflow */
#define SPLIT_MAX     (FLOAT_MAX / SPLIT_SCALE)

/* f_split for |x| <= SPLIT_MAX */
#if defined(__MATH_PAIR_DEFINE_f_split_small) || __MATH_PAIR_INLINE_SMALL
#ifdef __MATH_PAIR_DEFINE_f_split_small
HIDDEN two_t f_split_small(float_t x);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_split_small(float_t x)
{
    float_t a = SPLIT * x;
    float_t b = x - a;
    float_t hi = a + b;
    return (two_t) { .hi = hi, .lo = x - hi };
}
#undef __math_pair_link
#else
HIDDEN two_t f_split_small(float_t x);
#endif

/* f_split for |x| > SPLIT_MAX, scaled down */
#if defined(__MATH_PAIR_DEFINE_f_split_big) || __MATH_PAIR_INLINE_RARE
#ifdef __MATH_PAIR_DEFINE_f_split_big
HIDDEN two_t f_split_big(float_t x);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_split_big(float_t x)
{
    float_t xs = x * (float_f(1.0) / SPLIT_SCALE);
    float_t a = SPLIT * xs;
    float_t b = xs - a;
    float_t hi = a + b;

    if (name(fabs)(hi) > SPLIT_MAX) {
        /* hi rounded up to 2^(emax + 1): truncate instead */
        float_t ulp = (name(fabs)(hi) * float_f(SPLIT_VAL) - FLOAT_MAX / 2) * 2;
        hi = name(copysign)(FLOAT_MAX - (float_f(SPLIT_VAL) - 1) * ulp, x);
        return (two_t) { .hi = hi, .lo = x - hi };
    }
    return (two_t) { .hi = hi * SPLIT_SCALE, .lo = (xs - hi) * SPLIT_SCALE };
}
#undef __math_pair_link
#else
HIDDEN two_t f_split_big(float_t x);
#endif
#endif

/*
 * finite x as hi + lo exactly, hi holding the top p/2 bits (rounded
 * down) and lo the rest, which fits in p/2 bits plus a sign, so that
 * products of parts are exact: Veltkamp splitting by SPLIT_VAL + 1 =
 * 2^s + 1, s = p - p/2, or masking bits in software
 */
#if defined(__MATH_PAIR_DEFINE_f_split) || __MATH_PAIR_INLINE_SMALL
#ifdef __MATH_PAIR_DEFINE_f_split
HIDDEN two_t f_split(float_t x);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_split(float_t x)
{
#ifdef SPLIT_BITS
    fuint_t mask = ((fuint_t)1 << (FLOAT_MANT_DIG - FLOAT_MANT_DIG / 2)) - 1;
    fuint_t u = f_to_fuint(x);
#if FLOAT_MANT_DIG & 1
    /*
     * round to nearest so lo fits in p/2 bits plus a sign, unless that
     * carries into infinity; split subnormals scaled up
     */
    bool sub = (u & FLOAT_EXP_MASK) == 0;
    if (sub)
        u = f_to_fuint(x * (float_f(SPLIT_VAL) * float_f(SPLIT_VAL)));
    fuint_t r = u + (mask >> 1) + 1;
    if (fuint_abs(r) < FLOAT_EXP_MASK)
        u = r;
    float_t hi = fuint_to_f(u & ~mask);
    if (sub)
        hi = hi / (float_f(SPLIT_VAL) * float_f(SPLIT_VAL));
#else
    float_t hi = fuint_to_f(u & ~mask);
#endif
    return (two_t) { .hi = hi, .lo = x - hi };
#else
    /* split huge values out of line, as SPLIT * x would overflow */
    if (__builtin_expect(isgreater(name(fabs)(x), SPLIT_MAX), 0))
        return f_split_big(x);
    return f_split_small(x);
#endif
}
#undef __math_pair_link
#else
HIDDEN two_t f_split(float_t x);
#endif

#define f_mul_f_err libm_private(f_mul_f_err)

/* x y - hi exactly, for hi = x y rounded, |hi| <= FLOAT_MAX / 2, no underflow */
#if defined(__MATH_PAIR_DEFINE_f_mul_f_err) || __MATH_PAIR_INLINE_MEDIUM
#ifdef __MATH_PAIR_DEFINE_f_mul_f_err
HIDDEN float_t f_mul_f_err(float_t x, float_t y, float_t hi);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link float_t
f_mul_f_err(float_t x, float_t y, float_t hi)
{
    two_t xs = f_split(x);
    two_t ys = f_split(y);

    return ((xs.hi * ys.hi - hi) + xs.hi * ys.lo + xs.lo * ys.hi) + xs.lo * ys.lo;
}
#undef __math_pair_link
#else
HIDDEN float_t f_mul_f_err(float_t x, float_t y, float_t hi);
#endif

#define f_mul_f_err_small libm_private(f_mul_f_err_small)

/* f_mul_f_err for |x|, |y| <= SPLIT_MAX */
#if defined(__MATH_PAIR_DEFINE_f_mul_f_err_small) || __MATH_PAIR_INLINE_SMALL
#ifdef __MATH_PAIR_DEFINE_f_mul_f_err_small
HIDDEN float_t f_mul_f_err_small(float_t x, float_t y, float_t hi);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link float_t
f_mul_f_err_small(float_t x, float_t y, float_t hi)
{
    two_t xs = f_split_small(x);
    two_t ys = f_split_small(y);

    return ((xs.hi * ys.hi - hi) + xs.hi * ys.lo + xs.lo * ys.hi) + xs.lo * ys.lo;
}
#undef __math_pair_link
#else
HIDDEN float_t f_mul_f_err_small(float_t x, float_t y, float_t hi);
#endif

/* true when x y fits f_mul_f_err_small with hi = x y rounded */
#ifdef SPLIT_BITS
/* soft-float raises no exceptions, so ordered compares are fine and cheaper */
#define f_quiet_ge(a, b)        ((a) >= (b))
#define f_mul_f_small(x, y, hi) (name(fabs)(hi) <= FLOAT_MAX / 2)
#else
#define f_quiet_ge(a, b) isgreaterequal(a, b)
#define f_mul_f_small(x, y, hi)                                                          \
    (islessequal(name(fabs)(hi), FLOAT_MAX / 2) && islessequal(name(fabs)(x), SPLIT_MAX) \
     && islessequal(name(fabs)(y), SPLIT_MAX))
#endif
#endif

/* x + y exactly as hi + lo, for |x| >= |y| or x zero: Fast2Sum */
#define f_add_f_ord libm_private(f_add_f_ord)

#if defined(__MATH_PAIR_DEFINE_f_add_f_ord) || __MATH_PAIR_INLINE_SMALL
#ifdef __MATH_PAIR_DEFINE_f_add_f_ord
HIDDEN two_t f_add_f_ord(float_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_add_f_ord(float_t x, float_t y)
{
    float_t s, z, t;
    s = x + y;
    z = s - x;
    t = y - z;
    return (two_t) { .hi = s, .lo = t };
}
#undef __math_pair_link
#else
HIDDEN two_t f_add_f_ord(float_t x, float_t y);
#endif

#define f_scale_tiny libm_private(f_scale_tiny)

/*
 * (hi + lo) / s for s a power of two, |hi| > |lo|, where the result may
 * be subnormal: rounded once at the subnormal spacing (scaled by s, at
 * FLOAT_MIN s), with the rounding remainder halved and kept so that the
 * final division raises inexact and underflow and rounds in the current
 * direction
 */
#if defined(__MATH_PAIR_DEFINE_f_scale_tiny) || __MATH_PAIR_INLINE_MEDIUM
#ifdef __MATH_PAIR_DEFINE_f_scale_tiny
HIDDEN float_t f_scale_tiny(float_t hi, float_t lo, float_t s);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link float_t
f_scale_tiny(float_t hi, float_t lo, float_t s)
{
    float_t c = name(copysign)(FLOAT_MIN * s, hi);

    if (name(fabs)(hi) >= name(fabs)(c))
        return (hi + lo) / s;

    two_t   v = f_add_f_ord(c, hi);
    float_t w = v.lo + lo;
    float_t r = v.hi + w;
    float_t rem = w - (r - v.hi);

    return ((r - c) + rem * float_f(0.5)) / s;
}
#undef __math_pair_link
#else
HIDDEN float_t f_scale_tiny(float_t hi, float_t lo, float_t s);
#endif

/* a + b exactly as hi + lo: 2Sum, with lo zero when the sum overflows */
#define f_add_f libm_private(f_add_f)

#if defined(__MATH_PAIR_DEFINE_f_add_f) || __MATH_PAIR_INLINE_MEDIUM
#ifdef __MATH_PAIR_DEFINE_f_add_f
HIDDEN two_t f_add_f(float_t a, float_t b);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_add_f(float_t a, float_t b)
{
    float_t s, ap, bp, da, db, t;

    s = a + b;
    if (isinf(s))
        t = 0;
    else {
        ap = s - b;
        bp = s - ap;
        da = a - ap;
        db = b - bp;
        t = da + db;
    }
    return (two_t) { .hi = s, .lo = t };
}
#undef __math_pair_link
#else
HIDDEN two_t f_add_f(float_t a, float_t b);
#endif

/* x + y: DWPlusFP */
#define two_add_f libm_private(two_add_f)

#if defined(__MATH_PAIR_DEFINE_two_add_f) || __MATH_PAIR_INLINE_SMALL
#ifdef __MATH_PAIR_DEFINE_two_add_f
HIDDEN two_t two_add_f(two_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_add_f(two_t x, float_t y)
{
    two_t   s = f_add_f(x.hi, y);
    float_t v = x.lo + s.lo;
    return f_add_f_ord(s.hi, v);
}
#undef __math_pair_link
#else
HIDDEN two_t two_add_f(two_t x, float_t y);
#endif

/* x + y: AccurateDWPlusDW */
#define two_add_two libm_private(two_add_two)

#if defined(__MATH_PAIR_DEFINE_two_add_two) || __MATH_PAIR_INLINE_MEDIUM
#ifdef __MATH_PAIR_DEFINE_two_add_two
HIDDEN two_t two_add_two(two_t x, two_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_add_two(two_t x, two_t y)
{
    two_t   s = f_add_f(x.hi, y.hi);
    two_t   t = f_add_f(x.lo, y.lo);
    float_t c = s.lo + t.hi;
    two_t   v = f_add_f_ord(s.hi, c);
    float_t w = t.lo + v.lo;
    return f_add_f_ord(v.hi, w);
}
#undef __math_pair_link
#else
HIDDEN two_t two_add_two(two_t x, two_t y);
#endif

#ifndef __FAST_FMA_F
#define f_mul_f_scaled libm_private(f_mul_f_scaled)

/* f_mul_f_special near overflow and underflow, scaling the factors with frexp */
#if defined(__MATH_PAIR_DEFINE_f_mul_f_scaled) || __MATH_PAIR_INLINE_RARE
#ifdef __MATH_PAIR_DEFINE_f_mul_f_scaled
HIDDEN two_t f_mul_f_scaled(float_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_mul_f_scaled(float_t x, float_t y)
{
    int     xexp, yexp;
    float_t xi = frexp_f(x, &xexp);
    float_t yi = frexp_f(y, &yexp);
    two_t   xs = f_split(xi);
    two_t   ys = f_split(yi);
    float_t r1 = xi * yi;
    float_t hi, lo;
#ifdef __sh__
    static const volatile float_t zero = float_f(0.0);
    lo = zero;
#else
    lo = 0;
#endif
    if (!isfinite(r1)) {
        hi = r1;
    } else {
        float_t t1 = xs.hi * ys.hi - r1;
        float_t t2 = xs.hi * ys.lo + t1;
        float_t t3 = xs.lo * ys.hi + t2;
        float_t r2 = xs.lo * ys.lo + t3;
        hi = ldexp_no_errno_f(r1, xexp + yexp);
        if (isfinite(hi))
            lo = ldexp_no_errno_f(r2, xexp + yexp);
    }
    return (two_t) { .hi = hi, .lo = lo };
}
#undef __math_pair_link
#else
HIDDEN two_t f_mul_f_scaled(float_t x, float_t y);
#endif
#endif

/*
 * x y as hi + lo: 2MultFMA, or Dekker's TwoProduct on Veltkamp halves
 * scaled to avoid overflow; zero, infinite and NaN products have lo zero
 */
#define f_mul_f_special libm_private(f_mul_f_special)

#if defined(__MATH_PAIR_DEFINE_f_mul_f_special) || __MATH_PAIR_INLINE_SMALL_FMA
#ifdef __MATH_PAIR_DEFINE_f_mul_f_special
HIDDEN two_t f_mul_f_special(float_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_mul_f_special(float_t x, float_t y)
{
    /* Preserve zero signs */
    if (x == 0 || y == 0)
        return (two_t) { .hi = x * y, .lo = 0 };
#ifdef __FAST_FMA_F
    /* 2mul with FMA */
    float_t hi = x * y;
    float_t lo;
    if (!isfinite(hi))
        lo = 0;
    else
        lo = fma_f(x, y, -hi);
    return (two_t) {
        .hi = hi,
        .lo = lo,
    };
#else
    /*
     * 2mul using Dekker's algorithm, out of line near overflow and
     * underflow: with |x y| at least MIN 2^(2s + 2), the partial
     * products of the halves, down to x y 2^-2s, stay normal
     */
    float_t p = x * y;
    if (__builtin_expect(
            f_quiet_ge(name(fabs)(p), FLOAT_MIN * (4 * float_f(SPLIT_VAL) * float_f(SPLIT_VAL)))
                && f_mul_f_small(x, y, p),
            1))
        return (two_t) { .hi = p, .lo = f_mul_f_err_small(x, y, p) };
    return f_mul_f_scaled(x, y);
#endif
}
#undef __math_pair_link
#else
HIDDEN two_t f_mul_f_special(float_t x, float_t y);
#endif

/*
 * x y: DWTimesFP3 with fma, DWTimesFP1 without, passing through zero,
 * infinite and NaN products
 */
#define two_mul_f_special libm_private(two_mul_f_special)

#if defined(__MATH_PAIR_DEFINE_two_mul_f_special) || __MATH_PAIR_INLINE_SMALL_FMA
#ifdef __MATH_PAIR_DEFINE_two_mul_f_special
HIDDEN two_t two_mul_f_special(two_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_mul_f_special(two_t x, float_t y)
{
    two_t c = f_mul_f_special(x.hi, y);
    if (!isfinite(c.hi) || c.hi == 0)
        return c;
#ifdef __FAST_FMA_F
    float_t cl3 = fma_f(x.lo, y, c.lo);
    return f_add_f_ord(c.hi, cl3);
#else
    float_t cl2 = x.lo * y;
    two_t   t = f_add_f_ord(c.hi, cl2);
    float_t tl2 = t.lo + c.lo;
    return f_add_f_ord(t.hi, tl2);
#endif
}
#undef __math_pair_link
#else
HIDDEN two_t two_mul_f_special(two_t x, float_t y);
#endif

/*
 * x y: DWTimesDW2 with fma, DWTimesDW1 without, passing through zero,
 * infinite and NaN products
 */
#define two_mul_two_special libm_private(two_mul_two_special)

#if defined(__MATH_PAIR_DEFINE_two_mul_two_special) || __MATH_PAIR_INLINE_SMALL_FMA
#ifdef __MATH_PAIR_DEFINE_two_mul_two_special
HIDDEN two_t two_mul_two_special(two_t x, two_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_mul_two_special(two_t x, two_t y)
{
    two_t c = f_mul_f_special(x.hi, y.hi);
    if (!isfinite(c.hi) || c.hi == 0)
        return c;
    float_t tl1 = x.hi * y.lo;
#ifdef __FAST_FMA_F
    float_t cl2 = fma_f(x.lo, y.hi, tl1);
#else
    float_t tl2 = x.lo * y.hi;
    float_t cl2 = tl1 + tl2;
#endif
    float_t cl3 = c.lo + cl2;
    return f_add_f_ord(c.hi, cl3);
}
#undef __math_pair_link
#else
HIDDEN two_t two_mul_two_special(two_t x, two_t y);
#endif

/* float pair operations without special cases, for finite values in range */

#ifndef __FAST_FMA_F
#define f_mul_f_big libm_private(f_mul_f_big)

/* f_mul_f for huge factors or products */
#if defined(__MATH_PAIR_DEFINE_f_mul_f_big) || __MATH_PAIR_INLINE_RARE
#ifdef __MATH_PAIR_DEFINE_f_mul_f_big
HIDDEN two_t f_mul_f_big(float_t x, float_t y, float_t hi);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_mul_f_big(float_t x, float_t y, float_t hi)
{
    if (!isfinite(hi))
        return (two_t) { .hi = hi, .lo = 0 };
    if (name(fabs)(hi) <= FLOAT_MAX / 2)
        return (two_t) { .hi = hi, .lo = f_mul_f_err(x, y, hi) };
    /* halve the larger factor so the partial products can't overflow */
    if (name(fabs)(x) >= name(fabs)(y))
        x *= float_f(0.5);
    else
        y *= float_f(0.5);
    return (two_t) { .hi = hi, .lo = f_mul_f_err(x, y, hi * float_f(0.5)) * 2 };
}
#undef __math_pair_link
#else
HIDDEN two_t f_mul_f_big(float_t x, float_t y, float_t hi);
#endif
#endif

#define f_mul_f libm_private(f_mul_f)

/*
 * x y as hi + lo: 2MultFMA, or TwoProduct on Veltkamp halves; exact
 * unless the product underflows, lo = 0 when hi isn't finite
 */
#if defined(__MATH_PAIR_DEFINE_f_mul_f) || __MATH_PAIR_INLINE_SMALL_FMA
#ifdef __MATH_PAIR_DEFINE_f_mul_f
HIDDEN two_t f_mul_f(float_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
f_mul_f(float_t x, float_t y)
{
    float_t hi = x * y;
#ifdef __FAST_FMA_F
    if (__builtin_expect(!isfinite(hi), 0))
        return (two_t) { .hi = hi, .lo = 0 };
    return (two_t) { .hi = hi, .lo = fma_f(x, y, -hi) };
#else
    if (__builtin_expect(f_mul_f_small(x, y, hi), 1))
        return (two_t) { .hi = hi, .lo = f_mul_f_err_small(x, y, hi) };
    return f_mul_f_big(x, y, hi);
#endif
}
#undef __math_pair_link
#else
HIDDEN two_t f_mul_f(float_t x, float_t y);
#endif

/* x y: DWTimesFP3 with fma, DWTimesFP2 without */
#define two_mul_f libm_private(two_mul_f)

#if defined(__MATH_PAIR_DEFINE_two_mul_f) || __MATH_PAIR_INLINE_SMALL_FMA
#ifdef __MATH_PAIR_DEFINE_two_mul_f
HIDDEN two_t two_mul_f(two_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_mul_f(two_t x, float_t y)
{
#ifdef __FAST_FMA_F
    /* one test for a product or sum past overflow, where lo would be NaN */
    float_t h = x.hi * y;
    two_t   r = f_add_f_ord(h, fma_f(x.lo, y, fma_f(x.hi, y, -h)));

    if (__builtin_expect(!isfinite(r.hi), 0))
        r = (two_t) { .hi = h + x.lo * y, .lo = 0 };
#else
    two_t c = f_mul_f(x.hi, y);
    two_t r = f_add_f_ord(c.hi, c.lo + x.lo * y);

    if (__builtin_expect(!isfinite(r.hi), 0))
        r.lo = 0;
#endif
    return r;
}
#undef __math_pair_link
#else
HIDDEN two_t two_mul_f(two_t x, float_t y);
#endif

/* x y: DWTimesDW1 */
#define two_mul_two libm_private(two_mul_two)

#if defined(__MATH_PAIR_DEFINE_two_mul_two) || __MATH_PAIR_INLINE_SMALL_FMA
#ifdef __MATH_PAIR_DEFINE_two_mul_two
HIDDEN two_t two_mul_two(two_t x, two_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_mul_two(two_t x, two_t y)
{
    float_t t = x.hi * y.lo + x.lo * y.hi;
#ifdef __FAST_FMA_F
    float_t h = x.hi * y.hi;
    two_t   r = f_add_f_ord(h, fma_f(x.hi, y.hi, -h) + t);

    if (__builtin_expect(!isfinite(r.hi), 0))
        r = (two_t) { .hi = h + t, .lo = 0 };
#else
    two_t c = f_mul_f(x.hi, y.hi);
    two_t r = f_add_f_ord(c.hi, c.lo + t);

    if (__builtin_expect(!isfinite(r.hi), 0))
        r.lo = 0;
#endif
    return r;
}
#undef __math_pair_link
#else
HIDDEN two_t two_mul_two(two_t x, two_t y);
#endif

/*
 * x y and x y for pairs, unchecked: for factors at most SPLIT_MAX whose
 * products stay finite and normal, as where the arguments are reduced
 */
#define f_mul_f_bounded libm_private(f_mul_f_bounded)

static __math_pair_inline two_t
f_mul_f_bounded(float_t x, float_t y)
{
    float_t hi = x * y;
#ifdef __FAST_FMA_F
    return (two_t) { .hi = hi, .lo = fma_f(x, y, -hi) };
#else
    return (two_t) { .hi = hi, .lo = f_mul_f_err_small(x, y, hi) };
#endif
}

#define two_mul_two_bounded libm_private(two_mul_two_bounded)

static __math_pair_inline two_t
two_mul_two_bounded(two_t x, two_t y)
{
    two_t c = f_mul_f_bounded(x.hi, y.hi);

    return f_add_f_ord(c.hi, c.lo + (x.hi * y.lo + x.lo * y.hi));
}

#define two_add_two_sloppy libm_private(two_add_two_sloppy)

/* x + y, accurate unless x and y nearly cancel: SloppyDWPlusDW */
#if defined(__MATH_PAIR_DEFINE_two_add_two_sloppy) || __MATH_PAIR_INLINE_SMALL
#ifdef __MATH_PAIR_DEFINE_two_add_two_sloppy
HIDDEN two_t two_add_two_sloppy(two_t x, two_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_add_two_sloppy(two_t x, two_t y)
{
    float_t s = x.hi + y.hi;
    float_t v = s - x.hi;
    float_t e = (x.hi - (s - v)) + (y.hi - v);

    return f_add_f_ord(s, e + x.lo + y.lo);
}
#undef __math_pair_link
#else
HIDDEN two_t two_add_two_sloppy(two_t x, two_t y);
#endif

/* x / y: DWDivDW2 (Algorithm 17), with two_mul_f for its product */
#define two_div_two libm_private(two_div_two)

#if defined(__MATH_PAIR_DEFINE_two_div_two) || __MATH_PAIR_INLINE_MEDIUM
#ifdef __MATH_PAIR_DEFINE_two_div_two
HIDDEN two_t two_div_two(two_t x, two_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_div_two(two_t x, two_t y)
{
    float_t th = x.hi / y.hi;
    two_t   r = two_mul_f(y, th);

    return f_add_f_ord(th, ((x.hi - r.hi) + (x.lo - r.lo)) / y.hi);
}
#undef __math_pair_link
#else
HIDDEN two_t two_div_two(two_t x, two_t y);
#endif

#define two_sqrt libm_private(two_sqrt)

/*
 * sqrt(x) for x.hi positive and finite: DWSqrt, one Newton step from
 * s = sqrt(x.hi), lo = (x - s²) / 2s with s² exact
 */
#if defined(__MATH_PAIR_DEFINE_two_sqrt) || __MATH_PAIR_INLINE_MEDIUM
#ifdef __MATH_PAIR_DEFINE_two_sqrt
HIDDEN two_t two_sqrt(two_t x);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_sqrt(two_t x)
{
    float_t s = name(sqrt)(x.hi);
    two_t   p = f_mul_f(s, s);

    return (two_t) { .hi = s, .lo = (((x.hi - p.hi) - p.lo) + x.lo) / (s + s) };
}
#undef __math_pair_link
#else
HIDDEN two_t two_sqrt(two_t x);
#endif

#define two_sum_sign libm_private(two_sum_sign)

/* sign of the exact sum of the 8 terms, by growing a nonoverlapping expansion without zeros */
static __noinline __unused int
two_sum_sign(const float_t *terms)
{
    float_t e[8];
    int     n = 0;

    for (int i = 0; i < 8; i++) {
        float_t q = terms[i];
        int     k = 0;

        for (int j = 0; j < n; j++) {
            two_t r = f_add_f(q, e[j]);

            q = r.hi;
            if (r.lo != 0)
                e[k++] = r.lo;
        }
        if (q != 0)
            e[k++] = q;
        n = k;
    }
    if (n == 0)
        return 0;
    return (e[n - 1] > 0) - (e[n - 1] < 0);
}

/*
 * Floating point environment handling for float_t. FENV_SAVE saves the
 * environment and selects round to nearest; FENV_RESTORE puts it back,
 * discarding any exceptions raised in between.
 */
#if (defined(FE_INEXACT) || defined(FE_UNDERFLOW)) && !defined(__FLOAT_NOEXCEPT_F)
#define FENV_HAS_EXCEPTIONS
#endif

#if (defined(FE_UPWARD) || defined(FE_DOWNWARD) || defined(FE_TOWARDZERO)) \
    && !defined(__FLOAT_NOROUND_F)
#define FENV_HAS_ROUNDING
#endif

#if defined(FENV_HAS_EXCEPTIONS) || defined(FENV_HAS_ROUNDING)
#ifdef FENV_HAS_ROUNDING
#define FENV_SET_NEAREST fesetround(FE_TONEAREST)
#else
#define FENV_SET_NEAREST
#endif
#define FENV_SAVE        \
    fenv_t save_env;     \
    fegetenv(&save_env); \
    FENV_SET_NEAREST
#define FENV_RESTORE fesetenv(&save_env)
#else
#define FENV_SAVE
#define FENV_RESTORE
#endif

/* x / y: DWDivFP, scaled, passing through zero, infinite and NaN operands */
#define two_div_f_special libm_private(two_div_f_special)

#if defined(__MATH_PAIR_DEFINE_two_div_f_special) || __MATH_PAIR_INLINE_LARGE
#ifdef __MATH_PAIR_DEFINE_two_div_f_special
HIDDEN two_t two_div_f_special(two_t x, float_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_div_f_special(two_t x, float_t y)
{
    if (y == 0 || !isfinite(y) || x.hi == 0 || !isfinite(x.hi))
        return (two_t) { .hi = x.hi / y, .lo = 0 };

    /* Scale everyone to [0.5,1) */
    int xe, ye;
    x.hi = name(frexp)(x.hi, &xe);
    x.lo = name(ldexp)(x.lo, -xe);
    y = name(frexp)(y, &ye);

    /* Perform the division */
    float_t th = x.hi / y;
    float_t tl;
    two_t   pi = f_mul_f_special(th, y);
    two_t   de1 = f_add_f(x.hi, -pi.hi);
    float_t del2 = x.lo - pi.lo;
    float_t del = de1.lo + del2;
    float_t de = de1.hi + del;
    tl = de / y;
    two_t rr = f_add_f_ord(th, tl);

    /* Scale back */
    int   re = xe - ye;
    rr.hi = name(ldexp)(rr.hi, re);
    if (!isfinite(rr.hi))
        rr.lo = 0;
    else
        rr.lo = name(ldexp)(rr.lo, re);
    return rr;
}
#undef __math_pair_link
#else
HIDDEN two_t two_div_f_special(two_t x, float_t y);
#endif

/* x / y: DWDivDW, scaled, passing through zero, infinite and NaN operands */
#define two_div_two_special libm_private(two_div_two_special)

#if defined(__MATH_PAIR_DEFINE_two_div_two_special) || __MATH_PAIR_INLINE_LARGE
#ifdef __MATH_PAIR_DEFINE_two_div_two_special
HIDDEN two_t two_div_two_special(two_t x, two_t y);
#define __math_pair_link HIDDEN
#else
#define __math_pair_link static __math_pair_inline
#endif
__math_pair_link two_t
two_div_two_special(two_t x, two_t y)
{
    if (y.hi == 0 || !isfinite(y.hi) || x.hi == 0 || !isfinite(x.hi))
        return (two_t) { .hi = x.hi / y.hi, .lo = 0 };

    /* Scale everything to [0.5,1) */
    int xe, ye;
    x.hi = name(frexp)(x.hi, &xe);
    x.lo = name(ldexp)(x.lo, -xe);
    y.hi = name(frexp)(y.hi, &ye);
    y.lo = name(ldexp)(y.lo, -ye);

#ifdef __FAST_FMA_F
    /* Algorithm 18, with DWTimesDW2 in place of DWTimesDW3 for the last product */
    float_t th = 1 / y.hi;
    if (!isfinite(th) || th == 0)
        return (two_t) { .hi = th, .lo = 0 };
    float_t rh = -fma_f(y.hi, th, -1);
    float_t rl = -y.lo * th;
    two_t   e = f_add_f_ord(rh, rl);
    two_t   de = two_mul_f_special(e, th);
    two_t   m = two_add_f(de, th);
    two_t   rr = two_mul_two_special(x, m);
#else
    /* Algorithm 17 */
    float_t th = x.hi / y.hi;
    if (!isfinite(th) || th == 0)
        return (two_t) { .hi = th, .lo = 0 };
    two_t   r = two_mul_f_special(y, th);
    float_t pih = x.hi - r.hi;
    float_t del = x.lo - r.lo;
    float_t de = pih + del;
    float_t tl = de / y.hi;
    two_t   rr = f_add_f_ord(th, tl);
#endif

    /* Scale back */
    int re = xe - ye;
    rr.hi = name(ldexp)(rr.hi, re);
    if (!isfinite(rr.hi))
        rr.lo = 0;
    else
        rr.lo = name(ldexp)(rr.lo, re);
    return rr;
}
#undef __math_pair_link
#else
HIDDEN two_t two_div_two_special(two_t x, two_t y);
#endif

static libm_inline bool
is_odd_sig(float_t x)
{
    return (f_lo_u32(x) & 1) != 0;
}

static libm_inline bool
is_even_sig(float_t x)
{
    return (f_lo_u32(x) & 1) == 0;
}

/*
 * hi + lo rounded to odd, for hi already the sum rounded to nearest:
 * a non-zero lo moves an even hi one ulp toward it. Use a wrapping
 * libm_inline to pass the hi/lo values to work around a compiler bug
 * with gcc 14.2.0 for lm32-unknown-elf
 */
static libm_inline float_t
two_round_odd_hl(float_t hi, float_t lo)
{
    if (lo) {
        if (is_even_sig(hi))
            hi = name(nextafter)(hi, (float_t)INFINITY * lo);
    }
    return hi;
}

static libm_inline float_t
two_round_odd(two_t x)
{
    return two_round_odd_hl(x.hi, x.lo);
}

/* π and 1/π as pairs, hi rounded to nearest, in support/pi_*.c and inv_pi_*.c */
extern const __rodata two_t name(_pi_two_);
extern const __rodata two_t name(_inv_pi_two_);
