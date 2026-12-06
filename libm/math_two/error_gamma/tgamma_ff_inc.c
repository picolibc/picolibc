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

/*
 * tgamma carrying float pairs, with the pieces in gamma_ff_inc.c:
 *
 * -TG_NEG_N - 1 < x < TG_PROD: Gamma(x) from _gamma_ff, the recurrence
 *   from Gamma on the kernel interval, rounded once
 * TG_PROD <= x: exp(lgamma(x)), lgamma(x) from Stirling's series as a
 *   pair and its exp as a pair times 2^k, rounded once
 * x <= -TG_NEG_N - 1: -pi / (x sin(pi x) Gamma(-x)) = pi / (|x sin(pi
 *   x)|) exp(-lgamma(-x)) with the sign of -sin(pi |x|), zero beyond
 *   TG_UFLOW
 *
 * Included after the per-format constants TG_TINY, TG_INT, TG_MAX,
 * TG_PROD, TG_NEG_N, TG_UFLOW and TG_EULER, Euler's constant, and the exp core, trig and sinpi and
 * cospi kernels for the format.
 */
ff_t name(_gamma_ff)(float_t x, int *neg, int m);
ff_t name(_gamma_stirling_ff)(float_t x);

/*
 * exp(l.hi + l.lo) as (hi + lo) 2^*k. The kernel takes tl as a
 * remainder small enough that tl th drops out, so fold l.lo, up to
 * half an ulp of lgamma, into th; l comes from log_core's pairs, which
 * are not normalized, so normalize it first
 */
static ff_t
tg_exp(ff_t l, int *k)
{
    float_t th, tl;
    int32_t n;
    ff_t    t;

    l = f_add_f_fast(l.hi, l.lo);
    n = exp_reduce_exact(l.hi, &th, &tl);
    t = f_add_f(th, tl + l.lo);
    *k = exp_k(n);
    return exp_kernel_ff(t.hi, t.lo, (int)(n & (EXP_N - 1)));
}

float_t
name(tgamma)(float_t x)
{
    float_t ax = name(fabs)(x), r;
    ff_t    g, s;
    int     neg, k;

    /* TG_TINY <= x < TG_PROD, the usual case */
    if (isgreaterequal(x, TG_TINY) && isless(x, TG_PROD)) {
        g = name(_gamma_ff)(x, &neg, TG_GAM_PAIRS);
        return g.hi + g.lo;
    }
    if (isnan(x))
        return x + x;
    if (x == 0)
        return kernel(__math_divzero)(signbit(x) != 0);
    if (ax < TG_TINY) {
        /*
         * Gamma(x) = 1/x - gamma + O(x), gamma Euler's constant. 1/x as
         * a pair keeps gamma in the rounding, down to where it drops
         * below the pair's precision
         */
        r = float_f(1.0) / x;
        if (isinf(r))
            return kernel(__math_oflow)(x < 0);
        if (ax > TG_TINY * TG_TINY) {
            g = ff_div_ff_fast(f_to_ff(float_f(1.0)), f_to_ff(x));
            r = g.hi + (g.lo - TG_EULER);
        }
        return r;
    }
    if (x < 0) {
        if (isinf(x) || ax >= TG_INT)
            return kernel(__math_invalid)(x);
        if (x > -TG_NEG_N - 1) {
            if (x == (float_t)(int)x)
                return kernel(__math_invalid)(x);
            g = name(_gamma_ff)(x, &neg, TG_GAM_PAIRS);
            r = g.hi + g.lo;
            return neg ? -r : r;
        }
        /* sin(pi |x|), whose sign is the opposite of Gamma(x); zero at integers */
        k = pi_reduce(ax, &r);
        if (r == 0 && !(k & 1))
            return kernel(__math_invalid)(x);
        s = (k & 1) ? name(_cospi_ff)(r) : name(_sinpi_ff)(r);
        neg = ((k & 2) == 0) == (s.hi > 0);
        if (ax > TG_UFLOW)
            return kernel(__math_uflow)(neg);
        if (s.hi < 0) {
            s.hi = -s.hi;
            s.lo = -s.lo;
        }
        /* pi / (|x| sin(pi |x|)) exp(-lgamma(|x|)) */
        s = ff_div_ff_fast(name(_pi_ff_), ff_mul_f_fast(s, ax));
        g = name(_gamma_stirling_ff)(ax);
        g = tg_exp((ff_t) { .hi = -g.hi, .lo = -g.lo }, &k);
        return exp_scale(ff_mul_ff_fast(g, s), k, neg);
    }
    if (isinf(x))
        return x;
    if (x >= TG_MAX)
        return kernel(__math_oflow)(0);
    g = tg_exp(name(_gamma_stirling_ff)(x), &k);
    return exp_scale(g, k, 0);
}
