/* ef_log.c -- float version of e_log.c.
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

#ifdef __FLOAT_MATH_FIXED
/* Used by log1pf as well, with or without the old float code */
/*
 * log_b(m 2^(e - 31)), m in [2^31, 2^32), where k is log_b(2)
 * as Q32 or 0 for b = 2, and g is log_b(e) as Q31 or 0 for b = e.
 * Write x = 2^e v with v in [0.75, 1.5), and v c = 1 + z where c is
 * from a table indexed by the top bits of the mantissa, so |z| < 2^-5.
 * Then log2(x) = e - log2(c) + log2(1 + z), with log(1 + z) = z (1 + d)
 * from its Taylor series. For x near 1, where c is 1, compute z (1 + d)
 * in floating point to keep the relative precision. The error before
 * rounding is under 2^-30 relative.
 */
HIDDEN float
__math_logf_core(uint32_t m, int e, uint32_t k, uint32_t g)
{
    /* c, about 1 / v, as Q31 */
    static const uint32_t log_c[32]
        = { 0x80000000, 0x7a44c6b0, 0x76b981db, 0x73615a24, 0x70381c0e, 0x6d3a06d4, 0x6a63bd82,
            0x67b23a54, 0x6522c3f3, 0x62b2e43e, 0x60606060, 0x5e293206, 0x5c0b8170, 0x5a05a05a,
            0x58160581, 0x563b48c2, 0xa8e83f57, 0xa57eb503, 0xa237c32b, 0x9f1165e7, 0x9c09c09c,
            0x991f1a51, 0x964fda6c, 0x939a85c4, 0x90fdbc09, 0x8e78356d, 0x8c08c08c, 0x89ae408a,
            0x8767ab5f, 0x85340853, 0x83126e98, 0x80000000 };
    /* -log2(c) as Q48 */
    static const int64_t log_t[32] = { 0LL,
                                       18602453297653LL,
                                       30546918923489LL,
                                       42150066986887LL,
                                       53430863295773LL,
                                       64406735495561LL,
                                       75093735251993LL,
                                       85506679077388LL,
                                       95659271732751LL,
                                       105564215127133LL,
                                       115233304309462LL,
                                       124677510148611LL,
                                       133907056449022LL,
                                       142931484529633LL,
                                       151759713903390LL,
                                       160400094089300LL,
                                       -112614523414315LL,
                                       -104326836791621LL,
                                       -96204914919112LL,
                                       -88242256787747LL,
                                       -80432736253984LL,
                                       -72770573927012LL,
                                       -65250311778670LL,
                                       -57866789225275LL,
                                       -50615122355930LL,
                                       -43490684298701LL,
                                       -36489087530231LL,
                                       -29606167679409LL,
                                       -22837968361579LL,
                                       -16180728225041LL,
                                       -9630867760607LL,
                                       0LL };
    int                  q = 31;
    uint32_t             j, sign;
    int64_t              z, y, v;
    int32_t              z32, d;

    j = (m >> 26) & 31;
    if (j >= 16) { /* v = m 2^-32 in [0.75, 1) */
        e++;
        q = 32;
    }

    /* z as Q(q + 31), exact */
    z = (int64_t)((uint64_t)m * log_c[j] - (1ULL << (q + 31)));

    /* d = log(1 + z) / z - 1 as Q32 */
    z32 = (int32_t)(z >> (q - 1));
    d = 0x33333333 + __smulhi32(-0x2aaaaaab, z32);
    d = -0x40000000 + __smulhi32(d, z32);
    d = 0x55555555 + __smulhi32(d, z32);
    /* -z/2 + z (z d), as -1/2 + z d overflows */
    d = -(z32 >> 1) + __smulhi32(z32, __smulhi32(d, z32));

    if (e == 0 && (j == 0 || j == 31)) {
        /* x is near 1: log_b(x) = z (1 + d) g, normalizing z */
        uint64_t a;
        int      lz;

        if (z == 0)
            return 0.0f;
        sign = z < 0 ? 0x80000000 : 0;
        a = z < 0 ? -(uint64_t)z : (uint64_t)z;
        lz = (int)stdc_leading_zeros(a);
        a = (a << lz) >> 1;
        a += __smul64x32((int64_t)a, (uint32_t)d) - (d < 0 ? (int64_t)a : 0);
        e = 1 - lz - (q + 31);
        if (g) {
            a = (uint64_t)__smul64x32((int64_t)(a >> 1), g);
            e += 2;
        }
        return __math_u64_to_float(a, e, sign);
    }

    /* log2(1 + z) as Q48 */
    z >>= q - 17;
    y = z + __smul64x32(z, (uint32_t)d) - (d < 0 ? z : 0);
    y = __smul64x32(y, 0xb8aa3b29) * 2; /* log2(e) as Q31 */
    v = ((int64_t)e << 48) + log_t[j] + y;
    if (k)
        v = __smul64x32(v, k);
    sign = v < 0 ? 0x80000000 : 0;
    return __math_u64_to_float(v < 0 ? -(uint64_t)v : (uint64_t)v, -48, sign);
}
#endif

