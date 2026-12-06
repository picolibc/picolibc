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

#if defined(float_t) && !(FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED))

/*
 * The non-fixed point pown, rootn and compoundn: base^m = exp(m log(base))
 * for base = |x| or 1 + x (log1p) and m as a pair, the integer k or 1/n.
 * With double hardware the float version computes in double; elsewhere
 * log(base) is a pair from the log core, the product m log(base) a pair
 * good to about twice the precision and its exp a pair from the exp
 * core times 2^k, rounded once.
 */

#if FLOAT_LEN == 32 && defined(__DOUBLE_HW) && __SIZEOF_DOUBLE__ == 8

#include "../exponential/log_core_32.h"
#include "exp_core_32.h"
#include "exp_dbl_inc.h"

float_t
name(_ff_pown)(float_t x, int log1p, ff_t m, int neg)
{
    double l, t, d = (double)x;
    float  r;

    if (log1p && fabs(d) < 0x1p-29)
        l = d - d * d * 0.5;
    else
        l = log_dbl(asuint64(log1p ? 1.0 + d : fabs(d)));
    t = l * ((double)m.hi + (double)m.lo);
    /* beyond the range of float results */
    if (t > 128.0)
        return __math_oflowf(neg);
    if (t < -160.0)
        return __math_uflowf(neg);
    r = (float)expd(t);
    if (isinf(r))
        return __math_oflowf(neg);
    if (r == 0)
        return __math_uflowf(neg);
    return neg ? -r : r;
}

#else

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

#endif

/* k as a pair: exact for the double and long double formats */
ff_t
name(_ff_from_ll)(long long int k)
{
    unsigned long long int uk = k < 0 ? -(unsigned long long int)k : (unsigned long long int)k;
    float_t                hi = (float_t)uk;
    long long int          rest = (long long int)(uk - (unsigned long long int)hi);
    ff_t                   r = { .hi = hi, .lo = (float_t)rest };

    if (k < 0) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    return r;
}

#endif
