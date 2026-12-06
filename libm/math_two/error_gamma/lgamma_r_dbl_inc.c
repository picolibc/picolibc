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
 * The 32-bit lgamma_r evaluated in double, for targets with double in
 * hardware: the same per-format constants, stored as double, and steps as
 * lgamma_r_inc.c, with no double-word arithmetic. The logs come from
 * the double evaluation in the 32-bit log core and sin(pi x) from the
 * 32-bit sinpi kernels, both accurate to about 2^-33, so neither the
 * double log nor the double sinpi is linked.
 */
double name(_lgamma_kernel_dbl)(double x);

/* x in (-LG_NEG_N - 1, 0) uses Gamma(y) for y in (1, 2) and the product */
#define LG_NEG_N 9

/* log(2 pi) / 2 - 1/2 to double; LG_W0 is only float */
#define LG_W0_DBL 0.4189385332046727417803297364056176398614

/* log(x) for finite x > 0, x normal as a double, out of line for size */
static __noinline double
lg_log(double x)
{
    return log_dbl(asuint64(x));
}

/* sin(pi x) for x = ax, 0 < ax < 2^30 */
static __always_inline double
lg_sinpi(float_t ax)
{
    float_t r;
    int     k = pi_reduce(ax, &r);
    double  v = (k & 1) ? pi_double_cos((double)r) : pi_double_sin((double)r);

    return (k & 2) ? -v : v;
}

/* the per-format file defines LG_KHI as LG_STIR where the kernel reaches it */
#ifdef LG_KHI
#define LG_PRODUCT 0
#else
#define LG_KHI     LG_HI
#define LG_PRODUCT 1
#endif

float_t
_name(name(lgamma), _r)(float_t x, int *signgamp)
{
    double ax, r, nadj = 0.0, t, xd;
    int    neg = 0;

    *signgamp = 1;
    /* LG_LO <= x < LG_HUGE, the usual case, skips the checks */
    if (asuint(x) - asuint(LG_LO) < asuint(LG_HUGE) - asuint(LG_LO)) {
        xd = (double)x;
        goto positive;
    }
    ax = (double)name(fabs)(x);
    if (!isfinite(x))
        return x * x;
    if (x == 0) {
        if (signbit(x))
            *signgamp = -1;
        return kernel(__math_divzero)(0);
    }
    if (ax < (double)LG_TINY) {
        if (x < 0)
            *signgamp = -1;
        return (float_t)-lg_log(ax);
    }
    xd = (double)x;
    if (x < 0) {
        if (ax >= (double)LG_INT) /* an integer */
            return kernel(__math_divzero)(0);
        if (x > -LG_NEG_N - 1) {
            /*
             * x in (-n - 1, -n): Gamma(x) = Gamma(y) / (x (x + 1) ... (x + n
             * + 1)) with y = x + n + 2 in (1, 2), the factors exact in
             * double. Near the zeros of lgamma, G = |Gamma(x)| is near 1,
             * where log keeps the relative precision of G - 1, so Gamma(y)
             * and the product are carried to double precision.
             */
            double p = xd, g;
            int    n = (int)-x, k;

            if ((double)-n == xd)
                return kernel(__math_divzero)(0);
            for (k = 1; k <= n + 1; k++)
                p *= xd + (double)k;
            t = (xd + (double)(n + 2)) - 1.5;
            g = lg_gam[LG_GAM_N];
            for (k = LG_GAM_N - 1; k >= 0; k--)
                g = lg_gam[k] + t * g;
            if (p < 0)
                *signgamp = -1;
            return (float_t)lg_log(g / fabs(p));
        }
        /* sin(pi x) = -sin(pi ax) */
        t = lg_sinpi(name(fabs)(x));
        if (t == 0)
            return kernel(__math_divzero)(0);
        if (t > 0)
            *signgamp = -1;
        /* pi / |x sin(pi x)| */
        nadj = lg_log(0x1.921fb54442d18p1 / fabs(t * xd));
        xd = ax;
        neg = 1;
    }
positive:
    if (xd < (double)LG_LO) {
        r = name(_lgamma_kernel_dbl)(xd + 1.0) - lg_log(xd);
    } else if (xd < (double)LG_KHI) {
        r = name(_lgamma_kernel_dbl)(xd);
#if LG_PRODUCT
    } else if (xd < (double)LG_STIR) {
        double y = xd - (double)(int)(xd - ((double)LG_HI - 1.0)), p = y;

        r = name(_lgamma_kernel_dbl)(y);
        for (y += 1.0; y < xd; y += 1.0)
            p *= y;
        r += lg_log(p);
#endif
    } else if (xd < (double)LG_HUGE) {
        double w, z;
        int    k;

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
