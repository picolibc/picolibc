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
 * 0 < x < LG_LO: lgamma(x + 1) - log(x)
 * LG_LO <= x < LG_STIR: _lgamma_kernel_ff, or with LG_PRODUCT, above
 *   LG_HI, lgamma(y) + log(y (y + 1) ... (x - 1)), y in [LG_HI - 1, LG_HI)
 * LG_STIR <= x: stirling
 * -LG_NEG_N - 1 < x < 0: log |Gamma(x)| from _gamma_ff, or a polynomial
 *   near the zeros with LG_ZERO_K
 * x <= -LG_NEG_N - 1: log(pi / |x sin(pi x)|) - lgamma(-x)
 */
ff_t name(_lgamma_kernel_ff)(float_t xh, float_t xl);
ff_t name(_gamma_ff)(float_t x, int *neg, int m);
ff_t name(_gamma_log_ff)(float_t xh, float_t xl);
ff_t name(_gamma_stirling_ff)(float_t x);

/* a - b for float pairs that do not nearly cancel */
static __always_inline ff_t
lg_sub(ff_t a, ff_t b)
{
    return ff_add_ff_fast(a, (ff_t) { .hi = -b.hi, .lo = -b.lo });
}

/*
 * when optimizing for size, use _gamma_ff instead of the kernel, with a
 * taylor series within LG_Z12_W of the zeros at 1 and 2; long double
 * always uses the kernel
 */
#if (defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)) && FLOAT_LEN <= 64
#define LG_NO_KERNEL
#if FLOAT_LEN == 32
#define LG_Z12_W float_f(0x1p-12)
static const float_t lg_z12[2][4] = {
    { float_f(-0x1.2788dp-1), float_f(0x1.c824f4p-28), float_f(0x1.a51a66p-1),
     float_f(-0x1.9a4d56p-2) },
    { float_f(0x1.b0ee6p-2),  float_f(0x1.c824f4p-28), float_f(0x1.4a34ccp-2),
     float_f(-0x1.13e002p-4) },
};
#else
#define LG_Z12_W float_f(0x1p-24)
static const float_t lg_z12[2][4] = {
    { float_f(-0x1.2788cfc6fb619p-1), float_f(0x1.6cb90701fbfabp-58), float_f(0x1.a51a6625307d3p-1),
     float_f(-0x1.9a4d55beab2d7p-2) },
    { float_f(0x1.b0ee6072093cep-2),  float_f(0x1.6cb90701fbfabp-58), float_f(0x1.4a34cc4a60fa6p-2),
     float_f(-0x1.13e001a557607p-4) },
};
#endif
#endif

#ifdef LG_PRODUCT
/* lgamma(x) for LG_LO <= x < LG_STIR */
static ff_t
lg_kernel(float_t x)
{
    float_t y, z;
    ff_t    p;

    if (x < LG_HI)
        return name(_lgamma_kernel_ff)(x, float_f(0.0));
    /* exact */
    y = x - (float_t)(int)(x - (LG_HI - float_f(1.0)));
    p = f_to_ff(y);
    for (z = y + float_f(1.0); z < x; z += float_f(1.0))
        p = ff_mul_f_fast(p, z);
    return ff_add_ff_fast(name(_lgamma_kernel_ff)(y, float_f(0.0)),
                          name(_gamma_log_ff)(p.hi, p.lo));
}
#else
#define lg_kernel(x) name(_lgamma_kernel_ff)(x, float_f(0.0))
#endif

/* positive x needs only the first LG_GAM_POS Gamma coefficients as pairs */
#ifndef LG_GAM_POS
#define LG_GAM_POS 0
#endif

/*
 * log |Gamma(x)| as a pair, *neg set when Gamma(x) is negative, from the
 * first m (0 for all) Gamma coefficients as pairs
 */
static ff_t
lg_log_gamma(float_t x, int *neg, int m)
{
    ff_t    q = name(_gamma_ff)(x, neg, m), r;
    float_t sq = q.hi - float_f(1.0);

    if (name(fabs)(sq) < LOG_NEAR) {
        /* log1p(sq + q.lo), sq exact */
        r = log1p_near(sq);
        r.lo += q.lo / q.hi;
    } else {
        r = name(_gamma_log_ff)(q.hi, q.lo);
    }
    return r;
}

