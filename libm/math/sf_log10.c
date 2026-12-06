/* ef_log10.c -- float version of e_log10.c.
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

#if defined(__DOUBLE_HW) && !defined(__FLOAT_MATH_FIXED)
/*
 * With double in hardware, log in double precision rounds to a nearly
 * correctly rounded log10f; ivln10 times logf in float is up to 2 ulp
 * off with a correctly rounded logf
 */
float
log10f(float x)
{
    return (float)(log((double)x) * 0x1.bcb7b1526e50ep-2);
}
#elif defined(__FLOAT_MATH_FIXED)
float
log10f(float x)
{
    /* log10(2) as Q32 and log10(e) as Q31 */
    return __math_logf_fixed(x, 0x4d104d42, 0x3796f62a);
}
#else
static const float two25 = 3.3554432000e+07, /* 0x4c000000 */
    ivln10 = 4.3429449201e-01,               /* 0x3ede5bd9 */
    log10_2hi = 3.0102920532e-01,            /* 0x3e9a2080 */
    log10_2lo = 7.9034151668e-07;            /* 0x355427db */

float
log10f(float x)
{
    float     y, z;
    __int32_t i, k, hx;

    GET_FLOAT_WORD(hx, x);

    k = 0;
    if (FLT_UWORD_IS_ZERO(hx & 0x7fffffff))
        return __math_divzerof(1); /* log(+-0)=-inf */
    if (hx < 0)
        return __math_invalidf(x); /* log(-#) = NaN */
    if (!FLT_UWORD_IS_FINITE(hx))
        return x + x;
    if (FLT_UWORD_IS_SUBNORMAL(hx)) {
        k -= 25;
        x *= two25; /* subnormal number, scale up x */
        GET_FLOAT_WORD(hx, x);
    }
    k += (hx >> 23) - 127;
    i = ((__uint32_t)k & 0x80000000) >> 31;
    hx = (hx & 0x007fffff) | ((0x7f - i) << 23);
    y = (float)(k + i);
    SET_FLOAT_WORD(x, hx);
    z = y * log10_2lo + ivln10 * logf(x);
    return z + y * log10_2hi;
}

#endif

_MATH_ALIAS_f_f(log10)
