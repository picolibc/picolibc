/* @(#)s_modf.c 5.1 93/09/24 */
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
 * modfl(long double x, long double *iptr)
 * return fraction part of x, and return x's integral part in *iptr.
 * Method:
 *	Bit twiddling.
 *
 * Exception:
 *	No exception.
 */

#include "local-math.h"

#if LDBL_MANT_DIG == 64

static const long double one = 1.0L;

long double
modfl(long double x, long double *iptr)
{
    int32_t  i0, i1, jj0;
    uint32_t i, se;
    se = (int16_t)f80_to_u80(x).se;
    i0 = (uint32_t)(f80_to_u80(x).mant >> 32);
    i1 = (uint32_t)f80_to_u80(x).mant;
    jj0 = (se & 0x7fff) - 0x3fff; /* exponent of x */
    if (jj0 < 32) {               /* integer part in high x */
        if (jj0 < 0) {            /* |x|<1 */
            *iptr = u80_to_f80((u80_t) { .mant = (uint64_t)(uint32_t)0 << 32 | (uint32_t)0,
                                         .se = (uint16_t)(se & 0x8000) }); /* *iptr = +-0 */
            return x;
        } else {
            i = (0x7fffffff) >> jj0;
            if (((i0 & i) | i1) == 0) { /* x is integral */
                *iptr = x;
                x = u80_to_f80((u80_t) { .mant = (uint64_t)(uint32_t)0 << 32 | (uint32_t)0,
                                         .se = (uint16_t)(se & 0x8000) }); /* return +-0 */
                return x;
            } else {
                *iptr = u80_to_f80(
                    (u80_t) { .mant = (uint64_t)(uint32_t)(i0 & (~i)) << 32 | (uint32_t)0,
                              .se = (uint16_t)se });
                return x - *iptr;
            }
        }
    } else if (jj0 > 63) { /* no fraction part */
        *iptr = clang_barrier_nan(x) * one;
        /* We must handle NaNs separately.  */
        if (jj0 == 0x4000 && ((i0 & 0x7fffffff) | i1))
            return clang_barrier_nan(x) * one;
        x = u80_to_f80((u80_t) { .mant = (uint64_t)(uint32_t)0 << 32 | (uint32_t)0,
                                 .se = (uint16_t)(se & 0x8000) }); /* return +-0 */
        return x;
    } else { /* fraction part in low x */
        i = ((uint32_t)(0x7fffffff)) >> (jj0 - 32);
        if ((i1 & i) == 0) { /* x is integral */
            *iptr = x;
            x = u80_to_f80((u80_t) { .mant = (uint64_t)(uint32_t)0 << 32 | (uint32_t)0,
                                     .se = (uint16_t)(se & 0x8000) }); /* return +-0 */
            return x;
        } else {
            *iptr = u80_to_f80((u80_t) {
                .mant = (uint64_t)(uint32_t)i0 << 32 | (uint32_t)(i1 & (~i)), .se = (uint16_t)se });
            return x - *iptr;
        }
    }
}

#endif
