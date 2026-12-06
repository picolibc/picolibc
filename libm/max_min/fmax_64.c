/* Copyright (C) 2002 by  Red Hat, Incorporated. All rights reserved.
 *
 * Permission to use, copy, modify, and distribute this software
 * is freely granted, provided that this notice is preserved.
 */
/*
FUNCTION
<<fmax>>, <<fmaxf>>---maximum
INDEX
        fmax
INDEX
        fmaxf

SYNOPSIS
        #include <math.h>
        double fmax(double <[x]>, double <[y]>);
        float fmaxf(float <[x]>, float <[y]>);

DESCRIPTION
The <<fmax>> functions determine the maximum numeric value of their arguments.
NaN arguments are treated as missing data:  if one argument is a NaN and the
other numeric, then the <<fmax>> functions choose the numeric value.

RETURNS
The <<fmax>> functions return the maximum numeric value of their arguments.

PORTABILITY
ANSI C, POSIX.

*/

#include "local-math.h"

#ifdef _NEED_FLOAT64

__float64
fmax64(__float64 x, __float64 y)
{
    if (issignaling(x) || issignaling(y))
#ifdef __HAVE_HW_DOUBLE
        return clang_barrier_nan(x) + y;
#else
        return __math_quiet64(issignaling(x) ? x : y);
#endif

    if (isnan(x))
        return y;

    if (isnan(y))
        return x;

#ifdef __HAVE_HW_DOUBLE
    return x > y ? x : y;
#else
    return __math_order64(x) > __math_order64(y) ? x : y;
#endif
}

_MATH_ALIAS_d_dd(fmax)

#endif /* _NEED_FLOAT64 */
