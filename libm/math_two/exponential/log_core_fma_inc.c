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
 * The 64-bit log core where fma is fast, with the 128-entry table in
 * log_tab_64.c: x = 2^k z with z in [LOG_TOFF, 2 LOG_TOFF), and log(z) =
 * logc + log(1 + r) with r = fma(z, invc, -1), invc near the inverse of
 * the center of the interval holding z and logc = -log(invc), |r| <
 * 2^-8. Each invc was chosen so that logc is within about 2^-66 of
 * -log(invc). The rounding error of r, about 2^-53 r, adds well under
 * 2^-60 to log(1 + r). log1p_near covers |z - 1| < LOG_NEAR, so log(c)
 * dominates r elsewhere and a
 * fast two-sum suffices; LOG_NEAR is wide enough that the rounding error
 * of r, under 2^-61, stays under 2^-4 ulp of the result.
 */

#include "log_near_inc.c"

/* log(1 + r) - r for |r| < 2^-8 */
static __always_inline float_t
log_tab_poly(float_t r)
{
    float_t r2 = r * r;

    return r2 * float_f(-0.5) + r * r2 * (log_t[0] + r * log_t[1] + r2 * (log_t[2] + r * log_t[3]));
}

/*
 * Set *z and return k for x = 2^k z, z in [LOG_TOFF, 2 LOG_TOFF), for
 * positive finite x, normal unless maybe_subnormal
 */
static __always_inline int
log_reduce(float_t x, fuint_t *iz, fuint_t *tmp, int maybe_subnormal)
{
    fuint_t ix = f_touint(x);
    int     k = 0;

    if (maybe_subnormal && ix < ((fuint_t)1 << FLOAT_PAYLOAD_DIG)) {
        ix = f_touint(x * (float_t)((fuint_t)1 << FLOAT_MANT_DIG));
        k = -FLOAT_MANT_DIG;
    }
    *tmp = ix - LOG_TOFF_BITS;
    *iz = ix - (*tmp & ((fuint_t)0xfff << 52));
    return k + (int)((fint_t)*tmp >> 52);
}

/* z within LOG_NEAR of 1, from the high word; the bounds have zero low words */
static __always_inline int
log_z_near(fuint_t iz)
{
    return (__uint32_t)(iz >> 32) - (__uint32_t)(f_touint(float_f(1.0) - LOG_NEAR) >> 32)
        < (__uint32_t)(f_touint(float_f(1.0) + LOG_NEAR) >> 32)
        - (__uint32_t)(f_touint(float_f(1.0) - LOG_NEAR) >> 32);
}

/*
 * k ks + y m for x = 2^k z, y = log(z): log(x) with m = 1 and ks =
 * log(2), log2(x) with m = log2(e) and ks = 1, log10(x) with m =
 * log10(e) and ks = log10(2). With has_c, c / z is added to y, for
 * log1p the rounding error of 1 + x over 1 + x with c that error times
 * 2^-k; 1 / z is invc (1 - r), or 2 - z near 1.
 */
static __always_inline float_t
log_tab_finish(fuint_t iz, fuint_t tmp, int k, int has_c, float_t c, float_t mhi, float_t mlo,
               float_t kshi, float_t kslo)
{
    float_t z = f_tofloat(iz), kd = (float_t)k, hi, lo, w;

    if (log_z_near(iz)) {
        ff_t t = log1p_near(z - float_f(1.0)); /* exact */

        hi = t.hi;
        lo = t.lo;
        if (has_c)
            lo += c * (float_f(2.0) - z);
    } else {
        int     i = (int)(tmp >> (52 - LOG_TBITS)) & ((1 << LOG_TBITS) - 1);
        float_t invc = name(_log_tab)[i].invc, logc = name(_log_tab)[i].logc;
        float_t r = __builtin_fma(z, invc, float_f(-1.0));

        if (has_c)
            c *= invc - invc * r;

        if (mhi == float_f(1.0) && k != 0) {
            /* |k log(2)| > |logc| and |k log(2) + logc| > 1/4 > |r| */
            float_t a = kd * kshi, wl;

            w = a + logc;
            wl = (a - w) + logc;
            hi = w + r;
            lo = (w - hi + r) + wl + kd * kslo + log_tab_poly(r);
            if (has_c)
                lo += c;
            return hi + lo;
        }
        hi = logc + r;
        lo = (logc - hi + r) + log_tab_poly(r);
        if (has_c)
            lo += c;
    }
    if (mhi != float_f(1.0)) {
        w = hi * mhi;
        lo = __builtin_fma(hi, mhi, -w) + hi * mlo + lo * mhi;
        hi = w;
    }
    if (k != 0) {
        /* |k ks| > |hi| */
        w = kd * kshi + hi;
        return w + ((kd * kshi - w + hi) + lo + kd * kslo);
    }
    return hi + lo;
}

static __always_inline float_t
log_scaled(float_t x, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    fuint_t iz, tmp;
    int     k;

    /* zero, negative, subnormal, infinite or NaN; the low words of FLOAT_MIN and infinity are zero
     */
    if ((__uint32_t)(f_touint(x) >> 32) - (__uint32_t)(f_touint(FLOAT_MIN) >> 32)
        >= (__uint32_t)(FLOAT_EXP_MASK >> 32) - (__uint32_t)(f_touint(FLOAT_MIN) >> 32)) {
        if (isnan(x))
            return x + x;
        if (x == 0)
            return kernel(__math_divzero)(1);
        if (x < 0)
            return kernel(__math_invalid)(x);
        if (isinf(x))
            return x;
    }
    k = log_reduce(x, &iz, &tmp, 1);
    return log_tab_finish(iz, tmp, k, 0, float_f(0.0), mhi, mlo, kshi, kslo);
}

/*
 * log1p(x) for finite x > -1, x != 0: near 0, log(1 + x) directly with
 * x exact. Elsewhere, log(u) + e / u, with u = 1 + x rounded and e the
 * rounding error, e / u = e 2^-k / z
 */
static __always_inline float_t
log1p_core(float_t x)
{
    ff_t    y;
    fuint_t iz, tmp;
    float_t u, e, c;
    int     k;

    /* LOG_NEAR has a zero low word */
    if (((__uint32_t)(f_touint(x) >> 32) & 0x7fffffff) < (__uint32_t)(f_touint(LOG_NEAR) >> 32)) {
        y = log1p_near(x);
        return y.hi + y.lo;
    }
    u = float_f(1.0) + x;
    /* x > 1 or x in (1, 1 + 2^-20), where either form is exact */
    e = (__int32_t)(f_touint(x) >> 32) >= (__int32_t)(f_touint(float_f(1.0)) >> 32)
        ? float_f(1.0) - (u - x)
        : x - (u - float_f(1.0));
    /* u >= 2^-FLOAT_MANT_DIG is not subnormal */
    k = log_reduce(u, &iz, &tmp, 0);
    /* e 2^-k, exactly, from the exponent of e, which is far above subnormal */
    c = float_f(0.0);
    if (e != 0 && k < 60)
        c = f_tofloat(f_touint(e) - ((fuint_t)(fint_t)k << FLOAT_PAYLOAD_DIG));
    return log_tab_finish(iz, tmp, k, 1, c, float_f(1.0), float_f(0.0), LOG_LN2_HI, LOG_LN2_LO);
}
