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
#include "local-math.h"
#include "../exponential/log_32_fixed.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "gamma_32_fixed.h"

/* log(m 2^e) as v 2^*re */
static __always_inline int64_t
lg_log(gfx_t v, int *re)
{
    return __math_lnf_fixed((uint64_t)v.m << 32, v.e + 31, re);
}

/* lgamma(x) = (x - 1) (x - 2) R(x - c) for x in [0.75, 2.25) */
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
        r = lgk_c[i][k] + s32_mulhi_s32(r, d);
    if (q == 0)
        return 0.0f;
    a = gfx_norm(q < 0 ? -(uint64_t)q : (uint64_t)q, -58);
    return __math_u64_to_float((uint64_t)a.m * (uint32_t)r, a.e - 31, q < 0 ? 0x80000000 : 0);
}

/*
 * stirling for |x| >= 35: (|x| - 1/2) log(|x| / e) + C + W(1/|x|),
 * less a0 2^ra for negative x
 */
static float
lg_stirling(uint32_t ax, int64_t a0, int ra, uint32_t sign)
{
    gfx_t    xx = gfx_from_bits(ax), le;
    uint64_t a, h;
    int64_t  cw;
    uint32_t t, u, r;
    int      ea, eh, sh, re;

    /* log(x / e) */
    cw = lg_log(gfx_norm((uint64_t)xx.m * LG_INVE, xx.e - 32), &re);
    le = gfx_norm((uint64_t)cw, re);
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
    h = u64_mulhi_u32(a, le.m);
    eh = ea + le.e + 32;
    sh = (int)stdc_leading_zeros(h) - 1;
    h = sh >= 0 ? h << sh : h >> -sh;
    eh -= sh;
    /* t = 1/x as Q36 from 2^63 / m 2^(-63 - e), then C + W(t) as Q36 */
    r = u32_recip(xx.m);
    sh = 27 + xx.e;
    t = sh >= 32 ? 0 : r >> sh;
    u = (uint32_t)(((uint64_t)t * t) >> 40); /* t^2 as Q32 */
    cw = LG_C36 + (((int64_t)(LG_SW0 + (int32_t)(((int64_t)LG_SW1 * u) >> 32)) * t) >> 32);
    /* add C + W and subtract a, aligned to 2^eh */
    sh = -36 - eh;
    h += sh >= 0 ? (uint64_t)cw << sh : -sh >= 64 ? 0 : (uint64_t)cw >> -sh;
    sh = ra - eh;
    h -= (uint64_t)(sh >= 0 ? __math_shl64(a0, sh) : -sh >= 64 ? (a0 < 0 ? -1 : 0) : a0 >> -sh);
    return __math_round_float(h, eh, sign, 1);
}

/*
 * lgamma(x) = -log(R P) for -10 < x < -2, with R = 1/Gamma(1 + y) and
 * P = |x (x + 1) ... (x + n + 1)|, y = x + n + 1
 */
static float
lg_neg_reduce(uint32_t ax, int *signgamp)
{
    int      e = (int)(ax >> 23) - 127;
    uint32_t q = ((ax & 0x7fffff) | 0x800000) << (e - 1); /* |x| as Q22 */
    uint32_t g = q & 0x3fffff, f;
    int      n = (int)(q >> 22), j, sh, re;
    uint64_t pm = (uint64_t)1 << 63, h;
    int      pe = -63;
    int32_t  u, r32;
    int64_t  r;

    if (g == 0)
        return __math_divzerof(0);
    /* Gamma(x) < 0 for n even */
    if (!(n & 1))
        *signgamp = -1;
    /* P = pm 2^pe, from the factors |x| - j for j <= n, then 1 - g */
    for (j = 0; j <= n + 1; j++) {
        f = j <= n ? q - ((uint32_t)j << 22) : 0x400000 - g;
        /* f > 0; the mask tells the analyzer sh < 32 */
        sh = (int)stdc_leading_zeros(f) & 31;
        f <<= sh;
        h = u64_mulhi_u32(pm, f);
        pe += 10 - sh;
        if (!(h >> 63)) {
            h <<= 1;
            pe--;
        }
        pm = h;
    }
    /* R = 1/Gamma(1.5 + u) for u = y - 1/2 = 1/2 - g as Q32 */
    u = (int32_t)(0x80000000U - (g << 10));
    r32 = lgr_c32[0];
    for (j = 1; j < LGR_N32; j++)
        r32 = lgr_c32[j] + s32_mulhi_s32(r32, u);
    r = __math_shl64(r32, 13); /* Q49 to Q62 */
    for (j = 0; j < LGR_N64; j++)
        r = lgr_c64[j] + s64_mulhi_u32(r, (uint32_t)u) - (u < 0 ? r : 0);
    /* R P = h 2^(pe + 2) */
    h = (uint64_t)s64_mulhi_u64(r, pm);
    sh = (int)stdc_leading_zeros(h);
    r = __math_lnf_fixed(h << sh, pe + 65 - sh, &re);
    return __math_i64_to_float(-r, re);
}

/*
 * 0.75 <= x < 2.25: lg_kernel
 * 0 < x < 35: log(gfx_gamma(x))
 * 35 <= |x|: lg_stirling
 * -10 < x < -2: lg_neg_reduce
 * otherwise x < 0: log(pi / |x sin(pi x) Gamma(-x)|)
 */
float
_name(name(lgamma), _r)(float x, int *signgamp)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;
    gfx_t    n, d, s;
    int      neg, re;
    int64_t  v;

    *signgamp = 1;
    if (ax >= 0x7f800000)
        return ax > 0x7f800000 ? __math_quietf(x) : u32_to_f32(ax);
    if (ax == 0) {
        if (ix >> 31)
            *signgamp = -1;
        return __math_divzerof(0);
    }
    if (ax < 0x2b000000) { /* |x| < 2^-41: -log|x| */
        if (ix >> 31)
            *signgamp = -1;
        v = lg_log(gfx_from_bits(ax), &re);
        return __math_i64_to_float(-v, re);
    }
    if (!(ix >> 31)) {
        if (ax >= 0x3f400000 && ax < 0x40100000)
            return lg_kernel(ax);
        if (ax >= 0x420c0000)
            return lg_stirling(ax, 0, 0, 0);
        if (gfx_gamma(ax, &n, &d))
            n = gfx_div(n, d);
        v = lg_log(n, &re);
        return __math_i64_to_float(v, re);
    }
    if (ax >= 0x4b000000) /* an integer */
        return __math_divzerof(0);
    if (ax >= 0x40000000 && ax < 0x41200000)
        return lg_neg_reduce(ax, signgamp);
    neg = gfx_sinpi(ax, &s);
    if (neg < 0)
        return __math_divzerof(0);
    /* Gamma(x) has the sign of sin(pi x) = -sin(pi |x|) */
    if (!neg)
        *signgamp = -1;
    s = gfx_mul(s, gfx_from_bits(ax));
    if (ax >= 0x420c0000) {
        v = lg_log(gfx_div((gfx_t) { (uint32_t)(PI_FIXED_Q62 >> 32), -30 }, s), &re);
        return lg_stirling(ax, v, re, 0x80000000);
    }
    if (gfx_gamma(ax, &n, &d))
        n = gfx_div(gfx_mul(s, n), d);
    else
        n = gfx_mul(s, n);
    v = lg_log(gfx_div((gfx_t) { (uint32_t)(PI_FIXED_Q62 >> 32), -30 }, n), &re);
    return __math_i64_to_float(v, re);
}

_MATH_ALIAS_f_fI(lgamma)

#endif
