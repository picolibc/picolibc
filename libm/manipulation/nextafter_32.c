/* sf_nextafter.c -- float version of s_nextafter.c.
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

float
#if defined(NEXTUP)
nextupf(float x)
#elif defined(NEXTDOWN)
nextdownf(float x)
#else
nextafterf(float x, float y)
#endif
{
    __int32_t hx, ix;

    hx = f32_to_u32(x);
    ix = hx & 0x7fffffff; /* |x| */
#if defined(NEXTUP)
#define hy ((__int32_t)0x7f800000)
#define iy ((__int32_t)0x7f800000)
#define y  x
#elif defined(NEXTDOWN)
#define hy ((__int32_t)0xff800000)
#define iy ((__int32_t)0x7f800000)
#define y  x
#else
    __int32_t hy, iy;
    hy = f32_to_u32(y);
    iy = hy & 0x7fffffff; /* |y| */
#define CHECK_EQUAL
#define EXCEPT
#endif

    if ((ix > 0x7f800000) || (iy > 0x7f800000))
#ifdef __FLOAT_NOEXCEPT
        return __math_quiet2f(x, y);
#else
        return clang_barrier_float(x) + y;
#endif
#ifdef CHECK_EQUAL
#ifdef __FLOAT_NOEXCEPT
    if (hx == hy || (ix | iy) == 0) /* x == y without a software compare */
#else
    if (x == y)
#endif
        return y; /* x=y, return y */
#else
    /* Avoid FE_OVERFLOW when x is infinity */
    if (hx == hy)
        return x;
#endif
    if (ix == 0) { /* x == 0 */
        x = u32_to_f32((hy & 0x80000000) | 1);
#if defined(EXCEPT) && !defined(__FLOAT_NOEXCEPT)
        (void)opt_barrier_float(opt_barrier_float(x) * x);
#endif
        return x;
    }
    if (hx >= 0) {     /* x > 0 */
        if (hx > hy) { /* x > y, x -= ulp */
            hx -= 1;
        } else { /* x < y, x += ulp */
            hx += 1;
        }
    } else {                      /* x < 0 */
        if (hy >= 0 || hx > hy) { /* x < y, |x| -= ulp */
            hx -= 1;
        } else { /* x > y, |x| += ulp */
            hx += 1;
        }
    }
#ifdef EXCEPT
    ix = hx & 0x7f800000;
    if (ix > 0x7f7fffff) { /* overflow */
#ifdef __FLOAT_NOEXCEPT
        x = u32_to_f32(hx);
        return check_oflowf(x);
#else
        return check_oflowf(x + x);
#endif
    }
#endif
    x = u32_to_f32(hx);
#ifdef EXCEPT
    if (ix < 0x00800000) /* underflow */
        return __math_denormf(x);
#endif
    return x;
}

#undef y

#if defined(NEXTUP)
_MATH_ALIAS_f_f(nextup)
#elif defined(NEXTDOWN)
_MATH_ALIAS_f_f(nextdown)
#else
_MATH_ALIAS_f_ff(nextafter)
#endif
