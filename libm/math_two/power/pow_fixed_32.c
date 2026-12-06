/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 Keith Packard
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * 2. Redistributions in binary form must reproduce the above
 *    copyright notice, this list of conditions and the following
 *    disclaimer in the documentation and/or other materials provided
 *    with the distribution.
 *
 * 3. Neither the name of the copyright holder nor the names of its
 *    contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
 * "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
 * COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT,
 * INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
 * (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
 * HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT,
 * STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED
 * OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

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
        z *= (int64_t)1 << lz; /* not a shift, as z may be negative */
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
name(pow)(float x, float y)
{
    uint32_t ix = asuint(x), iy = asuint(y), sign = 0;
    int64_t  l, t;
    uint64_t a, p;
    uint32_t ym;
    int      sh, ey, s;

    /* x is zero, subnormal, negative, infinite or NaN or y is zero, infinite or NaN */
    if (ix - 0x00800000 >= 0x7f800000 - 0x00800000 || 2 * iy - 1 >= 2 * 0x7f800000U - 1) {
        if (2 * iy - 1 >= 2 * 0x7f800000U - 1) {
            /* x^0 and 1^y are 1, unless the other is a signaling NaN */
            if (2 * iy == 0)
                return issignalingf_inline(x) ? __math_quietf(x) : 1.0f;
            if (ix == 0x3f800000)
                return issignalingf_inline(y) ? __math_quietf(y) : 1.0f;
            if (2 * ix > 2 * 0x7f800000U || 2 * iy > 2 * 0x7f800000U)
                return __math_quietf(2 * ix > 2 * 0x7f800000U ? x : y);
            if (2 * ix == 2 * 0x3f800000U)
                return 1.0f;
            if ((2 * ix < 2 * 0x3f800000U) == !(iy >> 31))
                return 0.0f; /* |x| < 1 and y = inf or |x| > 1 and y = -inf */
            return asfloat(0x7f800000);
        }
        if (2 * ix - 1 >= 2 * 0x7f800000U - 1) {
            /* x is zero, infinite or NaN */
            if (2 * ix > 2 * 0x7f800000U)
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

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(powf, _powf);
#endif

_MATH_ALIAS_f_ff(pow)

#endif
