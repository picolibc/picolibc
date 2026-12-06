
/* @(#)e_exp.c 5.1 93/09/24 */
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

/* exp(x)
 * Returns the exponential of x.
 *
 * Method
 *   1. Argument reduction:
 *      Reduce x to an r so that |r| <= 0.5*ln2 ~ 0.34658.
 *	Given x, find r and integer k such that
 *
 *               x = k*ln2 + r,  |r| <= 0.5*ln2.
 *
 *      Here r will be represented as r = hi-lo for better
 *	accuracy.
 *
 *   2. Approximation of exp(r) by a special rational function on
 *	the interval [0,0.34658]:
 *	Write
 *	    R(r**2) = r*(exp(r)+1)/(exp(r)-1) = 2 + r*r/6 - r**4/360 + ...
 *      We use a special Reme algorithm on [0,0.34658] to generate
 * 	a polynomial of degree 5 to approximate R. The maximum error
 *	of this polynomial approximation is bounded by 2**-59. In
 *	other words,
 *	    R(z) ~ 2.0 + P1*z + P2*z**2 + P3*z**3 + P4*z**4 + P5*z**5
 *  	(where z=r*r, and the values of P1 to P5 are listed below)
 *	and
 *	    |                  5          |     -59
 *	    | 2.0+P1*z+...+P5*z   -  R(z) | <= 2
 *	    |                             |
 *	The computation of exp(r) thus becomes
 *                             2*r
 *		exp(r) = 1 + -------
 *		              R - r
 *                                 r*R1(r)
 *		       = 1 + r + ----------- (for better accuracy)
 *		                  2 - R1(r)
 *	where
 *			         2       4             10
 *		R1(r) = r - (P1*r  + P2*r  + ... + P5*r   ).
 *
 *   3. Scale back to obtain exp(x):
 *	From step 1, we have
 *	   exp(x) = 2^k * exp(r)
 *
 * Special cases:
 *	exp(INF) is INF, exp(NaN) is NaN;
 *	exp(-INF) is 0, and
 *	for finite argument, only exp(0)=1 is exact.
 *
 * Accuracy:
 *	according to an error analysis, the error is always less than
 *	1 ulp (unit in the last place).
 *
 * Misc. info.
 *	For IEEE double
 *	    if x >  7.09782712893383973096e+02 then exp(x) overflow
 *	    if x < -7.45133219101941108420e+02 then exp(x) underflow
 *
 * Constants:
 * The hexadecimal values are the intended ones for the following
 * constants. The decimal values may be used, provided that the
 * compiler will convert from decimal to binary accurately enough
 * to produce the hexadecimal values shown.
 */

#include "fdlibm.h"
#include "math_config.h"
#if defined(_NEED_FLOAT64) && defined(__DOUBLE_MATH_FIXED)
/* Used by expm1, pow and tanh as well, with or without the old double code */
/*
 * 2^(f / 2^64) as Q62, in [2^62, 2^63). With 2^(j/32) from the table
 * and eight terms of the Taylor series of 2^r - 1, r < 1/32, it is
 * within 2^-60 relative.
 */
HIDDEN uint64_t
__math_exp2_mant(uint64_t f)
{
    /* 2^(j/32) as Q62 */
    static const uint64_t exp2_q62[32] = {
        0x4000000000000000ULL, 0x4166c34c5615d0ecULL, 0x42d561b3e6243d8aULL, 0x444c0740496d4294ULL,
        0x45cae0f1f545eb73ULL, 0x47521cc5a2e6a9e0ULL, 0x48e1e9b9d588e19bULL, 0x4a7a77d47f7b84b1ULL,
        0x4c1bf828c6dc54b8ULL, 0x4dc69cdceaa72a9cULL, 0x4f7a993048d088d7ULL, 0x513821818624b40cULL,
        0x52ff6b54d8a89c75ULL, 0x54d0ad5a753e077cULL, 0x56ac1f752150a563ULL, 0x5891fac0e95612c8ULL,
        0x5a827999fcef3242ULL, 0x5c7dd7a3b17dcf75ULL, 0x5e8451cfac061b5fULL, 0x6096266533384a2bULL,
        0x62b39508aa836d6fULL, 0x64dcdec3371793d1ULL, 0x6712460a8fc24072ULL, 0x69540ec8f895722dULL,
        0x6ba27e656b4eb57aULL, 0x6dfddbcbed791babULL, 0x70666f76154a7089ULL, 0x72dc8373be41a454ULL,
        0x75606373ee921c97ULL, 0x77f25ccdee6d7ae6ULL, 0x7a92be8a92436616ULL, 0x7d41d96db915019dULL
    };
    uint64_t r = f & ((1ULL << 59) - 1);
    uint64_t c = exp2_q62[f >> 59];
    uint64_t p;
    uint32_t r32 = (uint32_t)(r >> 32);

    /*
     * (ln 2)^n / n! as Q64. r^n < 2^-5n scales the error in the terms
     * for n from 8 down to 6: sum those in 32 bits
     */
    p = 0x0000ffe6U + (uint32_t)(((uint64_t)0x0000162cU * r32) >> 32);
    p = (uint64_t)(0x000a1849U + (uint32_t)(((uint64_t)(uint32_t)p * r32) >> 32)) << 32;
    p = 0x005761ff9e299cc4ULL + __mulhi64(p, r);
    p = 0x0276556df749cee5ULL + __mulhi64(p, r);
    p = 0x0e35846b82505fc6ULL + __mulhi64(p, r);
    p = 0x3d7f7bff058b1d51ULL + __mulhi64(p, r);
    p = 0xb17217f7d1cf79acULL + __mulhi64(p, r);
    p = __mulhi64(p, r);
    /* 2^(f / 2^64) as Q62, in [2^62, 2^63) */
    return c + __mulhi64(c, p);
}
#endif

