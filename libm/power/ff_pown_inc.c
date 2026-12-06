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

/*
 * The non-fixed point pown, rootn and compoundn: base^m = exp(m log(base))
 * for base = |x| or 1 + x (log1p) and m as a pair, the integer k or 1/n.
 * log(base) is a pair from the log core, the product m log(base) a pair
 * good to about twice the precision and its exp a pair from the exp
 * core times 2^k, rounded once.
 */

#if FLOAT_LEN == 32
#include "../exponential/log_core_32.h"
#include "exp_core_32.h"
#elif FLOAT_LEN == 64
#include "../exponential/log_core_64.h"
#include "exp_core_64.h"
#elif FLOAT_LEN == 80
#include "../exponential/log_core_80.h"
#include "exp_core_80.h"
#else
#include "../exponential/log_core_128.h"
#include "exp_core_128.h"
#endif
#include "exp_core_inc.h"
#include "pow_hp_inc.c"

/* ln(2) times the exponents beyond which the result overflows or is zero */
#define POWN_OFLOW float_f(0.6931471805599453) * (float_t)(FLOAT_MAX_EXP + 1)
#define POWN_UFLOW float_f(-0.6931471805599453) * (float_t)(FLOAT_MAX_EXP - 3 + FLOAT_MANT_DIG + 2)

float_t
name(_ff_pown)(float_t x, int log1p, ff_t m, int neg)
{
    ff_t    l, t;
    float_t th, tl;
    int32_t n;

    if (log1p)
        l = log1p_hp(x);
    else
        l = log_hp(name(fabs)(x));
    /* m log(base), from the normalized log */
    l = f_add_f_fast(l.hi, l.lo);
    /*
     * Beyond 2^16 every format overflows or underflows, and pow's y can
     * make the product too large to split; then only its sign matters
     */
    th = l.hi * m.hi;
    if (!(name(fabs)(th) < float_f(65536.0)))
        return th > 0 ? kernel(__math_oflow)(neg) : kernel(__math_uflow)(neg);
    t = ff_mul_ff_fast(l, m);
    t = f_add_f_fast(t.hi, t.lo);
    if (t.hi > POWN_OFLOW)
        return kernel(__math_oflow)(neg);
    if (t.hi < POWN_UFLOW)
        return kernel(__math_uflow)(neg);
    /* exp(t) as in tgamma, with t.lo folded into the exact reduction */
    n = exp_reduce_exact(t.hi, &th, &tl);
    t = f_add_f(th, tl + t.lo);
    return exp_scale(exp_kernel_ff(t.hi, t.lo, (int)(n & (EXP_N - 1))), exp_k(n), neg);
}

#if FLOAT_LEN == 32
#define POWN_LL_TO_F(k) int64_to_float(k)
#elif FLOAT_LEN == 64
#define POWN_LL_TO_F(k) int64_to_float64(k)
#else
#define POWN_LL_TO_F(k) ((float_t)(k))
#endif

/*
 * k as a pair, exact for the double and long double formats: the top
 * FLOAT_MANT_DIG bits of |k| and the rest, each converted by the
 * int64 conversions from math_config.h, which avoid the soft float
 * code 32-bit targets otherwise use for 64-bit integers
 */
ff_t
name(_ff_from_ll)(long long int k)
{
    unsigned long long int uk = k < 0 ? -(unsigned long long int)k : (unsigned long long int)k;
    ff_t                   r = { .lo = float_f(0.0) };
#if FLOAT_MANT_DIG < 64
    int s = 64 - (int)stdc_leading_zeros(uk) - FLOAT_MANT_DIG;

    if (s > 0) {
        unsigned long long int hk = uk >> s;

        /* hk has FLOAT_MANT_DIG bits and converts exactly; scale by 2^s */
        r.hi = POWN_LL_TO_F((long long int)hk)
            * f_tofloat(f_touint(float_f(1.0)) + ((fuint_t)s << FLOAT_PAYLOAD_DIG));
        r.lo = POWN_LL_TO_F((long long int)(uk - (hk << s)));
    } else
#endif
        r.hi = POWN_LL_TO_F((long long int)uk);
    if (k < 0) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    return r;
}

#endif
