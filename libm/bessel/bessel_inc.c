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
 * J and Y of order t->nu, shared by both orders:
 *
 * x < BES_S_HI: J(x) = x^ν S(x²)
 * x < BES_B: J(x) = P(x - c) around each zero c of J
 * x < BES_B: Y(x) = 2/π log(x/c) J(x) + G(x - c) / x^ν around each
 *     zero c of Y, with G entire, so it fits as well as J does
 * x ≥ BES_B: J(x) = M(x) cos(θ(x)), Y(x) = M(x) sin(θ(x)), with
 *     M(x) = √(2/(πx)) (1 + U(1/x² - c)) and
 *     θ(x) = x - (2ν + 1) π/4 + A(1/x² - c)/x, the polynomials in
 *     1/x² less the middle of their interval, where the monomials
 *     don't cancel as they do around 0
 *
 * The polynomials P and G keep their value and slope at c as pairs, so
 * the result has a small relative error near each zero. Near the zeros
 * above BES_B, the error of J or Y is the absolute error of θ, which
 * needs θ to about twice the precision: x - n π/4 comes from the π/2
 * reduction of 2x, and A is evaluated in pairs, but only near a zero;
 * elsewhere A in working precision is close enough.
 *
 * Each polynomial is c[0] + c[1] v + ... + c[n] v^n with the first np
 * coefficients as pairs, hi then lo, followed by the rest.
 */

#include "../trigonometric/trig.h"
#include "../exponential/log_ff_inc.c"
#include "bessel.h"

/* the polynomial at v with only its constant term as a pair */
static ff_t
bes_poly1(const float_t *c, int n, int np, float_t v)
{
    float_t r = c[n + np];
    ff_t    a;
    int     i;

    for (i = n - 1; i >= 1; i--)
        r = (i < np ? c[2 * i] : c[np + i]) + v * r;
    a = f_mul_f_fast(r, v);
    return ff_add_ff_fast(a, (ff_t) { .hi = c[0], .lo = np ? c[1] : float_f(0.0) });
}

/* the polynomial at v, in pairs for the first np terms */
static ff_t
bes_poly(const float_t *c, int n, int np, ff_t v)
{
    float_t r = c[n + np];
    ff_t    a;
    int     i;

    for (i = n - 1; i >= np; i--)
        r = c[np + i] + v.hi * r;
    a = f_to_ff(r);
    for (i = np - 1; i >= 0; i--)
        a = ff_add_ff_fast(ff_mul_ff_fast(a, v), (ff_t) { .hi = c[2 * i], .lo = c[2 * i + 1] });
    return a;
}

/* J(x) for 0 ≤ x < BES_B */
static ff_t
bes_j_ff(float_t x, const BES(_bes_tab_t) * t)
{
    ff_t r;
    int  i;

    if (x >= BES_S_HI) {
        for (i = 0; i < t->j_k - 1 && x >= t->jb[i]; i++)
            ;
        return bes_poly(t->j + i * (t->j_n + 1 + t->j_np), t->j_n, t->j_np, f_to_ff(x - t->jc[i]));
    }
    r = bes_poly(t->s, t->s_n, t->s_np, f_mul_f_fast(x, x));
    if (t->nu)
        r = ff_mul_f_fast(r, x);
    return r;
}

/* Y(x) for 0 < x < BES_B */
static ff_t
bes_y_ff(float_t x, const BES(_bes_tab_t) * t)
{
    float_t c;
    ff_t    l, d, e, g;
    int     i;

    for (i = 0; i < t->y_k - 1 && x >= t->yb[i]; i++)
        ;
    c = t->yc[i];

    /* log(x/c) = log1p((x - c)/c) near c, else log1p(2m - 1) + (k - 1) log 2 - log c */
    d = f_add_f(x, -c);
    e = f_to_ff(float_f(0.0));
    if (x >= float_f(0.5) * c) {
        l = ff_div_ff_fast(d, f_to_ff(c));
    } else {
        /* only below the first center */
        int     k;
        float_t m = name(frexp)(x, &k), kd = (float_t)(k - 1);

        l = f_to_ff(float_f(2.0) * m - float_f(1.0));
        e = f_add_f(kd * LOG_LN2_HI, -t->lnc_hi);
        e.lo += kd * LOG_LN2_LO - t->lnc_lo;
    }
    l = ff_add_ff(log1p_ff(l), e);
    l = ff_mul_ff_fast(ff_mul_ff_fast(l, bes_j_ff(x, t)), BES_TWO_PI);
    g = bes_poly(t->y + i * (t->y_n + 1 + t->y_np), t->y_n, t->y_np, d);
    if (t->nu)
        g = ff_div_ff_fast(g, f_to_ff(x));
    return ff_add_ff(l, g);
}

