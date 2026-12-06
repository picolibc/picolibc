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
#ifdef __FLOAT_MATH_FIXED
    if (ax < 0x31800000) /* |x| < 2^-28: exp10(x) rounds to 1 */
        return 1.0f;
    /* exp10(x) = 2^(x log2(10)), with log2(10) as Q61 */
    return __math_exp2f_q32(__math_mulf_q32(ux, 0x6a4d3c25e68dc57fULL, 1));
#else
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
#endif
}
#else
#define N     (1 << EXP2F_TABLE_BITS)
#define T     __exp2f_data.tab
#define C     __exp2f_data.poly
#define SHIFT __exp2f_data.shift_scaled

/*
 * exp2f's method with the argument scaled by log2(10) in double, which
 * adds an error far below float precision
 */
float
exp10f(float x)
{
    uint32_t ux = asuint(x);
    uint32_t ax = ux & 0x7fffffff;
    uint64_t ki, t;
    double_t kd, xd, z, r, r2, y, s;

    if (__builtin_expect(ax >= 0x421a209a, 0)) { /* |x| >= 38.53, infinite or NaN */
        if (ax > 0x7f800000)
            return opt_barrier_float(x) + opt_barrier_float(x);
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
    xd = (double_t)x * 0x1.a934f0979a371p+1;
    /* xd = k/N + r with r in [-1/(2N), 1/(2N)] and int k.  */
    kd = (double)(xd + SHIFT);
    ki = asuint64(kd);
    kd -= SHIFT;
    r = xd - kd;
    /* exp2(xd) = 2^(k/N) * 2^r ~= s * (C0*r^3 + C1*r^2 + C2*r + 1) */
    t = T[ki % N];
    t += ki << (52 - EXP2F_TABLE_BITS);
    s = asfloat64(t);
    z = C[0] * r + C[1];
    r2 = r * r;
    y = C[2] * r + 1;
    y = z * r2 + y;
    y = y * s;
    return (float)y;
}
#endif

_MATH_ALIAS_f_f(exp10)
