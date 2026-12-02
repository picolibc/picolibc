/* sf_cbrt.c -- float version of s_cbrt.c.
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
 *
 */

#include "fdlibm.h"

/* cbrtf(x)
 * Return cube root of x
 */
#ifdef __MATHF_FIXED
float
cbrtf(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000 || ax == 0) /* cbrt(NaN,INF,0) is itself */
        return __math_quietf(x);
    return __math_cbrtf_fixed(ix);
}
#else
static const __uint32_t B1 = 709958130; /* B1 = (84+2/3-0.03306235651)*2**23 */

/*
 * r^(-1/3) for r = t^3 / a in [0.9097, 1.0992], with relative error
 * 2^-23.9, from Sollya:
 *
 *   prec = 200;
 *   I = [0.9097; 1.0992];
 *   p = fpminimax(x^(-1/3), 4, [|single...|], I, floating, relative);
 *   dirtyinfnorm(p * x^(1/3) - 1, I);  (2^-23.9)
 */
static const float P0 = 0x1.df57bep0f, P1 = -0x1.defce8p0f, P2 = 0x1.99cc3p0f, P3 = -0x1.7d56fep-1f,
                   P4 = 0x1.2423c6p-3f;

/*
 * cbrt(x) = cbrt(a) 2^q for x = a 2^(3q), a in [1, 8): estimate
 * cbrt(a) to 24 bits, chop to 12 bits so that t^2 is exact, then one
 * Halley step with a - t^3 computed exactly leaves y + d within 2^-12
 * ulp of cbrt(a), y rounded. Only within 2^-8 ulp of a midpoint
 * between floats does the result need checking: there, compare the
 * cube of the midpoint with a exactly.
 */
float
cbrtf(float x)
{
    __uint32_t hx, sign, mx, iy, yy, mm;
    int        e, q, r;
    float      a, t, s, sh, num, c, y, d;

    GET_FLOAT_WORD(hx, x);
    sign = hx & 0x80000000; /* sign= sign(x) */
    hx ^= sign;
    if (!FLT_UWORD_IS_FINITE(hx))
        return (x + x); /* cbrt(NaN,INF) is itself */
    if (FLT_UWORD_IS_ZERO(hx))
        return (x); /* cbrt(0) is itself */

    if (FLT_UWORD_IS_SUBNORMAL(hx)) {
        int sl = (int)stdc_leading_zeros(hx) - 8;

        mx = hx << sl;
        e = -126 - sl;
    } else {
        mx = (hx & 0x7fffff) | 0x800000;
        e = (int)(hx >> 23) - 127;
    }
    q = (e + 300) / 3 - 100;
    r = e - 3 * q;
    a = asfloat(((__uint32_t)(127 + r) << 23) | (mx & 0x7fffff));

    /* rough cbrt to 5 bits */
    t = asfloat(asuint(a) / 3 + B1);

    /* to 24 bits: t r^(-1/3) for r = t^3 / a */
    s = (t * t) * (t / a);
    t *= P0 + s * (P1 + s * (P2 + s * (P3 + s * P4)));

    /* chopped to 12 bits and made larger than cbrt(a): t^2 is exact */
    t = asfloat((asuint(t) & 0xfffff000) + 0x1000);

    /*
     * Halley step, t + t (a - t^3) / (2 t^3 + a), with a - t^3 exact
     * but for one rounding: s = t^2 = sh + sl, sh with 12 bits
     */
    s = t * t;
    sh = asfloat(asuint(s) & 0xfffff000);
    num = (a - sh * t) - (s - sh) * t;
    c = t * num / (3 * s * t + num);
    y = t + c;
    d = (t - y) + c;

    if (fabsf(d) >= 0x1.fcp-25f) {
        /* y = yy 2^-23, compare (yy +- 1/2)^3 with a = mx 2^(r - 23) */
        iy = asuint(y);
        yy = ((iy & 0x7fffff) | 0x800000) << ((iy >> 23) - 127);
        if (d > 0 || yy != 0x800000) {
            int lt;

            /*
             * (mm 2^-24)^3 - a = (mm^3 - mx 2^(49 + r)) 2^-72, less
             * than 2^56 in magnitude, so the sign of the difference
             * mod 2^64 decides
             */
            mm = 2 * yy + (d > 0 ? 1 : (__uint32_t)-1);
            lt = (int64_t)((uint64_t)mm * mm * mm - ((uint64_t)mx << (49 + r))) < 0;
            if (d > 0 && lt)
                iy++;
            else if (d < 0 && !lt)
                iy--;
            y = asfloat(iy);
        }
    }

    /* y 2^q with the sign of x */
    return asfloat((asuint(y) + ((__uint32_t)q << 23)) | sign);
}
#endif

_MATH_ALIAS_f_f(cbrt)