float_t
_name(name(lgamma), _r)(float_t x, int *signgamp)
{
    float_t ax = name(fabs)(x);
    ff_t    r, l;

    *signgamp = 1;
#ifdef LG_NO_KERNEL
    /* LG_TINY <= x < LG_STIR */
    if (isgreaterequal(x, LG_TINY) && isless(x, LG_STIR)) {
        int z = x < float_f(1.5) ? 1 : 2, neg;

        /* x - z is exact */
        if (name(fabs)(x - (float_t)z) < LG_Z12_W) {
            const float_t *c = lg_z12[z - 1];
            float_t        d = x - (float_t)z;

            r = ff_mul_f_fast((ff_t) { .hi = c[0], .lo = c[1] }, d);
            return r.hi + (r.lo + d * d * (c[2] + d * c[3]));
        }
        r = lg_log_gamma(x, &neg, LG_GAM_POS);
        return r.hi + r.lo;
    }
#else
    /* LG_LO <= x < LG_STIR */
    if (isgreaterequal(x, LG_LO) && isless(x, LG_STIR)) {
        r = lg_kernel(x);
        return r.hi + r.lo;
    }
#endif
    if (!isfinite(x))
        return clang_barrier_nan(x) * x;
    if (x == 0) {
        if (signbit(x))
            *signgamp = -1;
        return kernel(__math_divzero)(0);
    }
    if (ax < LG_TINY) {
        if (x < 0)
            *signgamp = -1;
        r = name(_gamma_log_ff)(ax, float_f(0.0));
        return -r.hi - r.lo;
    }
    if (x > 0) {
#ifndef LG_NO_KERNEL
        if (x < LG_LO) {
            /* lgamma(x + 1) - log(x) */
            r = f_add_f(float_f(1.0), x);
            r = lg_sub(name(_lgamma_kernel_ff)(r.hi, r.lo), name(_gamma_log_ff)(x, float_f(0.0)));
        } else
#endif
        {
            r = name(_gamma_stirling_ff)(x);
        }
    } else {
#if FLOAT_LEN == 32
        if (ax >= LG_INT || x == (float_t)(fint_t)clang_barrier_float(x)) /* an integer */
#else
        /* avoid 64-bit integer conversion, which may be in software */
        if (ax >= LG_INT || _isint_float_f(x)) /* an integer */
#endif
            return kernel(__math_divzero)(0);
        if (x > -LG_NEG_N - 1) {
            int neg;

#ifdef LG_ZERO_K
            ff_t q;
            int  n = (int)-x;

            if (n >= LG_ZERO_N0 && n < LG_ZERO_N0 + LG_ZERO_K) {
                const struct lg_zero_ent *z = lg_zeros[n - LG_ZERO_N0];
                int                       k;

                for (k = 0; k < 2; k++) {
                    /* x - z0 is exact */
                    q = f_add_f(x - z[k].z0, -z[k].z1);
                    if (name(fabs)(q.hi) < z[k].w) {
                        /* Gamma(x) has the sign of (-1)^(n + 1) */
                        if (!(n & 1))
                            *signgamp = -1;
                        q.lo -= z[k].z2;
                        r = ff_mul_ff_fast((ff_t) { .hi = z[k].c1h, .lo = z[k].c1l }, q);
                        r.lo += z[k].c2 * q.hi * q.hi;
                        return r.hi + r.lo;
                    }
                }
            }
#endif
            r = lg_log_gamma(x, &neg, 0);
            if (neg)
                *signgamp = -1;
        } else {
            /* log(pi / |x sin(pi x)|) - lgamma(-x), sin(pi x) = -sin(pi ax) */
            float_t t;
            int     k = pi_reduce(ax, &t);
            ff_t    s = (k & 1) ? name(_cospi_ff)(t) : name(_sinpi_ff)(t);

            if (((k & 2) == 0) == (s.hi > 0))
                *signgamp = -1;
            s = ff_mul_f_fast(s, ax);
            l = name(_gamma_log_ff)(name(fabs)(s.hi), s.hi < 0 ? -s.lo : s.lo);
            l = lg_sub((ff_t) { .hi = LG_LNPI_HI, .lo = LG_LNPI_LO }, l);
            r = lg_sub(l, name(_gamma_stirling_ff)(ax));
        }
    }
    ax = r.hi + r.lo;
    if (isinf(ax))
        return kernel(__math_oflow)(0);
    return ax;
}
