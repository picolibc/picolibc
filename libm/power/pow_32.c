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

/*
 * powf without double hardware; with it, pow_32_64.c, and without
 * float hardware, exceptions or rounding modes, pow_32_fixed.c
 */
#ifndef __FLOAT_MATH_FIXED

#if !(defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8)

/*
 * With float hardware, compute 2^(y log2(x)) with integer arithmetic,
 * accurate enough that the final conversion to float rounds almost
 * always correctly: log2(x) to 2^-40 relative, y log2(x) to 2^-32,
 * 2^t to 2^-33. The float hardware rounds the result in the current
 * rounding mode and raises the exceptions.
 */

/*
 * The log and exp2 tables below, from "nickle gen.5c log_c", "nickle gen.5c log_t"
 * and "nickle gen.5c exp2" with gen.5c:
 *
 *   string which = argv[1];
 *   int off = 0x3f330000;
 *   int rne(rational q) {
 *           int f = floor(q + 1/2);
 *           if (f - q == 1/2 && f % 2 != 0)
 *                   f--;
 *           return f;
 *   }
 *   rational fromf(int b) { return ((b & 0x7fffff) | 0x800000) * 2**((b >> 23) - 150); }
 *   real ln2 = Math::log(imprecise(2, 256));
 *   int[64] c;
 *   int[64] t;
 *   for (int i = 0; i < 64; i++) {
 *           rational lo = fromf(off + (i << 17)), hi = fromf(off + ((i + 1) << 17));
 *           c[i] = lo <= 1 && 1 < hi ? 8192 : rne(2 * 8192 / (lo + hi));
 *           real l = -Math::log(imprecise(c[i] / 8192, 256)) / ln2 * 2**55;
 *           t[i] = c[i] == 8192 ? 0 : rne(mantissa(l) * 2**exponent(l));
 *   }
 *   if (which == "log_c") {
 *           printf("static const uint16_t log_c[64] = {");
 *           for (int i = 0; i < 64; i++)
 *                   printf("%s %d", i == 0 ? "" : ",", c[i]);
 *           printf(" };\n");
 *   } else if (which == "log_t") {
 *           printf("static const int64_t log_t[64] = {");
 *           for (int i = 0; i < 64; i++)
 *                   printf("%s %dLL", i == 0 ? "" : ",", t[i]);
 *           printf(" };\n");
 *   } else {
 *           printf("static const uint32_t exp2_tab[32] = {");
 *           for (int j = 0; j < 32; j++) {
 *                   real e = Math::exp(imprecise(j / 32, 256) * ln2) * 2**32 - 2**32;
 *                   int v = j == 0 ? 0 : rne(mantissa(e) * 2**exponent(e));
 *                   printf("%s 0x%08x", j == 0 ? "" : ",", v);
 *           }
 *           printf(" };\n");
 *   }
 */

/*
 * c ~ 2^13 / v for 64 intervals of v in [0x3f330000, 0x3fb30000), 2^13 for
 * the one holding 1, from nickle gen.5c log_c
 */
static const uint16_t log_c[64]
    = { 11651, 11523, 11398, 11275, 11155, 11038, 10923, 10810, 10700, 10592, 10486, 10382, 10280,
        10180, 10082, 9986,  9892,  9800,  9709,  9620,  9533,  9447,  9362,  9279,  9198,  9118,
        9039,  8962,  8886,  8812,  8738,  8666,  8595,  8525,  8456,  8389,  8322,  8257,  8192,
        8066,  7944,  7825,  7710,  7598,  7490,  7384,  7282,  7182,  7085,  6991,  6899,  6809,
        6722,  6637,  6554,  6473,  6394,  6317,  6242,  6168,  6096,  6026,  5958,  5891 };

/* -log2(c / 2^13) as Q55, from nickle gen.5c log_t */
static const int64_t log_t[64] = { -18308615632258450LL, -17734409693706792LL, -17167472364481686LL,
                                   -16603504081918983LL, -16047330428294219LL, -15499270350187193LL,
                                   -14954888052544746LL, -14414361574138343LL, -13882730501142972LL,
                                   -13355421337343369LL, -12832622729531691LL, -12314526534242218LL,
                                   -11801327726627962LL, -11293224298564243LL, -10790417145617460LL,
                                   -10293109942537905LL, -9801509006959700LL,  -9315823151018951LL,
                                   -8830910148488843LL,  -8352238190544601LL,  -7880023246368796LL,
                                   -7408981377448777LL,  -6939184125711383LL,  -6476306645544872LL,
                                   -6020573476625672LL,  -5566510167339731LL,  -5114196163011298LL,
                                   -4669512639454175LL,  -4226841757298774LL,  -3792167064321867LL,
                                   -3353826695339759LL,  -2923755658887277LL,  -2496144390045054LL,
                                   -2071083648019477LL,  -1648665551613210LL,  -1235179966600710LL,
                                   -818378741602049LL,   -410799979001115LL,   0LL,
                                   805687113241919LL,    1597880479432500LL,   2382402880357581LL,
                                   3151974090147906LL,   3912583361226642LL,   4656721894144652LL,
                                   5397588017229495LL,   6120607149643353LL,   6839348783977309LL,
                                   7546154513065870LL,   8240394057264905LL,   8928961094865818LL,
                                   9611502418210371LL,   10279922731320844LL,  10941385086468079LL,
                                   11595509562266652LL,  12241908298707886LL,  12880185810961038LL,
                                   13509939347409809LL,  14130759293636891LL,  14750656075546456LL,
                                   15360978940267503LL,  15961299039176802LL,  16551182296208368LL,
                                   17139012677132561LL };

