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
 * Natural logarithm core shared by log, log2, log10 and log1p.
 *
 * x = 2^k z with z in [LOG_OFF, 2 LOG_OFF), z is in one of LOG_N
 * equal intervals with centers c, except that the interval holding 1
 * uses c = 1, and log(z) = log(c) + log(1 + r) with r = (z - c) / c
 * from z - c, which is exact, times 1/c, adding the rounding error of
 * that product back in, and log(1 + r) = r - r^2/2 + r^3 a(r), a the
 * minimax polynomial log_a in the per-format file.
 *
 * For log1p near 0, log(1 + r) = r - r^2/2 + r^3 b(r) with r exact
 * and r^2/2 computed exactly by splitting r, b the minimax polynomial
 * log_b.
 */

/* a * b exactly as a float pair, for finite products away from underflow */
static inline ff_t
log_two_prod(float_t a, float_t b)
{
    float_t p = a * b;
#ifdef __HAVE_FAST_FMA_F
    return (ff_t) { .hi = p, .lo = fma_f(a, b, -p) };
#else
    float_t sp = (float_t)SPLIT_VAL + float_f(1.0);
    float_t ca = sp * a, ah = ca - (ca - a), al = a - ah;
    float_t cb = sp * b, bh = cb - (cb - b), bl = b - bh;

    return (ff_t) { .hi = p, .lo = ((ah * bh - p) + ah * bl + al * bh) + al * bl };
#endif
}

/* log(1 + r) as a float pair for |r| < LOG_NEAR */
static inline ff_t
log1p_near(float_t r)
{
    float_t w, rhi, rlo, hi, lo, q;
    int     i;

    q = log_b[LOG_B_N - 1];
#pragma GCC unroll 32
    for (i = LOG_B_N - 2; i >= 0; i--)
        q = log_b[i] + r * q;
    w = r * (float_t)SPLIT_VAL;
    rhi = r + w - w;
    rlo = r - rhi;
    w = rhi * rhi * float_f(-0.5); /* exact */
    hi = r + w;
    lo = r - hi + w;
    lo += float_f(-0.5) * rlo * (rhi + r);
    lo += r * r * r * q;
    return f_add_f_fast(hi, lo);
}

/*
 * For positive finite x, return k and set *y so that log(x) = k log(2)
 * + y with y a float pair, not renormalized
 */
static __always_inline int
log_core(float_t x, ff_t *y, int maybe_subnormal)
{
    float_t z, c, u, rh, rl, q, invc;
    ff_t    p, t;
    int     k, i, j;

#if FLOAT_LEN == 32 || FLOAT_LEN == 64
    {
        fuint_t ix = f_touint(x), tmp;

        k = 0;
        if (maybe_subnormal && ix < ((fuint_t)1 << FLOAT_PAYLOAD_DIG)) {
            /* subnormal */
            x *= (float_t)((fuint_t)1 << FLOAT_MANT_DIG);
            ix = f_touint(x);
            k = -FLOAT_MANT_DIG;
        }
        tmp = ix - f_touint(LOG_OFF);
        k += (int)((fint_t)tmp >> FLOAT_PAYLOAD_DIG);
        z = f_tofloat(ix - (tmp & ((fuint_t)-1 << FLOAT_PAYLOAD_DIG)));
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
    c = log_tab[j].c;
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
    t = f_add_f_fast(log_tab[j].logc_hi, rh);
    t.lo += log_tab[j].logc_lo + rl + rh * rh * (float_f(-0.5) + rh * q);
    *y = t;
    return k;
}

/*
 * k ks + y m for x = 2^k z, y = log(z), with ks and m as float pairs:
 * log(x) with m = 1 and ks = log(2), log2(x) with m = log2(e) and ks =
 * 1, log10(x) with m = log10(e) and ks = log10(2). For k != 0, |k ks|
 * is larger than |y m|.
 */
static __always_inline float_t
log_scaled(float_t x, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    ff_t y, p;
    int  k;

    /* zero, negative, subnormal, infinite or NaN */
#if FLOAT_LEN == 32
    if (f_touint(x) - f_touint(FLOAT_MIN) >= (fuint_t)FLOAT_EXP_MASK - f_touint(FLOAT_MIN)) {
#elif FLOAT_LEN == 64
    /* the low words of FLOAT_MIN and infinity are zero */
    if ((__uint32_t)(f_touint(x) >> 32) - (__uint32_t)(f_touint(FLOAT_MIN) >> 32)
        >= (__uint32_t)(FLOAT_EXP_MASK >> 32) - (__uint32_t)(f_touint(FLOAT_MIN) >> 32)) {
#else
    if (isnan(x) || x < FLOAT_MIN || isinf(x)) {
#endif
        if (isnan(x))
            return x + x;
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

        p = f_add_f_fast(kd * kshi, y.hi);
        return p.hi + (p.lo + y.lo + kd * kslo);
    }
    return y.hi + y.lo;
}

/*
 * log1p(x) for finite x > -1, x != 0: near 0, log(1 + x) directly with
 * x exact. Elsewhere, log(u) + e / u, with u = 1 + x rounded and e the
 * rounding error.
 */
static __always_inline float_t
log1p_core(float_t x)
{
    ff_t    y;
    float_t u, e;
    int     k;

#if FLOAT_LEN == 32
    if ((f_touint(x) & 0x7fffffff) < f_touint(LOG_NEAR)) {
#elif FLOAT_LEN == 64
    /* LOG_NEAR has a zero low word */
    if (((__uint32_t)(f_touint(x) >> 32) & 0x7fffffff) < (__uint32_t)(f_touint(LOG_NEAR) >> 32)) {
#else
    if (name(fabs)(x) < LOG_NEAR) {
#endif
        y = log1p_near(x);
        return y.hi + y.lo;
    }
    u = float_f(1.0) + x;
#if FLOAT_LEN == 32
    e = (fint_t)f_touint(x) > (fint_t)f_touint(float_f(1.0)) ? float_f(1.0) - (u - x)
                                                             : x - (u - float_f(1.0));
#elif FLOAT_LEN == 64
    /* x > 1 or x in (1, 1 + 2^-20), where either form is exact */
    e = (__int32_t)(f_touint(x) >> 32) >= (__int32_t)(f_touint(float_f(1.0)) >> 32)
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
        ff_t    p = f_add_f_fast(kd * LOG_LN2_HI, y.hi);

        return p.hi + (p.lo + y.lo + kd * LOG_LN2_LO);
    }
    return y.hi + y.lo;
}