#if __OBSOLETE_MATH_DOUBLE

#ifdef _NEED_FLOAT64

static const __float64 o_threshold = _F_64(7.09782712893383973096e+02), /* 0x40862E42, 0xFEFA39EF */
    u_threshold = _F_64(-7.45133219101941108420e+02);                   /* 0xc0874910, 0xD52D3051 */

#ifndef __DOUBLE_MATH_FIXED
static const __float64
    one         = _F_64(1.0),
    halF[2]	= {_F_64(0.5),_F_64(-0.5),},
    twom1000    = _F_64(9.33263618503218878990e-302),     /* 2**-1000=0x01700000,0*/
    ln2HI[2]    ={ _F_64(6.93147180369123816490e-01),  /* 0x3fe62e42, 0xfee00000 */
    _F_64(-6.93147180369123816490e-01),},/* 0xbfe62e42, 0xfee00000 */
    ln2LO[2]    ={ _F_64(1.90821492927058770002e-10),  /* 0x3dea39ef, 0x35793c76 */
    _F_64(-1.90821492927058770002e-10),},/* 0xbdea39ef, 0x35793c76 */
    invln2      = _F_64(1.44269504088896338700e+00), /* 0x3ff71547, 0x652b82fe */
    P1          = _F_64(1.66666666666666019037e-01), /* 0x3FC55555, 0x5555553E */
    P2          = _F_64(-2.77777777770155933842e-03), /* 0xBF66C16C, 0x16BEBD93 */
    P3          = _F_64(6.61375632143793436117e-05), /* 0x3F11566A, 0xAF25DE2C */
    P4          = _F_64(-1.65339022054652515390e-06), /* 0xBEBBBD41, 0xC5D26BF1 */
    P5          = _F_64(4.13813679705723846039e-08); /* 0x3E663769, 0x72BEA4D0 */
#endif

__float64
exp64(__float64 x) /* default IEEE double exp */
{
    __int32_t  xsb;
    __uint32_t hx;

    GET_HIGH_WORD(hx, x);
    xsb = (hx >> 31) & 1; /* sign bit of x */
    hx &= 0x7fffffff;     /* high word of |x| */

    /* filter out non-finite argument */
    if (hx >= 0x40862E42) { /* if |x|>=709.78... */
        if (hx >= 0x7ff00000) {
            __uint32_t lx;
            GET_LOW_WORD(lx, x);
            if (((hx & 0xfffff) | lx) != 0)
                return __math_quiet64(x); /* NaN */
            else
                return (xsb == 0) ? x : _F_64(0.0); /* exp(+-inf)={inf,0} */
        }
        if (!xsb && asuint64(x) > asuint64(o_threshold))
            return __math_oflow(0); /* overflow */
        if (xsb && asuint64(x) > asuint64(u_threshold))
            return __math_uflow(0); /* underflow */
    }

#ifdef __DOUBLE_MATH_FIXED
    if (hx < 0x3c900000) /* |x| < 2^-54: exp(x) rounds to 1 */
        return 1.0;
    {
        /* exp(x) = 2^(x log2(e)), with log2(e) as Q127 */
        int      k;
        uint64_t f
            = __math_mul_fixed(asuint64(x), 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, &k);

        return __math_exp2_fixed(k, f);
    }
#else
    __float64 y, hi, lo, c, t;
    __int32_t k = 0;

    /* argument reduction */
    if (hx > 0x3fd62e42) {     /* if  |x| > 0.5 ln2 */
        if (hx < 0x3FF0A2B2) { /* and |x| < 1.5 ln2 */
            hi = x - ln2HI[xsb];
            lo = ln2LO[xsb];
            k = 1 - xsb - xsb;
        } else {
            k = invln2 * x + halF[xsb];
            t = k;
            hi = x - t * ln2HI[0]; /* t*ln2HI is exact here */
            lo = t * ln2LO[0];
        }
        x = hi - lo;
    } else if (hx < 0x3df00000) { /* when |x|<2**-32 */
        return __math_inexact(one + x);
    }

    /* x is now in primary range */
    t = x * x;
    c = x - t * (P1 + t * (P2 + t * (P3 + t * (P4 + t * P5))));
    if (k == 0)
        return one - ((x * c) / (c - _F_64(2.0)) - x);
    else
        y = one - ((lo - (x * c) / (_F_64(2.0) - c)) - hi);
    if (k >= -1021) {
        __uint32_t hy;
        GET_HIGH_WORD(hy, y);
        SET_HIGH_WORD(y, hy + lsl(k, 20)); /* add k to y's exponent */
        return y;
    } else {
        __uint32_t hy;
        GET_HIGH_WORD(hy, y);
        SET_HIGH_WORD(y, hy + lsl((k + 1000), 20)); /* add k to y's exponent */
        /* tiny and inexact */
        return __math_inexact(y * twom1000);
    }
#endif
}

_MATH_ALIAS_d_d(exp)

#endif /* _NEED_FLOAT64 */
#else
#include "../common/exp.c"
#endif /* __OBSOLETE_MATH_DOUBLE */
