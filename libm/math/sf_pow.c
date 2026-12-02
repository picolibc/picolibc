/* ef_pow.c -- float version of e_pow.c.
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
#include "math_config.h"

#if __OBSOLETE_MATH_FLOAT

#ifdef __MATHF_FIXED
/*
 * Without float hardware, exceptions or rounding modes, compute
 * 2^(y log2(x)) in fixed point: log2(x) as for logf, but with 64-bit
 * fixed point and more terms of the series, so that y log2(x) is
 * accurate to 2^-30, then the fixed point exp2f code.
 */
/* (a * b) >> 64 for signed a and b */
static int64_t
smulhi64(int64_t a, int64_t b)
{
#ifdef __SIZEOF_INT128__
    return (int64_t)(((__int128)a * b) >> 64);
#else
    uint64_t ua = (uint64_t)a, ub = (uint64_t)b;
    uint32_t ah = ua >> 32, al = (uint32_t)ua, bh = ub >> 32, bl = (uint32_t)ub;
    uint64_t ll = (uint64_t)al * bl, lh = (uint64_t)al * bh, hl = (uint64_t)ah * bl;
    uint64_t mid = (ll >> 32) + (uint32_t)lh + (uint32_t)hl;
    uint64_t h = (uint64_t)ah * bh + (lh >> 32) + (hl >> 32) + (mid >> 32);

    if (a < 0)
        h -= ub;
    if (b < 0)
        h -= ua;
    return (int64_t)h;
#endif
}

/* 0 if iy is not an integer, 1 if odd, 2 if even */
static int
checkint(uint32_t iy)
{
    int e = iy >> 23 & 0xff;

    if (e < 0x7f)
        return 0;
    if (e > 0x7f + 23)
        return 2;
    if (iy & (((uint32_t)1 << (0x7f + 23 - e)) - 1))
        return 0;
    if (iy & ((uint32_t)1 << (0x7f + 23 - e)))
        return 1;
    return 2;
}

/*
 * log2(x) for positive finite non-zero x with bits ix, as *l 2^-sh,
 * with a relative error under 2^-41
 */
static int
log2_fixed(uint32_t ix, int64_t *l)
{
    /* c, about 1 / v, as Q31 */
    static const uint32_t log_c[32]
        = { 0x80000000, 0x7a44c6b0, 0x76b981db, 0x73615a24, 0x70381c0e, 0x6d3a06d4, 0x6a63bd82,
            0x67b23a54, 0x6522c3f3, 0x62b2e43e, 0x60606060, 0x5e293206, 0x5c0b8170, 0x5a05a05a,
            0x58160581, 0x563b48c2, 0xa8e83f57, 0xa57eb503, 0xa237c32b, 0x9f1165e7, 0x9c09c09c,
            0x991f1a51, 0x964fda6c, 0x939a85c4, 0x90fdbc09, 0x8e78356d, 0x8c08c08c, 0x89ae408a,
            0x8767ab5f, 0x85340853, 0x83126e98, 0x80000000 };
    /* -log2(c) as Q55 */
    static const int64_t log_t[32] = { 0LL,
                                       2381114022099632LL,
                                       3910005622206624LL,
                                       5395208574321506LL,
                                       6839150501858903LL,
                                       8244062143431804LL,
                                       9611998112255132LL,
                                       10944854921905727LL,
                                       12244386781792085LL,
                                       13512219536272984LL,
                                       14749862951611100LL,
                                       15958721299022203LL,
                                       17140103225474754LL,
                                       18295230019793057LL,
                                       19425243379633983LL,
                                       20531212043430340LL,
                                       -14414658997032309LL,
                                       -13353835109327464LL,
                                       -12314229109646380LL,
                                       -11295008868831583LL,
                                       -10295390240510005LL,
                                       -9314633462657542LL,
                                       -8352039907669807LL,
                                       -7406949020835205LL,
                                       -6478735661559014LL,
                                       -5566807590233696LL,
                                       -4670603203869605LL,
                                       -3789589462964410LL,
                                       -2923259950282053LL,
                                       -2071133212805259LL,
                                       -1232751073357746LL,
                                       0LL };
    int                  e, q = 23, sh;
    uint32_t             m, j;
    int64_t              z, d, w;
    int32_t              z32, s;

    if (ix < 0x00800000) {
        int s = (int)stdc_leading_zeros(ix) - 8;
        ix <<= s;
        e = -126 - s;
    } else {
        e = (int)(ix >> 23) - 127;
    }
    m = (ix & 0x007fffff) | 0x00800000;
    j = (m >> 18) & 31;
    if (j >= 16) {
        e++;
        q = 24;
    }
    /* z = v c - 1 as Q62, exact */
    z = ((int64_t)((uint64_t)m * log_c[j]) - ((int64_t)1 << (q + 31))) << (31 - q);

    /*
     * d = log(1 + z) / z - 1 = -z/2 + z^2 s as Q62, s = 1/3 - z/4 + ...
     * - z^5/8. z^2 <= 2^-10 scales the error in s: sum it in 32 bits
     */
    z32 = (int32_t)(z >> 31);
    s = -268435456;
    s = 306783378 + (int32_t)(((int64_t)s * z32) >> 31);
    s = -357913941 + (int32_t)(((int64_t)s * z32) >> 31);
    s = 429496730 + (int32_t)(((int64_t)s * z32) >> 31);
    s = -536870912 + (int32_t)(((int64_t)s * z32) >> 31);
    s = 715827883 + (int32_t)(((int64_t)s * z32) >> 31);
    d = -(z >> 1) + (__smul64x32s(smulhi64(z, z) << 2, s) << 1);

    sh = 62;
    if (e == 0 && (j == 0 || j == 31)) {
        /* Near 1: normalize z to keep relative precision */
        int lz;

        if (z == 0) {
            *l = 0;
            return 0;
        }
        lz = (int)stdc_leading_zeros((uint64_t)(z < 0 ? -z : z)) - 3;
        z <<= lz;
        sh += lz;
    }
    /* log2(1 + z) = z (1 + d) log2(e) */
    w = z + (smulhi64(z, d) << 2);
    w = smulhi64(w, 6653256548922161246LL) << 2;
    if (sh == 62 && (e != 0 || j != 0)) {
        w = ((int64_t)e << 55) + log_t[j] + (w >> 7);
        sh = 55;
    }
    *l = w;
    return sh;
}

