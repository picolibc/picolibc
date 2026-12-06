/* sf_copysign.c -- float version of s_copysign.c.
 * Conversion to float by Ian Lance Taylor, Cygnus Support, ian@cygnus.com.
 */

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
 * copysignf(float x, float y)
 * copysignf(x,y) returns a value with the magnitude of x and
 * with the sign bit of y.
 */

#include "local-math.h"

float
copysignf(float x, float y)
{
    __uint32_t ix, iy;
    ix = f32_to_u32(x);
    iy = f32_to_u32(y);
    x = u32_to_f32((ix & 0x7fffffff) | (iy & 0x80000000));
    return x;
}

_MATH_ALIAS_f_ff(copysign)
