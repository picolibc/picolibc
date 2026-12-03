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
 * The 32-bit lgamma_r without double hardware, carrying float pairs
 * through the steps that cancel or that the result is close to:
 *
 * LG_LO <= x < LG_STIR: the kernel
 * 0 < x < LG_LO: lgamma(x + 1) - log(x), x + 1 as a float pair
 * LG_STIR <= x: Stirling, x (log(x) - 1) + log(2 pi) / 2 - (log(x) - 1) / 2
 *   + W(1/x)
 * -LG_NEG_N - 1 < x < 0: log(G), G = |Gamma(y) / (x (x + 1) ... (x + n +
 *   1))| with y = x + n + 2 in (1, 2), Gamma(y) = 1 + (y - 1) Q(y - 1.5),
 *   all as float pairs; near the zeros of lgamma G is near 1 and log(G) =
 *   log1p(G - 1) keeps the relative precision of G - 1
 * x <= -LG_NEG_N - 1: log(pi / |x sin(pi x)|) - lgamma(-x)
 */
ff_t name(_lgamma_kernel_ff)(float_t xh, float_t xl);

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 9

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 and of log(pi) */
#define LG_W0_LO   float_f(-0x1.e6d052p-27)
#define LG_LNPI_HI float_f(0x1.250d04p+0)
#define LG_LNPI_LO float_f(0x1.1cf438p-25)

/* a - b for float pairs that do not nearly cancel */
static __always_inline ff_t
lg_sub(ff_t a, ff_t b)
{
    return ff_add_ff_fast(a, (ff_t) { .hi = -b.hi, .lo = -b.lo });
}

/* log(xh + xl) for xh positive and finite, xl small */
static __noinline ff_t
lg_log(float_t xh, float_t xl)
{
    ff_t y;
    int  k = log_core(xh, &y, 1);

    y.lo += xl / xh;
    if (k != 0) {
        float_t kd = (float_t)k;
        ff_t    p = f_add_f_fast(kd * LOG_LN2_HI, y.hi);

        y.hi = p.hi;
        y.lo += p.lo + kd * LOG_LN2_LO;
    }
    return y;
}

/* lgamma(x) for x >= LG_STIR by Stirling's series */
static __noinline ff_t
lg_stirling(float_t x)
{
    ff_t    l = lg_log(x, float_f(0.0)), p, s;
    float_t t, z, w;
    int     k;

    /* log(x) >= 2, so log(x) - 1 is exact */
    l.hi -= float_f(1.0);
    t = float_f(1.0) / x;
    z = t * t;
    w = lg_stir_coef[LG_STIR_N];
#pragma GCC unroll 32
    for (k = LG_STIR_N - 1; k >= 0; k--)
        w = lg_stir_coef[k] + z * w;
    /* overflow */
    if (isinf(l.hi * x))
        return f_to_ff(l.hi * x);
    if (x > float_f(0x1p100)) {
        /* keep x small enough to split without fma */
        p = ff_mul_f_fast(l, x * float_f(0x1p-24));
        p.hi *= float_f(0x1p24);
        p.lo *= float_f(0x1p24);
    } else {
        p = ff_mul_f_fast(l, x);
    }
    s = f_add_f(p.hi, LG_W0 - float_f(0.5) * l.hi);
    s.lo += p.lo + (LG_W0_LO - float_f(0.5) * l.lo + t * w);
    return s;
}

float_t
_name(name(lgamma), _r)(float_t x, int *signgamp)
{
    float_t ax = name(fabs)(x);
    ff_t    r, l;

    *signgamp = 1;
    /* LG_LO <= x < LG_STIR, the usual case, skips the checks */
    if (isgreaterequal(x, LG_LO) && isless(x, LG_STIR)) {
        r = name(_lgamma_kernel_ff)(x, float_f(0.0));
        return r.hi + r.lo;
    }
    if (!isfinite(x))
        return x * x;
    if (x == 0) {
        if (signbit(x))
            *signgamp = -1;
        return kernel(__math_divzero)(0);
    }
    if (ax < LG_TINY) {
        if (x < 0)
            *signgamp = -1;
        r = lg_log(ax, float_f(0.0));
        return -r.hi - r.lo;
    }
    if (x > 0) {
        if (x < LG_LO) {
            /* lgamma(x + 1) - log(x) */
            r = f_add_f(float_f(1.0), x);
            r = lg_sub(name(_lgamma_kernel_ff)(r.hi, r.lo), lg_log(x, float_f(0.0)));
        } else {
            r = lg_stirling(x);
        }
    } else {
        if (ax >= LG_INT || x == (float_t)(__int32_t)x) /* an integer */
            return kernel(__math_divzero)(0);
        if (x > -LG_NEG_N - 1) {
            ff_t    p, t, q;
            float_t sq;
            int     n = (int)-x, k;

            /* x (x + 1) ... (x + n), the factors exact, then times x + n + 1 */
            p = f_to_ff(x);
            for (k = 1; k <= n; k++)
                p = ff_mul_f_fast(p, x + (float_t)k);
            /* t = y - 1 = x + n + 1, exact but for n = 0 */
            t = f_add_f(x, (float_t)(n + 1));
            p = ff_mul_ff_fast(p, t);
            if (p.hi < 0) {
                *signgamp = -1;
                p.hi = -p.hi;
                p.lo = -p.lo;
            }
            /* Q(t - 1/2), the leading coefficients as float pairs */
            sq = t.hi - float_f(0.5);
            q.hi = lg_gam_f[LG_GAM_N - LG_GAM_M];
            for (k = LG_GAM_N - LG_GAM_M - 1; k >= 0; k--)
                q.hi = lg_gam_f[k] + sq * q.hi;
            q.lo = float_f(0.0);
            for (k = LG_GAM_M - 1; k >= 0; k--)
                q = ff_add_ff_fast(lg_gam_ff[k], ff_mul_f_fast(q, sq));
            /* G = (1 + t Q) / |p| */
            q = ff_mul_ff_fast(q, t);
            l = f_add_f_fast(float_f(1.0), q.hi);
            l.lo += q.lo;
            q = ff_div_ff_fast(l, p);
            sq = q.hi - float_f(1.0);
            if (name(fabs)(sq) < LOG_NEAR) {
                /* log1p(sq + q.lo), sq exact */
                r = log1p_near(sq);
                r.lo += q.lo / q.hi;
            } else {
                r = lg_log(q.hi, q.lo);
            }
        } else {
            /* log(pi / |x sin(pi x)|) - lgamma(-x), sin(pi x) = -sin(pi ax) */
            float_t t;
            int     k = pi_reduce(ax, &t);
            ff_t    s = (k & 1) ? name(_cospi_ff)(t) : name(_sinpi_ff)(t);

            if (((k & 2) == 0) == (s.hi > 0))
                *signgamp = -1;
            s = ff_mul_f_fast(s, ax);
            l = lg_log(name(fabs)(s.hi), s.hi < 0 ? -s.lo : s.lo);
            l = lg_sub((ff_t) { .hi = LG_LNPI_HI, .lo = LG_LNPI_LO }, l);
            r = lg_sub(l, lg_stirling(ax));
        }
    }
    ax = r.hi + r.lo;
    if (isinf(ax))
        return kernel(__math_oflow)(0);
    return ax;
}
