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
 * Pieces of Gamma and lgamma as float pairs, shared by lgamma_r and
 * tgamma. Included by gamma_ff_NN.c after the per-format constants:
 *
 * GAM_Y0F and gam_poly(s), Gamma(GAM_Y0F + 1/2 + s) for |s| <= 1/2
 * LG_W0, LG_W0_LO, LG_STIR_N and lg_stir_coef for Stirling's series
 * LG_SPLIT_MAX and LG_SPLIT_SCALE, which keep x in Stirling's product
 *   small enough to split without fma
 * and the log core for the format.
 */

ff_t name(_gamma_ff)(float_t x, int *neg, int m);
ff_t name(_gamma_log_ff)(float_t xh, float_t xl);
ff_t name(_gamma_stirling_ff)(float_t x);

/* log(xh + xl) for xh positive and finite, xl small */
ff_t
name(_gamma_log_ff)(float_t xh, float_t xl)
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

/* 2^FLOAT_MANT_DIG */
#if FLOAT_MANT_DIG == 24
#define LG_STIR_W_MAX float_f(0x1p24)
#elif FLOAT_MANT_DIG == 53
#define LG_STIR_W_MAX float_f(0x1p53)
#elif FLOAT_MANT_DIG == 64
#define LG_STIR_W_MAX float_f(0x1p64)
#else
#define LG_STIR_W_MAX float_f(0x1p113)
#endif

/*
 * lgamma(x) for x >= 8 by Stirling's series, (x - 1/2)(log(x) - 1) +
 * log(2 pi) / 2 - 1/2 + W(1/x), with W the minimax polynomial
 * lg_stir_coef in t = 1/x
 */
ff_t
name(_gamma_stirling_ff)(float_t x)
{
    ff_t    l = name(_gamma_log_ff)(x, float_f(0.0)), p, s, q;
    float_t t, z, w;
    int     k;

    /* log(x) >= 2, so log(x) - 1 is exact */
    l.hi -= float_f(1.0);
    /* overflow; the log's pair is not normalized, so test the sum */
    if (isinf((l.hi + l.lo) * x))
        return f_to_ff((l.hi + l.lo) * x);
    t = float_f(1.0) / x;
    w = float_f(0.0);
    /* beyond 2^p, W(t) < 2^-2p of the result, and t^2 could underflow */
    if (x < LG_STIR_W_MAX) {
        z = t * t;
        w = lg_stir_coef[LG_STIR_N];
#pragma GCC unroll 32
        for (k = LG_STIR_N - 1; k >= 0; k--)
            w = lg_stir_coef[k] + z * w;
    }
    if (x > LG_SPLIT_MAX) {
        /* keep x small enough to split without fma */
        p = ff_mul_f_fast(l, x * LG_SPLIT_SCALE);
        p.hi /= LG_SPLIT_SCALE;
        p.lo /= LG_SPLIT_SCALE;
    } else {
        p = ff_mul_f_fast(l, x);
    }
    /* x l - l / 2 + W0, summed exactly so that exp(lgamma) keeps it */
    s = f_add_f(p.hi, float_f(-0.5) * l.hi);
    q = f_add_f(s.hi, LG_W0);
    q.lo += s.lo + p.lo + (LG_W0_LO - float_f(0.5) * l.lo + t * w);
    return q;
}

/*
 * |Gamma(x)| as a float pair, setting *neg where Gamma(x) is negative,
 * with the first m coefficients of Gamma near GAM_Y0F + 1/2 as pairs
 * (all of them for m = 0),
 * for x not a non-positive integer and small enough in magnitude for
 * the product, by the recurrence Gamma(x + 1) = x Gamma(x) from
 * Gamma(y), y = GAM_Y0F + 1/2 + s, s = x - n - 1/2 with n = floor(x):
 *
 * n >= GAM_Y0F: Gamma(y) (x - 1) (x - 2) ... (x - (n - GAM_Y0F)),
 *   each factor exact, as it is at most x
 * n < GAM_Y0F: Gamma(y) / (x (x + 1) ... (x - n - 1 + GAM_Y0F)), the
 *   negative factors x + k exact, as they are at most |x| in magnitude,
 *   and the positive ones s + 1/2 + j from s as an exact pair
 */
ff_t
name(_gamma_ff)(float_t x, int *neg, int m)
{
    int     n = (int)x, k, j;
    ff_t    s, q, p, f;
    float_t one = float_f(1.0);

    if ((float_t)n > x)
        n--;
    s = f_add_f(x, -((float_t)n + float_f(0.5)));
    q = gam_poly(s, m > 0 && m < LG_GAM_M ? m : LG_GAM_M);
    *neg = 0;
    if (n >= GAM_Y0F) {
        for (k = 1; k <= n - GAM_Y0F; k++)
            q = ff_mul_f_fast(q, x - (float_t)k);
        return q;
    }
    p = f_to_ff(one);
    if (n < 0) {
        p = f_to_ff(x);
        for (k = 1; k < -n; k++)
            p = ff_mul_f_fast(p, x + (float_t)k);
        if (p.hi < 0) {
            *neg = 1;
            p.hi = -p.hi;
            p.lo = -p.lo;
        }
    }
    for (j = n < 0 ? 0 : n; j < GAM_Y0F; j++) {
        f = f_add_f(s.hi, (float_t)j + float_f(0.5));
        f.lo += s.lo;
        p = ff_mul_ff_fast(p, f);
    }
    return ff_div_ff_fast(q, p);
}
