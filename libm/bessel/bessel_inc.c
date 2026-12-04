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
 * J and Y of order BES_NU, as bes_j and bes_y:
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
 * reduction of 2x, and α is evaluated in pairs.
 *
 * Each polynomial is c[0] + c[1] v + ... + c[n] v^n with the first np
 * coefficients as pairs, hi then lo, followed by the rest.
 */

#include "../trigonometric/trig.h"
#include "../exponential/log_ff_inc.c"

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
        a = ff_add_ff(ff_mul_ff_fast(a, v), (ff_t) { .hi = c[2 * i], .lo = c[2 * i + 1] });
    return a;
}

/* the polynomial around the center of the interval holding x */
static ff_t
bes_tab(const float_t *bnd, const float_t *ctr, const float_t *coef, int k, int n, int np,
        float_t x)
{
    int i;

    for (i = 0; i < k - 1 && x >= bnd[i]; i++)
        ;
    return bes_poly(coef + i * (n + 1 + np), n, np, f_to_ff(x - ctr[i]));
}

/* J(x) for 0 ≤ x < BES_B */
static ff_t
bes_j_ff(float_t x)
{
    ff_t r;

    if (x >= BES_S_HI)
        return bes_tab(bes_j_bnd, bes_j_ctr, bes_j_coef, BES_J_K, BES_J_N, BES_J_NP, x);
    r = bes_poly(bes_s_coef, BES_S_N, BES_S_NP, f_mul_f_fast(x, x));
#if BES_NU == 1
    r = ff_mul_f_fast(r, x);
#endif
    return r;
}

/* Y(x) for 0 < x < BES_B */
static ff_t
bes_y_ff(float_t x)
{
    const float_t *bnd = bes_y_bnd;
    float_t        c;
    ff_t           l, d, e, g;
    int            i;

    for (i = 0; i < BES_Y_K - 1 && x >= bnd[i]; i++)
        ;
    c = bes_y_ctr[i];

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
        e = f_add_f(kd * LOG_LN2_HI, -BES_Y_LNC_HI);
        e.lo += kd * LOG_LN2_LO - BES_Y_LNC_LO;
    }
    l = ff_add_ff(log1p_ff(l), e);
    l = ff_mul_ff_fast(ff_mul_ff_fast(l, bes_j_ff(x)), BES_TWO_PI);
    g = bes_poly(bes_y_coef + i * (BES_Y_N + 1 + BES_Y_NP), BES_Y_N, BES_Y_NP, d);
#if BES_NU == 1
    g = ff_div_ff_fast(g, f_to_ff(x));
#endif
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

