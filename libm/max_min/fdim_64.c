/* Copyright (C) 2002 by  Red Hat, Incorporated. All rights reserved.
 *
 * Permission to use, copy, modify, and distribute this software
 * is freely granted, provided that this notice is preserved.
 */
/*
FUNCTION
<<fdim>>, <<fdimf>>---positive difference
INDEX
        fdim
INDEX
        fdimf

SYNOPSIS
        #include <math.h>
        double fdim(double <[x]>, double <[y]>);
        float fdimf(float <[x]>, float <[y]>);

DESCRIPTION
The <<fdim>> functions determine the positive difference between their
arguments, returning:
.	<[x]> - <[y]>	if <[x]> > <[y]>, or
        @ifnottex
.	+0	if <[x]> <= <[y]>, or
        @end ifnottex
        @tex
.	+0	if <[x]> $\leq$ <[y]>, or
        @end tex
.	NAN	if either argument is NAN.
A range error may occur.

RETURNS
The <<fdim>> functions return the positive difference value.

PORTABILITY
ANSI C, POSIX.

*/

#include "local-math.h"

#ifdef _NEED_FLOAT64

__float64
fdim64(__float64 x, __float64 y)
{
    if (isnan(x) || isnan(y))
        return __math_quiet2_64(x, y);

#ifdef __HAVE_HW_DOUBLE
    __float64 z = x > y ? clang_barrier_float(x) - y : _F_64(0.0);
#else
    __float64 z = __math_order64(x) > __math_order64(y) ? clang_barrier_float(x) - y : _F_64(0.0);
#endif
    if (!isinf(x) && !isinf(y))
        z = check_oflow(z);
    return z;
}

_MATH_ALIAS_d_dd(fdim)

#endif /* _NEED_FLOAT64 */
