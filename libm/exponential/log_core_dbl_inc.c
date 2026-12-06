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
 * 32-bit log core in binary64, log(z) = logc + log(1 + r), r = z invc - 1;
 * 53 bits leave room for the rounding errors, so none are tracked
 */

/* the interval holding 1, where invc = 1 */
#define LOGD_ONE ((0x3f800000 - LOGD_OFF) >> (23 - LOGD_BITS))

/* log(1 + r) */
static __always_inline __float64
log_dbl_poly(__float64 r)
{
    __float64 r2 = r * r;

#if LOGD_N == 3
    return r + r2 * (logd_a[0] + r * logd_a[1] + r2 * logd_a[2]);
#else
    return r + r2 * (logd_a[0] + r * logd_a[1] + r2 * (logd_a[2] + r * logd_a[3] + r2 * logd_a[4]));
#endif
}

/* log(z) + k log(2) for z = 2^-k x, x the binary64 with bits iz, offset by LOGD_OFF */
static __always_inline __float64
log_dbl(uint64_t iz)
{
    /* LOGD_OFF as binary64 bits */
    uint64_t  tmp = iz - (((uint64_t)LOGD_OFF + ((uint64_t)(0x3ff - 0x7f) << 23)) << 29);
    int       i = (int)(tmp >> (52 - LOGD_BITS)) & ((1 << LOGD_BITS) - 1);
    __float64 r = u64_to_f64(iz - (tmp & ((uint64_t)0xfff << 52))) * logd_tab[i].invc - 1.0;

    return logd_tab[i].logc
        + (__float64)((int64_t)tmp >> 52) * ((__float64)LOG_LN2_HI + (__float64)LOG_LN2_LO)
        + log_dbl_poly(r);
}

/* k ks + y m for x = 2^k z, y = log(z), with ix the bits of z 2^k' and k - k' in k */
static __always_inline float_t
log_dbl_scaled(__uint32_t ix, int k, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    __uint32_t tmp = ix - LOGD_OFF;
    int        i = (int)(tmp >> (23 - LOGD_BITS)) & ((1 << LOGD_BITS) - 1);
    __float64  y;

    k += (__int32_t)tmp >> FLOAT_PAYLOAD_DIG;
    y = logd_tab[i].logc
        + log_dbl_poly((__float64)fuint_to_f(ix - (tmp & ((__uint32_t)-1 << FLOAT_PAYLOAD_DIG)))
                           * logd_tab[i].invc
                       - 1.0);
    if (mhi != float_f(1.0))
        y *= (__float64)mhi + (__float64)mlo;
    /* log2: ks = 1 */
    if (kshi == float_f(1.0) && kslo == float_f(0.0))
        return (float_t)((__float64)k + y);
    return (float_t)((__float64)k * ((__float64)kshi + (__float64)kslo) + y);
}

/* zero, negative, subnormal, infinite or NaN x, out of line */
static __noinline float_t
log_dbl_special(float_t x, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x == 0)
        return kernel(__math_divzero)(1);
    if (x < 0)
        return kernel(__math_invalid)(x);
    if (isinf(x))
        return x;
    /* subnormal */
    return log_dbl_scaled(f_to_fuint(x * (float_t)((__uint32_t)1 << FLOAT_MANT_DIG)),
                          -FLOAT_MANT_DIG, mhi, mlo, kshi, kslo);
}

/* k ks + y m as for log_core_inc.c, with the pairs summed in binary64 */
static __always_inline float_t
log_scaled(float_t x, float_t mhi, float_t mlo, float_t kshi, float_t kslo)
{
    __uint32_t ix = f_to_fuint(x);

    if (unlikely(ix - f_to_fuint(FLOAT_MIN) >= (__uint32_t)FLOAT_EXP_MASK - f_to_fuint(FLOAT_MIN)))
        return log_dbl_special(x, mhi, mlo, kshi, kslo);
    return log_dbl_scaled(ix, 0, mhi, mlo, kshi, kslo);
}

/* log1p(x) for finite x > -1, x != 0; 1 + x is exact in binary64 up to 2^52 */
static __always_inline float_t
log1p_core(float_t x)
{
    __float64 d = (__float64)x;

    /* subnormal: log1p(x) rounds to x; x * x raises underflow and inexact */
    if (unlikely((f_to_fuint(x) & 0x7fffffff) < f_to_fuint(FLOAT_MIN)))
        return x - clang_barrier_float(x) * x;
    if (d > (__float64)fuint_to_f(LOGD_OFF + (LOGD_ONE << (23 - LOGD_BITS))) - 1.0
        && d < (__float64)fuint_to_f(LOGD_OFF + ((LOGD_ONE + 1) << (23 - LOGD_BITS))) - 1.0)
        return (float_t)log_dbl_poly(d);
    return (float_t)log_dbl(f64_to_u64(1.0 + d));
}
