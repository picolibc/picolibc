/* sf_modf.c -- float version of s_modf.c.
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

#ifndef __HAVE_HW_FLOAT
/*
 * The fraction of x, which has the bits in mask set: normalize them
 * with integer operations instead of subtracting in software. The
 * result is always normal.
 */
static float
modff_frac(float x, uint32_t mask)
{
    uint32_t ix = asuint(x);
    uint32_t f = ix & mask;
    int      s = (int)stdc_leading_zeros(f) - 8;
    uint32_t e = ((ix >> 23) & 0xff) - (uint32_t)s;
    return asfloat((ix & 0x80000000) | e << 23 | ((f << s) & 0x007fffff));
}
#define FRAC(x, mask, ip) modff_frac(x, mask)
#else
#define FRAC(x, mask, ip) ((x) - (ip))
#endif

float
modff(float x, float *iptr)
{
    __int32_t  i0, j0;
    __uint32_t i;
    GET_FLOAT_WORD(i0, x);
    j0 = ((i0 >> 23) & 0xff) - 0x7f;                /* exponent of x */
    if (j0 < 23) {                                  /* integer part in x */
        if (j0 < 0) {                               /* |x|<1 */
            SET_FLOAT_WORD(*iptr, i0 & 0x80000000); /* *iptr = +-0 */
            return x;
        } else {
            i = (0x007fffff) >> j0;
            if ((i0 & i) == 0) { /* x is integral */
                *iptr = x;
                SET_FLOAT_WORD(x, i0 & 0x80000000); /* return +-0 */
                return x;
            } else {
                SET_FLOAT_WORD(*iptr, i0 & (~i));
                return FRAC(x, i, *iptr);
            }
        }
    } else { /* no fraction part */
        *iptr = x;
        if (isnan(x))
            return *iptr = __math_quietf(x); /* x is NaN, return NaN */
        SET_FLOAT_WORD(x, i0 & 0x80000000);  /* return +-0 */
        return x;
    }
}

_MATH_ALIAS_f_fF(modf)
