
/* @(#)s_scalbn.c 5.1 93/09/24 */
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
<<scalbn>>, <<scalbnf>>, <<scalbln>>, <<scalblnf>>---scale by power of FLT_RADIX (=2)
INDEX
        scalbn
INDEX
        scalbnf
INDEX
        scalbln
INDEX
        scalblnf

SYNOPSIS
        #include <math.h>
        double scalbn(double <[x]>, int <[n]>);
        float scalbnf(float <[x]>, int <[n]>);
        double scalbln(double <[x]>, long int <[n]>);
        float scalblnf(float <[x]>, long int <[n]>);

DESCRIPTION
The <<scalbn>> and <<scalbln>> functions compute
        @ifnottex
        <[x]> times FLT_RADIX to the power <[n]>.
        @end ifnottex
        @tex
        $x \cdot FLT\_RADIX^n$.
        @end tex
efficiently.  The result is computed by manipulating the exponent, rather than
by actually performing an exponentiation or multiplication.  In this
floating-point implementation FLT_RADIX=2, which makes the <<scalbn>>
functions equivalent to the <<ldexp>> functions.

RETURNS
<[x]> times 2 to the power <[n]>.  A range error may occur.

PORTABILITY
ANSI C, POSIX

SEEALSO
<<ldexp>>

*/

/*
 * scalbn (double x, int n)
 * scalbn(x,n) returns x* 2**n  computed by  exponent
 * manipulation rather than by actually performing an
 * exponentiation or a multiplication.
 */

#include "local-math.h"

#ifdef _NEED_FLOAT64

/*
 * without double hardware, handle subnormals with integer operations so
 * no software multiply is linked
 */
#if !defined(__HAVE_HW_DOUBLE) && defined(__DOUBLE_NOROUND)
#define SCALBN_INTEGER
#else
static const __float64 two54 = _F_64(1.80143985094819840000e+16), /* 0x43500000, 0x00000000 */
    twom54 = _F_64(5.55111512312578270212e-17);                   /* 0x3C900000, 0x00000000 */
#endif

__float64
scalbn64(__float64 x, int n)
{
    __int32_t k, hx, lx;
    hx = f64_hi_u32(x);
    lx = f64_lo_u32(x);
    k = (hx & 0x7ff00000) >> 20; /* extract exponent */
    if (k == 0) {                /* 0 or subnormal x */
        if ((lx | (hx & 0x7fffffff)) == 0)
            return x; /* +-0 */
#ifdef SCALBN_INTEGER
        {
            uint64_t ux = f64_to_u64(x);
            int      s = (int)stdc_leading_zeros(ux << 1) - 10; /* subnormal shift */

            x = u64_to_f64((ux << s) | (ux & 0x8000000000000000ULL));
            hx = f64_hi_u32(x);
            hx = (hx & 0x800fffff) | 0x00100000;
            x = f64_with_hi_u32(x, hx);
            k = 1 - s;
        }
#else
        x = clang_barrier_float(x) * two54;
        hx = f64_hi_u32(x);
        k = ((hx & 0x7ff00000) >> 20) - 54;
#endif
#if __SIZEOF_INT__ > 2
        if (n < -50000)
            return __math_uflow(hx < 0); /*underflow*/
#endif
    }
    if (k == 0x7ff)
        return __math_quiet64(x); /* NaN or Inf */
#if __SIZEOF_INT__ > 2
    if (n > 50000)                   /* in case integer overflow in n+k */
        return __math_oflow(hx < 0); /*overflow*/
#endif
    k = k + n;
    if (k > 0x7fe)
        return __math_oflow(hx < 0); /* overflow  */
    if (k > 0)                       /* normal result */
    {
        x = f64_with_hi_u32(x, (hx & 0x800fffff) | (k << 20));
        return x;
    }
    if (k <= -54)
        return __math_uflow(hx < 0); /*underflow*/
#ifdef SCALBN_INTEGER
    {
        /* subnormal result: shift right by 1 - k, rounding to nearest even */
        uint64_t m = (f64_to_u64(x) & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        int      s = 1 - k;

        m = (m >> s)
            + (((m >> (s - 1)) & 1) & (((m & ((1ULL << (s - 1)) - 1)) != 0) | ((m >> s) & 1)));
        if (m == 0)
            return __math_uflow(hx < 0);
        return u64_to_f64(((uint64_t)(hx & 0x80000000) << 32) | m);
    }
#else
    k += 54; /* subnormal result */
    x = f64_with_hi_u32(x, (hx & 0x800fffff) | (k << 20));
    return check_uflow(x * twom54);
#endif
}

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(scalbn64, ldexp64);
#else

__float64
ldexp64(__float64 value, int exp)
{
    return scalbn64(value, exp);
}

#endif

_MATH_ALIAS_d_di(scalbn) _MATH_ALIAS_d_di(ldexp)

#endif /* _NEED_FLOAT64 */
