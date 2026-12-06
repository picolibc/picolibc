
/* @(#)e_fmod.c 5.1 93/09/24 */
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
 * fmod(x,y)
 * Return x mod y in exact arithmetic
 * Method: shift and subtract
 *	Write |x| = mx 2^(ix-52) and |y| = my 2^(iy-52) with mx, my in
 *	[2^52, 2^53) (subnormals shifted up to normal form). Then for
 *	ix - iy steps subtract my from mx when it fits and shift mx
 *	left one bit; finally subtract once more. The remainder mx < my
 *	is exact and is renormalized at exponent iy, with the sign of x.
 */

#include "local-math.h"

#ifdef _NEED_FLOAT64

#ifndef __DOUBLE_NOEXCEPT
static const __float64 one = _F_64(1.0);
#endif
static const __rodata __float64 Zero[] = { _F_64(0.0), _F_64(-0.0) };

__float64
fmod64(__float64 x, __float64 y)
{
    __int32_t  n, hx, hy, hz, ix, iy, sx, i;
    __uint32_t lx, ly, lz;

    hx = f64_hi_u32(x);
    lx = f64_lo_u32(x);
    hy = f64_hi_u32(y);
    ly = f64_lo_u32(y);
    sx = hx & 0x80000000; /* sign of x */
    hx ^= sx;             /* |x| */
    hy &= 0x7fffffff;     /* |y| */

    /* purge off exception values */
    if (isnan(x) || isnan(y)) /* x or y nan, return nan */
        return __math_quiet2_64(x, y);

    if (isinf(x)) /* x == inf, domain error */
        return __math_invalid(x);

    if ((hy | ly) == 0) /* y=0, domain error */
        return __math_invalid(y);

    if (hx <= hy) {
        if ((hx < hy) || (lx < ly))
            return x; /* |x|<|y| return x */
        if (lx == ly)
            return Zero[(__uint32_t)sx >> 31]; /* |x|=|y| return x*0*/
    }

    /* determine ix = ilogb(x) */
    if (hx < 0x00100000) { /* subnormal x */
        if (hx == 0) {
            for (ix = -1043, i = lx; i > 0; i = lsl(i, 1))
                ix -= 1;
        } else {
            for (ix = -1022, i = lsl(hx, 11); i > 0; i = lsl(i, 1))
                ix -= 1;
        }
    } else
        ix = (hx >> 20) - 1023;

    /* determine iy = ilogb(y) */
    if (hy < 0x00100000) { /* subnormal y */
        if (hy == 0) {
            for (iy = -1043, i = ly; i > 0; i = lsl(i, 1))
                iy -= 1;
        } else {
            for (iy = -1022, i = lsl(hy, 11); i > 0; i = lsl(i, 1))
                iy -= 1;
        }
    } else
        iy = (hy >> 20) - 1023;

    /* set up {hx,lx}, {hy,ly} and align y to x */
    if (ix >= -1022)
        hx = 0x00100000 | (0x000fffff & hx);
    else { /* subnormal x, shift x to normal */
        n = -1022 - ix;
        if (n <= 31) {
            hx = (hx << n) | (lx >> (32 - n));
            lx <<= n;
        } else {
            hx = lx << (n - 32);
            lx = 0;
        }
    }
    if (iy >= -1022)
        hy = 0x00100000 | (0x000fffff & hy);
    else { /* subnormal y, shift y to normal */
        n = -1022 - iy;
        if (n <= 31) {
            hy = (hy << n) | (ly >> (32 - n));
            ly <<= n;
        } else {
            hy = ly << (n - 32);
            ly = 0;
        }
    }

    /* fix point fmod */
    n = ix - iy;
#if defined(__ARM_FEATURE_IDIV) || defined(__riscv_div)
    {
        /*
         * hardware divide, eight bits at a time: the top 32 bits of
         * r over the top 24 bits of y estimate the quotient off by at
         * most one, which the compare after the subtraction fixes
         */
        uint64_t yy = ((uint64_t)(__uint32_t)hy << 32) | ly;
        uint64_t r = ((uint64_t)(__uint32_t)hx << 32) | lx;
        uint32_t yt = (uint32_t)(yy >> 29);

        (void)hz;
        (void)lz;
        if (r >= yy)
            r -= yy;
        while (n > 0) {
            int s = n < 8 ? n : 8;
            r <<= s;
            r -= (uint64_t)((uint32_t)(r >> 29) / yt) * yy;
            if ((int64_t)r < 0)
                r += yy;
            else if (r >= yy)
                r -= yy;
            n -= s;
        }
        hx = (__int32_t)(r >> 32);
        lx = (__uint32_t)r;
    }
#else
    while (n--) {
        hz = hx - hy;
        lz = lx - ly;
        if (lx < ly)
            hz -= 1;
        if (hz < 0) {
            hx = hx + hx + (lx >> 31);
            lx = lx + lx;
        } else {
            if ((hz | lz) == 0) /* return sign(x)*0 */
                return Zero[(__uint32_t)sx >> 31];
            hx = hz + hz + (lz >> 31);
            lx = lz + lz;
        }
    }
    hz = hx - hy;
    lz = lx - ly;
    if (lx < ly)
        hz -= 1;
    if (hz >= 0) {
        hx = hz;
        lx = lz;
    }

#endif

    /* convert back to floating value and restore the sign */
    if ((hx | lx) == 0) /* return sign(x)*0 */
        return Zero[(__uint32_t)sx >> 31];
    while (hx < 0x00100000) { /* normalize x */
        hx = hx + hx + (lx >> 31);
        lx = lx + lx;
        iy -= 1;
    }
    if (iy >= -1022) { /* normalize output */
        hx = ((hx - 0x00100000) | ((iy + 1023) << 20));
        x = u32_hilo_to_f64(hx | sx, lx);
    } else { /* subnormal output */
        n = -1022 - iy;
        if (n <= 20) {
            lx = (lx >> n) | ((__uint32_t)hx << (32 - n));
            hx >>= n;
        } else if (n <= 31) {
            lx = (hx << (32 - n)) | (lx >> n);
            hx = sx;
        } else {
            lx = hx >> (n - 32);
            hx = sx;
        }
        x = u32_hilo_to_f64(hx | sx, lx);
#ifndef __DOUBLE_NOEXCEPT
        x *= one; /* create necessary signal */
#endif
    }
    return x; /* exact output */
}

_MATH_ALIAS_d_dd(fmod)

#endif /* _NEED_FLOAT64 */
