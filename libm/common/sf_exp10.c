/* sf_exp10.c -- float version of s_exp10.c.
 * Modification of sf_exp2.c by Yaakov Selkowitz 2007.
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
 * wrapper exp10f(x)
 */

#define _GNU_SOURCE
#undef exp10f
#include "fdlibm.h"
#include <errno.h>
#include <math.h>

#if __OBSOLETE_MATH_FLOAT
/* ln 10 split so that a 12-bit value times LN10_HI is exact */
#define LN10_HI 0x1.26ap+1f
#define LN10_LO 0x1.b1bbb6p-11f
/* ln 2 split so that k, at most 8 bits, times LN2_HI is exact */
#define LN2_HI  0x1.62e4p-1f
#define LN2_LO  0x1.7f7d1cp-20f
#define LOG2_10 0x1.a934fp+1f

float
exp10f(float x)
{
    uint32_t ux = asuint(x);
    uint32_t ax = ux & 0x7fffffff;

    if (ax >= 0x421a209a) { /* |x| >= 38.53, infinite or NaN */
        if (ax > 0x7f800000)
            return __math_quietf(x);
        if (ux == 0x7f800000)
            return x; /* exp10(+inf) = +inf */
        if (ux == 0xff800000)
            return 0.0f; /* exp10(-inf) = 0 */
        if (!(ux >> 31)) {
            if (ux > 0x421a209a)
                return __math_oflowf(0);
        } else if (ux > 0xc2349e35) { /* rounds to zero */
            return __math_uflowf(0);
        }
    }
    if (ax < 0x31800000) /* |x| < 2^-28: exp10(x) rounds to 1 */
        return 1.0f + x;

    /* k = round(x log2(10)), then x ln 10 - k ln 2 = hi - lo with hi exact */
    float t = x * LOG2_10;
    int   k = (int)(t + ((asuint(t) >> 31) ? -0.5f : 0.5f));
    float xa = asfloat(ux & 0xfffff000);
    float xb = x - xa;
    float hi = xa * LN10_HI - (float)k * LN2_HI;
    float lo = (float)k * LN2_LO - (xb * LN10_HI + x * LN10_LO);

    return __expf_kernel(hi, lo, k);
}
#else
float
exp10f(float x) /* wrapper exp10f */
{
    return _powf(10.0, x);
}
#endif

_MATH_ALIAS_f_f(exp10)
