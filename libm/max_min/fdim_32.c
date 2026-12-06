/* Copyright (C) 2002 by  Red Hat, Incorporated. All rights reserved.
 *
 * Permission to use, copy, modify, and distribute this software
 * is freely granted, provided that this notice is preserved.
 */

#include "local-math.h"

float
fdimf(float x, float y)
{
    if (isnanf(x) || isnanf(y))
        return __math_quiet2f(x, y);

#ifdef __HAVE_HW_FLOAT
    float z = x > y ? clang_barrier_float(x) - y : 0.0f;
#else
    float z = __math_orderf(x) > __math_orderf(y) ? clang_barrier_float(x) - y : 0.0f;
#endif
    if (!isinf(x) && !isinf(y))
        z = check_oflowf(z);
    return z;
}

_MATH_ALIAS_f_ff(fdim)
