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
 * the 32-bit lgamma_r evaluated in binary64, using the 32-bit log and
 * sinpi cores (about 2^-33) instead of the binary64 functions
 */
__float64 name(_lgamma_kernel_dbl)(__float64 x);

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 9

/* log(2 pi) / 2 - 1/2 to binary64; LG_W0 is only float */
#define LG_W0_DBL _F_64(0.4189385332046727417803297364056176398614)

/* out of line for size */
static __noinline __float64
lg_log(__float64 x)
{
    return log_dbl(f64_to_u64(x));
}

/* sin(pi x) for x = ax, 0 < ax < 2^30 */
static __always_inline __float64
lg_sinpi(float_t ax)
{
    float_t   r;
    int       k = pi_reduce(ax, &r);
    __float64 v = (k & 1) ? pi_double_cos((__float64)r) : pi_double_sin((__float64)r);

    return (k & 2) ? -v : v;
}

/* LG_KHI is LG_STIR when the kernel reaches that far */
#ifdef LG_KHI
#define LG_PRODUCT 0
#else
#define LG_KHI     LG_HI
#define LG_PRODUCT 1
#endif

float_t
_name(name(lgamma), _r)(float_t x, int *signgamp)
{
    __float64 ax, r, nadj = 0.0, t, xd;
    int       neg = 0;

    *signgamp = 1;
    /* LG_LO <= x < LG_HUGE */
    if (f32_to_u32(x) - f32_to_u32(LG_LO) < f32_to_u32(LG_HUGE) - f32_to_u32(LG_LO)) {
        xd = (__float64)x;
        goto positive;
    }
    ax = (__float64)name(fabs)(x);
    if (!isfinite(x))
        return clang_barrier_nan(x) * x;
    if (x == 0) {
        if (signbit(x))
            *signgamp = -1;
        return kernel(__math_divzero)(0);
    }
    if (ax < (__float64)LG_TINY) {
        if (x < 0)
            *signgamp = -1;
        return (float_t)-lg_log(ax);
    }
    xd = (__float64)x;
    if (x < 0) {
        if (ax >= (__float64)LG_INT) /* an integer */
            return kernel(__math_divzero)(0);
        if (x > -LG_NEG_N - 1) {
            /*
             * Gamma(x) = Gamma(y) / (x (x + 1) ... (x + n + 1)), y = x + n + 2,
             * in binary64 to keep precision near the zeros of lgamma
             */
            __float64 p = xd, g;
            int       n = (int)-x, k;

            if ((__float64)-n == xd)
                return kernel(__math_divzero)(0);
            for (k = 1; k <= n + 1; k++)
                p *= xd + (__float64)k;
            t = (xd + (__float64)(n + 2)) - 1.5;
            g = lg_gam[LG_GAM_N];
            for (k = LG_GAM_N - 1; k >= 0; k--)
                g = lg_gam[k] + t * g;
            if (p < 0)
                *signgamp = -1;
            return (float_t)lg_log(g / _NAME_64(fabs)(p));
        }
        /* sin(pi x) = -sin(pi ax) */
        t = lg_sinpi(name(fabs)(x));
        if (t == 0)
            return kernel(__math_divzero)(0);
        if (t > 0)
            *signgamp = -1;
        /* pi / |x sin(pi x)| */
        nadj = lg_log(_F_64(0x1.921fb54442d18p1) / _NAME_64(fabs)(t * xd));
        xd = ax;
        neg = 1;
    }
positive:
    if (xd < (__float64)LG_LO) {
        r = name(_lgamma_kernel_dbl)(xd + 1.0) - lg_log(xd);
    } else if (xd < (__float64)LG_KHI) {
        r = name(_lgamma_kernel_dbl)(xd);
#if LG_PRODUCT
    } else if (xd < (__float64)LG_STIR) {
        __float64 y = xd - (__float64)(int)(xd - ((__float64)LG_HI - 1.0)), p = y;

        r = name(_lgamma_kernel_dbl)(y);
        for (y += 1.0; y < xd; y += 1.0)
            p *= y;
        r += lg_log(p);
#endif
    } else if (xd < (__float64)LG_HUGE) {
        __float64 w, z;
        int       k;

        t = 1.0 / xd;
        z = t * t;
        w = lg_stir_coef[LG_STIR_N];
#pragma GCC unroll 32
        for (k = LG_STIR_N - 1; k >= 0; k--)
            w = lg_stir_coef[k] + z * w;
        r = (xd - 0.5) * (lg_log(xd) - 1.0) + (LG_W0_DBL + t * w);
    } else {
        r = xd * (lg_log(xd) - 1.0);
    }
    if (neg)
        r = nadj - r;
    if (isinf((float_t)r))
        return kernel(__math_oflow)(0);
    return (float_t)r;
}
