
/* @(#)e_atanh.c 5.1 93/09/24 */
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

/* atanh(x)
 * Method :
 *    1.Reduced x to positive by atanh(-x) = -atanh(x)
 *    2.For x>=0.5
 *                  1              2x                          x
 *	atanh(x) = --- * log(1 + -------) = 0.5 * log1p(2 * --------)
 *                  2             1 - x                      1 - x
 *
 * 	For x<0.5
 *	atanh(x) = 0.5*log1p(2x+2x*x/(1-x))
 *
 * Special cases:
 *	atanh(x) is NaN if |x| > 1 with signal;
 *	atanh(NaN) is that NaN with no signal;
 *	atanh(+-1) is +-INF with signal.
 *
 */

#include "fdlibm.h"

#ifdef _NEED_FLOAT64

#ifdef __DOUBLE_MATH_FIXED
__float64
atanh64(__float64 x)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x3ff0000000000000ULL) {
        if (ax == 0x3ff0000000000000ULL)
            return __math_divzero(ix >> 63);
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        return __math_invalid(x); /* |x| > 1 */
    }
    if (ax < 0x3e40000000000000ULL) /* |x| < 2^-27 */
        return x;
    return __math_atanh_fixed(ix);
}
#else
static const __float64 one = _F_64(1.0);

__float64
atanh64(__float64 x)
{
    __float64  t;
    __int32_t  hx, ix;
    __uint32_t lx;
    EXTRACT_WORDS(hx, lx, x);
    ix = hx & 0x7fffffff;
    if ((ix | ((lx | (-lx)) >> 31)) > 0x3ff00000) /* |x|>1 */
        return __math_invalid(x);
    if (ix == 0x3ff00000)
        return __math_divzero(x < 0);
    if (ix < 0x3e300000) /* x<2**-28 */
        return __math_inexact(x);
    SET_HIGH_WORD(x, ix);
    if (ix < 0x3fe00000) { /* x < 0.5 */
        t = x + x;
        t = _F_64(0.5) * log1p64(t + t * x / (one - x));
    } else
        t = _F_64(0.5) * log1p64((x + x) / (one - x));
    if (hx >= 0)
        return t;
    else
        return -t;
}
#endif

_MATH_ALIAS_d_d(atanh)

#endif /* _NEED_FLOAT64 */
