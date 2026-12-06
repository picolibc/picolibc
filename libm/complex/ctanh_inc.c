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
 * The real part doubles t's error and the imaginary part m's, so t and
 * m are pairs, as are the products and sums. Beyond CX_TANH_BIG, with
 * e = e^-2|x|, also a pair, and cos 2y = 2 / beta - 1,
 *
 *  ctanh(z) = (±(1 - e²) + i e 4 t / beta) / (1 + e² + 2 e cos 2y)
 *
 * which is ±(1 - f) + i (1 - f) e 4 t / beta for f = 2 e cos 2y, within
 * 6 e² below 2^-(p+8). Below CX_TANH_TINY, ctanh(z) = x beta + i t.
 */

#include "../exponential/exp_ff.h"
#include "../exponential/expm1_ff.h"
#include "../trigonometric/tan_ff.h"

/* CX_TANH_TINY is 2^p FLOAT_MIN, CX_TANH_2S 2^CX_TANH_S */
#if FLOAT_LEN == 32
#define CX_TANH_BIG  float_f(8.0)
#define CX_TANH_TINY float_f(0x1p-102)
#define CX_TANH_S    64
#define CX_TANH_2S   float_f(0x1p64)
#elif FLOAT_LEN == 64
#define CX_TANH_BIG  float_f(12.0)
#define CX_TANH_TINY float_f(0x1p-969)
#define CX_TANH_S    512
#define CX_TANH_2S   float_f(0x1p512)
#elif FLOAT_LEN == 80
#define CX_TANH_BIG  float_f(14.0)
#define CX_TANH_TINY float_f(0x1p-16318)
#define CX_TANH_S    8192
#define CX_TANH_2S   float_f(0x1p8192)
#else
#define CX_TANH_BIG  float_f(22.0)
#define CX_TANH_TINY float_f(0x1p-16269)
#define CX_TANH_S    8192
#define CX_TANH_2S   float_f(0x1p8192)
#endif

/* beyond this 2|x| the imaginary part rounds to zero */
#define CX_TANH_ZERO ((float_t)(FLOAT_MAX_EXP + FLOAT_MANT_DIG + 2) * CX_LN2)

/*
 * e^-a = (hi + lo) 2^*k for 0 < a <= CX_TANH_ZERO, reduced by k ln(2)
 * as cexp does to stay within _exp_ff's range
 */
static inline two_t
cx_tanh_exp(float_t a, int *k)
{
    two_t u = { -a, float_f(0.0) }, e;
    int   ke;

    *k = 0;
    if (a > (float_t)(FLOAT_MAX_EXP / 2) * CX_LN2) {
        float_t kf = (float_t)(int)(a * (float_f(1.0) / CX_LN2) + float_f(0.5));
        two_t   t = f_mul_f(kf, CX_LN2);

        t.lo += kf * CX_LN2_LO;
        u = two_add_two(u, t);
        *k = -(int)kf;
    }
    e = name(_exp_ff)(u.hi, &ke);
    e.lo += e.hi * u.lo;
    *k += ke;
    return e;
}

/* x / y as hi + lo given r = 1 / y.hi */
static inline two_t
cx_tanh_div(two_t x, two_t y, float_t r)
{
    float_t q = x.hi / y.hi;
    two_t   p = f_mul_f(y.hi, q);

    return (two_t) { q, (((x.hi - p.hi) - p.lo) + (x.lo - q * y.lo)) * r };
}

static __unused cfloat_t
name(cx_ctanh)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), sy, re, im, r, e;
    two_t   t, beta, m, m1, n, d;

    if (!isfinite(x)) {
        if (isnan(x))
            return cmplx_f(x + y, y == 0 ? y : x + y);
        /* ±1 + i 0 sin(2y) */
        return cmplx_f(name(copysign)(1, x), name(copysign)(0, isinf(y) ? y : name(tan)(y)));
    }
    if (!isfinite(y))
        return cmplx_f(x == 0 ? x : y - y, y - y);

    t = name(_tan_ff)(y);
    beta = two_add_f(two_mul_two(t, t), float_f(1.0));
    /* 4 |t|, keeping the sign of the imaginary part */
    sy = t.hi;
    if (ax < CX_TANH_TINY) {
        /* x beta, scaled so the pair is not subnormal */
        d = two_mul_f(beta, x * CX_TANH_2S);
        return cmplx_f(name(copysign)(f_scale_tiny(d.hi, d.lo, CX_TANH_2S), x),
                       name(copysign)(t.hi + t.lo, sy));
    }
    if (sy < 0) {
        t.hi = -t.hi;
        t.lo = -t.lo;
    }
    t.hi *= float_f(4.0);
    t.lo *= float_f(4.0);

    if (ax > CX_TANH_BIG) {
        int k;

        r = float_f(1.0) / beta.hi;
        d = cx_tanh_div(t, beta, r);
        /* e^-2|x| as a pair, as the rounded exp costs an ulp */
        ax *= float_f(2.0);
        if (ax > CX_TANH_ZERO)
            ax = CX_TANH_ZERO;
        m = cx_tanh_exp(ax, &k);
        /* scaled by 2^CX_TANH_S so that neither part is subnormal */
        e = name(scalbn)(float_f(1.0), k + CX_TANH_S);
        m.hi *= e;
        m.lo *= e;
        re = float_f(1.0);
        /* f matters only while e is above 2^-2p */
        if (k > -2 * FLOAT_MANT_DIG) {
            /* f = 2 e cos 2y */
            e = m.hi / CX_TANH_2S * float_f(2.0) * (float_f(2.0) * r - float_f(1.0));
            d.lo -= d.hi * e;
            re -= e;
        }
        d = two_mul_two(d, m);
        im = f_scale_tiny(d.hi, d.lo, CX_TANH_2S);
        return cmplx_f(name(copysign)(re, x), name(copysign)(im, sy));
    }

    m = name(_expm1_ff)(float_f(2.0) * ax);
    m1 = two_add_f(m, float_f(1.0));
    /* beta m (m + 2) = beta m² + 2 beta m and d = beta m² + 4 (1 + m) */
    n = two_mul_two(beta, m);
    d = two_mul_two(n, m);
    n = two_add_two_sloppy(d, (two_t) { float_f(2.0) * n.hi, float_f(2.0) * n.lo });
    d = two_add_two_sloppy(d, (two_t) { float_f(4.0) * m1.hi, float_f(4.0) * m1.lo });
    r = float_f(1.0) / d.hi;
    n = cx_tanh_div(n, d, r);
    re = n.hi + n.lo;
    n = cx_tanh_div(two_mul_two(m1, t), d, r);
    im = n.hi + n.lo;
    return cmplx_f(name(copysign)(re, x), name(copysign)(im, sy));
}
