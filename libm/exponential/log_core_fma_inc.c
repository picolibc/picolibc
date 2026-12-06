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
 * 64-bit log core for fast fma, with the table in log_tab_64.c: log(z) =
 * logc + log(1 + r), r = fma(z, invc, -1), |r| < 2^-8
 */

#include "log_near_inc.c"

/* log(1 + r) - r for |r| < 2^-8 */
static __always_inline float_t
log_tab_poly(float_t r)
{
    float_t r2 = r * r;

    return r2 * float_f(-0.5) + r * r2 * (log_t[0] + r * log_t[1] + r2 * (log_t[2] + r * log_t[3]));
}

/* x = 2^k z, z in [0.6875, 1.375) from LOG_TOFF_BITS, for positive finite x */
static __always_inline int
log_reduce(float_t x, fuint_t *iz, fuint_t *tmp, int maybe_subnormal)
{
    fuint_t ix = f_to_fuint(x);
    int     k = 0;

    if (maybe_subnormal && ix < ((fuint_t)1 << FLOAT_PAYLOAD_DIG)) {
        ix = f_to_fuint(clang_barrier_float(x) * float_f(MANT_SCALE));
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
    return (__uint32_t)(iz >> 32) - (__uint32_t)(f_to_fuint(float_f(1.0) - LOG_NEAR) >> 32)
        < (__uint32_t)(f_to_fuint(float_f(1.0) + LOG_NEAR) >> 32)
        - (__uint32_t)(f_to_fuint(float_f(1.0) - LOG_NEAR) >> 32);
}

/*
 * k ks + y m: log has m = 1, ks = log(2); log2 m = log2(e), ks = 1;
 * log10 m = log10(e), ks = log10(2)
 */
static __always_inline float_t
log_tab_sum(float_t hi, float_t lo, int k, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    float_t kd = (float_t)k, w;

    if (mhi != float_f(1.0)) {
        w = hi * mhi;
        lo = fma_f(hi, mhi, -w) + hi * mlo + lo * mhi;
        hi = w;
    }
    if (k != 0) {
        /* |k ks| > |hi| */
        w = kd * kshi + hi;
        return w + ((kd * kshi - w + hi) + lo + kd * kslo);
    }
    return hi + lo;
}

/*
 * log_tab_sum for z away from 1; has_c adds c / z, for log1p the
 * rounding error of 1 + x
 */
static __always_inline float_t
log_tab_far(fuint_t iz, fuint_t tmp, int k, int has_c, float_t c, float_t mhi, float_t mlo,
            float_t kshi, float_t kslo)
{
    float_t z = fuint_to_f(iz), kd = (float_t)k, hi, lo, w;
    int     i = (int)(tmp >> (52 - LOG_TBITS)) & ((1 << LOG_TBITS) - 1);
    float_t invc = name(_log_tab)[i].invc, logc = name(_log_tab)[i].logc;
    float_t r = fma_f(z, invc, float_f(-1.0));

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
    return log_tab_sum(hi, lo, k, mhi, mlo, kshi, kslo);
}

/* log_tab_sum for x = 2^k z, y = log(z) */
static __always_inline float_t
log_tab_finish(fuint_t iz, fuint_t tmp, int k, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    if (log_z_near(iz)) {
        two_t t = log1p_near(fuint_to_f(iz) - float_f(1.0)); /* exact */

        return log_tab_sum(t.hi, t.lo, k, mhi, mlo, kshi, kslo);
    }
    return log_tab_far(iz, tmp, k, 0, float_f(0.0), mhi, mlo, kshi, kslo);
}

/*
 * For positive finite x, return k and set *y so that log(x) = k log(2)
 * + y with y a float pair, not renormalized, as log_core_inc.c does.
 * Away from 1, r = z invc - 1 is carried as the exact pair (z invc - 1)
 * + the rounding error of z invc, r^2/2 exactly, and log(1 + r) - r +
 * r^2/2 from a longer polynomial than log_tab_poly, relative error
 * 2^-73.4, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,8|], [|double...|],
 *                 [-0x1.fe01fe01fep-9; 0x1.fe01fe01fep-9], floating, relative, x - x^2/2);
 *   for i from 3 to 8 do print("    float_f(" @ coeff(p, i) @ "),");
 *
 * and logc + _log_tab_lo[i] for -log(invc), so y is within about 2^-66
 * of log(z)
 */
static __always_inline int
log_core(float_t x, two_t *y, int maybe_subnormal)
{
    fuint_t iz, tmp;
    int     k = log_reduce(x, &iz, &tmp, maybe_subnormal);

    if (log_z_near(iz)) {
        *y = log1p_near(fuint_to_f(iz) - float_f(1.0)); /* exact */
    } else {
        float_t              z = fuint_to_f(iz);
        int                  i = (int)(tmp >> (52 - LOG_TBITS)) & ((1 << LOG_TBITS) - 1);
        float_t              invc = name(_log_tab)[i].invc, logc = name(_log_tab)[i].logc;
        float_t              p = z * invc, pl = fma_f(z, invc, -p);
        /* p is within 2^-8 of 1, so p - 1 is exact */
        float_t              r = p - float_f(1.0), hi = logc + r;
        float_t              r2 = r * r, r2l = fma_f(r, r, -r2);
        float_t              q;

        static const float_t log_tf[6] = {
            float_f(0x1.5555555555557p-2), float_f(-0x1.0000000000002p-2),
            float_f(0x1.999999987c277p-3), float_f(-0x1.5555555426c2dp-3),
            float_f(0x1.249412f9edc63p-3), float_f(-0x1.0001ba904972bp-3),
        };
        q = log_tf[0]
            + r * (log_tf[1] + r * (log_tf[2] + r * (log_tf[3] + r * (log_tf[4] + r * log_tf[5]))));
        /* |logc| > |r| away from 1 */
        y->hi = hi;
        y->lo = (logc - hi + r)
            + ((name(_log_tab_lo)[i] + pl - pl * r)
               + (float_f(-0.5) * r2 + (float_f(-0.5) * r2l + r * r2 * q)));
    }
    return k;
}

static __always_inline float_t
log_scaled(float_t x, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    fuint_t iz, tmp;
    int     k;

    /*
     * zero, negative, subnormal, infinite or NaN; FLOAT_MIN and infinity
     * have zero low words
     */
    if ((__uint32_t)(f_to_fuint(x) >> 32) - (__uint32_t)(f_to_fuint(FLOAT_MIN) >> 32)
        >= (__uint32_t)(FLOAT_EXP_MASK >> 32) - (__uint32_t)(f_to_fuint(FLOAT_MIN) >> 32)) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x == 0)
            return kernel(__math_divzero)(1);
        if (x < 0)
            return kernel(__math_invalid)(x);
        if (isinf(x))
            return x;
    }
    k = log_reduce(x, &iz, &tmp, 1);
    return log_tab_finish(iz, tmp, k, mhi, mlo, kshi, kslo);
}

