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
#ifdef __FLOAT_MATH_FIXED
float
cbrtf(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000 || ax == 0) /* cbrt(NaN,INF,0) is itself */
        return __math_quietf(x);
    return __math_cbrtf_fixed(ix);
}
#else
/* (84+2/3-0.03306235651)*2**23, rounded to fit two Thumb-2 immediates */
static const __uint32_t B1 = 0x2a510000;

/*
 * r^(-1/3) for r = t^3 / x in [0.9097, 1.0992], with relative error
 * 2^-14.7, enough for the 12-bit t below, from Sollya:
 *
 *   prec = 200!;
 *   display = hexadecimal!;
 *   I = [0.9097; 1.0992];
 *   p = fpminimax(x^(-1/3), 2, [|single...|], I, floating, relative);
 *   print("static const float P0 = " @ coeff(p, 0) @ "f, P1 = " @ coeff(p, 1) @ "f, P2 = "
 *         @ coeff(p, 2) @ "f;");
 */
static const float      P0 = 0x1.8e469ap0f, P1 = -0x1.8dd782p-1f, P2 = 0x1.c52b02p-3f;

/*
 * Round cbrt(x) correctly for x with bits hx, positive, finite and
 * non-zero, given y, rounded, with y + d within 2^-12 ulp of cbrt(x),
 * and return it with the sign bit sign:
 * with x = mx 2^(e - 23) = a 2^(3q), a in [1, 8), compare the cube of
 * the midpoint on the side of d with a exactly.
 */
__noinline static float
cbrtf_round(__uint32_t hx, float y, float d, __uint32_t sign)
{
    __uint32_t mx, iy, yy, mm;
    int        e, q, r, ey, lt;

    if (hx < 0x00800000) {
        int sl = (int)stdc_leading_zeros(hx) - 8;

        mx = hx << sl;
        e = -126 - sl;
    } else {
        mx = (hx & 0x7fffff) | 0x800000;
        e = (int)(hx >> 23) - 127;
    }
    q = (e + 300) / 3 - 100;
    r = e - 3 * q;
    /* y 2^-q = yy 2^-23 */
    iy = asuint(y);
    ey = (int)(iy >> 23) - 127;
    yy = ((iy & 0x7fffff) | 0x800000) << (ey - q);
    if (d < 0 && yy == 0x800000)
        return asfloat(iy | sign); /* cbrt(x) >= 2^q */
    /*
     * (mm 2^-24)^3 - a = (mm^3 - mx 2^(49 + r)) 2^-72, less than 2^56
     * in magnitude, so the sign of the difference mod 2^64 decides
     */
    mm = 2 * yy + (d > 0 ? 1 : (__uint32_t)-1);
    lt = (int64_t)((uint64_t)mm * mm * mm - ((uint64_t)mx << (49 + r))) < 0;
    if (d > 0 && lt)
        iy++;
    else if (d < 0 && !lt)
        iy--;
    return asfloat(iy | sign);
}

/*
 * Estimate cbrt(x) to 14 bits, then one Halley step with x - t^3
 * computed exactly leaves y + d within 2^-12 ulp of cbrt(x), y
 * rounded. Only within 2^-8 ulp of a midpoint between floats does the
 * result need checking: then y + d (1 + 2^-7) doesn't round to y. x outside [2^-100, 2^126) is
 * scaled by 2^48 or 2^-24 first so that nothing overflows or loses precision.
 */
float
cbrtf(float x)
{
    __uint32_t hx, sign;
    float      y;

    GET_FLOAT_WORD(hx, x);
    sign = hx & 0x80000000; /* sign= sign(x) */
    hx ^= sign;
    if (hx - 0x0d800000 >= 0x7e800000 - 0x0d800000) {
        if (!FLT_UWORD_IS_FINITE(hx))
            return (x + x); /* cbrt(NaN,INF) is itself */
        if (FLT_UWORD_IS_ZERO(hx))
            return (x); /* cbrt(0) is itself */
        if (hx < 0x0d800000)
            return cbrtf(x * 0x1p48f) * 0x1p-16f;
        return cbrtf(x * 0x1p-24f) * 0x1p8f;
    }
    x = asfloat(hx);

#if defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8
    {
        /*
         * With double in hardware, the Halley step in double leaves u
         * within 2^-20 ulp of cbrt(x)
         */
        double xd = (double)x, td, rd, u, dd;

        td = (double)asfloat(hx / 3 + B1);
        rd = (td * td) * (td / xd);
        td *= (double)P0 + rd * ((double)P1 + rd * (double)P2);
        rd = td * td * td;
        u = td + td * ((xd - rd) / (2 * rd + xd));
        y = (float)u;
        dd = u - (double)y;
        /* y is right unless |dd| is over (1/2 - 2^-8) ulp of y */
        if ((float)((double)y + dd * 0x1.02p0) != y)
            return cbrtf_round(hx, y, (float)dd, sign);
        return asfloat(asuint(y) | sign);
    }
#else
    float t, r, s, c, d;

    /* rough cbrt to 5 bits, then to 14 bits: t r^(-1/3) for r = t^3 / x */
    t = asfloat(hx / 3 + B1);
    r = (t * t) * (t / x);
    t *= P0 + r * (P1 + r * P2);

    /* Halley step, t + t (x - t^3) / (2 t^3 + x), with x - t^3 exact but for one rounding */
#ifdef __FLOAT_FAST_FMA
    s = t * t;
    r = fmaf(-s, t, x) - fmaf(t, t, -s) * t;
#else
    {
        float sh;

        /* chopped to 12 bits and made larger than cbrt(x): t^2 is exact, = sh + sl, sh with 12 bits
         */
        t = asfloat((asuint(t) & 0xfffff000) + 0x1000);
        s = t * t;
        sh = asfloat(asuint(s) & 0xfffff000);
        r = (x - sh * t) - (s - sh) * t;
    }
#endif
    c = t * (r / (3 * s * t + r));
    y = t + c;
    d = (t - y) + c;
    /* y is right unless |d| is over (1/2 - 2^-8) ulp of y */
    if (y + d * 0x1.02p0f != y)
        return cbrtf_round(hx, y, d, sign);

    return asfloat(asuint(y) | sign);
#endif
}
#endif

_MATH_ALIAS_f_f(cbrt)
