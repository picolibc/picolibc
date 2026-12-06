/* Copyright (C) 2002 by  Red Hat, Incorporated. All rights reserved.
 *
 * Permission to use, copy, modify, and distribute this software
 * is freely granted, provided that this notice is preserved.
 */
/*
FUNCTION
<<fmin>>, <<fminf>>---minimum
INDEX
        fmin
INDEX
        fminf

SYNOPSIS
        #include <math.h>
        double fmin(double <[x]>, double <[y]>);
        float fminf(float <[x]>, float <[y]>);

DESCRIPTION
The <<fmin>> functions determine the minimum numeric value of their arguments.
NaN arguments are treated as missing data:  if one argument is a NaN and the
other numeric, then the <<fmin>> functions choose the numeric value.

RETURNS
The <<fmin>> functions return the minimum numeric value of their arguments.

PORTABILITY
ANSI C, POSIX.

*/

#include "local-math.h"

#ifdef _NEED_FLOAT64

__float64
fmin64(__float64 x, __float64 y)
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
    return x < y ? x : y;
#else
    return __math_order64(x) < __math_order64(y) ? x : y;
#endif
}

_MATH_ALIAS_d_dd(fmin)

#endif /* _NEED_FLOAT64 */
