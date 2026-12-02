
/* @(#)s_cbrt.c 5.1 93/09/24 */
/*
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunPro, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 *
 */

/*
FUNCTION
        <<cbrt>>, <<cbrtf>>---cube root

INDEX
        cbrt
INDEX
        cbrtf

SYNOPSIS
        #include <math.h>
        double cbrt(double <[x]>);
        float  cbrtf(float <[x]>);

DESCRIPTION
        <<cbrt>> computes the cube root of the argument.

RETURNS
        The cube root is returned.

PORTABILITY
        <<cbrt>> is in System V release 4.  <<cbrtf>> is an extension.
*/

#include "fdlibm.h"

#ifdef _NEED_FLOAT64

/* cbrt(x)
 * Return cube root of x
 */
#ifdef __MATH_FIXED
__float64
cbrt64(__float64 x)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x7ff0000000000000ULL || ax == 0) /* cbrt(NaN,INF,0) is itself */
        return __math_quiet64(x);
    return __math_cbrt_fixed(ix);
}
#else
static const __uint32_t B1 = 715094163; /* B1 = (682-0.03306235651)*2**20 */

/*
 * r^(-1/3) for r = t^3 / a in [0.9097, 1.0992], with relative error
 * 2^-24.0, from Sollya:
 *
 *   prec = 200;
 *   I = [0.9097; 1.0992];
 *   p = fpminimax(x^(-1/3), 4, [|double...|], I, floating, relative);
 *   dirtyinfnorm(p * x^(1/3) - 1, I);  (2^-24.0)
 */
static const __float64  P0 = _F_64(0x1.df62cbaf65965p0), P1 = _F_64(-0x1.df293e6a22313p0),
                       P2 = _F_64(0x1.9a0ec1896fa0cp0), P3 = _F_64(-0x1.7dafaade7be59p-1),
                       P4 = _F_64(0x1.247c3394bbb5ap-3);

/* (a * b) >> 64 */
static uint64_t
cbrt_mulhi64(uint64_t a, uint64_t b)
{
#ifdef __SIZEOF_INT128__
    return (uint64_t)(((unsigned __int128)a * b) >> 64);
#else
    uint32_t al = (uint32_t)a, ah = (uint32_t)(a >> 32), bl = (uint32_t)b, bh = (uint32_t)(b >> 32);
    uint64_t ll = (uint64_t)al * bl, lh = (uint64_t)al * bh, hl = (uint64_t)ah * bl;
    uint64_t mid = (ll >> 32) + (uint32_t)lh + (uint32_t)hl;

    return (uint64_t)ah * bh + (lh >> 32) + (hl >> 32) + (mid >> 32);
#endif
}

/*
 * cbrt(x) = cbrt(a) 2^q for x = a 2^(3q), a in [1, 8): estimate
 * cbrt(a) to 24 bits, chop to 26 bits so that t^2 is exact, then one
 * Halley step with a - t^3 computed exactly leaves y + d within 2^-12
 * ulp of cbrt(a), y rounded. Only within 2^-8 ulp of a midpoint
 * between doubles does the result need checking: there, compare the
 * cube of the midpoint with a exactly.
 */
__float64
cbrt64(__float64 x)
{
    uint64_t  ix, sign, mx, iy, yy, mm, sq;
    int       e, q, r;
    __float64 a, t, s, sh, num, c, y, d;

    ix = asuint64(x);
    sign = ix & 0x8000000000000000ULL;
    ix ^= sign;
    if (ix >= 0x7ff0000000000000ULL)
        return (x + x); /* cbrt(NaN,INF) is itself */
    if (ix == 0)
        return (x); /* cbrt(0) is itself */

    if (ix < 0x0010000000000000ULL) {
        int sl = (int)stdc_leading_zeros(ix) - 11;

        mx = ix << sl;
        e = -1022 - sl;
    } else {
        mx = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        e = (int)(ix >> 52) - 1023;
    }
    q = (e + 3000) / 3 - 1000;
    r = e - 3 * q;
    a = asfloat64(((uint64_t)(1023 + r) << 52) | (mx & 0x000fffffffffffffULL));

    /* rough cbrt to 5 bits */
    t = asfloat64((uint64_t)((__uint32_t)(asuint64(a) >> 32) / 3 + B1) << 32);

    /* to 24 bits: t r^(-1/3) for r = t^3 / a */
    s = (t * t) * (t / a);
    t *= P0 + s * (P1 + s * (P2 + s * (P3 + s * P4)));

    /* chopped to 26 bits and made larger than cbrt(a): t^2 is exact */
    t = asfloat64((asuint64(t) & ~(uint64_t)0x7ffffff) + 0x8000000);

    /*
     * Halley step, t + t (a - t^3) / (2 t^3 + a), with a - t^3 exact
     * but for one rounding: s = t^2 = sh + sl, sh with 27 bits
     */
    s = t * t;
    sh = asfloat64(asuint64(s) & ~(uint64_t)0x3ffffff);
    num = (a - sh * t) - (s - sh) * t;
    c = t * num / (3 * s * t + num);
    y = t + c;
    d = (t - y) + c;

    if (_NAME_64(fabs)(d) >= _F_64(0x1.fcp-54)) {
        /* y = yy 2^-52, compare (yy +- 1/2)^3 with a = mx 2^(r - 52) */
        iy = asuint64(y);
        yy = ((iy & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << ((int)(iy >> 52) - 1023);
        if (d > 0 || yy != 0x0010000000000000ULL) {
            int lt;

            /*
             * (mm 2^-53)^3 - a = (mm^3 - mx 2^(107 + r)) 2^-159, less
             * than 2^112 in magnitude, so the sign of the high word of
             * the difference mod 2^128 decides; mx 2^(107 + r) has a
             * zero low word
             */
            mm = 2 * yy + (d > 0 ? 1 : (uint64_t)-1);
            sq = mm * mm;
            lt = (int64_t)(cbrt_mulhi64(sq, mm) + cbrt_mulhi64(mm, mm) * mm - (mx << (43 + r))) < 0;
            if (d > 0 && lt)
                iy++;
            else if (d < 0 && !lt)
                iy--;
            y = asfloat64(iy);
        }
    }

    /* y 2^q with the sign of x */
    return asfloat64((asuint64(y) + ((uint64_t)(int64_t)q << 52)) | sign);
}
#endif

_MATH_ALIAS_d_d(cbrt)

#endif /* _NEED_FLOAT64 */
