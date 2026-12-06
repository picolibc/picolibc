/* From: @(#)s_floor.c 5.1 93/09/24 */
/*
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunPro, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 *
 */

/*
 * truncl(x)
 * Return x rounded toward 0 to integral value
 * Method:
 *	Bit twiddling.
 */

#include "local-math.h"

#if LDBL_MANT_DIG == 113

#ifdef LDBL_IMPLICIT_NBIT
#define MANH_SIZE (LDBL_MANH_SIZE + 1)
#else
#define MANH_SIZE (LDBL_MANH_SIZE)
#endif

static const float zero[] = { 0.0, -0.0 };

long double
truncl(long double x)
{
    int     e;
    int64_t ix0, ix1;

    ix0 = f128_to_u128(x).hi;
    ix1 = f128_to_u128(x).lo;
    e = ((ix0 >> 48) & 0x7fff) - LDBL_MAX_EXP + 1;

    if (e < MANH_SIZE - 1) {
        if (e < 0) {
            return (long double)(zero[((ix0 >> 48) & 0x8000) != 0]);
        } else {
            uint64_t m = ((1llu << MANH_SIZE) - 1) >> (e + 1);
            if (((ix0 & m) | ix1) == 0)
                return (x); /* x is integral */
            ix0 &= ~m;
            ix1 = 0;
        }
    } else if (e < LDBL_MANT_DIG - 1) {
        uint64_t m = (uint64_t)-1 >> (64 - LDBL_MANT_DIG + e + 1);
        if ((ix1 & m) == 0)
            return (x); /* x is integral */
        ix1 &= ~m;
    } else if (e == 0x7fff - LDBL_MAX_EXP + 1) {
        return clang_barrier_nan(x) + x;
    }
    x = u128_to_f128((u128_t) { .hi = ix0, .lo = ix1 });
    return (x);
}

#endif
