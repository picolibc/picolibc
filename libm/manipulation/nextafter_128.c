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
 *	nextafterl(x,y)
 *	return the next machine floating-point number of x in the
 *	direction toward y.
 *   Special cases:
 */

#include "local-math.h"

#if LDBL_MANT_DIG == 113

long double
#if defined(NEXTUP)
nextupl(long double x)
#elif defined(NEXTDOWN)
nextdownl(long double x)
#else
nextafterl(long double x, long double y)
#endif
{
    int64_t  hx, ix;
    uint64_t lx;

    hx = f128_to_u128(x).hi;
    lx = f128_to_u128(x).lo;
    ix = hx & 0x7fffffffffffffffLL; /* |x| */

#if defined(NEXTUP)
#define hy ((int64_t)0x7fff000000000000LL)
#define iy ((int64_t)0x7fff000000000000LL)
#define ly ((uint64_t)0)
#define y  ((long double)INFINITY)
#elif defined(NEXTDOWN)
#define hy ((int64_t)0xffff000000000000LL)
#define iy ((int64_t)0x7fff000000000000LL)
#define ly ((uint64_t)0)
#define y  ((long double)-INFINITY)
#else
    int64_t  hy, iy;
    uint64_t ly;
    hy = f128_to_u128(y).hi;
    ly = f128_to_u128(y).lo;
    iy = hy & 0x7fffffffffffffffLL; /* |y| */
#define EXCEPT
#endif

    if (((ix >= 0x7fff000000000000LL) && ((ix - 0x7fff000000000000LL) | lx) != 0) || /* x is nan */
        ((iy >= 0x7fff000000000000LL) && ((iy - 0x7fff000000000000LL) | ly) != 0))   /* y is nan */
        return clang_barrier_float(x) + y;
    if (x == y)
        return y;         /* x=y, return y */
    if ((ix | lx) == 0) { /* x == 0 */
        x = u128_to_f128(
            (u128_t) { .hi = hy & 0x8000000000000000ULL, .lo = 1 }); /* return +-minsubnormal */
#ifdef EXCEPT
        (void)opt_barrier_float(opt_barrier_float(x) * x);
#endif
        return x;
    }
    if (hx >= 0) {                                  /* x > 0 */
        if (hx > hy || ((hx == hy) && (lx > ly))) { /* x > y, x -= ulp */
            if (lx == 0)
                hx--;
            lx--;
        } else { /* x < y, x += ulp */
            lx++;
            if (lx == 0)
                hx++;
        }
    } else {                                                   /* x < 0 */
        if (hy >= 0 || hx > hy || ((hx == hy) && (lx > ly))) { /* x < y, |x| -= ulp */
            if (lx == 0)
                hx--;
            lx--;
        } else { /* x > y, |x| += ulp */
            lx++;
            if (lx == 0)
                hx++;
        }
    }
#ifdef EXCEPT
    ix = hx & 0x7fff000000000000LL;
    if (ix == 0x7fff000000000000LL)
        return __math_oflowl(hy < 0);
#endif
    x = u128_to_f128((u128_t) { .hi = hx, .lo = lx });
#ifdef EXCEPT
    if (ix == 0)
        return __math_denorml(x);
#endif
    return x;
}

#if !defined(NEXTUP) && !defined(NEXTDOWN)
#ifdef __strong_reference
__strong_reference(nextafterl, nexttowardl);
#else
long double
nexttowardl(long double x, long double y)
{
    return nextafterl(x, y);
}
#endif
#endif

#endif
