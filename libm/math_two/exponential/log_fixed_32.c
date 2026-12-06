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

/* 1/c for each interval of the mantissa, as Q31 below 16 and Q32 above */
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

/*
 * The correction d, as Q32, of log(1 + z) = z (1 + d), z as Q(q + 31)
 * with |z| < 2^-5
 */
static __always_inline int32_t
log_fixed_d(int64_t z, int q)
{
    int32_t z32, r;

    /*
     * p(z) ~ (log(1 + z) / z - 1 + z/2) / z^2 as Q32, with z^2 times
     * the error under 2^-30.9, from Sollya, coefficients from 0 up:
     *
     *   prec = 300!;
     *   p = fpminimax((log(1+x)/x - 1 + x/2)/x^2, [|0,1,2|], [|32,32,32|],
     *                 [-0x1p-6;0x1p-5], fixed, absolute);
     *   for i from 0 to 2 do print(coeff(p, i) * 2^32);
     */
    z32 = (int32_t)(z >> (q - 1));
    r = -1073906670 + __smulhi32(842845672, z32);
    r = 1431657655 + __smulhi32(r, z32);
    /* -z/2 + z (z d), as -1/2 + z d overflows */
    return -(z32 >> 1) + __smulhi32(z32, __smulhi32(r, z32));
}

/*
 * Write x = 2^e v with v in [0.75, 1.5), and v c = 1 + z with c from
 * __math_logf_fixed_c indexed by the top bits j of the mantissa; *q is 31, or 32
 * when v < 1, which also increments *e
 */
static __always_inline uint32_t
log_fixed_j(uint32_t mhi, int *e, int *q)
{
    uint32_t j = (mhi >> 26) & 31;

    *q = 31;
    if (j >= 16) { /* v = m 2^-32 in [0.75, 1) */
        ++*e;
        *q = 32;
    }
    return j;
}

/* log2(1 + z) + e - log2(c) as Q48, z as Q(q + 31) */
static __always_inline int64_t
log_fixed_q48(int64_t z, int e, uint32_t j, int q, int32_t d)
{
    int64_t y;

    z >>= q - 17;
    y = z + __smul64x32(z, (uint32_t)d) - (d < 0 ? z : 0);
    y = __smul64x32(y, 0xb8aa3b29) * 2; /* log2(e) as Q31 */
    return (int64_t)e * ((int64_t)1 << 48) + log_t[j] + y;
}

/*
 * log_b(m 2^(e - 31)), m in [2^31, 2^32), where k is log_b(2) as Q32
 * or 0 for b = 2, and g is log_b(e) as Q31 or 0 for b = e. Write x =
 * 2^e v with v in [0.75, 1.5), and v c = 1 + z with c from a table
 * indexed by the top bits of the mantissa, so -2^-6 <= z < 2^-5. Then
 * log2(x) = e - log2(c) + log2(1 + z) with log(1 + z) = z (1 + d), d
 * = -z/2 + z^2 p(z) and p the minimax polynomial below. For x near 1,
 * where c is 1, compute z (1 + d) keeping the relative precision.
 */
HIDDEN float
__math_logf_core(uint32_t m, int e, uint32_t k, uint32_t g)
{
    uint32_t j, sign;
    int      q;
    int64_t  z, v;
    int32_t  d;

    j = log_fixed_j(m, &e, &q);
    /* z as Q(q + 31), exact */
    z = (int64_t)((uint64_t)m * log_c[j] - (1ULL << (q + 31)));
    d = log_fixed_d(z, q);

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

    v = log_fixed_q48(z, e, j, q, d);
    if (k)
        v = __smul64x32(v, k);
    sign = v < 0 ? 0x80000000 : 0;
    return __math_u64_to_float(v < 0 ? -(uint64_t)v : (uint64_t)v, -48, sign);
}

/*
 * ln(m 2^(e - 63)), m in [2^63, 2^64), as v 2^*re: Q48 with the absolute
 * error of __math_logf_core, except for x within 2^-6 of 1, where it is
 * z (1 + d) for z = x - 1 to 2^-63, keeping the relative precision
 */
HIDDEN int64_t
__math_lnf_fixed(uint64_t m, int e, int *re)
{
    int      q;
    uint32_t j = log_fixed_j((uint32_t)(m >> 32), &e, &q), c = log_c[j];
    /* z as Q(q + 31), to 2^-63 */
    int64_t  z = (int64_t)(__umul64x32hi(m, c) - (1ULL << (q + 31)));
    int32_t  d = log_fixed_d(z, q);

    if (e == 0 && (j == 0 || j == 31)) {
        *re = -(q + 31);
        return z + __smul64x32(z, (uint32_t)d) - (d < 0 ? z : 0);
    }
    *re = -48;
    return __smul64x32(log_fixed_q48(z, e, j, q, d), 0xb17217f8); /* ln 2 as Q32 */
}

float
name(log)(float x)
{
    return __math_logf_fixed(x, 0xb17217f8, 0); /* ln 2 as Q32 */
}

_MATH_ALIAS_f_f(log)

#endif