float
powf(float x, float y)
{
    uint32_t ix = asuint(x), iy = asuint(y), sign = 0;
    int64_t  l, t;
    uint64_t a, p;
    uint32_t ym;
    int      sh, ey, s;

    /* x is zero, subnormal, negative, infinite or NaN or y is zero, infinite or NaN */
    if (ix - 0x00800000 >= 0x7f800000 - 0x00800000 || 2 * iy - 1 >= 2u * 0x7f800000 - 1) {
        if (2 * iy - 1 >= 2u * 0x7f800000 - 1) {
            /* x^0 and 1^y are 1, unless the other is a signaling NaN */
            if (2 * iy == 0)
                return issignalingf_inline(x) ? __math_quietf(x) : 1.0f;
            if (ix == 0x3f800000)
                return issignalingf_inline(y) ? __math_quietf(y) : 1.0f;
            if (2 * ix > 2u * 0x7f800000 || 2 * iy > 2u * 0x7f800000)
                return __math_quietf(2 * ix > 2u * 0x7f800000 ? x : y);
            if (2 * ix == 2u * 0x3f800000)
                return 1.0f;
            if ((2 * ix < 2u * 0x3f800000) == !(iy >> 31))
                return 0.0f; /* |x| < 1 and y = inf or |x| > 1 and y = -inf */
            return asfloat(0x7f800000);
        }
        if (2 * ix - 1 >= 2u * 0x7f800000 - 1) {
            /* x is zero, infinite or NaN */
            if (2 * ix > 2u * 0x7f800000)
                return __math_quietf(x);
            if ((ix >> 31) && checkint(iy) == 1)
                sign = 0x80000000;
            if ((2 * ix == 0) == !(iy >> 31))
                return asfloat(sign); /* 0^y, y > 0 or inf^y, y < 0 */
            if (2 * ix == 0)
                return __math_divzerof(sign);
            return asfloat(sign | 0x7f800000);
        }
        if (ix >> 31) {
            /* Finite x < 0 */
            int yint = checkint(iy);

            if (yint == 0)
                return __math_invalidf(x);
            if (yint == 1)
                sign = 0x80000000;
            ix &= 0x7fffffff;
        }
    }

    sh = log2_fixed(ix, &l);
    if (l == 0)
        return asfloat(sign | 0x3f800000);

    /* t = y log2(x) as Q32 */
    ey = (int)((iy >> 23) & 0xff);
    ym = iy & 0x7fffff;
    if (ey)
        ym |= 0x800000;
    else
        ey = 1;
    a = l < 0 ? -(uint64_t)l : (uint64_t)l;
    p = (uint64_t)ym * (uint32_t)(a >> 32) + (((uint64_t)ym * (uint32_t)a) >> 32);
    /* |t| = p 2^(32 + ey - 150 - sh), so as Q32 it is p << s */
    s = ey - 86 - sh;
    if (s > 0 && (s >= 40 || (p >> (62 - s)) != 0)) {
        t = INT64_MAX; /* far out of range */
    } else {
        t = (int64_t)(s >= 0 ? p << s : (-s >= 64 ? 0 : p >> -s));
    }
    if ((l < 0) != (iy >> 31)) {
        if (t >= ((int64_t)150 << 32))
            return __math_uflowf(sign);
        t = -t;
    } else if (t >= ((int64_t)128 << 32)) {
        return __math_oflowf(sign);
    }
    return asfloat(asuint(__math_exp2f_q32(t)) | sign);
}

