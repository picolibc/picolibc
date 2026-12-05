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
 * Hyperbolic tangent after Kahan, "Branch cuts for complex elementary
 * functions", as FreeBSD's msun s_ctanh.c does, (beta rho s + i t) /
 * (1 + beta s²) for t = tan y, s = sinh x, beta = 1 + t² and rho =
 * sqrt(1 + s²). Multiplying through by 4 e^2x with m = expm1(2x),
 *
 *  ctanh(z) = (beta m (m + 2) + i 4 t (1 + m)) / (4 (1 + m) + beta m²)
 *
 * which halves the effect of m's error on the imaginary part for large
 * x. The products and sums are float pairs. Beyond CX_TANH_BIG,
 * ctanh(z) = ±1 + i 2 sin(2y) e^-2|x| within eps/16.
 */

#if FLOAT_LEN == 32
#define CX_TANH_BIG float_f(11.0)
#elif FLOAT_LEN == 64
#define CX_TANH_BIG float_f(22.0)
#elif FLOAT_LEN == 80
#define CX_TANH_BIG float_f(25.0)
#else
#define CX_TANH_BIG float_f(42.0)
#endif

static __unused cfloat_t
name(cx_ctanh)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), t, m, re, im;
    ff_t    beta, m1, d;

    if (!isfinite(x)) {
        if (isnan(x))
            return cmplx_f(x + y, y == 0 ? y : x + y);
        /* ±1 + i 0 sin(2y) */
        return cmplx_f(name(copysign)(1, x), name(copysign)(0, isinf(y) ? y : name(tan)(y)));
    }
    if (!isfinite(y))
        return cmplx_f(x == 0 ? x : y - y, y - y);

    if (ax > CX_TANH_BIG) {
        /* sin(2y) as 2 sin(y) cos(y) where 2y overflows */
        if (name(fabs)(y) < FLOAT_MAX * float_f(0.5))
            im = name(sin)(float_f(2.0) * y);
        else
            im = float_f(2.0) * name(sin)(y) * name(cos)(y);
        return cmplx_f(name(copysign)(1, x), float_f(2.0) * im * name(exp)(float_f(-2.0) * ax));
    }

    t = name(tan)(y);
    m = name(expm1)(float_f(2.0) * ax);
    beta = ff_add_f(f_mul_f_fast(t, t), float_f(1.0));
    m1 = f_add_f(float_f(1.0), m);
    d = ff_add_ff_fast(ff_mul_ff_fast(beta, f_mul_f_fast(m, m)), ff_mul_f_fast(m1, float_f(4.0)));
    re = ff_div_ff_fast(ff_mul_ff_fast(beta, ff_mul_f_fast(f_add_f(m, float_f(2.0)), m)), d).hi;
    im = ff_div_ff_fast(ff_mul_f_fast(m1, float_f(4.0) * name(fabs)(t)), d).hi;
    return cmplx_f(name(copysign)(re, x), name(copysign)(im, t));
}