/* x - n π/4 with n mod 8, from the π/2 reduction of 2x */
static ff_t
bes_rem(float_t x, int *n)
{
    ff_t r;

    if (x < float_f(0.5) * RP_CW_MAX) {
        float_t  t = x + x;
        RP_NTYPE ni = (RP_NTYPE)(t * RP_INVPIO2 + float_f(0.5));
        float_t  fn = (float_t)ni;
        ff_t     a, b;

        /* the products with fn are exact */
        a = f_add_f(t - fn * RP_P1, -fn * RP_P2);
        b = f_add_f(a.hi, -fn * RP_P3);
        r = f_add_f_fast(b.hi, (a.lo + b.lo) - fn * RP_P3T);
        *n = (int)(ni & 7);
    } else {
        trig_rem_t t = name(_rem_pio2_large)(x, 1);

        r.hi = t.hi;
        r.lo = t.lo;
        *n = (int)t.n;
    }
    r.hi *= float_f(0.5);
    r.lo *= float_f(0.5);
    return r;
}

/* the piece of x among k, its polynomial in *c, its center in *cc, its degree in *n */
static int
bes_piece(float_t x, const float_t *b, const float_t *ctr, const float_t *coef,
          const signed char *pn, const signed char *pnp, int k, const float_t **c, float_t *cc,
          int *n)
{
    int i;

    *c = coef;
    for (i = 0; i < k - 1 && x >= b[i]; i++)
        *c += pn[i] + 1 + (pnp ? pnp[i] : 0);
    *cc = ctr[i];
    *n = pn[i];
    return pnp ? pnp[i] : 0;
}

/* J(x) (y = 0) or Y(x) (y = 1) for finite x ≥ BES_B */
static ff_t
bes_asym(float_t x, int y, const BES(_bes_tab_t) * t)
{
    ff_t           r, xi, h, sn, cs, v, p;
    const float_t *ac;
    float_t        ab, z = float_f(0.0), q, mu, w = float_f(0.0);
    int            n, an, anp, i;

    /*
     * θ = n π/4 + h - (2ν + 1) π/4 with h = x - n π/4 + α, α = A(z - c)/x,
     * z = 1/x², A first with only its constant term as a pair
     */
    r = bes_rem(x, &n);
    h = r;
    xi = f_to_ff(float_f(0.0));
    anp = bes_piece(x, t->ab, t->ac, t->a, t->a_n, t->a_np, t->a_k, &ac, &ab, &an);
    /* above BES_A_HI, α is below the precision of h and z might underflow */
    if (x < BES_A_HI) {
        xi.hi = float_f(1.0) / x;
        p = f_mul_f_fast(x, xi.hi);
        xi.lo = ((float_f(1.0) - p.hi) - p.lo) / x;
        z = xi.hi * xi.hi;
        h = ff_add_ff(r, ff_mul_ff_fast(bes_poly1(ac, an, anp, z - ab), xi));
    }
    n -= 1 + 2 * t->nu;
    if (n & 1) {
        w = h.hi > 0 ? float_f(-1.0) : float_f(1.0);
        n -= (int)w;
        h = ff_add_ff(h, (ff_t) { .hi = w * RP_PIO4_HI, .lo = w * RP_PIO4_LO });
    }
    n = (n >> 1) + 3 * y;

    /*
     * For odd n the result is sin(h), whose relative error is the
     * absolute error of h over h: near 0, α again with A in pairs
     */
    if ((n & 1) && x < BES_A_HI && name(fabs)(h.hi) < BES_SMALL_H) {
        h = ff_add_ff(
            r, ff_mul_ff_fast(bes_poly(ac, an, anp, ff_add_f(ff_mul_ff_fast(xi, xi), -ab)), xi));
        h = ff_add_ff(h, (ff_t) { .hi = w * RP_PIO4_HI, .lo = w * RP_PIO4_LO });
    }
    mu = z;

    /* sin(h) and cos(h) as pairs, |h| ≤ π/4, with h³ S1 and h²/2 in pairs */
    p = f_mul_f_fast(h.hi, h.hi);
    z = p.hi;
    if (n & 1) {
        q = sin_coef[SIN_N - 1];
        for (i = SIN_N - 2; i >= 1; i--)
            q = sin_coef[i] + z * q;
        v = ff_mul_f_fast(ff_mul_f_fast(p, h.hi), sin_coef[0]);
        sn = f_add_f_fast(h.hi, v.hi);
        v = f_add_f_fast(
            sn.hi, sn.lo + v.lo + h.lo * (float_f(1.0) - float_f(0.5) * z) + h.hi * z * z * q);
    } else {
        q = cos_coef[COS_N - 1];
        for (i = COS_N - 2; i >= 0; i--)
            q = cos_coef[i] + z * q;
        /* the h.lo term needs sin(h), near h (1 - z/6) */
        cs = f_add_f_fast(float_f(1.0), float_f(-0.5) * p.hi);
        v = f_add_f_fast(
            cs.hi,
            cs.lo
                + ((z * z * q - float_f(0.5) * p.lo)
                   - h.lo * h.hi * (float_f(1.0) - z * float_f(0x1.5555555555555p-3))));
    }
    /* cos(θ) = ±cos(h) or ∓sin(h), sin(θ) = cos(θ - π/2) */
    if ((n + 1) & 2) {
        v.hi = -v.hi;
        v.lo = -v.lo;
    }

    /* M = √(2/π) (1 + μ) / √x, μ = U(1/x² - c) */
    {
        const float_t *mc;
        float_t        mcc;
        int            mn;

        (void)bes_piece(x, t->mb, t->mc, t->m, t->m_n, 0, t->m_k, &mc, &mcc, &mn);
        z = mu - mcc;
        mu = mc[mn];
        for (i = mn - 1; i >= 0; i--)
            mu = mc[i] + z * mu;
    }
    v = ff_mul_ff_fast(v, f_add_f_fast(float_f(1.0), mu));
    v = ff_mul_ff_fast(v, BES_SQRT_TWO_PI);
    /* keep √x squared in range */
    z = float_f(1.0);
    if (x >= float_f(0x1p64)) {
        x *= float_f(0x1p-64);
        z = float_f(0x1p-32);
    }
    v = ff_div_ff_fast(v, ff_sqrt_ff_fast(f_to_ff(x)));
    v.hi *= z;
    v.lo *= z;
    return v;
}