/* |r| < LOG_NEAR, out of line so log1p_core saves no registers */
static __noinline __unused float_t
log1p_near_sum(float_t r, float_t c, int k)
{
    two_t t = log1p_near(r);

    return log_tab_sum(t.hi, t.lo + c, k, float_f(1.0), float_f(0.0), LOG_LN2_HI, LOG_LN2_LO);
}

/* x - x^2/2 with one rounding; x - x^2 for subnormal x raises underflow */
#define LOG1P_TINY float_f(0x1p-31)
static __always_inline float_t
log1p_tiny(float_t x)
{
    if ((f_to_fuint(x) >> 32 & 0x7fffffff) < (f_to_fuint(FLOAT_MIN) >> 32))
        return fma_f(x, -x, x);
    return fma_f(x, x * float_f(-0.5), x);
}

/* log(u) + e / u, u = 1 + x rounded and e its rounding error */
static __always_inline float_t
log1p_core(float_t x)
{
    fuint_t   iz, tmp;
    float_t   u, e, c, r;
    __int32_t sh;
    int       k;

    /* e exactly, by two-sum */
    u = float_f(1.0) + x;
    r = u - x;
    e = (x - (u - r)) + (float_f(1.0) - r);
    /* u >= 2^-FLOAT_MANT_DIG is not subnormal */
    k = log_reduce(u, &iz, &tmp, 0);
    /* e 2^-k exactly; 2^-k is zero for k >= 1023, far below the result ulp */
    sh = (__int32_t)((__uint32_t)(f_to_fuint(float_f(1.0)) >> 32) - ((__uint32_t)k << 20));
    sh &= ~(sh >> 31);
    c = e * fuint_to_f((fuint_t)(__uint32_t)sh << 32);
    if (log_z_near(iz)) {
        r = fuint_to_f(iz) - float_f(1.0); /* exact */
        /* c / z = c (1 - r + r^2) */
        return log1p_near_sum(r, c * fma_f(r, r - float_f(1.0), float_f(1.0)), k);
    }
    return log_tab_far(iz, tmp, k, 1, c, float_f(1.0), float_f(0.0), LOG_LN2_HI, LOG_LN2_LO);
}
