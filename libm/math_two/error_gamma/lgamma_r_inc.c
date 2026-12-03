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
 * lgamma(x), with Gamma's sign in *signgamp:
 *
 * LG_LO <= x < LG_KHI: the piecewise polynomials of _lgamma_kernel
 * 0 < x < LG_LO: lgamma(x + 1) - log(x)
 * LG_KHI <= x < LG_STIR: lgamma(y) + log(y (y + 1) ... (x - 1)) with
 *   y = x - k in [LG_HI - 1, LG_HI), the product in two parts; when the
 *   kernel reaches LG_STIR, LG_KHI is LG_STIR and this is not needed
 * LG_STIR <= x: Stirling, (x - 1/2)(log(x) - 1) + W(1/x), with W the
 *   minimax polynomial lg_stir_coef in t = 1/x
 * x < 0: log(pi / |x sin(pi x)|) - lgamma(-x)
 */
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
    float_t ax = name(fabs)(x), r, nadj = float_f(0.0), t;
    int     neg = 0;

    *signgamp = 1;
    /* LG_LO <= x < LG_HUGE, the usual case, skips the checks */
    if (isgreaterequal(x, LG_LO) && isless(x, LG_HUGE))
        goto positive;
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
        return -name(log)(ax);
    }
    if (x < 0) {
        if (ax >= LG_INT) /* an integer */
            return kernel(__math_divzero)(0);
        t = name(sinpi)(x);
        if (t == 0)
            return kernel(__math_divzero)(0);
        if (t < 0)
            *signgamp = -1;
        nadj = name(log)(name(_pi_ff_).hi / name(fabs)(t * x));
        x = ax;
        neg = 1;
    }
positive:
    if (x < LG_LO) {
        r = name(_lgamma_kernel)(x + float_f(1.0)) - name(log)(x);
    } else if (x < LG_KHI) {
        r = name(_lgamma_kernel)(x);
#if LG_PRODUCT
    } else if (x < LG_STIR) {
        float_t y = x - (float_t)(int)(x - (LG_HI - float_f(1.0)));
        ff_t    p = f_to_ff(y);

        r = name(_lgamma_kernel)(y);
        for (y += float_f(1.0); y < x; y += float_f(1.0)) {
#ifdef __HAVE_FAST_FMA_F
            float_t hi = p.hi * y;

            p.lo = fma_f(p.hi, y, -hi) + p.lo * y;
            p.hi = hi;
#else
            p = ff_mul_f(p, y);
#endif
        }
        r += name(log)(p.hi) + p.lo / p.hi;
#endif
    } else if (x < LG_HUGE) {
        float_t w, z;
        int     k;

        t = float_f(1.0) / x;
        z = t * t;
        w = lg_stir_coef[LG_STIR_N];
#pragma GCC unroll 32
        for (k = LG_STIR_N - 1; k >= 0; k--)
            w = lg_stir_coef[k] + z * w;
        r = (x - float_f(0.5)) * (name(log)(x) - float_f(1.0)) + (LG_W0 + t * w);
    } else {
        r = x * (name(log)(x) - float_f(1.0));
    }
    if (neg)
        r = nadj - r;
    if (isinf(r))
        return kernel(__math_oflow)(0);
    return r;
}
