/* @(#)s_nextafter.c 5.1 93/09/24 */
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

/* IEEE functions
 *	nexttoward(x,y)
 *	return the next machine floating-point number of x in the
 *	direction toward y.
 *   Special cases:
 */

#include "local-math.h"

#if LDBL_MANT_DIG == 113

#ifdef _NEED_FLOAT64

__float64
nexttoward64(__float64 x, long double y)
{
    int32_t  hx, ix;
    int64_t  hy, iy;
    uint32_t lx;
    uint64_t ly;

    hx = f64_hi_u32(x);
    lx = f64_lo_u32(x);
    hy = f128_to_u128(y).hi;
    ly = f128_to_u128(y).lo;
    ix = hx & 0x7fffffff;           /* |x| */
    iy = hy & 0x7fffffffffffffffLL; /* |y| */

    if ((ix >= 0x7ff00000) && ((ix - 0x7ff00000) | lx) != 0) { /* x is nan */
        (void)opt_barrier_float(opt_barrier_float(y) + y);
        return clang_barrier_nan(x) + x;
    }
    if ((iy >= 0x7fff000000000000LL) && ((iy - 0x7fff000000000000LL) | ly) != 0) { /* y is nan */
        return (__float64)(y + y);
    }
    if ((long double)x == y)
        return y;                                                    /* x=y, return y */
    if ((ix | lx) == 0) {                                            /* x == 0 */
        x = u32_hilo_to_f64((uint32_t)((hy >> 32) & 0x80000000), 1); /* return +-minsub */
        (void)opt_barrier_float(opt_barrier_float(x) * x);
        return x;
    }
    if (hx >= 0) {                /* x > 0 */
        if ((long double)x > y) { /* x > y, x -= ulp */
            if (lx == 0)
                hx -= 1;
            lx -= 1;
        } else { /* x < y, x += ulp */
            lx += 1;
            if (lx == 0)
                hx += 1;
        }
    } else {                      /* x < 0 */
        if ((long double)x < y) { /* x < y, |x| -= ulp */
            if (lx == 0)
                hx -= 1;
            lx -= 1;
        } else { /* x > y, |x| += ulp */
            lx += 1;
            if (lx == 0)
                hx += 1;
        }
    }
    ix = hx & 0x7ff00000;
    if (ix >= 0x7ff00000)
        return __math_oflow(hy < 0);
    x = u32_hilo_to_f64(hx, lx);
    if (ix < 0x00100000)
        return __math_denorm(x);
    return x;
}

_MATH_ALIAS_d_dl(nexttoward)

#endif /* _NEED_FLOAT64 */

#endif
