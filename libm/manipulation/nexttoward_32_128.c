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

#include "local-math.h"

#if LDBL_MANT_DIG == 113

float
nexttowardf(float x, long double y)
{
    int32_t  hx, ix;
    int64_t  hy, iy;
    uint64_t ly;

    hx = f32_to_u32(x);
    hy = f128_to_u128(y).hi;
    ly = f128_to_u128(y).lo;
    ix = hx & 0x7fffffff;           /* |x| */
    iy = hy & 0x7fffffffffffffffLL; /* |y| */

    if (ix > 0x7f800000) { /* x is nan */
        (void)opt_barrier_float(opt_barrier_float(y) + y);
        return clang_barrier_nan(x) + x;
    }
    if ((iy >= 0x7fff000000000000LL) && ((iy - 0x7fff000000000000LL) | ly) != 0) { /* y is nan */
        return (float)(y + y);
    }
    if ((long double)x == y)
        return y;                                                /* x=y, return y */
    if (ix == 0) {                                               /* x == 0 */
        x = u32_to_f32((uint32_t)((hy >> 32) & 0x80000000) | 1); /* return +-minsub*/
        (void)opt_barrier_float(opt_barrier_float(x) * x);
        return x;
    }
    if (hx >= 0) {                /* x > 0 */
        if ((long double)x > y) { /* x > y, x -= ulp */
            hx -= 1;
        } else { /* x < y, x += ulp */
            hx += 1;
        }
    } else {                      /* x < 0 */
        if ((long double)x < y) { /* x < y, |x| -= ulp */
            hx -= 1;
        } else { /* x > y, |x| += ulp */
            hx += 1;
        }
    }
    ix = hx & 0x7f800000;
    if (ix >= 0x7f800000)
        return __math_oflowf(hx < 0);
    x = u32_to_f32(hx);
    if (ix < 0x00800000)
        return __math_denormf(x);
    return x;
}

#endif
