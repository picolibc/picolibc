/* lrintf adapted to be llrintf for Newlib, 2009 by Craig Howland.  */
/* @(#)sf_lrint.c 5.1 93/09/24 */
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
 * llrintf(x)
 * Return x rounded to integral value according to the prevailing
 * rounding mode.
 * Method:
 *	Using floating addition.
 * Exception:
 *	Inexact flag raised if x not equal to llrintf(x).
 */

#include "fdlibm.h"
#include <limits.h>

#if !(defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND))
static const float
    /* Adding a float, x, to 2^23 will cause the result to be rounded based on
       the fractional part of x, according to the implementation's current rounding
       mode.  2^23 is the smallest float that can be represented using all 23 significant
       digits. */
    TWO23[2]
    = {
          8.3886080000e+06,  /* 0x4b000000 */
          -8.3886080000e+06, /* 0xcb000000 */
      };
#endif

long long int
llrintf(float x)
{
#if defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND)
    /* Software float: round to nearest even with integer operations */
    uint32_t ux = asuint(x);
    int      e = (int)(ux >> 23) & 0xff;
    int      neg = (int)(ux >> 31);
    uint64_t q;

    if (e < 150)
        q = __math_rint_magf(ux);
    else if (e < 127 + 63)
        q = (uint64_t)((ux & 0x007fffff) | 0x00800000) << (e - 150);
    else
        q = ~0ULL; /* NaN, infinite or out of range */
    if (q <= (uint64_t)LLONG_MAX + (uint64_t)neg)
        return neg ? (long long int)(0 - q) : (long long int)q;
    __math_set_invalidf();
    return neg ? LLONG_MIN : LLONG_MAX;
#else
    __int32_t     j0, sx;
    __uint32_t    i0;
    float         t;
    float         w;
    long long int result;

    GET_FLOAT_WORD(i0, x);

    /* Extract sign bit. */
    sx = (i0 >> 31);

    /* Extract exponent field. */
    j0 = ((i0 & 0x7f800000) >> 23) - 127;

    if (j0 < (int)(sizeof(long long int) * 8) - 1) {
        if (j0 >= 23)
            result = (long long int)((i0 & 0x7fffff) | 0x800000) << (j0 - 23);
        else {
            w = barrier_float(TWO23[sx] + x);
            t = w - TWO23[sx];
            GET_FLOAT_WORD(i0, t);
            /* Detect the all-zeros representation of plus and
               minus zero, which fails the calculation below. */
            if ((i0 & ~((__uint32_t)1 << 31)) == 0)
                return 0;
            j0 = ((i0 >> 23) & 0xff) - 0x7f;
            i0 &= 0x7fffff;
            i0 |= 0x800000;
            result = (j0 < 0 ? 0 : i0 >> (23 - j0));
        }
    } else {
        if (x != LLONG_MIN) {
            __math_set_invalidf();
            return sx ? LLONG_MIN : LLONG_MAX;
        }
        return (long long)x;
    }
    /* the magnitude of LLONG_MIN overflows a signed negation */
    return sx ? (long long int)(0ULL - (unsigned long long int)result) : result;
#endif
}

_MATH_ALIAS_k_f(llrint)
