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
 * lgamma_r_inc.c, with no double-word arithmetic. float's log is
 * accurate enough for the float result where its argument is exact or
 * the term is not the whole result.
 */
double name(_lgamma_kernel_dbl)(double x);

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
        return (float_t)-log(ax);
    }
    xd = (double)x;
    if (x < 0) {
        if (ax >= (double)LG_INT) /* an integer */
            return kernel(__math_divzero)(0);
        t = sinpi(xd);
        if (t == 0)
            return kernel(__math_divzero)(0);
        if (t < 0)
            *signgamp = -1;
        nadj = log(0x1.921fb54442d18p1 / fabs(t * xd));
        xd = ax;
        neg = 1;
    }
positive:
    if (xd < (double)LG_LO) {
        r = name(_lgamma_kernel_dbl)(xd + 1.0) - (double)name(log)((float_t)xd);
    } else if (xd < (double)LG_KHI) {
        r = name(_lgamma_kernel_dbl)(xd);
#if LG_PRODUCT
    } else if (xd < (double)LG_STIR) {
        double y = xd - (double)(int)(xd - ((double)LG_HI - 1.0)), p = y;

        r = name(_lgamma_kernel_dbl)(y);
        for (y += 1.0; y < xd; y += 1.0)
            p *= y;
        r += (double)name(log)((float_t)p);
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
        r = (xd - 0.5) * ((double)name(log)((float_t)xd) - 1.0) + ((double)LG_W0 + t * w);
    } else {
        r = xd * (log(xd) - 1.0);
    }
    if (neg)
        r = nadj - r;
    if (isinf((float_t)r))
        return kernel(__math_oflow)(0);
    return (float_t)r;
}
