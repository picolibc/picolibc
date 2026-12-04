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
#include "local-libm.h"

#if defined(float_t) && defined(__MATHF_FIXED)

#include "exp_32_fixed.h"

/*
 * without float hardware, 2^(y log2(x)) in fixed point, with y log2(x)
 * accurate to 2^-30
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

/* log2(x) as *l 2^-sh, relative error under 2^-41 */
static int
log2_fixed(uint32_t ix, int64_t *l)
{
    int      e, q = 23, sh;
    uint32_t m, j;
    int64_t  z, d, w;
    int32_t  z32, s;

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
    z = ((int64_t)((uint64_t)m * __math_logf_fixed_c[j]) - ((int64_t)1 << (q + 31))) << (31 - q);

    /*
     * d = log(1 + z) / z - 1 = -z/2 + z^2 s as Q62; z^2 <= 2^-10, so s
     * needs only 32 bits
     */
    z32 = (int32_t)(z >> 31);
    /*
     * s = (ln(1 + z)/z − 1 + z/2)/z² for z in [−2^-6, 2^-5], as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [-2^-6; 2^-5];
     *   f = 0;
     *   for n from 3 to 30 do f = f + (-1)^(n + 1) * x^(n - 1) / n;
     *   p = fpminimax(f, [|2,...,6|], [|31,31,31,31,31|], I, fixed, absolute);
     *   for i from 6 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN));
     */
    s = 295052216;
    s = -357945260 + (int32_t)(((int64_t)s * z32) >> 31);
    s = 429502190 + (int32_t)(((int64_t)s * z32) >> 31);
    s = -536870921 + (int32_t)(((int64_t)s * z32) >> 31);
    s = 715827882 + (int32_t)(((int64_t)s * z32) >> 31);
    d = -(z >> 1) + (__smul64x32s(smulhi64(z, z) << 2, s) << 1);

    sh = 62;
    if (e == 0 && (j == 0 || j == 31)) {
        /* near 1, normalize z to keep relative precision */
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
        w = ((int64_t)e << 55) + __math_logf_fixed_t[j] + (w >> 7);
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
            /* finite x < 0 */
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
    return asfloat(asuint(exp_fixed_result_hp(t)) | sign);
}

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(powf, _powf);
#endif

_MATH_ALIAS_f_ff(pow)

#endif