/* 2^(j/32) - 1 as Q32, from nickle gen.5c exp2 */
static const uint32_t exp2_tab[32]
    = { 0x00000000, 0x059b0d31, 0x0b5586d0, 0x11301d01, 0x172b83c8, 0x1d487317, 0x2387a6e7,
        0x29e9df52, 0x306fe0a3, 0x371a7374, 0x3dea64c1, 0x44e08606, 0x4bfdad53, 0x5342b56a,
        0x5ab07dd5, 0x6247eb04, 0x6a09e668, 0x71f75e8f, 0x7a11473f, 0x82589995, 0x8ace5423,
        0x93737b0d, 0x9c49182a, 0xa5503b24, 0xae89f996, 0xb7f76f30, 0xc199bdd8, 0xcb720dcf,
        0xd5818dd0, 0xdfc97338, 0xea4afa2a, 0xf50765b7 };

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
 * with a relative error under 2^-40
 */
static int
log2_int(uint32_t ix, int64_t *l)
{
    uint32_t tmp, iz, v, r;
    int32_t  z, s;
    int64_t  zk, w;
    uint64_t z2;
    int      i, k = 0;

    if (ix < 0x00800000) {
        int sh = (int)stdc_leading_zeros(ix) - 8;

        ix = ((ix << sh) & 0x007fffff) | 0x00800000;
        k = -sh;
    }
    /* x = 2^k z, z in [0x3f330000, 0x3fb30000) with 1 inside interval 38 */
    tmp = ix - 0x3f330000;
    i = (tmp >> 17) & 63;
    iz = ix - (tmp & 0xff800000);
    k += (int32_t)tmp >> 23;
    /* v = z as Q24, then z = v c - 1 as Q37, exact, |z| <= 2^-7 */
    v = ((iz & 0x007fffff) | 0x00800000) << ((iz >> 23) - 126);
    z = (int32_t)((uint64_t)v * log_c[i] - ((uint64_t)1 << 37));

    /*
     * log2(1 + z) = z log2(e) + z^2 (r - 3/4), with r as Q36 a minimax
     * polynomial for (log2(1 + z) - z log2(e)) / z^2 + 3/4, from
     * Sollya:
     *
     *   prec = 300!;
     *   R = (log2(1 + x) - x / log(2)) / x^2 + 3/4;
     *   I = [-2^-7; 2^-7];
     *   p = fpminimax(R, 3, [|36,31,31,31|], I, fixed, absolute);
     *   print("s = " @ coeff(p, 3) * 2^31 @ ";");
     *   for i from 2 to 1 by -1 do
     *       print("s = " @ coeff(p, i) * 2^31 @ " + (int32_t)(((int64_t)s * z) >> 37);");
     *   print("r = " @ coeff(p, 0) * 2^36 @ " + (uint32_t)(int32_t)(((int64_t)s * z) >> 32);");
     *
     * with the constant term scaled by 2^36 and the others by 2^31, and
     * x (p - R) under 2^-40.1
     */
    s = 619666026;
    s = -774572562 + (int32_t)(((int64_t)s * z) >> 37);
    s = 1032721336 + (int32_t)(((int64_t)s * z) >> 37);
    r = 1968983410 + (uint32_t)(int32_t)(((int64_t)s * z) >> 32);
    z2 = (uint64_t)((int64_t)z * z); /* Q74 */
    /* log2(e) = 0x5c551d94ae0bf85e as Q62; w as Q67 */
    zk = (int64_t)z * 0x5c551d94 + (((int64_t)z * 0xae0bf85e) >> 32);
    w = zk + (int64_t)(((z2 >> 32) * r + (((uint64_t)(uint32_t)z2 * r) >> 32)) >> 11)
        - (int64_t)(z2 >> 7) + (int64_t)(z2 >> 9);
    if (k == 0 && i == 38) {
        *l = w;
        return 67;
    }
    *l = (int64_t)k * ((int64_t)1 << 55) + log_t[i] + (w >> 12);
    return 55;
}

