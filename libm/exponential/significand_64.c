
/* @(#)s_signif.c 5.1 93/09/24 */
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
 * significand(x) computes just
 * 	scalb(x, (double) -ilogb(x)),
 * for exercising the fraction-part(F) IEEE 754-1985 test vector.
 */

#include "local-math.h"

#ifdef _NEED_FLOAT64

__float64
significand64(__float64 x)
{
    /* ilogb of zero, infinity and NaN is out of range for the negation */
    if (x == 0 || !isfinite(x))
        return x + x;
    return scalbn64(x, -ilogb64(x));
}

_MATH_ALIAS_d_d(significand)

#endif /* _NEED_FLOAT64 */
