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
 * erf(x) and erfc(x), with the minimax polynomials from the
 * per-format file:
 *
 * |x| < ERF_MID_LO: erf(x) = x + x P(x^2), erfc(x) = 1 - erf(x)
 *
 * ERF_MID_LO <= |x| < ERF_TAIL_LO: in ERF_MID_K intervals of width
 * 1/ERF_MID_INVW centered at c, erf(x) = E + Q(x - c) with E = erf(c)
 * rounded and Q small, erfc(x) = (1 - E) - Q(x - c)
 *
 * ERF_TAIL_LO <= |x|: in ERF_TAIL_K intervals of t = 1/x of width
 * 1/ERF_TAIL_INVW centered at c, erfc(x) = e^-x^2 G(t - c) / x, erf(x) =
 * 1 - erfc(x), with x^2 = h + l exactly and e^-x^2 = e^-h (1 - l)
 */

static float_t
erf_mid(float_t ax, float_t *e)
{
    int            i = (int)((ax - ERF_MID_LO) * ERF_MID_INVW), k;
    const float_t *c;
    float_t        d, q;

    if (i >= ERF_MID_K)
        i = ERF_MID_K - 1;
    c = erf_mid_coef[i];
    d = ax - (ERF_MID_LO + ((float_t)i + float_f(0.5)) / ERF_MID_INVW);
    q = c[ERF_MID_N + 1];
#pragma GCC unroll 32
    for (k = ERF_MID_N; k >= 1; k--)
        q = c[k] + d * q;
    *e = c[0];
    return q;
}

/* G(t), less its low constant term c[1], and the coefficients */
static float_t
erf_tail_poly(float_t ax, float_t *t, const float_t **cp)
{
    int            i, k;
    const float_t *c;
    float_t        d, q;

    *t = float_f(1.0) / ax;
    i = (int)(*t * ERF_TAIL_INVW);
    if (i >= ERF_TAIL_K)
        i = ERF_TAIL_K - 1;
    c = erf_tail_coef[i];
    d = *t - ((float_t)i + float_f(0.5)) / ERF_TAIL_INVW;
    q = c[ERF_TAIL_N + 1];
#pragma GCC unroll 32
    for (k = ERF_TAIL_N; k >= 2; k--)
        q = c[k] + d * q;
    *cp = c;
    return d * q;
}

/*
 * 1 - erf(ax) for ERF_TAIL_LO <= ax < ERF_ONE, where only its absolute
 * error matters
 */
static float_t
erf_tail(float_t ax)
{
    float_t        t, dq;
    const float_t *c;

    dq = erf_tail_poly(ax, &t, &c);
    return name(exp)(-(ax * ax)) * ((c[0] + (c[1] + dq)) * t);
}

/*
 * erfc(ax) for ax >= ERF_TAIL_LO, finite: erfc(x) = e^-h (G(t) / ax) e^-l
 * with x^2 = h + l, carrying the low parts of G(t), the quotient and the
 * final product so that only e^-h and that product round. With fast
 * fma, h = x^2 rounded and the low parts come from fma; without, h = z^2
 * for z, ax to half its bits, and the products are split in halves.
 */
static float_t
erfc_tail(float_t ax)
{
    float_t        t, q;
    const float_t *c;

    q = erf_tail_poly(ax, &t, &c);
#ifdef __FAST_FMA_F
    {
        /* g + gl = G(t), x^2 = h + l */
        float_t gt = c[1] + q, g = c[0] + gt, gl = (c[0] - g) + gt;
        float_t r = g / ax, rl, h = ax * ax, l = fma_f(ax, ax, -h), e, p;

        /* (g + gl) / ax e^-l = r + rl */
        rl = (fma_f(-r, ax, g) + gl) / ax;
        rl -= r * l;
        e = name(exp)(-h);
        p = e * r;
        return p + (fma_f(e, r, -p) + e * rl);
    }
#else
    {
        /* ax = z + zl, each to half the bits, so z^2 and the products below are exact */
        float_t k = (float_t)SPLIT_VAL + float_f(1.0);
        float_t s = k * ax, z = s - (s - ax), zl = ax - z;
        float_t gt = c[1] + q, g = c[0] + gt, gl = (c[0] - g) + gt;
        /* (g + gl) / ax = r + rl, r to half the bits */
        float_t r = g / ax, rl, e, eh, el, p;

        s = k * r;
        r = s - (s - r);
        rl = (((g - r * z) - r * zl) + gl) / ax;
        /* times e^-l = 1 + expm1(-l), l = x^2 - z^2 */
        rl += (r + rl) * name(expm1)((z - ax) * (z + ax));
        e = name(exp)(-(z * z));
        /* e (r + rl) with e r exact */
        s = k * e;
        eh = s - (s - e);
        el = e - eh;
        p = eh * r;
        return p + (el * r + e * rl);
    }
#endif
}

static float_t
erf_small(float_t x)
{
    float_t z = x * x, p;
    int     k;

    p = erf_small_coef[ERF_SMALL_N];
#pragma GCC unroll 32
    for (k = ERF_SMALL_N - 1; k >= 0; k--)
        p = erf_small_coef[k] + z * p;
    return x * p;
}

float_t
name(erf)(float_t x)
{
    float_t ax = name(fabs)(x), r, e;

    if (isnan(x))
        return x + x;
    if (isinf(x))
        return x < 0 ? float_f(-1.0) : float_f(1.0);
    if (ax < ERF_MID_LO) {
        if (x == 0)
            return x;
        /* x * 0.128 underflows; scale so it doesn't flush to zero without subnormals */
        if (ax < FLOAT_MIN * float_f(8.0)) {
            float_t xs = x * float_f(8.0);

            return (xs + erf_small(xs)) * float_f(0.125);
        }
        return x + erf_small(x);
    }
    if (ax < ERF_TAIL_LO) {
        r = erf_mid(ax, &e);
        r = e + r;
    } else if (ax < ERF_ONE) {
        r = float_f(1.0) - erf_tail(ax);
    } else {
        r = float_f(1.0) - FLOAT_MIN;
    }
    return x < 0 ? -r : r;
}

float_t
name(erfc)(float_t x)
{
    float_t ax = name(fabs)(x), r, e;

    if (isnan(x))
        return x + x;
    if (isinf(x))
        return x < 0 ? float_f(2.0) : float_f(0.0);
    if (ax < ERF_MID_LO) {
        r = erf_small(x);
        if (ax < float_f(0.25))
            return float_f(1.0) - (x + r);
        return float_f(0.5) - (r + (x - float_f(0.5)));
    }
    if (ax < ERF_TAIL_LO) {
        r = erf_mid(ax, &e);
        if (x < 0)
            return (float_f(1.0) + e) + r;
        return (float_f(1.0) - e) - r;
    }
    if (x < 0) {
        if (ax >= ERF_ONE)
            return float_f(2.0) - FLOAT_MIN;
        /* only the absolute error of erfc(ax) matters here */
        return float_f(2.0) - erf_tail(ax);
    }
    if (ax >= ERFC_MAX)
        return kernel(__math_uflow)(0);
    r = erfc_tail(ax);
    if (r == 0)
        return kernel(__math_uflow)(0);
    return r;
}
