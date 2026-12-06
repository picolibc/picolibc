
/* @(#)s_frexp.c 5.1 93/09/24 */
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
       <<frexp>>, <<frexpf>>---split floating-point number
INDEX
        frexp
INDEX
        frexpf

SYNOPSIS
        #include <math.h>
        double frexp(double <[val]>, int *<[exp]>);
        float frexpf(float <[val]>, int *<[exp]>);

DESCRIPTION
        All nonzero, normal numbers can be described as <[m]> * 2**<[p]>.
        <<frexp>> represents the double <[val]> as a mantissa <[m]>
        and a power of two <[p]>. The resulting mantissa will always
        be greater than or equal to <<0.5>>, and less than <<1.0>> (as
        long as <[val]> is nonzero). The power of two will be stored
        in <<*>><[exp]>.

@ifnottex
<[m]> and <[p]> are calculated so that
<[val]> is <[m]> times <<2>> to the power <[p]>.
@end ifnottex
@tex
<[m]> and <[p]> are calculated so that
$ val = m \times 2^p $.
@end tex

<<frexpf>> is identical, other than taking and returning
floats rather than doubles.

RETURNS
<<frexp>> returns the mantissa <[m]>. If <[val]> is <<0>>, infinity,
or Nan, <<frexp>> will set <<*>><[exp]> to <<0>> and return <[val]>.

PORTABILITY
<<frexp>> is ANSI.
<<frexpf>> is an extension.


*/

/*
 * for non-zero x
 *	x = frexp(arg,&exp);
 * return a double fp quantity x such that 0.5 <= |x| <1.0
 * and the corresponding binary exponent "exp". That is
 *	arg = x*2^exp.
 * If arg is inf, 0.0, or NaN, then frexp(arg,&exp) returns arg
 * with *exp=0.
 */

#include "local-math.h"

#ifdef _NEED_FLOAT64

static const double two54 = _F_64(1.80143985094819840000e+16); /* 0x43500000, 0x00000000 */

__float64
frexp64(__float64 x, int *eptr)
{
    __int32_t hx, ix, lx;
    hx = f64_hi_u32(x);
    lx = f64_lo_u32(x);
    ix = 0x7fffffff & hx;
    *eptr = 0;
    if (ix >= 0x7ff00000 || ((ix | lx) == 0))
        return __math_quiet64(x); /* 0,inf,nan */
    if (ix < 0x00100000) {        /* subnormal */
#ifndef __HAVE_HW_DOUBLE
        /* Normalize with integer operations, avoiding software multiply */
        uint64_t m = f64_to_u64(x) & 0x000fffffffffffffULL;
        int      s = (int)stdc_leading_zeros(m) - 11;
        *eptr = -1021 - s;
        return u64_to_f64((f64_to_u64(x) & 0x8000000000000000ULL) | 0x3fe0000000000000ULL
                          | ((m << s) & 0x000fffffffffffffULL));
#endif
        x = clang_barrier_float(x) * two54;
        hx = f64_hi_u32(x);
        ix = hx & 0x7fffffff;
        *eptr = -54;
    }
    *eptr += (ix >> 20) - 1022;
    hx = (hx & 0x800fffff) | 0x3fe00000;
    x = f64_with_hi_u32(x, hx);
    return x;
}

_MATH_ALIAS_d_dI(frexp)

#endif /* _NEED_FLOAT64 */
