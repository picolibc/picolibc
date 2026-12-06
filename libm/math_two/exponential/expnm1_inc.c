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

#define _ISOC23_SOURCE
#include "math_two.h"

#ifdef float_t

/* 2^(p-1), to scale tiny arguments into the normal range */
#if FLOAT_LEN == 32
#define NP1_SCALE float_f(0x1p23)
#elif FLOAT_LEN == 64
#define NP1_SCALE float_f(0x1p52)
#elif FLOAT_LEN == 80
#define NP1_SCALE float_f(0x1p63)
#else
#define NP1_SCALE float_f(0x1p112)
#endif

/*
 * N^x - 1 = expm1(p), p = log(N) x. With double hardware, the float
 * version takes p in double and expm1d. Elsewhere, p as a pair: for
 * the fixed point float code, from the float expm1 with p.lo folded in,
 * and directly for tiny p; for the rest, from the exp core, so that the
 * rounding of p.hi never reaches the result.
 */

#if FLOAT_LEN == 32 && defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8 \
    && !defined(__FLOAT_MATH_FIXED)

#include "exp_core_32.h"
#include "exp_dbl_inc.h"

float_t
name(FUNC)(float_t x)
{
    double p;

    if (!isfinite(x)) {
        if (isnan(x))
            return x + x;
        if (x < 0)
            return -1;
        return x;
    }
    /* Preserve zero sign */
    if (x == 0)
        return x;
    p = (double)x * ((double)LOG_N_HI + (double)LOG_N_LO);
    if (name(fabs)(x) >= float_f(64.0) / LOG_N_HI) {
        if (p < 0)
            return float_f(-1.0) + FLOAT_MIN;
        if (p > 200.0)
            return kernel(__math_oflow)(0);
        return expd_round(expm1d(p), 0);
    }
    /* |p| < 2^-16: p + p^2/2, raising underflow in float */
    if (fabs(p) < 0x1p-16)
        return (float_t)(p + p * p * 0.5);
    return (float_t)expm1d(p);
}

#elif FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED)

#include "exp_fixed_32.h"

/* (e^y - 1) / y - 1 for |y| <= 1/4, as for the fixed point expm1f, scaled by 2^31 */
static const int32_t enm1_c[6] = { 427012, 2988195, 17895652, 89478325, 357913942, 1073741825 };

/*
 * N^x - 1 in fixed point: y = x log(N) exactly in 64 bits; for |y| <=
 * 1/4, y (1 + p(y)) with p as for expm1f; above, 2^(x log2(N)) - 1 from
 * the exp2 code
 */
float_t
name(FUNC)(float_t x)
{
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t mx = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, k, i;
    uint64_t y;

    if (ax >= 0x7f800000 || (sign && ax > ENM1_NEG) || (!sign && ax > ENM1_OFLOW)) {
        if (ax > 0x7f800000)
            return __math_quietf(x);
        if (sign) /* N^x under 2^-25: rounds to -1 */
            return -1.0f;
        if (ax == 0x7f800000)
            return x;
        return __math_oflowf(0);
    }
    if (ax == 0)
        return x;
    if (ax < 0x00800000) { /* subnormal */
        mx = ax;
        e = -126;
    }
    /* |y| = mx ENM1_LNQ30 2^(e - 53) */
    y = (uint64_t)mx * ENM1_LNQ30;
    if (ax < 0x30800000) /* |x| < 2^-30: x log(N), perhaps subnormal */
        return __math_round_float(y, e - 53, sign, 0);
    if (ax <= ENM1_SMALL) {
        /* y as Q31 for the polynomial, then |y| (1 + p) */
        int32_t yy = (int32_t)(y >> (22 - e)), p = enm1_c[0];

        if (sign)
            yy = -yy;
        for (i = 1; i < 6; i++)
            p = enm1_c[i] + (int32_t)(((int64_t)p * yy) >> 31);
        p = (int32_t)(((int64_t)p * yy) >> 31);
        y += (uint64_t)((((int64_t)(y >> 24)) * p) >> 7);
        return __math_u64_to_float(y, e - 53, sign);
    }
    {
        uint32_t mm = exp2_fixed(__math_mulf_q32(ix, ENM1_LOG2N_Q62, 0), &k);
        int64_t  v;

        if (k > 28) /* 1 is under 2^-5 ulp: N^x - 1 rounds as N^x */
            return __math_u64_to_float(mm, k - 30, 0);
        /* N^x - 1 as Q32 */
        v = (int64_t)(k + 2 >= 0 ? (uint64_t)mm << (k + 2) : mm >> -(k + 2)) - ((int64_t)1 << 32);
        return __math_u64_to_float(v < 0 ? (uint64_t)-v : (uint64_t)v, -32, v < 0 ? 0x80000000 : 0);
    }
}

