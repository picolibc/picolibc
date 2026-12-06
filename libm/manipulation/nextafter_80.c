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

#if LDBL_MANT_DIG == 64

long double
#if defined(NEXTUP)
nextupl(long double x)
#elif defined(NEXTDOWN)
nextdownl(long double x)
#else
nextafterl(long double x, long double y)
#endif
{
    uint32_t hx, ix, lx;
    int32_t  esx;

    esx = (int16_t)f80_to_u80(x).se;
    hx = (uint32_t)(f80_to_u80(x).mant >> 32);
    lx = (uint32_t)f80_to_u80(x).mant;
    ix = esx & 0x7fff; /* |x| */

#if defined(NEXTUP)
#define esy LDBL_EXP_MASK
#define iy  LDBL_EXP_MASK
#define hy  ((uint32_t)LDBL_NBIT_INF)
#define ly  ((uint32_t)0)
#define y   ((long double)INFINITY)
#elif defined(NEXTDOWN)
#define esy ((int32_t)((int16_t)(LDBL_EXP_MASK | LDBL_EXP_SIGN)))
#define iy  LDBL_EXP_MASK
#define hy  ((uint32_t)LDBL_NBIT_INF)
#define ly  ((uint32_t)0)
#define y   ((long double)-INFINITY)
#else
    uint32_t hy, iy, ly;
    int32_t  esy;
    esy = (int16_t)f80_to_u80(y).se;
    hy = (uint32_t)(f80_to_u80(y).mant >> 32);
    ly = (uint32_t)f80_to_u80(y).mant;
    iy = esy & 0x7fff; /* |y| */
#define EXCEPT
#endif

    if (((ix == 0x7fff) && (((hx & 0x7fffffff) | lx) != 0)) || /* x is nan */
        ((iy == 0x7fff) && (((hy & 0x7fffffff) | ly) != 0)))   /* y is nan */
        return clang_barrier_float(x) + y;
    if (x == y)
        return y;              /* x=y, return y */
    if ((ix | hx | lx) == 0) { /* x == 0 */
        x = u80_to_f80((u80_t) { .mant = (uint64_t)(uint32_t)hx << 32 | (uint32_t)1,
                                 .se = (uint16_t)((int16_t)(esy & 0x8000)) });
#ifdef EXCEPT
        (void)opt_barrier_float(opt_barrier_float(x) * x);
#endif
        return x;
    }
#if LDBL_NBIT_INF == 0
    if (ix == 0x7fff)
        hx |= LDBL_NBIT;
#endif

    if ((esx >= 0) == (x > y)) {
        /* x >= 0 and x > y or x < 0 and x < y, |x| -= ulp */
        if (lx == 0) {
            hx--;
            if (hx == 0x7fffffff) {
                /*
                 * Handle denorms. On x86, normal values always have a
                 * non-zero exponent and the MSB of the significand
                 * set, while on m68k, normal values can have a zero
                 * exponent as long as the MSB of the significant is
                 * set.
                 */
#ifdef __m68k__
                if (ix > 0) {
                    esx--;
                    hx |= 0x80000000;
                }
#else
                if (ix > 1) {
                    esx--;
                    hx |= 0x80000000;
                } else {
                    esx = esx & ~0x7fff;
                }
#endif
            }
        }
        lx -= 1;
    } else { /* x < 0 and x > y or x >= 0 and x < y, |x| += ulp */
        lx += 1;
        if (lx == 0) {
            hx++;
#ifndef __m68k__
            /* overflow from denorm to norm means
             * going from zero exponent to one exponent
             */
            if (ix == 0 && hx == 0x80000000)
                esx++;
#endif
            if (hx == 0) {
                hx = 0x80000000;
                esx++;
            }
        }
    }
#ifdef EXCEPT
    ix = esx & 0x7fff;
    if (ix == 0x7fff)
        return __math_oflowl(esx < 0); /* overflow  */
#endif
    x = u80_to_f80(
        (u80_t) { .mant = (uint64_t)(uint32_t)hx << 32 | (uint32_t)lx, .se = (uint16_t)esx });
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