#else

#ifdef __v810__
#define const
#endif

static const float
bp[] = {1.0, 1.5,},
dp_h[] = { 0.0, 5.84960938e-01,}, /* 0x3f15c000 */
dp_l[] = { 0.0, 1.56322085e-06,}, /* 0x35d1cfdc */
zero    =  0.0,
one	=  1.0,
two	=  2.0,
two24	=  16777216.0,	/* 0x4b800000 */
	/* poly coefs for (3/2)*(log(x)-2s-2/3*s**3 */
L1  =  6.0000002384e-01, /* 0x3f19999a */
L2  =  4.2857143283e-01, /* 0x3edb6db7 */
L3  =  3.3333334327e-01, /* 0x3eaaaaab */
L4  =  2.7272811532e-01, /* 0x3e8ba305 */
L5  =  2.3066075146e-01, /* 0x3e6c3255 */
L6  =  2.0697501302e-01, /* 0x3e53f142 */
P1   =  1.6666667163e-01, /* 0x3e2aaaab */
P2   = -2.7777778450e-03, /* 0xbb360b61 */
P3   =  6.6137559770e-05, /* 0x388ab355 */
P4   = -1.6533901999e-06, /* 0xb5ddea0e */
P5   =  4.1381369442e-08, /* 0x3331bb4c */
lg2  =  6.9314718246e-01, /* 0x3f317218 */
lg2_h  =  6.93145752e-01, /* 0x3f317200 */
lg2_l  =  1.42860654e-06, /* 0x35bfbe8c */
ovt =  4.2995665694e-08, /* -(128-log2(ovfl+.5ulp)) */
cp    =  9.6179670095e-01, /* 0x3f76384f =2/(3ln2) */
cp_h  =  9.61914062e-01,   /* 0x3f764000 =head of cp */
cp_l  = -1.17368574e-04,   /* 0xb8f623c6 =tail of cp */
ivln2    =  1.4426950216e+00, /* 0x3fb8aa3b =1/ln2 */
ivln2_h  =  1.4426879883e+00, /* 0x3fb8aa00 =16b 1/ln2*/
ivln2_l  =  7.0526075433e-06; /* 0x36eca570 =1/ln2 tail*/

