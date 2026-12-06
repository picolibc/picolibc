/* @(#)s_ceil.c 5.1 93/09/24 */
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
 * ceill(x)
 * Return x rounded toward -inf to integral value
 * Method:
 *	Bit twiddling.
 */

#include "local-math.h"

#if LDBL_MANT_DIG == 64

long double
ceill(long double x)
{
    int32_t  i1, jj0;
    uint32_t i, j, se, i0, sx;
    se = (int16_t)f80_to_u80(x).se;
    i0 = (uint32_t)(f80_to_u80(x).mant >> 32);
    i1 = (uint32_t)f80_to_u80(x).mant;
    sx = (se >> 15) & 1;
    jj0 = (se & 0x7fff) - 0x3fff;
    if (jj0 < 31) {
        if (jj0 < 0) {
            /* return 0*sign(x) if |x|<1 */
            if (sx) {
                se = 0x8000;
                i0 = 0;
                i1 = 0;
            } else if ((i0 | i1) != 0) {
                se = 0x3fff;
                i0 = 0x80000000L;
                i1 = 0;
            }
        } else {
            i = (0x7fffffff) >> jj0;
            if (((i0 & i) | i1) == 0)
                return x; /* x is integral */
            if (sx == 0) {
                if (jj0 > 0 && (i0 + (0x80000000 >> jj0)) > i0)
                    i0 += 0x80000000 >> jj0;
                else {
                    i = 0x7fffffff;
                    ++se;
                }
            }
            i0 &= (~i);
            i1 = 0;
        }
    } else if (jj0 > 62) {
        if (jj0 == 0x4000)
            return clang_barrier_nan(x) + x; /* inf or NaN */
        else
            return x; /* x is integral */
    } else {
        i = ((uint32_t)(0xffffffff)) >> (jj0 - 31);
        if ((i1 & i) == 0)
            return x; /* x is integral */
        if (sx == 0) {
            if (jj0 == 31)
                i0 += 1;
            else {
                j = i1 + ((uint32_t)1 << (63 - jj0));
                if (j < (uint32_t)i1)
                    i0 += 1; /* got a carry */
                i1 = j;
            }
            /* overflow */
            if (i0 == 0) {
                i0 = (uint32_t)1 << 31;
                se++;
                i1 >>= 1;
            }
        }
        i1 &= (~i);
    }
    x = u80_to_f80(
        (u80_t) { .mant = (uint64_t)(uint32_t)i0 << 32 | (uint32_t)i1, .se = (uint16_t)se });
    return x;
}

#endif
