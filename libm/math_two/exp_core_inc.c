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

#include "exp_inc.h"

/* th^2 p(th) for the polynomial exp_poly */
static __always_inline float_t
exp_poly_eval(float_t th)
{
    float_t r = exp_poly[EXP_POLY_N - 1];
    int     i;

#pragma GCC unroll 16
    for (i = EXP_POLY_N - 2; i >= 0; i--)
        r = exp_poly[i] + th * r;
    return th * th * r;
}

/*
 * 2^(j/32) exp(th + tl), rounded, for |th| <= ln(2)/64: with T =
 * 2^(j/32) from exp_tab and p the polynomial exp_poly for exp(t) - 1,
 * T + T (th + tl + th^2 p(th))
 */
float_t
name(_exp_kernel)(float_t th, float_t tl, int j)
{
    ff_t t = exp_tab[j];

    return t.hi + (t.lo + t.hi * (th + (tl + exp_poly_eval(th))));
}

/*
 * x = n ln(2)/32 + th + tl with n times the first two pieces of
 * ln(2)/32 exact; returns n
 */
static __always_inline int32_t
exp_reduce(float_t x, float_t *th, float_t *tl)
{
    int32_t n = exp_round(x * EXP_INVLN2N);
    float_t fn = (float_t)n;
    ff_t    s = exp_two_sum(x - fn * EXP_LN2N1, -(fn * EXP_LN2N2));

    *th = s.hi;
    *tl = s.lo - fn * EXP_LN2N3;
    return n;
}

/* 2^(j/32) exp(th + tl) as hi + lo */
static __always_inline ff_t
exp_kernel_ff(float_t th, float_t tl, int j)
{
    ff_t    t = exp_tab[j];
    float_t q = tl + exp_poly_eval(th);

    return (ff_t) { .hi = t.hi, .lo = t.lo + t.hi * th + t.hi * q };
}

/* exp(x) = (hi + lo) 2^*k */
ff_t
name(_exp_ff)(float_t x, int *k)
{
    float_t th, tl;
    int32_t n = exp_reduce(x, &th, &tl);

    *k = exp_k(n);
    return exp_kernel_ff(th, tl, (int)(n & 31));
}

/*
 * exp(x) = (e.hi + e.lo) 2^*k and exp(-x) = (ei.hi + ei.lo) 2^*ki,
 * sharing the reduction
 */
void
name(_exp_pm_ff)(float_t x, ff_t *e, int *k, ff_t *ei, int *ki)
{
    float_t th, tl;
    int32_t n = exp_reduce(x, &th, &tl);

    *k = exp_k(n);
    *e = exp_kernel_ff(th, tl, (int)(n & 31));
    *ki = exp_k(-n);
    *ei = exp_kernel_ff(-th, -tl, (int)(-n & 31));
}

/*
 * exp(x) - 1 as hi + lo for |x| <= (FLOAT_MANT_DIG + 3) ln(2):
 * directly from the polynomial for |x| <= ln(2)/64, otherwise
 * T 2^k - 1 + T 2^k th + T 2^k (tl + th^2 p(th)) + T.lo 2^k (1 + th), with
 * the first two terms exact and summed exactly so that cancellation
 * leaves no rounding error behind
 */
ff_t
name(_expm1_ff)(float_t x)
{
    ff_t    t, b, s, u;
    float_t th, tl, p2, rest;
    int32_t n;

    if (name(fabs)(x) <= float_f(0.0108))
        return exp_two_sum(x, exp_poly_eval(x));
    n = exp_reduce(x, &th, &tl);
    t = exp_tab[n & 31];
    p2 = exp_pow2(exp_k(n));
    b = exp_two_prod(t.hi, th);
    s = exp_two_sum(t.hi * p2, float_f(-1.0));
    u = exp_two_sum(s.hi, b.hi * p2);
    rest = (b.lo + t.lo + t.lo * th + t.hi * (tl + exp_poly_eval(th))) * p2;
    return exp_two_sum(u.hi, u.lo + s.lo + rest);
}
