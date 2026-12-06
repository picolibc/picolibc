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

#include "fdlibm.h"

static const float zero = 0.0;

/* soft float: compare as signed integers, fine as the right side is positive */
#ifdef __FLOAT_HW
#define GT(a, b) ((a) > (b))
#define GE(a, b) ((a) >= (b))
#else
#define GT(a, b) ((int32_t)asuint(a) > (int32_t)asuint(b))
#define GE(a, b) ((int32_t)asuint(a) >= (int32_t)asuint(b))
#endif

float
remainderf(float x, float p)
{
    __int32_t  hx, hp;
    __uint32_t sx;
    float      p_half;

    GET_FLOAT_WORD(hx, x);
    GET_FLOAT_WORD(hp, p);
    sx = hx & 0x80000000;
    hp &= 0x7fffffff;
    hx &= 0x7fffffff;

    /* purge off exception values */
    if (FLT_UWORD_IS_NAN(hx) || FLT_UWORD_IS_NAN(hp))
        return x + p;

    if (isinf(x) || hp == 0)
        return __math_invalidf(x);

    if (hp <= FLT_UWORD_HALF_MAX)
        x = fmodf(x, p + p); /* now x < 2p */
    /* |x| == |p| (hx still holds the original |x|) */
    if ((hx - hp) == 0)
        return zero * x;
    x = fabsf(x);
    p = fabsf(p);
    if (hp < 0x01000000) {
        if (GT(clang_barrier_float(x) + x, p)) {
            x = clang_barrier_float(x) - p;
            if (GE(x + x, p))
                x = clang_barrier_float(x) - p;
        }
    } else {
        p_half = (float)0.5 * clang_barrier_float(p);
        if (GT(x, p_half)) {
            x = clang_barrier_float(x) - p;
            if (GE(x, p_half))
                x = clang_barrier_float(x) - p;
        }
    }
    GET_FLOAT_WORD(hx, x);
    SET_FLOAT_WORD(x, hx ^ sx);
    return x;
}

_MATH_ALIAS_f_ff(remainder)
