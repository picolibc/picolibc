/* ef_cosh.c -- float version of e_cosh.c.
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
#include "math_config.h"

#ifdef __v810__
#define const
#endif

#ifdef __FLOAT_MATH_FIXED
float
coshf(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000) /* inf or NaN */
        return __math_quietf(asfloat(ax));
    if (ax > 0x42b2d4fc) /* overflow */
        return __math_oflowf(0);
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return 1.0f;
    return __math_sinhf_fixed(ix, 1);
}
#else
static const float one = 1.0, half = 0.5;

float
coshf(float x)
{
    float     t, w;
    __int32_t ix;

    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;

    x = fabsf(x);

    /* x is INF or NaN */
    if (!FLT_UWORD_IS_FINITE(ix))
        return x + x;

    /* |x| in [0,0.5*ln2], return 1+expm1(|x|)^2/(2*exp(|x|)) */
    if (ix < 0x3eb17218) {
        t = expm1f(x);
        w = one + t;
        if (ix < 0x24000000)
            return w; /* cosh(tiny) = 1 */
        return one + (t * t) / (w + w);
    }

    /* |x| in [0.5*ln2,22], return (exp(|x|)+1/exp(|x|)/2; */
    if (ix < 0x41b00000) {
        t = expf(x);
        return half * t + half / t;
    }

    /* |x| in [22, log(maxdouble)] return half*exp(|x|) */
    if (ix <= FLT_UWORD_LOG_MAX)
        return half * expf(x);

    /* |x| in [log(maxdouble), overflowthresold] */
    if (ix <= FLT_UWORD_LOG_2MAX) {
        w = expf(half * x);
        t = half * w;
        return t * w;
    }

    /* |x| > overflowthresold, cosh(x) overflow */
    return __math_oflowf(0);
}
#endif

_MATH_ALIAS_f_f(cosh)
