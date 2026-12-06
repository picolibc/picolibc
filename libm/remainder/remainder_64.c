
/* @(#)e_remainder.c 5.1 93/09/24 */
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

/* remainder(x,p)
 * Return :
 * 	returns  x REM p  =  x - [x/p]*p as if in infinite
 * 	precise arithmetic, where [x/p] is the (infinite bit)
 *	integer nearest x/p (in half way case choose the even one).
 * Method :
 *	Based on fmod() return x-[x/p]chopped*p exactly.
 *	First reduce |x| below 2|p| with fmod(x, 2p), then subtract |p|
 *	once if the result is above |p|/2 and again if it is still at
 *	least |p|/2. The quotient of the first step is even, so each
 *	tie lands on an even quotient.
 *	For tiny p, p/2 may be inexact, so 2x is compared with p instead.
 */

#include "local-math.h"

#ifdef _NEED_FLOAT64

static const __float64 zero = _F_64(0.0);

/* soft float: compare as signed integers, fine as the right side is positive */
#ifdef __DOUBLE_HW
#define GT(a, b) ((a) > (b))
#define GE(a, b) ((a) >= (b))
#else
#define GT(a, b) ((int64_t)f64_to_u64(a) > (int64_t)f64_to_u64(b))
#define GE(a, b) ((int64_t)f64_to_u64(a) >= (int64_t)f64_to_u64(b))
#endif

__float64
remainder64(__float64 x, __float64 p)
{
    __int32_t  hx, hp;
    __uint32_t sx, lx, lp;
    __float64  p_half;

    hx = f64_hi_u32(x);
    lx = f64_lo_u32(x);
    hp = f64_hi_u32(p);
    lp = f64_lo_u32(p);
    sx = hx & 0x80000000;
    hp &= 0x7fffffff;
    hx &= 0x7fffffff;

    /* purge off exception values */
    if (isnan(x) || isnan(p))
        return x + p;

    if (isinf(x) || (hp | lp) == 0)
        return __math_invalid(x);

    if ((hp | lp) == 0)
        return (x * p) / (x * p); /* p = 0 */

    if (hp <= 0x7fdfffff)
        x = fmod64(x, p + p); /* now x < 2p */

    /* |x| == |p| (hx, lx still hold the original |x|) */
    if (((hx - hp) | (lx - lp)) == 0)
        return zero * x;
    x = fabs64(x);
    p = fabs64(p);
    /* p below 2^-1021: 0.5 p may round, compare 2x */
    if (hp < 0x00200000) {
        if (GT(clang_barrier_float(x) + x, p)) {
            x = clang_barrier_float(x) - p;
            if (GE(x + x, p))
                x = clang_barrier_float(x) - p;
        }
    } else {
        p_half = _F_64(0.5) * clang_barrier_float(p);
        if (GT(x, p_half)) {
            x = clang_barrier_float(x) - p;
            if (GE(x, p_half))
                x = clang_barrier_float(x) - p;
        }
    }
    hx = f64_hi_u32(x);
    x = f64_with_hi_u32(x, hx ^ sx);
    return x;
}

_MATH_ALIAS_d_dd(remainder)

#endif /* _NEED_FLOAT64 */
