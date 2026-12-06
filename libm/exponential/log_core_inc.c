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
 * log core shared by log, log2, log10 and log1p: x = 2^k z,
 * log(z) = log(c) + log(1 + r), r = (z - c) / c
 */

#include "log_near_inc.c"

/*
 * log(x) = k log(2) + y, y an unnormalized pair; LOG_CORE_EXACT carries
 * r^2/2 exactly for lgamma and tgamma, which multiply log(x) by x
 */
static __always_inline int
log_core(float_t x, two_t *y, int maybe_subnormal)
{
    float_t z, c, u, rh, rl, q, invc;
    two_t   p, t;
    int     k, i, j;

#if FLOAT_LEN == 32 || FLOAT_LEN == 64
    {
        fuint_t ix = f_to_fuint(x), tmp;

        k = 0;
        if (maybe_subnormal && ix < ((fuint_t)1 << FLOAT_PAYLOAD_DIG)) {
            /* subnormal */
            x = clang_barrier_float(x) * (float_t)((fuint_t)1 << FLOAT_MANT_DIG);
            ix = f_to_fuint(x);
            k = -FLOAT_MANT_DIG;
        }
        tmp = ix - f_to_fuint(LOG_OFF);
        k += (int)((fint_t)tmp >> FLOAT_PAYLOAD_DIG);
        z = fuint_to_f(ix - (tmp & ((fuint_t)-1 << FLOAT_PAYLOAD_DIG)));
    }
#else
    (void)maybe_subnormal;
    z = name(frexp)(x, &k);
    if (z < LOG_OFF) {
        z *= 2;
        k--;
    }
#endif
    /* LOG_SCALE is rounded up, so j may be LOG_N, which repeats LOG_N - 1 */
    j = (int)((z - LOG_OFF) * LOG_SCALE);
    c = LOG_TAB_C(j);
    u = z - c;
    invc = log_tab[j].invc;
    rh = u * invc;
    p = log_two_prod(rh, c);
    rl = ((u - p.hi) - p.lo) * invc;

    q = log_a[LOG_A_N - 1];
#pragma GCC unroll 32
    for (i = LOG_A_N - 2; i >= 0; i--)
        q = log_a[i] + rh * q;
    /* |log(c)| > |rh| except for c = 1, where log(c) = 0 */
    t = f_add_f_ord(log_tab[j].logc_hi, rh);
#ifdef LOG_CORE_EXACT
    {
        /* -r^2/2 exactly, and the cross term, for callers multiplying by large x */
        two_t r2 = log_two_prod(rh, rh), u;

        u = f_add_f(t.hi, float_f(-0.5) * r2.hi);
        u.lo += t.lo + LOG_TAB_LO(j) + (rl - rh * rl) + (float_f(-0.5) * r2.lo + r2.hi * rh * q);
        t = u;
    }
#else
    t.lo += LOG_TAB_LO(j) + rl + rh * rh * (float_f(-0.5) + rh * q);
#endif
    *y = t;
    return k;
}

/*
 * k ks + y m: log has m = 1, ks = log(2); log2 m = log2(e), ks = 1;
 * log10 m = log10(e), ks = log10(2)
 */
static __always_inline float_t
log_scaled(float_t x, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    two_t y, p;
    int   k;

    /* zero, negative, subnormal, infinite or NaN */
#if FLOAT_LEN == 32
    if (f_to_fuint(x) - f_to_fuint(FLOAT_MIN) >= (fuint_t)FLOAT_EXP_MASK - f_to_fuint(FLOAT_MIN)) {
#elif FLOAT_LEN == 64
    /* the low words of FLOAT_MIN and infinity are zero */
    if ((__uint32_t)(f_to_fuint(x) >> 32) - (__uint32_t)(f_to_fuint(FLOAT_MIN) >> 32)
        >= (__uint32_t)(FLOAT_EXP_MASK >> 32) - (__uint32_t)(f_to_fuint(FLOAT_MIN) >> 32)) {
#else
    if (isnan(x) || x < FLOAT_MIN || isinf(x)) {
#endif
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x == 0)
            return kernel(__math_divzero)(1);
        if (x < 0)
            return kernel(__math_invalid)(x);
        if (isinf(x))
            return x;
    }
    k = log_core(x, &y, 1);

    if (mhi != float_f(1.0)) {
        p = log_two_prod(y.hi, mhi);
        y.lo = p.lo + y.hi * mlo + y.lo * mhi;
        y.hi = p.hi;
    }
    if (k != 0) {
        float_t kd = (float_t)k;

        p = f_add_f_ord(kd * kshi, y.hi);
        return p.hi + (p.lo + y.lo + kd * kslo);
    }
    return y.hi + y.lo;
}

/*
 * log1p(x) for finite x > -1, x != 0: near 0 directly, else log(u) + e / u
 * with u = 1 + x rounded and e its rounding error
 */
static __always_inline float_t
log1p_core(float_t x)
{
    two_t   y;
    float_t u, e;
    int     k;

#if FLOAT_LEN == 32
    if ((f_to_fuint(x) & 0x7fffffff) < f_to_fuint(LOG_NEAR)) {
#elif FLOAT_LEN == 64
    /* LOG_NEAR has a zero low word */
    if (((__uint32_t)(f_to_fuint(x) >> 32) & 0x7fffffff)
        < (__uint32_t)(f_to_fuint(LOG_NEAR) >> 32)) {
#else
    if (name(fabs)(x) < LOG_NEAR) {
#endif
        y = log1p_near(x);
        return y.hi + y.lo;
    }
    u = float_f(1.0) + x;
#if FLOAT_LEN == 32 && defined(__HAVE_HW_FLOAT)
    /* two-sum, cheaper than the compare and select with float hardware */
    {
        float_t b = u - x;

        e = (x - (u - b)) + (float_f(1.0) - b);
    }
#elif FLOAT_LEN == 32
    e = (fint_t)f_to_fuint(x) > (fint_t)f_to_fuint(float_f(1.0)) ? float_f(1.0) - (u - x)
                                                                 : x - (u - float_f(1.0));
#elif FLOAT_LEN == 64
    /* x > 1 or x in (1, 1 + 2^-20), where either form is exact */
    e = (__int32_t)(f_to_fuint(x) >> 32) >= (__int32_t)(f_to_fuint(float_f(1.0)) >> 32)
        ? float_f(1.0) - (u - x)
        : x - (u - float_f(1.0));
#else
e = x > float_f(1.0) ? float_f(1.0) - (u - x) : x - (u - float_f(1.0));
#endif
    /* u >= 2^-FLOAT_MANT_DIG is not subnormal */
    k = log_core(u, &y, 0);
    y.lo += e / u;
    if (k != 0) {
        float_t kd = (float_t)k;
        two_t   p = f_add_f_ord(kd * LOG_LN2_HI, y.hi);

        return p.hi + (p.lo + y.lo + kd * LOG_LN2_LO);
    }
    return y.hi + y.lo;
}