#if __OBSOLETE_MATH_FLOAT
#ifdef __FLOAT_MATH_FIXED
float
logf(float x)
{
    return __math_logf_fixed(x, 0xb17217f8, 0); /* ln 2 as Q32 */
}
#else
static const float ln2_hi = 6.9313812256e-01, /* 0x3f317180 */
    ln2_lo = 9.0580006145e-06,                /* 0x3717f7d1 */
    two25 = 3.355443200e+07,                  /* 0x4c000000 */
    Lg1 = 6.6666668653e-01,                   /* 3F2AAAAB */
    Lg2 = 4.0000000596e-01,                   /* 3ECCCCCD */
    Lg3 = 2.8571429849e-01,                   /* 3E924925 */
    Lg4 = 2.2222198546e-01,                   /* 3E638E29 */
    Lg5 = 1.8183572590e-01,                   /* 3E3A3325 */
    Lg6 = 1.5313838422e-01,                   /* 3E1CD04F */
    Lg7 = 1.4798198640e-01;                   /* 3E178897 */

static const float zero = 0.0;

float
logf(float x)
{
    float     hfsq, f, s, z, R, w, t1, t2, dk;
    __int32_t k, ix, i, j;

    GET_FLOAT_WORD(ix, x);

    k = 0;
    if (FLT_UWORD_IS_ZERO(ix & 0x7fffffff))
        return __math_divzerof(1); /* log(+-0)=-inf */
    if (ix < 0)
        return __math_invalidf(x); /* log(-#) = NaN */
    if (!FLT_UWORD_IS_FINITE(ix))
        return x + x;
    if (FLT_UWORD_IS_SUBNORMAL(ix)) {
        k -= 25;
        x *= two25; /* subnormal number, scale up x */
        GET_FLOAT_WORD(ix, x);
    }
    k += (ix >> 23) - 127;
    ix &= 0x007fffff;
    i = (ix + (0x95f64 << 3)) & 0x800000;
    SET_FLOAT_WORD(x, ix | (i ^ 0x3f800000)); /* normalize x or x/2 */
    k += (i >> 23);
    f = x - (float)1.0;
    if ((0x007fffff & (15 + ix)) < 16) { /* |f| < 2**-20 */
        if (ix == 0) {                   /* f == 0 */
            if (k == 0)
                return zero;
            else {
                dk = (float)k;
                return dk * ln2_hi + dk * ln2_lo;
            }
        }
        R = f * f * ((float)0.5 - 0.33333333333333333f * f);
        if (k == 0)
            return f - R;
        else {
            dk = (float)k;
            return dk * ln2_hi - ((R - dk * ln2_lo) - f);
        }
    }
    s = f / ((float)2.0 + f);
    dk = (float)k;
    z = s * s;
    i = ix - (0x6147a << 3);
    w = z * z;
    j = (0x6b851 << 3) - ix;
    t1 = w * (Lg2 + w * (Lg4 + w * Lg6));
    t2 = z * (Lg1 + w * (Lg3 + w * (Lg5 + w * Lg7)));
    i |= j;
    R = t2 + t1;
    if (i > 0) {
        hfsq = (float)0.5 * f * f;
        if (k == 0)
            return f - (hfsq - s * (hfsq + R));
        else
            return dk * ln2_hi - ((hfsq - (s * (hfsq + R) + dk * ln2_lo)) - f);
    } else {
        if (k == 0)
            return f - s * (f - R);
        else
            return dk * ln2_hi - ((s * (f - R) - dk * ln2_lo) - f);
    }
}

#endif

_MATH_ALIAS_f_f(log)

#else
#include "../common/sf_log.c"
#endif /* __OBSOLETE_MATH_FLOAT */
