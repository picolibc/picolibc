/* @(#)s_exp10.c 5.1 93/09/24 */
/* Modified from s_exp2.c by Yaakov Selkowitz 2007.  */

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
        <<exp10>>, <<exp10f>>---exponential, base 10
INDEX
        exp10
INDEX
        exp10f

SYNOPSIS
        #include <math.h>
        double exp10(double <[x]>);
        float exp10f(float <[x]>);

DESCRIPTION
        <<exp10>> and <<exp10f>> calculate 10 ^ <[x]>, that is,
        @ifnottex
        10 raised to the power <[x]>.
        @end ifnottex
        @tex
        $10^x$
        @end tex

RETURNS
        On success, <<exp10>> and <<exp10f>> return the calculated value.
        If the result underflows, the returned value is <<0>>.  If the
        result overflows, the returned value is <<HUGE_VAL>>.  In
        either case, <<errno>> is set to <<ERANGE>>.

PORTABILITY
        <<exp10>> and <<exp10f>> are GNU extensions.

*/

/*
 * wrapper exp10(x)
 */

#define _GNU_SOURCE
#undef exp10
#include "fdlibm.h"
#include <errno.h>
#include <math.h>

#ifdef _NEED_FLOAT64

#if __OBSOLETE_MATH_DOUBLE
/* ln 10 split so that a 27-bit value times LN10_HI is exact */
#define LN10_HI 0x1.26bb1b8p+1
#define LN10_LO 0x1.daaa8ac16ea57p-26
/* ln 2 split so that k, at most 11 bits, times LN2_HI is exact */
#define LN2_HI  0x1.62e42fefa38p-1
#define LN2_LO  0x1.ef35793c7673p-45
#define LOG2_10 0x1.a934f0979a371p+1

__float64
exp1064(__float64 x)
{
    uint64_t ux = asuint64(x);
    uint64_t ax = ux & 0x7fffffffffffffffULL;

    if (ax >= 0x40734413509f79feULL) { /* |x| >= 308.25, infinite or NaN */
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        if (ux == 0x7ff0000000000000ULL)
            return x; /* exp10(+inf) = +inf */
        if (ux == 0xfff0000000000000ULL)
            return 0.0; /* exp10(-inf) = 0 */
        if (!(ux >> 63)) {
            if (ux > 0x40734413509f79feULL)
                return __math_oflow(0);
        } else if (ux > 0xc07439b746e36b52ULL) { /* rounds to zero */
            return __math_uflow(0);
        }
    }
#ifdef __DOUBLE_MATH_FIXED
    if (ax < 0x3c70000000000000ULL) /* |x| < 2^-56: exp10(x) rounds to 1 */
        return 1.0;
    {
        /* exp10(x) = 2^(x log2(10)), with log2(10) as Q126 */
        int      k;
        uint64_t f = __math_mul_fixed(ux, 0xd49a784bcd1b8afeULL, 0x492bf6ff4dafdb4dULL, 1, &k);

        return __math_exp2_fixed(k, f);
    }
#else
    if (ax < 0x3c70000000000000ULL) /* |x| < 2^-56: exp10(x) rounds to 1 */
        return 1.0 + x;

    /* k = round(x log2(10)), then x ln 10 - k ln 2 = hi - lo with hi exact */
    __float64 t = x * LOG2_10;
    int       k = (int)(t + ((asuint64(t) >> 63) ? -0.5 : 0.5));
    __float64 xa = asfloat64(ux & 0xfffffffff8000000ULL);
    __float64 xb = x - xa;
    __float64 hi = xa * LN10_HI - (__float64)k * LN2_HI;
    __float64 lo = (__float64)k * LN2_LO - (xb * LN10_HI + x * LN10_LO);

    return __exp64_kernel(hi, lo, k);
#endif
}
#else
__float64
exp1064(__float64 x) /* wrapper exp10 */
{
    return _pow64(_F_64(10.0), x);
}
#endif

_MATH_ALIAS_d_d(exp10);

#endif /* _NEED_FLOAT64 */
