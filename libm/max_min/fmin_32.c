/* Copyright (C) 2002 by  Red Hat, Incorporated. All rights reserved.
 *
 * Permission to use, copy, modify, and distribute this software
 * is freely granted, provided that this notice is preserved.
 */

#include "local-math.h"

float
fminf(float x, float y)
{
    if (issignaling(x) || issignaling(y))
#ifdef __HAVE_HW_FLOAT
        return clang_barrier_nan(x) + y;
#else
        return __math_quietf(issignaling(x) ? x : y);
#endif

    if (isnan(x))
        return y;

    if (isnan(y))
        return x;

#ifdef __HAVE_HW_FLOAT
    return x < y ? x : y;
#else
    return __math_orderf(x) < __math_orderf(y) ? x : y;
#endif
}

_MATH_ALIAS_f_ff(fmin)
