/* sf_scalbn.c -- float version of s_scalbn.c.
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
#include <limits.h>
#include <float.h>

#if INT_MAX > 50000
#define OVERFLOW_INT 50000
#else
#define OVERFLOW_INT 30000
#endif

/*
 * Without float hardware, normalize subnormal arguments and round
 * subnormal results with integer operations, so that no software
 * multiply is linked
 */
#if !defined(__FLOAT_HW) && defined(__FLOAT_NOROUND)
#define SCALBNF_INTEGER
#else
static const float two25 = 3.355443200e+07, /* 0x4c000000 */
    twom25 = 2.9802322388e-08;              /* 0x33000000 */
#endif

float
scalbnf(float x, int n)
{
    __int32_t  k, ix;
    __uint32_t hx;

    GET_FLOAT_WORD(ix, x);
    hx = ix & 0x7fffffff;
    k = hx >> 23; /* extract exponent */
    if (k == 0) {
        if (hx == 0)
            return x;
#ifdef SCALBNF_INTEGER
        {
            int s = (int)stdc_leading_zeros(hx) - 8; /* subnormal shift */

            ix = (ix & 0x80000000) | (hx << s);
            k = 1 - s;
        }
#else
        x *= two25;
        GET_FLOAT_WORD(ix, x);
        k = ((ix & 0x7f800000) >> 23) - 25;
#endif
#if __SIZEOF_INT__ > 2
        if (n < -50000)
            return __math_uflowf(ix < 0); /*underflow*/
#endif
    }
    if (k == 0xff)
        return __math_quietf(x);      /* NaN or Inf */
    if (n > OVERFLOW_INT)             /* in case integer overflow in n+k */
        return __math_oflowf(ix < 0); /*overflow*/
    k = k + n;
    if (k > FLT_LARGEST_EXP)
        return __math_oflowf(ix < 0); /* overflow  */
    if (k > 0)                        /* normal result */
    {
        SET_FLOAT_WORD(x, (ix & 0x807fffff) | (k << 23));
        return x;
    }
    if (k <= -25)
        return __math_uflowf(ix < 0); /*underflow*/
#ifdef SCALBNF_INTEGER
    {
        /* subnormal result: shift right by 1 - k, rounding to nearest even */
        __uint32_t m = (ix & 0x007fffff) | 0x00800000;
        int        s = 1 - k;

        m = (m >> s)
            + (((m >> (s - 1)) & 1)
               & (((m & (((__uint32_t)1 << (s - 1)) - 1)) != 0) | ((m >> s) & 1)));
        if (m == 0)
            return __math_uflowf(ix < 0);
        SET_FLOAT_WORD(x, (ix & 0x80000000) | m);
        return x;
    }
#else
    k += 25; /* subnormal result */
    SET_FLOAT_WORD(x, (ix & 0x807fffff) | (k << 23));
    return check_uflowf(x * twom25);
#endif
}

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(scalbnf, ldexpf);
#else

float
ldexpf(float value, int exp)
{
    return scalbnf(value, exp);
}

#endif

_MATH_ALIAS_f_fi(scalbn) _MATH_ALIAS_f_fi(ldexp)
