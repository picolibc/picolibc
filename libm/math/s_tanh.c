
/* @(#)s_tanh.c 5.1 93/09/24 */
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

/*

FUNCTION
        <<tanh>>, <<tanhf>>---hyperbolic tangent

INDEX
tanh
INDEX
tanhf

SYNOPSIS
        #include <math.h>
        double tanh(double <[x]>);
        float tanhf(float <[x]>);

DESCRIPTION

<<tanh>> computes the hyperbolic tangent of
the argument <[x]>.  Angles are specified in radians.

<<tanh(<[x]>)>> is defined as
. sinh(<[x]>)/cosh(<[x]>)

<<tanhf>> is identical, save that it takes and returns <<float>> values.

RETURNS
The hyperbolic tangent of <[x]> is returned.

PORTABILITY
<<tanh>> is ANSI C.  <<tanhf>> is an extension.

*/

/* Tanh(x)
 * Return the Hyperbolic Tangent of x
 *
 * Method :
 *				       x    -x
 *				      e  - e
 *	0. tanh(x) is defined to be -----------
 *				       x    -x
 *				      e  + e
 *	1. reduce x to non-negative by tanh(-x) = -tanh(x).
 *	2.  0      <= x <= 2**-55 : tanh(x) := x*(one+x)
 *					        -t
 *	    2**-55 <  x <=  1     : tanh(x) := -----; t = expm1(-2x)
 *					       t + 2
 *						     2
 *	    1      <= x <=  22.0  : tanh(x) := 1-  ----- ; t=expm1(2x)
 *						   t + 2
 *	    22.0   <  x <= INF    : tanh(x) := 1.
 *
 * Special cases:
 *	tanh(NaN) is NaN;
 *	only tanh(0)=0 is exact for finite argument.
 */

#include "fdlibm.h"

#ifdef _NEED_FLOAT64

#ifdef __DOUBLE_MATH_FIXED
__float64
tanh64(__float64 x)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x4036000000000000ULL) { /* |x| >= 22, inf or NaN */
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        return asfloat64((ix & 0x8000000000000000ULL) | 0x3ff0000000000000ULL); /* +-1 */
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    return __math_tanh_fixed(ix);
}
#else
static const __float64 one = _F_64(1.0), two = _F_64(2.0);

__float64
tanh64(__float64 x)
{
    __float64 t, z;
    __int32_t jx, ix;

    /* High word of |x|. */
    GET_HIGH_WORD(jx, x);
    ix = jx & 0x7fffffff;

    /* x is INF or NaN */
    if (ix >= 0x7ff00000) {
        if (jx >= 0)
            return one / x + one; /* tanh(+-inf)=+-1 */
        else
            return one / x - one; /* tanh(NaN) = NaN */
    }

    /* |x| < 22 */
    if (ix < 0x40360000) {   /* |x|<22 */
        if (ix < 0x3c800000) /* |x|<2**-55 */
            /* tanh(small) = small */
            return x == 0 ? x : __math_inexact(x);
        if (ix >= 0x3ff00000) { /* |x|>=1  */
            t = expm164(two * fabs64(x));
            z = one - two / (t + two);
        } else {
            t = expm164(-two * fabs64(x));
            z = -t / (t + two);
        }
        /* |x| > 22, return +-1 */
    } else {
        z = __math_inexact(one);
    }
    return (jx >= 0) ? z : -z;
}
#endif

_MATH_ALIAS_d_d(tanh)

#endif /* _NEED_FLOAT64 */
