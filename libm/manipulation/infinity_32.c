/*
Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.

Developed at SunPro, a Sun Microsystems, Inc. business.
Permission to use, copy, modify, and distribute this
software is freely granted, provided that this notice
is preserved.
 */
/*
 * infinityf () returns the representation of infinity.
 * Added by Cygnus Support.
 */

#include "local-math.h"

float
infinityf(void)
{
    float x;

    x = u32_to_f32(0x7f800000);
    return x;
}

_MATH_ALIAS_f(infinity)
