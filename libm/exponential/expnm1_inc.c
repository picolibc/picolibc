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
 * N^x - 1 = expm1(p), p = log(N) x as a pair: from the exp core, so
 * that the rounding of p.hi never reaches the result.
 */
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
