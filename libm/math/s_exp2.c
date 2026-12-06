
/* @(#)w_exp2.c 5.1 93/09/24 */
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
        <<exp2>>, <<exp2f>>---exponential, base 2
INDEX
        exp2
INDEX
        exp2f

SYNOPSIS
        #include <math.h>
        double exp2(double <[x]>);
        float exp2f(float <[x]>);

DESCRIPTION
        <<exp2>> and <<exp2f>> calculate 2 ^ <[x]>, that is,
        @ifnottex
        2 raised to the power <[x]>.
        @end ifnottex
        @tex
        $2^x$
        @end tex

RETURNS
        On success, <<exp2>> and <<exp2f>> return the calculated value.
        If the result underflows, the returned value is <<0>>.  If the
        result overflows, the returned value is <<HUGE_VAL>>.  In
        either case, <<errno>> is set to <<ERANGE>>.

PORTABILITY
        ANSI C, POSIX.

*/

/*
 * wrapper exp2(x)
 */

#include "fdlibm.h"
#if __OBSOLETE_MATH_DOUBLE
#ifdef _NEED_FLOAT64

/* ln 2 split so that a 27-bit value times LN2_HI is exact */
#define LN2_HI 0x1.62e42f8p-1
#define LN2_LO 0x1.be8e7bcd5e4f2p-27

__float64 __no_builtin
exp264(__float64 x)
{
    uint64_t ux = asuint64(x);
    uint64_t ax = ux & 0x7fffffffffffffffULL;

    if (ax >= 0x4090000000000000ULL) { /* |x| >= 1024, infinite or NaN */
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        if (ux == 0x7ff0000000000000ULL)
            return x; /* exp2(+inf) = +inf */
        if (ux == 0xfff0000000000000ULL)
            return 0.0; /* exp2(-inf) = 0 */
        if (!(ux >> 63))
            return __math_oflow(0);
        if (ux >= 0xc090cc0000000000ULL) /* x <= -1075 */
            return __math_uflow(0);
    }
#ifdef __DOUBLE_MATH_FIXED
    if (ax < 0x3c90000000000000ULL) /* |x| < 2^-54: exp2(x) rounds to 1 */
        return 1.0;
    {
        /* x as 64.64 fixed point */
        int      e = (int)(ax >> 52) - 1023;
        int      n = 52 - e;
        uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        uint64_t fi, ff;

        if (n <= 0) {
            fi = m << -n;
            ff = 0;
        } else if (n < 64) {
            fi = m >> n;
            ff = m << (64 - n);
        } else {
            fi = 0;
            ff = n >= 128 ? 0 : m >> (n - 64);
        }
        if (ux >> 63) {
            fi = ~fi + (ff == 0);
            ff = -ff;
        }
        return __math_exp2_fixed((int)fi, ff);
    }
#else
    if (ax < 0x3c90000000000000ULL) /* |x| < 2^-54: exp2(x) rounds to 1 */
        return 1.0 + x;

    /* x = k + f, |f| <= 1/2, then f ln 2 = hi - lo with hi exact */
    int       k = (int)(x + ((ux >> 63) ? -0.5 : 0.5));
    __float64 f = x - (__float64)k;
    __float64 fa = asfloat64(asuint64(f) & 0xfffffffff8000000ULL);
    __float64 fb = f - fa;
    __float64 hi = fa * LN2_HI;
    __float64 lo = -(fb * LN2_HI + f * LN2_LO);

    return __exp64_kernel(hi, lo, k);
#endif
}

_MATH_ALIAS_d_d(exp2)

#endif /* _NEED_FLOAT64 */
#else
#include "../common/exp2.c"
#endif /* __OBSOLETE_MATH_DOUBLE */
