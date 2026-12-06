/* ef_sqrtf.c -- float version of e_sqrt.c.
 * Conversion to float by Ian Lance Taylor, Cygnus Support, ian@cygnus.com.
 */

/*
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunPro, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 */

#include "fdlibm.h"

/*
 * Where a 32x32->64 multiply is fast, refine a reciprocal square root
 * estimate with Newton's method instead of generating the result one
 * bit at a time.
 */
#if (defined(__arm__) && (defined(__thumb2__) || !defined(__thumb__))) || defined(__riscv_mul)
#define SQRTF_NEWTON
/* 1/sqrt(a) in Q15 for a in [1, 4), by eighths */
static const uint16_t rsqrt_tab[24]
    = { 0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5,
        0x5921, 0x568b, 0x542c, 0x51fc, 0x4ff6, 0x4e14, 0x4c53, 0x4aaf,
        0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082 };
#endif

float
sqrtf(float x)
{
    float      z;
    __uint32_t r, hx;
    __int32_t  ix, s, q, m, t, i;

    GET_FLOAT_WORD(ix, x);
    hx = ix & 0x7fffffff;

    /* take care of Inf and NaN */
    if (!FLT_UWORD_IS_FINITE(hx)) {
        if (ix < 0 && !isnanf(x))
            return __math_invalidf(x); /* sqrt(-inf)=sNaN */
        return __math_quietf(x);       /* sqrt(NaN)=NaN, sqrt(+inf)=+inf */
    }

    /* take care of zero and -ves */
    if (FLT_UWORD_IS_ZERO(hx))
        return x; /* sqrt(+-0) = +-0 */
    if (ix < 0)
        return __math_invalidf(x); /* sqrt(-ve) = sNaN */

    /* normalize x */
    m = (ix >> 23);
    if (FLT_UWORD_IS_SUBNORMAL(hx)) { /* subnormal x */
        for (i = 0; (ix & 0x00800000L) == 0; i++)
            ix <<= 1;
        m -= i - 1;
    }
    m -= 127; /* unbias exponent */
    ix = (ix & 0x007fffffL) | 0x00800000L;
    if (m & 1) /* odd m, double x to make it even */
        ix += ix;
    m >>= 1; /* m = [m/2] */

#ifdef SQRTF_NEWTON
    {
        /* a = ix / 2^23 in [1, 4) as Q30, r ~ 1/sqrt(a) as Q31 */
        uint32_t a = (uint32_t)ix << 7;
        uint32_t rr = (uint32_t)rsqrt_tab[(a >> 27) - 8] << 16;
        uint32_t sq;
        int64_t  rem;

        (void)s;
        (void)r;
        (void)t;
        for (i = 0; i < 3; i++) {
            uint32_t r2 = (uint32_t)(((uint64_t)rr * rr) >> 31);
            uint32_t ar2 = (uint32_t)(((uint64_t)a * r2) >> 31);
            rr = (uint32_t)(((uint64_t)rr * (0xc0000000u - ar2)) >> 31);
        }
        /* sq = floor(sqrt(ix * 2^23)), within one or two of a * r */
        sq = (uint32_t)(((uint64_t)a * rr) >> 38);
        rem = ((int64_t)ix << 23) - (int64_t)sq * sq;
        while (rem < 0) {
            sq--;
            rem += 2 * (int64_t)sq + 1;
        }
        while (rem > 2 * (int64_t)sq) {
            rem -= 2 * (int64_t)sq + 1;
            sq++;
        }
        /* q holds the result and a bit for whether the rest is over 1/2 */
        q = (int32_t)(2 * sq + (rem > (int64_t)sq));
        ix = rem != 0;
    }
#else
    /* generate sqrt(x) bit by bit */
    ix += ix;
    q = s = 0;       /* q = sqrt(x) */
    r = 0x01000000L; /* r = moving bit from right to left */

    while (r != 0) {
        t = s + r;
        if (t <= ix) {
            s = t + r;
            ix -= t;
            q += r;
        }
        ix += ix;
        r >>= 1;
    }
#endif

    if (ix != 0) {
        FE_DECL_ROUND(rnd);
        __math_set_inexactf();
        if (__is_nearest(rnd))
            q += (q & 1);
        else if (__is_upward(rnd))
            q += 2;
    }
    ix = (q >> 1) + 0x3f000000L;
    ix += lsl(m, 23);
    SET_FLOAT_WORD(z, ix);
    return z;
}

_MATH_ALIAS_f_f(sqrt)
