/* 2009 for Newlib:  Sun's sf_ilogb.c converted to be sf_logb.c.  */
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

/* float logb(float x)
 * return the binary exponent of non-zero x
 * logbf(0) = -inf, raise divide-by-zero floating point exception
 * logbf(+inf|-inf) = +inf (no signal is raised)
 * logbf(NaN) = NaN (no signal is raised)
 * Per C99 recommendation, a NaN argument is returned unchanged.
 */

#include "local-math.h"

float
logbf(float x)
{
    __int32_t hx, ix;

    GET_FLOAT_WORD(hx, x);
    hx &= 0x7fffffff;
    if (FLT_UWORD_IS_ZERO(hx)) {
        /* arg==0:  return -inf, a pole error */
        return __math_divzerof(1); /* logbf(0) = -inf */
    }
    if (FLT_UWORD_IS_SUBNORMAL(hx)) {
        for (ix = -126, hx = lsl(hx, 8); hx > 0; hx = lsl(hx, 1))
            ix -= 1;
        return __math_exact_itof(ix);
    } else if (FLT_UWORD_IS_INFINITE(hx))
        return HUGE_VALF; /* x==+|-inf */
    else if (FLT_UWORD_IS_NAN(hx))
        return __math_quietf(x);
    else
        return __math_exact_itof((hx >> 23) - 127);
}

_MATH_ALIAS_f_f(logb)
