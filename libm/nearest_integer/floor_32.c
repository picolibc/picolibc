/* sf_floor.c -- float version of s_floor.c.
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

/*
 * floorf(x)
 * Return x rounded toward -inf to integral value
 * Method:
 *	Bit twiddling.
 * Exception:
 *	Inexact flag raised if x not equal to floorf(x).
 */

#include "local-math.h"

float
floorf(float x)
{
    __int32_t  i0, j0;
    __uint32_t i, ix;
    i0 = f32_to_u32(x);
    ix = (i0 & 0x7fffffff);
    j0 = (ix >> 23) - 0x7f;
    if (j0 < 23) {
        if (j0 < 0) { /* |x| < 1: +0 for x >= +0, -1 for x < 0, -0 stays */
            if (i0 >= 0) {
                i0 = 0;
            } else if (ix != 0) {
                i0 = 0xbf800000;
            }
        } else {
            i = (0x007fffff) >> j0;
            if ((i0 & i) == 0)
                return x; /* x is integral */
            if (i0 < 0)
                i0 += (0x00800000) >> j0;
            i0 &= (~i);
        }
    } else {
        if (ix >= 0x7f800000)
            return __math_quietf(x); /* inf or NaN */
        else
            return x; /* x is integral */
    }
    x = u32_to_f32(i0);
    return x;
}

_MATH_ALIAS_f_f(floor)
