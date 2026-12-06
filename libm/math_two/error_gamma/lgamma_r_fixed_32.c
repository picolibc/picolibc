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

#define _ADD_UNDER_R_TO_FUNCS
#define _GNU_SOURCE
#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "gamma_fixed_32.h"

/* ln 2 as Q32, for the log core */
#define LG_LN2 0xb17217f8

/* log(m 2^e) */
static __always_inline float
lg_log(gfx_t v)
{
    return __math_logf_core(v.m, v.e + 31, LG_LN2, 0);
}

/*
 * lgamma(x) for x in [0.75, 2.25), (x - 1) (x - 2) R(x - c) with R
 * from the per-interval polynomials, keeping the relative precision
 * near the zeros at 1 and 2
 */
static float
lg_kernel(uint32_t ax)
{
    /* x as Q29, exact */
    int32_t x = (int32_t)(((ax & 0x7fffff) | 0x800000) << ((int)(ax >> 23) - 121));
    int     i = (int)((x - ((int32_t)3 << 27)) >> 27);
    int32_t d = (x - (((int32_t)7 << 26) + ((int32_t)i << 27))) * 8;          /* x - c as Q32 */
    int64_t q = (int64_t)(x - ((int32_t)1 << 29)) * (x - ((int32_t)2 << 29)); /* Q58 */
    int32_t r = lgk_c[i][0];
    gfx_t   a;
    int     k;

    for (k = 1; k < LGK_N; k++)
        r = lgk_c[i][k] + __smulhi32(r, d);
    if (q == 0)
        return 0.0f;
    a = gfx_norm(q < 0 ? -(uint64_t)q : (uint64_t)q, -58);
    return __math_u64_to_float((uint64_t)a.m * (uint32_t)r, a.e - 31, q < 0 ? 0x80000000 : 0);
}

/*
 * lgamma(x) for x >= 35, Stirling: (x - 1/2) log(x / e) + C + W(1/x),
 * C = log(2 pi) / 2 - 1/2 and W(t) = t (w0 + w1 t^2) from the
 * polynomial, with log(x / e) rounded to float and the rest in fixed
 * point, rounded once
 */
static float
lg_stirling(uint32_t ax)
{
    gfx_t    xx = gfx_from_bits(ax), le;
    uint64_t a, h;
    int64_t  cw;
    uint32_t t, u, r;
    int      ea, eh, sh;

    /* log(x / e) */
    le = gfx_from_bits(asuint(lg_log(gfx_norm((uint64_t)xx.m * LG_INVE, xx.e - 32))));
    /* x - 1/2 as a 2^ea: as Q18 below 2^45, where it is exact */
    if (ax < 0x56000000) {
        sh = xx.e + 18;
        a = (sh >= 0 ? (uint64_t)xx.m << sh : (uint64_t)(xx.m >> -sh)) - ((uint64_t)1 << 17);
        ea = -18;
    } else {
        a = xx.m;
        ea = xx.e;
    }
    sh = (int)stdc_leading_zeros(a);
    a <<= sh;
    ea -= sh;
    /* the high 64 bits of (x - 1/2) log(x / e), with the top bit at 62 */
    h = (a >> 32) * le.m + (((uint64_t)(uint32_t)a * le.m) >> 32);
    eh = ea + le.e + 32;
    sh = (int)stdc_leading_zeros(h) - 1;
    h = sh >= 0 ? h << sh : h >> -sh;
    eh -= sh;
    /* t = 1/x as Q36 from 2^63 / m 2^(-63 - e), then C + W(t) as Q36 */
    r = __recip32(xx.m);
    sh = 27 + xx.e;
    t = sh >= 32 ? 0 : r >> sh;
    u = (uint32_t)(((uint64_t)t * t) >> 40); /* t^2 as Q32 */
    cw = LG_C36 + (((int64_t)(LG_SW0 + (int32_t)(((int64_t)LG_SW1 * u) >> 32)) * t) >> 32);
    /* add C + W, aligned to 2^eh */
    sh = -36 - eh;
    h += sh >= 0 ? (uint64_t)cw << sh : -sh >= 64 ? 0 : (uint64_t)cw >> -sh;
    return __math_round_float(h, eh, 0, 1);
}

/*
 * lgamma(x), with Gamma's sign in *signgamp:
 *
 * 0.75 <= x < 2.25: lg_kernel
 * 0 < x < 35 otherwise: log(Gamma(x)) with Gamma(x) from gfx_gamma
 * 35 <= x: lg_stirling
 * x < 0: log(pi / |x sin(pi x) Gamma(-x)|) the same way below 35, and
 *   log(pi / |x sin(pi x)|) - lgamma(-x) above
 */
float
_name(name(lgamma), _r)(float x, int *signgamp)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;
    gfx_t    n, d, s;
    int      neg;

    *signgamp = 1;
    if (ax >= 0x7f800000)
        return x * x;
    if (ax == 0) {
        if (ix >> 31)
            *signgamp = -1;
        return __math_divzerof(0);
    }
    if (ax < 0x2b000000) { /* |x| < 2^-41: -log|x| */
        if (ix >> 31)
            *signgamp = -1;
        return -name(log)(asfloat(ax));
    }
    if (!(ix >> 31)) {
        if (ax >= 0x3f400000 && ax < 0x40100000)
            return lg_kernel(ax);
        if (ax >= 0x420c0000)
            return lg_stirling(ax);
        if (gfx_gamma(ax, &n, &d))
            n = gfx_div(n, d);
        return lg_log(n);
    }
    if (ax >= 0x4b000000) /* an integer */
        return __math_divzerof(0);
    neg = gfx_sinpi(ax, &s);
    if (neg < 0)
        return __math_divzerof(0);
    /* Gamma(x) has the sign of sin(pi x) = -sin(pi |x|) */
    if (!neg)
        *signgamp = -1;
    s = gfx_mul(s, gfx_from_bits(ax));
    if (ax >= 0x420c0000)
        return lg_log(gfx_div((gfx_t) { (uint32_t)(PI_FIXED_Q62 >> 32), -30 }, s))
            - lg_stirling(ax);
    if (gfx_gamma(ax, &n, &d))
        n = gfx_div(gfx_mul(s, n), d);
    else
        n = gfx_mul(s, n);
    return lg_log(gfx_div((gfx_t) { (uint32_t)(PI_FIXED_Q62 >> 32), -30 }, n));
}

_MATH_ALIAS_f_fI(lgamma)

#endif