/* J(x) (y = 0) or Y(x) (y = 1) for finite x ≥ BES_B */
static float_t
bes_asym(float_t x, int y)
{
    ff_t    t, s, a, h, sn, cs, v, p;
    float_t z, r, mu;
    int     n, q, i;

    /* θ = n π/4 + h + α - (2ν + 1) π/4, α = t A(s - c), t = 1/x, s = t² */
    h = bes_rem(x, &n);
    s = f_to_ff(float_f(0.0));
    /* above BES_A_HI, α is below the precision of h and s might underflow */
    if (x < BES_A_HI) {
        t.hi = float_f(1.0) / x;
        p = f_mul_f_fast(x, t.hi);
        t.lo = ((float_f(1.0) - p.hi) - p.lo) / x;
        s = ff_mul_ff_fast(t, t);
#ifdef BES_A_MID
        if (x < BES_A_MID)
            a = bes_poly(bes_an_coef, BES_AN_N, BES_AN_NP, ff_add_f(s, -BES_AN_C));
        else
#endif
            a = bes_poly(bes_a_coef, BES_A_N, BES_A_NP, ff_add_f(s, -BES_A_C));
        h = ff_add_ff(h, ff_mul_ff_fast(a, t));
    }
    n -= 1 + 2 * BES_NU;
    if (n & 1) {
        if (h.hi > 0) {
            h = ff_add_ff(h, (ff_t) { .hi = -RP_PIO4_HI, .lo = -RP_PIO4_LO });
            n++;
        } else {
            h = ff_add_ff(h, (ff_t) { .hi = RP_PIO4_HI, .lo = RP_PIO4_LO });
            n--;
        }
    }
    q = (n >> 1) + 3 * y;

    /* sin(h) and cos(h) as pairs, |h| ≤ π/4, with h³ S1 and h²/2 in pairs */
    p = f_mul_f_fast(h.hi, h.hi);
    z = p.hi;
    r = sin_coef[SIN_N - 1];
    for (i = SIN_N - 2; i >= 1; i--)
        r = sin_coef[i] + z * r;
    v = ff_mul_f_fast(ff_mul_f_fast(p, h.hi), sin_coef[0]);
    sn = f_add_f_fast(h.hi, v.hi);
    sn = f_add_f_fast(sn.hi,
                      sn.lo + v.lo + h.lo * (float_f(1.0) - float_f(0.5) * z) + h.hi * z * z * r);
    r = cos_coef[COS_N - 1];
    for (i = COS_N - 2; i >= 0; i--)
        r = cos_coef[i] + z * r;
    cs = f_add_f_fast(float_f(1.0), float_f(-0.5) * p.hi);
    cs = f_add_f_fast(cs.hi, cs.lo + ((z * z * r - float_f(0.5) * p.lo) - h.lo * sn.hi));

    /* cos(θ) for J, sin(θ) = cos(θ - π/2) for Y */
    switch (q & 3) {
    case 0:
        v = cs;
        break;
    case 1:
        v = (ff_t) { .hi = -sn.hi, .lo = -sn.lo };
        break;
    case 2:
        v = (ff_t) { .hi = -cs.hi, .lo = -cs.lo };
        break;
    default:
        v = sn;
        break;
    }

    /* M = √(2/π) (1 + μ) / √x, μ = U(s - c) */
    z = s.hi - BES_M_C;
    mu = bes_m_coef[BES_M_N];
    for (i = BES_M_N - 1; i >= 0; i--)
        mu = bes_m_coef[i] + z * mu;
    v = ff_mul_ff_fast(v, f_add_f_fast(float_f(1.0), mu));
    v = ff_mul_ff_fast(v, BES_SQRT_TWO_PI);
    /* keep √x squared in range */
    z = float_f(1.0);
    if (x >= float_f(0x1p64)) {
        x *= float_f(0x1p-64);
        z = float_f(0x1p-32);
    }
    v = ff_div_ff_fast(v, ff_sqrt_ff_fast(f_to_ff(x)));
    return (v.hi + v.lo) * z;
}

static float_t
bes_j(float_t x)
{
    float_t ax = name(fabs)(x), r;

    if (!isfinite(x)) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        return float_f(0.0);
    }
    if (ax < BES_TINY) {
#if BES_NU == 0
        if (ax == 0)
            return float_f(1.0);
        return f_nudge(float_f(1.0), -BES_TINY * BES_TINY * BES_TINY);
#else
        return float_f(0.5) * x - float_f(0.0625) * x * x * x;
#endif
    }
    if (ax < BES_B) {
        ff_t v = bes_j_ff(ax);

        r = v.hi + v.lo;
    } else {
        r = bes_asym(ax, 0);
    }
#if BES_NU == 1
    if (x < 0)
        r = -r;
#endif
    return r;
}

static float_t
bes_y(float_t x)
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
#if BES_NU == 1
    /* Y1(x) = -2/(π x) below BES_Y_TINY */
    if (x < BES_Y_TINY) {
        int     e;
        float_t m = name(frexp)(x, &e), q = -BES_TWO_PI.hi / m;
        ff_t    p = f_mul_f_fast(q, m);

        return ldexp_f(q + (((-BES_TWO_PI.hi - p.hi) - p.lo) - BES_TWO_PI.lo) / m, -e);
    }
#endif
    if (x < BES_B) {
        ff_t v = bes_y_ff(x);

        return v.hi + v.lo;
    }
    return bes_asym(x, 1);
}
