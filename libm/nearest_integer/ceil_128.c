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

#if LDBL_MANT_DIG == 113

long double
ceill(long double x)
{
    int64_t  i0, i1, jj0;
    uint64_t i, j;
    i0 = f128_to_u128(x).hi;
    i1 = f128_to_u128(x).lo;
    jj0 = ((i0 >> 48) & 0x7fff) - 0x3fff;
    if (jj0 < 48) {
        if (jj0 < 0) {
            /* return 0*sign(x) if |x|<1 */
            if (i0 < 0) {
                i0 = 0x8000000000000000ULL;
                i1 = 0;
            } else if ((i0 | i1) != 0) {
                i0 = 0x3fff000000000000ULL;
                i1 = 0;
            }
        } else {
            i = (0x0000ffffffffffffULL) >> jj0;
            if (((i0 & i) | i1) == 0)
                return x; /* x is integral */
            if (i0 > 0)
                i0 += (0x0001000000000000LL) >> jj0;
            i0 &= (~i);
            i1 = 0;
        }
    } else if (jj0 > 111) {
        if (jj0 == 0x4000)
            return clang_barrier_nan(x) + x; /* inf or NaN */
        else
            return x; /* x is integral */
    } else {
        i = -1ULL >> (jj0 - 48);
        if ((i1 & i) == 0)
            return x; /* x is integral */
        if (i0 > 0) {
            if (jj0 == 48)
                i0 += 1;
            else {
                j = i1 + (1ULL << (112 - jj0));
                if (j < (uint64_t)i1)
                    i0 += 1; /* got a carry */
                i1 = j;
            }
        }
        i1 &= (~i);
    }
    x = u128_to_f128((u128_t) { .hi = i0, .lo = i1 });
    return x;
}

#endif