float_t
BES(_bes_j)(float_t x, const BES(_bes_tab_t) * t)
{
    float_t ax = name(fabs)(x), r;

    if (!isfinite(x)) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        return float_f(0.0);
    }
    if (ax < BES_TINY) {
        if (t->nu)
            return float_f(0.5) * x - float_f(0.0625) * x * x * x;
        if (ax == 0)
            return float_f(1.0);
        return f_nudge(float_f(1.0), -BES_TINY * BES_TINY * BES_TINY);
    }
    if (ax < BES_B) {
        ff_t v = bes_j_ff(ax, t);

        r = v.hi + v.lo;
    } else {
        ff_t v = bes_asym(ax, 0, t);

        r = v.hi + v.lo;
    }
    if (t->nu && x < 0)
        r = -r;
    return r;
}

float_t
BES(_bes_y)(float_t x, const BES(_bes_tab_t) * t)
{
    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x <= 0) {
        if (x == 0)
            return kernel(__math_divzero)(1);
        return kernel(__math_invalid)(x);
    }
    if (isinf(x))
        return float_f(0.0);
    /* Y1(x) = -2/(π x) below BES_Y_TINY */
    if (t->nu && x < BES_Y_TINY) {
        int     e;
        float_t m = name(frexp)(x, &e), q = -BES_TWO_PI.hi / m;
        ff_t    p = f_mul_f_fast(q, m);

        return ldexp_f(q + (((-BES_TWO_PI.hi - p.hi) - p.lo) - BES_TWO_PI.lo) / m, -e);
    }
    {
        ff_t v = x < BES_B ? bes_y_ff(x, t) : bes_asym(x, 1, t);

        return v.hi + v.lo;
    }
}

/*
 * J(x) (y = 0) or Y(x) (y = 1) as a pair, for jn and yn, for finite x
 * > 0 (x ≥ BES_Y_TINY for Y1)
 */
ff_t
BES(_bes_jy_ff)(float_t x, int y, const BES(_bes_tab_t) * t)
{
    if (x >= BES_B)
        return bes_asym(x, y, t);
    if (y)
        return bes_y_ff(x, t);
    if (x < BES_TINY) {
        if (t->nu)
            return (ff_t) { .hi = float_f(0.5) * x, .lo = float_f(-0.0625) * x * x * x };
        return (ff_t) { .hi = float_f(1.0), .lo = float_f(-0.25) * x * x };
    }
    return bes_j_ff(x, t);
}