#elif FLOAT_LEN == 64 && defined(__DOUBLE_MATH_FIXED)

/* N^x - 1 in 64-bit fixed point, with the expm1 code generalized to base N */
float_t
name(FUNC)(float_t x)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x7ff0000000000000ULL || ((ix >> 63) ? ax >= ENM1_NEG64 : ax > ENM1_OFLOW64)) {
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        if (ix >> 63) /* N^x under 2^-55: rounds to -1 */
            return -1.0;
        if (ax == 0x7ff0000000000000ULL)
            return x;
        return __math_oflow(0);
    }
    if (ax == 0)
        return x;
    return __math_expbm1(ix, ENM1_C_HI, ENM1_C_LO, ENM1_C_SH, ENM1_L, ENM1_LS);
}

#else

#if FLOAT_LEN == 32
#include "exp_core_32.h"
#elif FLOAT_LEN == 64
#include "exp_core_64.h"
#elif FLOAT_LEN == 80
#include "exp_core_80.h"
#else
#include "exp_core_128.h"
#endif
#include "exp_core_inc.h"

static const ff_t _log_n = { .hi = LOG_N_HI, .lo = LOG_N_LO };

float_t
name(FUNC)(float_t x)
{
    ff_t    p, v, t;
    float_t th, tl;
    int32_t n;

    if (!isfinite(x)) {
        if (isnan(x))
            return x + x;
        if (x < 0)
            return -1;
        return x;
    }
    /* Preserve zero sign */
    if (x == 0)
        return x;
    if (name(fabs)(x) > (float_t)FLOAT_MAX_EXP) {
        if (x < 0)
            return float_f(-1.0) + FLOAT_MIN;
        return kernel(__math_oflow)(0);
    }
    /*
     * Where N^x - 1 is subnormal or nearly, it is log(N) x; form the
     * product scaled up so that its low part is exact
     */
    if (name(fabs)(x) < FLOAT_MIN * NP1_SCALE) {
        float_t xs = x * NP1_SCALE, r;

        p = f_mul_f(LOG_N_HI, xs);
        r = p.hi + (p.lo + LOG_N_LO * xs);
        return r / NP1_SCALE;
    }
    /* p = log(N) x, exactly but for the rounding of the low product */
    p = ff_mul_f(_log_n, x);
    if (islessequal(name(fabs)(p.hi), float_f(0.25))) {
        /* expm1(p.hi + p.lo) = v + (1 + v) p.lo */
        v = expm1_ff(p.hi);
        return v.hi + (v.lo + (float_f(1.0) + v.hi) * p.lo);
    }
    if (p.hi < -(float_t)(FLOAT_MANT_DIG + 2) * EXP_LN2)
        return float_f(-1.0) + FLOAT_MIN;
    if (p.hi > (float_t)FLOAT_MAX_EXP * EXP_LN2 + float_f(1.0))
        return kernel(__math_oflow)(0);
    /*
     * e^p as a pair times 2^k from the exact reduction, p.lo folded into
     * the reduced argument; then less 1, exactly, where 1 still counts
     */
    n = exp_reduce_exact(p.hi, &th, &tl);
    t = f_add_f(th, tl + p.lo);
    v = exp_kernel_ff(t.hi, t.lo, (int)(n & (EXP_N - 1)));
    if (exp_k(n) > FLOAT_MANT_DIG + 2)
        return exp_scale(v, exp_k(n), 0);
    {
        float_t p2 = exp_pow2(exp_k(n));
        ff_t    m = exp_two_sum(v.hi * p2, float_f(-1.0));

        return m.hi + (m.lo + v.lo * p2);
    }
}

#endif

#endif
