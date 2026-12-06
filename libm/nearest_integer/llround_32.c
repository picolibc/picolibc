/* lroundf adapted to be llroundf for Newlib, 2009 by Craig Howland.  */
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
#include <limits.h>

long long int
llroundf(float x)
{
    __int32_t     exponent_less_127;
    __uint32_t    w;
    long long int result;
    __int32_t     sign;

    GET_FLOAT_WORD(w, x);
    exponent_less_127 = ((w & 0x7f800000) >> 23) - 127;
    sign = (w & 0x80000000) != 0 ? -1 : 1;
    w &= 0x7fffff;
    w |= 0x800000;

    if (exponent_less_127 < (int)((8 * sizeof(long long int)) - 1)) {
        if (exponent_less_127 < 0)
            return exponent_less_127 < -1 ? 0 : sign;
        else if (exponent_less_127 >= 23)
            result = (long long int)w << (exponent_less_127 - 23);
        else {
            w += 0x400000 >> exponent_less_127;
            result = w >> (23 - exponent_less_127);
        }
    } else {
        /* Result other than LONG_MIN is too large to be represented by
         * a long int.
         */
        if (x != (float)LLONG_MIN)
            __math_set_invalidf();
        return sign == 1 ? LLONG_MAX : LLONG_MIN;
    }

    /* the magnitude of LLONG_MIN overflows a signed product */
    return sign < 0 ? (long long int)(0ULL - (unsigned long long int)result) : result;
}

_MATH_ALIAS_k_f(llround)