float
powf(float x, float y)
{
    uint32_t ix = asuint(x), iy = asuint(y), sign = 0;
    int64_t  l, t;
    uint64_t a, p, m;
    uint32_t ym, f, r, c, q, mo;
    int32_t  k;
    int      sh, ey, s;

    /* x is zero, subnormal, negative, infinite or NaN or y is zero, infinite or NaN */
    if (ix - 0x00800000 >= 0x7f800000 - 0x00800000 || 2 * iy - 1 >= 0xff000000u - 1) {
        if (2 * iy - 1 >= 0xff000000u - 1) {
            /* x^0 and 1^y are 1, unless the other is a signaling NaN */
            if (2 * iy == 0)
                return issignalingf_inline(x) ? __math_quietf(x) : 1.0f;
            if (ix == 0x3f800000)
                return issignalingf_inline(y) ? __math_quietf(y) : 1.0f;
            if (2 * ix > 0xff000000u || 2 * iy > 0xff000000u)
                return x + y;
            if (2 * ix == 0x7f000000u)
                return 1.0f;
            if ((2 * ix < 0x7f000000u) == !(iy >> 31))
                return 0.0f; /* |x| < 1 and y = inf or |x| > 1 and y = -inf */
            return asfloat(0x7f800000);
        }
        if (2 * ix - 1 >= 0xff000000u - 1) {
            /* x is zero, infinite or NaN */
            if (2 * ix > 0xff000000u)
                return x + y;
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

    sh = log2_int(ix, &l);
    if (l == 0)
        return asfloat(sign | 0x3f800000);

    /* t = y log2(x) as Q32, rounded */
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
    if (s > 0 && (s >= 40 || (p >> (62 - s)) != 0))
        t = INT64_MAX; /* far out of range */
    else if (s >= 0)
        t = (int64_t)(p << s);
    else
        t = -s >= 64 ? 0 : (int64_t)((p + ((uint64_t)1 << (-s - 1))) >> -s);
    if ((l < 0) != (iy >> 31)) {
        if (t >= ((int64_t)150 << 32))
            return __math_uflowf(sign);
        t = -t;
    } else if (t >= ((int64_t)128 << 32)) {
        return __math_oflowf(sign);
    }

    /*
     * 2^t = 2^k (1 + c) (1 + q) with 1 + c = 2^(j/32) from the table
     * and q = 2^r - 1, r < 1/32, from a minimax polynomial, from
     * Sollya:
     *
     *   prec = 300!;
     *   E = 2^x - 1;
     *   J = [2^-40; 2^-5];
     *   q = fpminimax(E, [|1,2,3|], [|32,32,32|], J, fixed, absolute);
     *   print("q = " @ coeff(q, 2) * 2^32 @ " + (uint32_t)(((uint64_t)" @ coeff(q, 3) * 2^32
     *         @ " * r) >> 32);");
     *   print("q = " @ coeff(q, 1) * 2^32 @ "u + (uint32_t)(((uint64_t)q * r) >> 32);");
     *
     * with the coefficients scaled by 2^32, and q - E under 2^-33.5
     */
    f = (uint32_t)t;
    k = (int32_t)(t >> 32);
    r = f & 0x07ffffff;
    c = exp2_tab[f >> 27];
    q = 1031719731 + (uint32_t)(((uint64_t)240882492 * r) >> 32);
    q = 2977044705u + (uint32_t)(((uint64_t)q * r) >> 32);
    q = (uint32_t)(((uint64_t)q * r) >> 28); /* Q36 */
    m = ((uint64_t)c << 4) + ((uint64_t)1 << 36) + q + (((uint64_t)c * q) >> 32);
    /* As Q29, rounded to odd, which then rounds correctly to float */
    mo = (uint32_t)(m >> 7) | ((m & 0x7f) != 0);
    if (k >= -126) {
        float res
            = (float)(int32_t)(sign ? -mo : mo) * 0x1p-29f * asfloat((uint32_t)(k + 127) << 23);

        if (k == 127 && isinf(res))
            return __math_oflowf(sign);
        return res;
    }

    /* Subnormal result: round mo 2^(k - 29) to a multiple of 2^-149 */
    {
        int      ss = -120 - k;
        uint32_t qq = ss >= 32 ? 0 : mo >> ss;
        uint32_t rem = ss >= 32 ? mo : mo & (((uint32_t)1 << ss) - 1);
        uint32_t half = ss >= 32 ? 0x80000000 : (uint32_t)1 << (ss - 1);
        FE_DECL_ROUND(rnd);

        if (__is_nearest(rnd))
            qq += rem > half || (rem == half && (qq & 1));
        else if (__is_upward(rnd))
            qq += rem != 0 && !sign;
        else if (__is_downward(rnd))
            qq += rem != 0 && sign;
        if (qq == 0)
            return __math_uflowf(sign);
        if (rem) {
            /* Raise underflow and inexact */
            volatile float tiny = FLT_MIN;

            tiny = tiny * tiny;
        }
        return asfloat(sign | qq);
    }
}

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(powf, _powf);
#endif

_MATH_ALIAS_f_ff(pow)

#endif

#endif /* __FLOAT_MATH_FIXED */
