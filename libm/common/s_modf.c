
/* @(#)s_modf.c 5.1 93/09/24 */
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
       <<modf>>, <<modff>>---split fractional and integer parts

INDEX
        modf
INDEX
        modff

SYNOPSIS
        #include <math.h>
        double modf(double <[val]>, double *<[ipart]>);
        float modff(float <[val]>, float *<[ipart]>);

DESCRIPTION
        <<modf>> splits the double <[val]> apart into an integer part
        and a fractional part, returning the fractional part and
        storing the integer part in <<*<[ipart]>>>.  No rounding
        whatsoever is done; the sum of the integer and fractional
        parts is guaranteed to be exactly  equal to <[val]>.   That
        is, if <[realpart]> = modf(<[val]>, &<[intpart]>); then
        `<<<[realpart]>+<[intpart]>>>' is the same as <[val]>.
        <<modff>> is identical, save that it takes and returns
        <<float>> rather than <<double>> values.

RETURNS
        The fractional part is returned.  Each result has the same
        sign as the supplied argument <[val]>.

PORTABILITY
        <<modf>> is ANSI C. <<modff>> is an extension.

QUICKREF
        modf  ansi pure
        modff - pure

*/

/*
 * modf(double x, double *iptr)
 * return fraction part of x, and return x's integral part in *iptr.
 * Method:
 *	Bit twiddling.
 *
 * Exception:
 *	No exception.
 */

#include "fdlibm.h"

#ifdef _NEED_FLOAT64

#ifndef __HAVE_HW_DOUBLE
/*
 * The fraction of x, which has the bits in mask set: normalize them
 * with integer operations instead of subtracting in software. The
 * result is always normal.
 */
static __float64
modf_frac(__float64 x, uint64_t mask)
{
    uint64_t ix = asuint64(x);
    uint64_t f = ix & mask;
    int      s = (int)stdc_leading_zeros(f) - 11;
    uint64_t e = ((ix >> 52) & 0x7ff) - (uint64_t)s;
    return asfloat64((ix & 0x8000000000000000ULL) | e << 52 | ((f << s) & 0x000fffffffffffffULL));
}
#define FRAC(x, mask, ip) modf_frac(x, mask)
#else
#define FRAC(x, mask, ip) ((x) - (ip))
#endif

__float64
modf64(__float64 x, __float64 *iptr)
{
    __int32_t  i0, i1, j0;
    __uint32_t i;
    EXTRACT_WORDS(i0, i1, x);
    j0 = ((i0 >> 20) & 0x7ff) - 0x3ff;               /* exponent of x */
    if (j0 < 20) {                                   /* integer part in high x */
        if (j0 < 0) {                                /* |x|<1 */
            INSERT_WORDS(*iptr, i0 & 0x80000000, 0); /* *iptr = +-0 */
            return x;
        } else {
            i = (0x000fffff) >> j0;
            if (((i0 & i) | i1) == 0) { /* x is integral */
                *iptr = x;
                INSERT_WORDS(x, i0 & 0x80000000, 0); /* return +-0 */
                return x;
            } else {
                INSERT_WORDS(*iptr, i0 & (~i), 0);
                return FRAC(x, (uint64_t)i << 32 | 0xffffffff, *iptr);
            }
        }
    } else if (j0 > 51) { /* no fraction part */
        *iptr = x;
        if (isnan(x))
            return *iptr = __math_quiet64(x); /* x is NaN, return NaN */
        INSERT_WORDS(x, i0 & 0x80000000, 0);  /* return +-0 */
        return x;
    } else { /* fraction part in low x */
        i = ((__uint32_t)(0xffffffff)) >> (j0 - 20);
        if ((i1 & i) == 0) { /* x is integral */
            *iptr = x;
            INSERT_WORDS(x, i0 & 0x80000000, 0); /* return +-0 */
            return x;
        } else {
            INSERT_WORDS(*iptr, i0, i1 & (~i));
            return FRAC(x, i, *iptr);
        }
    }
}

_MATH_ALIAS_d_dD(modf)

#endif /* _NEED_FLOAT64 */
