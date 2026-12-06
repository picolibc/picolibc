/* wf_exp2.c -- float version of w_exp2.c.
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
 * wrapper exp2f(x)
 */

#include "fdlibm.h"
#if __OBSOLETE_MATH_FLOAT
#include <errno.h>
#include <math.h>

/* ln 2 split so that a 12-bit value times LN2_HI is exact */
#define LN2_HI 0x1.62ep-1f
#define LN2_LO 0x1.0bfbe8p-15f

float __no_builtin
exp2f(float x)
{
    uint32_t ux = asuint(x);
    uint32_t ax = ux & 0x7fffffff;

    if (ax >= 0x43000000) { /* |x| >= 128, infinite or NaN */
        if (ax > 0x7f800000)
            return __math_quietf(x);
        if (ux == 0x7f800000)
            return x; /* exp2(+inf) = +inf */
        if (ux == 0xff800000)
            return 0.0f; /* exp2(-inf) = 0 */
        if (!(ux >> 31))
            return __math_oflowf(0);
        if (ax >= 0x43160000) /* x <= -150 */
            return __math_uflowf(0);
    }
#ifdef __FLOAT_MATH_FIXED
    if (ax < 0x33000000) /* |x| < 2^-25: exp2(x) rounds to 1 */
        return 1.0f;
    {
        /* x as Q32 */
        int      e = (int)(ax >> 23) - 127;
        uint32_t m = (ax & 0x7fffff) | 0x800000;
        int64_t  t = e >= -9 ? (int64_t)m << (e + 9) : (int64_t)(m >> -(e + 9));

        return __math_exp2f_q32((ux >> 31) ? -t : t);
    }
#else
    if (ax < 0x33000000) /* |x| < 2^-25: exp2(x) rounds to 1 */
        return 1.0f + x;

    /* x = k + f, |f| <= 1/2, then f ln 2 = hi - lo with hi exact */
    int   k = (int)(x + ((ux >> 31) ? -0.5f : 0.5f));
    float f = x - (float)k;
    float fa = asfloat(asuint(f) & 0xfffff000);
    float fb = f - fa;
    float hi = fa * LN2_HI;
    float lo = -(fb * LN2_HI + f * LN2_LO);

    return __expf_kernel(hi, lo, k);
#endif
}

_MATH_ALIAS_f_f(exp2)

#else
#include "../common/sf_exp2.c"
#endif /* __OBSOLETE_MATH_FLOAT */
