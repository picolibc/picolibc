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

float
roundf(float x)
{
    __uint32_t w;
    int        exponent_less_127;

    /*
     * Add half of the units place to the magnitude bits, letting a
     * carry run into the exponent, then clear the fraction bits
     */
    w = f32_to_u32(x);

    /* Extract exponent field. */
    exponent_less_127 = (int)((w & 0x7f800000) >> 23) - 127;

    if (exponent_less_127 < 23) {
        if (exponent_less_127 < 0) {
            w &= 0x80000000;
            if (exponent_less_127 == -1)
                /* Result is +1.0 or -1.0. */
                w |= ((__uint32_t)127 << 23);
        } else {
            __uint32_t exponent_mask = 0x007fffff >> exponent_less_127;
            if ((w & exponent_mask) == 0)
                /* x has an integral value. */
                return x;

            w += 0x00400000 >> exponent_less_127;
            w &= ~exponent_mask;
        }
    } else {
        if (exponent_less_127 == 128)
            /* x is NaN or infinite. */
            return __math_quietf(x);
        else
            return x;
    }
    x = u32_to_f32(w);
    return x;
}

_MATH_ALIAS_f_f(round)
