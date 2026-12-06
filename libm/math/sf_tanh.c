/* sf_tanh.c -- float version of s_tanh.c.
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

#ifdef __FLOAT_MATH_FIXED
float
tanhf(float x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;

    if (ax >= 0x7f800000) { /* inf or NaN */
        if (ax > 0x7f800000)
            return __math_quietf(x);
        return asfloat((ix & 0x80000000) | 0x3f800000); /* +-1 */
    }
    if (ax >= 0x41100000) /* |x| >= 9: +-1 */
        return asfloat((ix & 0x80000000) | 0x3f800000);
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return x;
    return __math_tanhf_fixed(ix);
}
#else
static const float one = 1.0, two = 2.0;

float
tanhf(float x)
{
    float     t, z;
    __int32_t jx, ix;

    GET_FLOAT_WORD(jx, x);
    ix = jx & 0x7fffffff;

    /* x is INF or NaN */
    if (!FLT_UWORD_IS_FINITE(ix)) {
        if (jx >= 0)
            return one / x + one; /* tanh(+-inf)=+-1 */
        else
            return one / x - one; /* tanh(NaN) = NaN */
    }

    /* |x| < 22 */
    if (ix < 0x41b00000) {   /* |x|<22 */
        if (ix < 0x24000000) /* |x|<2**-55 */
            /* tanh(small) = small */
            return x == 0 ? x : __math_inexactf(x);
        if (ix >= 0x3f800000) { /* |x|>=1  */
            t = expm1f(two * fabsf(x));
            z = one - two / (t + two);
        } else {
            t = expm1f(-two * fabsf(x));
            z = -t / (t + two);
        }
        /* |x| > 22, return +-1 */
    } else {
        z = __math_inexactf(one);
    }
    return (jx >= 0) ? z : -z;
}
#endif

_MATH_ALIAS_f_f(tanh)
