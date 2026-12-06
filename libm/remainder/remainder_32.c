/* ef_remainder.c -- float version of e_remainder.c.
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

#include "local-math.h"

static const float zero = 0.0;

/* soft float: compare as signed integers, fine as the right side is positive */
#ifdef __FLOAT_HW
#define GT(a, b) ((a) > (b))
#define GE(a, b) ((a) >= (b))
#else
#define GT(a, b) ((int32_t)f32_to_u32(a) > (int32_t)f32_to_u32(b))
#define GE(a, b) ((int32_t)f32_to_u32(a) >= (int32_t)f32_to_u32(b))
#endif

float
remainderf(float x, float p)
{
    __int32_t  hx, hp;
    __uint32_t sx;
    float      p_half;

    hx = f32_to_u32(x);
    hp = f32_to_u32(p);
    sx = hx & 0x80000000;
    hp &= 0x7fffffff;
    hx &= 0x7fffffff;

    /* purge off exception values */
    if ((hx > 0x7f800000) || (hp > 0x7f800000))
        return x + p;

    if (isinf(x) || hp == 0)
        return __math_invalidf(x);

    if (hp <= 0x7effffff)
        x = fmodf(x, p + p); /* now x < 2p */
    /* |x| == |p| (hx still holds the original |x|) */
    if ((hx - hp) == 0)
        return zero * x;
    x = fabsf(x);
    p = fabsf(p);
    /* p below 2^-125: 0.5 p may round, compare 2x */
    if (hp < 0x01000000) {
        if (GT(clang_barrier_float(x) + x, p)) {
            x = clang_barrier_float(x) - p;
            if (GE(x + x, p))
                x = clang_barrier_float(x) - p;
        }
    } else {
        p_half = 0.5f * clang_barrier_float(p);
        if (GT(x, p_half)) {
            x = clang_barrier_float(x) - p;
            if (GE(x, p_half))
                x = clang_barrier_float(x) - p;
        }
    }
    hx = f32_to_u32(x);
    x = u32_to_f32(hx ^ sx);
    return x;
}

_MATH_ALIAS_f_ff(remainder)
