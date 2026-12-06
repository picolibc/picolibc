
/* @(#)e_scalb.c 5.1 93/09/24 */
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
 * scalb(x, fn) is provide for
 * passing various standard test suite. One
 * should use scalbn() instead.
 */

#include "local-math.h"

#ifdef _NEED_FLOAT64

__float64
scalb64(__float64 x, __float64 fn)
{
    if (isnan(fn) || isnan(x))
        return clang_barrier_nan(x) + fn;

    if (isinf(fn)) {
        if ((x == 0.0 && fn > 0.0) || (isinf(x) && fn < 0.0))
            return __math_invalid(fn);
        if (fn > 0.0)
            return clang_barrier_float(fn) * x;
        else
            return clang_barrier_float(x) / -fn;
    }

    if (rint64(fn) != fn)
        return __math_invalid(fn);

    if (fn > 4 * _FLOAT64_MAX_EXP)
        fn = 4 * _FLOAT64_MAX_EXP;

    if (fn < -4 * _FLOAT64_MAX_EXP)
        fn = -4 * _FLOAT64_MAX_EXP;

    return scalbn64(x, (int)fn);
}

_MATH_ALIAS_d_dd(scalb)

#endif /* _NEED_FLOAT64 */
