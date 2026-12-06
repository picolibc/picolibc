/* sf_frexp.c -- float version of s_frexp.c.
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

#include "local-math.h"

static const float two25 = 3.3554432000e+07; /* 0x4c000000 */

float
frexpf(float x, int *eptr)
{
    __int32_t hx, ix;
    GET_FLOAT_WORD(hx, x);
    ix = 0x7fffffff & hx;
    *eptr = 0;
    if (!FLT_UWORD_IS_FINITE(ix) || FLT_UWORD_IS_ZERO(ix)) /* 0,inf,nan */
#ifdef __HAVE_HW_FLOAT
        return clang_barrier_nan(x) + x;
#else
        return __math_quietf(x);
#endif
    if (FLT_UWORD_IS_SUBNORMAL(ix)) { /* subnormal */
#ifndef __HAVE_HW_FLOAT
        /* Normalize with integer operations, avoiding software multiply */
        uint32_t m = (uint32_t)ix;
        int      s = (int)stdc_leading_zeros(m) - 8;
        *eptr = -125 - s;
        return asfloat(((uint32_t)hx & 0x80000000) | 0x3f000000 | ((m << s) & 0x007fffff));
#endif
        x = clang_barrier_float(x) * two25;
        GET_FLOAT_WORD(hx, x);
        ix = hx & 0x7fffffff;
        *eptr = -25;
    }
    *eptr += (ix >> 23) - 126;
    hx = (hx & 0x807fffff) | 0x3f000000;
    SET_FLOAT_WORD(x, hx);
    return x;
}

_MATH_ALIAS_f_fI(frexp)