float
powf(float x, float y)
{
    float     z, ax, z_h, z_l, p_h, p_l;
    float     y1, t1, t2, r, s, t, u, v, w;
    __int32_t i, j, k, yisint, n;
    __int32_t hx, hy, ix, iy, is;

    GET_FLOAT_WORD(hx, x);
    GET_FLOAT_WORD(hy, y);
    ix = hx & 0x7fffffff;
    iy = hy & 0x7fffffff;

    /* y==zero: x**0 = 1 */
    if (FLT_UWORD_IS_ZERO(iy)) {
        if (issignalingf_inline(x))
            return x + y;
        return one;
    }

    /* x|y==NaN return NaN unless x==1 then return 1 */
    if (FLT_UWORD_IS_NAN(ix) || FLT_UWORD_IS_NAN(iy)) {
        if (hx == 0x3f800000 && !issignalingf_inline(y))
            return one;
        else
            return x + y;
    }

    /* determine if y is an odd int when x < 0
     * yisint = 0	... y is not an integer
     * yisint = 1	... y is an odd int
     * yisint = 2	... y is an even int
     */
    yisint = 0;
    if (hx < 0) {
        if (iy >= 0x4b800000)
            yisint = 2; /* even integer y */
        else if (iy >= 0x3f800000) {
            k = (iy >> 23) - 0x7f; /* exponent */
            j = iy >> (23 - k);
            if (lsl(j, (23 - k)) == iy)
                yisint = 2 - (j & 1);
        }
    }

    /* special value of y */
    if (FLT_UWORD_IS_INFINITE(iy)) { /* y is +-inf */
        if (ix == 0x3f800000)
            return one;           /* +-1**+-inf = 1 */
        else if (ix > 0x3f800000) /* (|x|>1)**+-inf = inf,0 */
            return (hy >= 0) ? y : zero;
        else /* (|x|<1)**-,+inf = inf,0 */
            return (hy < 0) ? -y : zero;
    }
    if (iy == 0x3f800000) { /* y is  +-1 */
        if (hy < 0) {
            if (ix == 0)
                return __math_divzerof(hx < 0);
            return __math_check_oflowf(one / x);
        } else
            return x;
    }
    if (hy == 0x40000000 && ix < 0x5f800000 && ix > 0x1a000000)
        return x * x;       /* y is  2 */
    if (hy == 0x3f000000) { /* y is  0.5 */
        if (hx >= 0)        /* x >= +0 */
            return sqrtf(x);
    }

    ax = fabsf(x);
    /* special value of x */
    if (FLT_UWORD_IS_INFINITE(ix) || ix == 0x3f800000) {
        z = ax; /*x is +-inf,+-1*/
        if (hy < 0)
            z = one / z; /* z = (1/|x|) */
        if (hx < 0) {
            if (((ix - 0x3f800000) | yisint) == 0) {
                return __math_invalidf(x); /* (-1)**non-int is NaN */
            } else if (yisint == 1)
                z = -z; /* (x<0)**odd = -(|x|**odd) */
        }
        return z;
    }

    if (FLT_UWORD_IS_ZERO(ix)) {
        if (hy < 0)
            return __math_divzerof(hx < 0 && yisint == 1);
        if (yisint != 1)
            x = ax;
        return x;
    }

    /* (x<0)**(non-int) is NaN */
    if (((((__uint32_t)hx >> 31) - 1) | yisint) == 0)
        return __math_invalidf(x);

    /* |y| is huge */
    if (iy > 0x4d000000) { /* if |y| > 2**27 */
        /* over/underflow if x is not close to one */
        if (ix < 0x3f7ffff4)
            return (hy < 0) ? __math_oflowf(0) : __math_uflowf(0);
        if (ix > 0x3f800007)
            return (hy > 0) ? __math_oflowf(0) : __math_uflowf(0);
        /* now |1-x| is tiny <= 2**-20, suffice to compute
           log(x) by x-x^2/2+x^3/3-x^4/4 */
        t = ax - 1; /* t has 20 trailing zeros */
        w = (t * t) * ((float)0.5 - t * (0.333333333333f - t * (float)0.25));
        u = ivln2_h * t; /* ivln2_h has 16 sig. bits */
        v = t * ivln2_l - w * ivln2;
        t1 = u + v;
        GET_FLOAT_WORD(is, t1);
        SET_FLOAT_WORD(t1, is & 0xfffff000);
        t2 = v - (t1 - u);
    } else {
        float s2, s_h, s_l, t_h, t_l;
        n = 0;
        /* take care subnormal number */
        if (FLT_UWORD_IS_SUBNORMAL(ix)) {
            ax *= two24;
            n -= 24;
            GET_FLOAT_WORD(ix, ax);
        }
        n += ((ix) >> 23) - 0x7f;
        j = ix & 0x007fffff;
        /* determine interval */
        ix = j | 0x3f800000; /* normalize ix */
        if (j <= 0x1cc471)
            k = 0; /* |x|<sqrt(3/2) */
        else if (j < 0x5db3d7)
            k = 1; /* |x|<sqrt(3)   */
        else {
            k = 0;
            n += 1;
            ix -= 0x00800000;
        }
        SET_FLOAT_WORD(ax, ix);

        /* compute s = s_h+s_l = (x-1)/(x+1) or (x-1.5)/(x+1.5) */
        u = ax - bp[k]; /* bp[0]=1.0, bp[1]=1.5 */
        v = one / (ax + bp[k]);
        s = u * v;
        s_h = s;
        GET_FLOAT_WORD(is, s_h);
        SET_FLOAT_WORD(s_h, is & 0xfffff000);
        /* t_h=ax+bp[k] High */
        is = ((ix >> 1) & 0xfffff000U) | 0x20000000;
        SET_FLOAT_WORD(t_h, is + 0x00400000 + lsl(k, 21));
        t_l = ax - (t_h - bp[k]);
        s_l = v * ((u - s_h * t_h) - s_h * t_l);
        /* compute log(ax) */
        s2 = s * s;
        r = s2 * s2 * (L1 + s2 * (L2 + s2 * (L3 + s2 * (L4 + s2 * (L5 + s2 * L6)))));
        r += s_l * (s_h + s);
        s2 = s_h * s_h;
        t_h = (float)3.0 + s2 + r;
        GET_FLOAT_WORD(is, t_h);
        SET_FLOAT_WORD(t_h, is & 0xfffff000);
        t_l = r - ((t_h - (float)3.0) - s2);
        /* u+v = s*(1+...) */
        u = s_h * t_h;
        v = s_l * t_h + t_l * s;
        /* 2/(3log2)*(s+...) */
        p_h = u + v;
        GET_FLOAT_WORD(is, p_h);
        SET_FLOAT_WORD(p_h, is & 0xfffff000);
        p_l = v - (p_h - u);
        z_h = cp_h * p_h; /* cp_h+cp_l = 2/(3*log2) */
        z_l = cp_l * p_h + p_l * cp + dp_l[k];
        /* log2(ax) = (s+..)*2/(3*log2) = n + dp_h + z_h + z_l */
        t = (float)n;
        t1 = (((z_h + z_l) + dp_h[k]) + t);
        GET_FLOAT_WORD(is, t1);
        SET_FLOAT_WORD(t1, is & 0xfffff000);
        t2 = z_l - (((t1 - t) - dp_h[k]) - z_h);
    }

    s = one; /* s (sign of result -ve**odd) = -1 else = 1 */
    if (((((__uint32_t)hx >> 31) - 1) | (yisint - 1)) == 0)
        s = -one; /* (-ve)**(odd int) */

    /* split up y into y1+y2 and compute (y1+y2)*(t1+t2) */
    GET_FLOAT_WORD(is, y);
    SET_FLOAT_WORD(y1, is & 0xfffff000);
    p_l = (y - y1) * t1 + y * t2;
    p_h = y1 * t1;
    z = p_l + p_h;
    GET_FLOAT_WORD(j, z);
    i = j & 0x7fffffff;
    if (j > 0) {
        if (i > FLT_UWORD_EXP_MAX)
            return __math_oflowf(signbit(s)); /* overflow */
        else if (i == FLT_UWORD_EXP_MAX)
#ifdef __HAVE_HW_FLOAT
            if (p_l + ovt > z - p_h)
#else
            if (__math_orderf(p_l + ovt) > __math_orderf(z - p_h))
#endif
                return __math_oflowf(signbit(s)); /* overflow */
    } else {
        if (i > FLT_UWORD_EXP_MIN)
            return __math_uflowf(signbit(s)); /* underflow */
        else if (i == FLT_UWORD_EXP_MIN)
#ifdef __HAVE_HW_FLOAT
            if (p_l <= z - p_h)
#else
            if (__math_orderf(p_l) <= __math_orderf(z - p_h))
#endif
                return __math_uflowf(signbit(s)); /* underflow */
    }
    /*
     * compute 2**(p_h+p_l)
     */
    k = (i >> 23) - 0x7f;
    n = 0;
    if (i > 0x3f000000) { /* if |z| > 0.5, set n = [z+0.5] */
        n = j + (0x00800000 >> (k + 1));
        k = ((n & 0x7fffffff) >> 23) - 0x7f; /* new k for n */
        SET_FLOAT_WORD(t, n & ~(0x007fffff >> k));
        n = ((n & 0x007fffff) | 0x00800000) >> (23 - k);
        if (j < 0)
            n = -n;
        p_h -= t;
    }
    t = p_l + p_h;
    GET_FLOAT_WORD(is, t);
    SET_FLOAT_WORD(t, is & 0xfffff000);
    u = t * lg2_h;
    v = (p_l - (t - p_h)) * lg2 + t * lg2_l;
    z = u + v;
    w = v - (z - u);
    t = z * z;
    t1 = z - t * (P1 + t * (P2 + t * (P3 + t * (P4 + t * P5))));
    r = (z * t1) / (t1 - two) - (w + z * w);
    z = one - (r - z);
    GET_FLOAT_WORD(j, z);
    j += lsl(n, 23);
    if (asr(j, 23) <= 0)
        z = scalbnf(z, (int)n); /* subnormal output */
    else
        SET_FLOAT_WORD(z, j);
    return s * z;
}

#endif /* __MATHF_FIXED */

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(powf, _powf);
#endif

_MATH_ALIAS_f_ff(pow)

#else
#include "../common/sf_pow.c"
#endif /* __OBSOLETE_MATH_FLOAT */
