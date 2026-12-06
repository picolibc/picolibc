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
 *
 * With BES_HP (bessel_hp_*.c, the starting values of jn and yn), the
 * results are pairs with an absolute error of about 2^-(p+30) or less,
 * from tables with more terms: α and μ are evaluated in pairs
 * everywhere, sin and cos come from their series in pairs and log(x/c)
 * from 2 atanh((m - 1)/(m + 1)) in pairs.
 */

#include "../trigonometric/trig.h"
#ifndef BES_HP
#include "../exponential/log_ff_inc.c"
#endif
#include "bessel.h"

#ifndef BES_HP
/* the polynomial at v with only its constant term as a pair */
static two_t
bes_poly1(const __rodata float_t *c, int n, int np, float_t v)
{
    float_t r = c[n + np];
    two_t   a;
    int     i;

    for (i = n - 1; i >= 1; i--)
        r = (i < np ? c[2 * i] : c[np + i]) + v * r;
    a = f_mul_f(r, v);
    return two_add_two_sloppy(a, (two_t) { .hi = c[0], .lo = np ? c[1] : float_f(0.0) });
}
#endif

/* the polynomial at v, in pairs for the first np terms */
static two_t
bes_poly(const __rodata float_t *c, int n, int np, two_t v)
{
    float_t r = c[n + np];
    two_t   a;
    int     i;

    for (i = n - 1; i >= np; i--)
        r = c[np + i] + v.hi * r;
    a = f_to_two(r);
    for (i = np - 1; i >= 0; i--)
        a = two_add_two_sloppy(two_mul_two(a, v), (two_t) { .hi = c[2 * i], .lo = c[2 * i + 1] });
    return a;
}

/* J(x) for 0 ≤ x < BES_B */
static two_t
bes_j_ff(float_t x, const __rodata BES(_bes_tab_t) * t)
{
    two_t r;
    int   i;

    if (x >= BES_S_HI) {
        for (i = 0; i < t->j_k - 1 && x >= t->jb[i]; i++)
            ;
        return bes_poly(t->j + i * (t->j_n + 1 + t->j_np), t->j_n, t->j_np, f_to_two(x - t->jc[i]));
    }
    r = bes_poly(t->s, t->s_n, t->s_np, f_mul_f(x, x));
    if (t->nu)
        r = two_mul_f(r, x);
    return r;
}

#ifdef BES_HP
/*
 * log(q) in pairs: q = 2^k m with √½ ≤ m < √2, log m = 2 atanh(u),
 * u = (m - 1)/(m + 1), |u| < 0.172, its series with 1/(2j + 1) from
 * bes_hp_inv
 */
static two_t
bes_log_hp(two_t q)
{
    two_t   u, z, r;
    int     k, j;
    float_t m = name(frexp)(q.hi, &k);

    if (m < float_f(0.70710678118654752440)) {
        m *= float_f(2.0);
        k--;
    }
    q.lo = ldexp_no_errno_f(q.lo, -k);
    u = two_div_two_special(two_add_two(f_to_two(m), (two_t) { .hi = float_f(-1.0), .lo = q.lo }),
                            two_add_two(f_to_two(m), (two_t) { .hi = float_f(1.0), .lo = q.lo }));
    z = two_mul_two_special(u, u);
    r = (two_t) { .hi = bes_hp_inv[2 * BES_HP_J], .lo = bes_hp_inv[2 * BES_HP_J + 1] };
    for (j = BES_HP_J - 1; j >= 0; j--)
        r = two_add_two((two_t) { .hi = bes_hp_inv[2 * j], .lo = bes_hp_inv[2 * j + 1] },
                        two_mul_two_special(z, r));
    r = two_mul_two_special(r, u);
    r.hi *= float_f(2.0);
    r.lo *= float_f(2.0);
#ifndef BES_HP_LN2_HI
#define BES_HP_LN2_HI LOG_LN2_HI
#define BES_HP_LN2_LO LOG_LN2_LO
#endif
    return two_add_two(r,
                       two_mul_two_special(f_to_two((float_t)k),
                                           (two_t) { .hi = BES_HP_LN2_HI, .lo = BES_HP_LN2_LO }));
}
#endif

/* Y(x) for 0 < x < BES_B */
static __noinline two_t
bes_y_ff(float_t x, const __rodata BES(_bes_tab_t) * t)
{
    float_t c;
    two_t   l, d, e, g;
    int     i;

    for (i = 0; i < t->y_k - 1 && x >= t->yb[i]; i++)
        ;
    c = t->yc[i];

    d = f_add_f(x, -c);
#ifdef BES_HP
    (void)e;
    l = bes_log_hp(two_div_two_special(f_to_two(x), f_to_two(c)));
#else
    /* log(x/c) = log1p((x - c)/c) near c, else log1p(2m - 1) + (k - 1) log 2 - log c */
    e = f_to_two(float_f(0.0));
    if (x >= float_f(0.5) * c) {
        l = two_div_two(d, f_to_two(c));
    } else {
        /* only below the first center */
        int     k;
        float_t m = name(frexp)(x, &k), kd = (float_t)(k - 1);

        l = f_to_two(float_f(2.0) * m - float_f(1.0));
        e = f_add_f(kd * LOG_LN2_HI, -t->lnc_hi);
        e.lo += kd * LOG_LN2_LO - t->lnc_lo;
    }
    l = two_add_two(log1p_ff(l), e);
#endif
    l = two_mul_two(two_mul_two(l, bes_j_ff(x, t)), BES_TWO_PI);
    g = bes_poly(t->y + i * (t->y_n + 1 + t->y_np), t->y_n, t->y_np, d);
    if (t->nu)
        g = two_div_two(g, f_to_two(x));
    return two_add_two(l, g);
}

/* x - n π/4 with n mod 8, from the π/2 reduction of 2x */
static two_t
bes_rem(float_t x, int *n)
{
    two_t r;

    if (x < float_f(0.5) * RP_CW_MAX) {
        float_t  t = x + x;
        RP_NTYPE ni = (RP_NTYPE)(t * RP_INVPIO2 + float_f(0.5));
        float_t  fn = (float_t)ni;
        two_t    a, b;

        /* the products with fn are exact */
        a = f_add_f(t - fn * RP_P1, -fn * RP_P2);
        b = f_add_f(a.hi, -fn * RP_P3);
        r = f_add_f_ord(b.hi, (a.lo + b.lo) - fn * RP_P3T);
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

/*
 * the piece of x among k, its polynomial in *c, its center in *cc, its
 * degree in *n; returns how many leading terms are pairs
 */
static int
bes_piece(float_t x, const __rodata float_t *b, const __rodata float_t *ctr,
          const __rodata float_t *coef, const __rodata signed char *pn,
          const __rodata signed char *pnp, int k, const __rodata float_t **c, float_t *cc, int *n)
{
    int i;

    *c = coef;
    for (i = 0; i < k - 1 && x >= b[i]; i++)
        *c += pn[i] + 1 + (pnp ? pnp[i] : 0);
    *cc = ctr[i];
    *n = pn[i];
    return pnp ? pnp[i] : 0;
}

#ifndef BES_HP
/* J(x) (y = 0) or Y(x) (y = 1) for finite x ≥ BES_B */
static two_t
bes_asym(float_t x, int y, const __rodata BES(_bes_tab_t) * t)
{
    two_t                   r, xi, h, sn, cs, v, p;
    const __rodata float_t *ac;
    float_t                 ab, z = float_f(0.0), q, mu, w = float_f(0.0);
    int                     n, an, anp, i;

    /*
     * θ = n π/4 + h - (2ν + 1) π/4 with h = x - n π/4 + α, α = A(z - c)/x,
     * z = 1/x², A first with only its constant term as a pair
     */
    r = bes_rem(x, &n);
    h = r;
    xi = f_to_two(float_f(0.0));
    anp = bes_piece(x, t->ab, t->ac, t->a, t->a_n, t->a_np, t->a_k, &ac, &ab, &an);
    /* above BES_A_HI, α is below the precision of h and z might underflow */
    if (x < BES_A_HI) {
        xi.hi = float_f(1.0) / x;
        p = f_mul_f(x, xi.hi);
        xi.lo = ((float_f(1.0) - p.hi) - p.lo) / x;
        z = xi.hi * xi.hi;
        h = two_add_two(r, two_mul_two(bes_poly1(ac, an, anp, z - ab), xi));
    }
    n -= 1 + 2 * t->nu;
    if (n & 1) {
        w = h.hi > 0 ? float_f(-1.0) : float_f(1.0);
        n -= (int)w;
        h = two_add_two(h, (two_t) { .hi = w * RP_PIO4_HI, .lo = w * RP_PIO4_LO });
    }
    n = (n >> 1) + 3 * y;

    /*
     * For odd n the result is sin(h), whose relative error is the
     * absolute error of h over h: near 0, α again with A in pairs
     */
    if ((n & 1) && x < BES_A_HI && name(fabs)(h.hi) < BES_SMALL_H) {
        h = two_add_two(
            r, two_mul_two(bes_poly(ac, an, anp, two_add_f(two_mul_two(xi, xi), -ab)), xi));
        h = two_add_two(h, (two_t) { .hi = w * RP_PIO4_HI, .lo = w * RP_PIO4_LO });
    }
    mu = z;

    /* sin(h) and cos(h) as pairs, |h| ≤ π/4, with h³ S1 and h²/2 in pairs */
    p = f_mul_f(h.hi, h.hi);
    z = p.hi;
    if (n & 1) {
        q = sin_coef[SIN_N - 1];
        for (i = SIN_N - 2; i >= 1; i--)
            q = sin_coef[i] + z * q;
        v = two_mul_f(two_mul_f(p, h.hi), sin_coef[0]);
        sn = f_add_f_ord(h.hi, v.hi);
        v = f_add_f_ord(sn.hi,
                        sn.lo + v.lo + h.lo * (float_f(1.0) - float_f(0.5) * z) + h.hi * z * z * q);
    } else {
        q = cos_coef[COS_N - 1];
        for (i = COS_N - 2; i >= 0; i--)
            q = cos_coef[i] + z * q;
        /* the h.lo term needs sin(h), near h (1 - z/6) */
        cs = f_add_f_ord(float_f(1.0), float_f(-0.5) * p.hi);
        v = f_add_f_ord(cs.hi,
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
        const __rodata float_t *mc;
        float_t                 mcc;
        int                     mn;

        (void)bes_piece(x, t->mb, t->mc, t->m, t->m_n, 0, t->m_k, &mc, &mcc, &mn);
        z = mu - mcc;
        mu = mc[mn];
        for (i = mn - 1; i >= 0; i--)
            mu = mc[i] + z * mu;
    }
    v = two_mul_two(v, f_add_f_ord(float_f(1.0), mu));
    v = two_mul_two(v, BES_SQRT_TWO_PI);
    /* keep √x squared in range */
    z = float_f(1.0);
    if (x >= float_f(0x1p+64)) {
        x *= float_f(0x1p-64);
        z = float_f(0x1p-32);
    }
    v = two_div_two(v, two_sqrt(f_to_two(x)));
    v.hi *= z;
    v.lo *= z;
    return v;
}

#else

static two_t
bes_hp_neg(two_t a)
{
    a.hi = -a.hi;
    a.lo = -a.lo;
    return a;
}

/* sin(h) (sine set) or cos(h) for |h| ≤ π/4, in pairs: Taylor, with 1/k! from bes_hp_fact */
static two_t
bes_sincos_hp(two_t h, int sine)
{
    two_t z = two_mul_two_special(h, h), r;
    int   k = BES_HP_K - ((BES_HP_K & 1) != sine);

    r = (two_t) { .hi = bes_hp_fact[2 * k], .lo = bes_hp_fact[2 * k + 1] };
    for (k -= 2; k >= 0; k -= 2)
        r = two_add_two((two_t) { .hi = bes_hp_fact[2 * k], .lo = bes_hp_fact[2 * k + 1] },
                        bes_hp_neg(two_mul_two_special(z, r)));
    return sine ? two_mul_two_special(r, h) : r;
}

/*
 * J(x) (y = 0) or Y(x) (y = 1) for finite x ≥ BES_B, as bes_asym but
 * with α, μ and sin or cos in pairs throughout
 */
static two_t
bes_asym(float_t x, int y, const __rodata BES(_bes_tab_t) * t)
{
    two_t                   r, xi, h, v, p, z, mu;
    const __rodata float_t *ac, *mc;
    float_t                 ab, mcc;
    int                     n, an, anp, mn;

    r = bes_rem(x, &n);
    h = r;
    z = f_to_two(float_f(0.0));
    anp = bes_piece(x, t->ab, t->ac, t->a, t->a_n, t->a_np, t->a_k, &ac, &ab, &an);
    if (x < BES_A_HI) {
        xi.hi = float_f(1.0) / x;
        p = f_mul_f(x, xi.hi);
        xi.lo = ((float_f(1.0) - p.hi) - p.lo) / x;
        z = two_mul_two_special(xi, xi);
        h = two_add_two(r, two_mul_two_special(bes_poly(ac, an, anp, two_add_f(z, -ab)), xi));
    }
    n -= 1 + 2 * t->nu;
    if (n & 1) {
        float_t w = h.hi > 0 ? float_f(-1.0) : float_f(1.0);

        n -= (int)w;
        h = two_add_two(h, (two_t) { .hi = w * RP_PIO4_HI, .lo = w * RP_PIO4_LO });
    }
    n = (n >> 1) + 3 * y;
    v = bes_sincos_hp(h, n & 1);
    if ((n + 1) & 2)
        v = bes_hp_neg(v);

    /* M = √(2/π) (1 + μ) / √x, μ = U(1/x² - c) with all but its last term in pairs */
    mn = bes_piece(x, t->mb, t->mc, t->m, t->m_n, t->m_n, t->m_k, &mc, &mcc, &mn);
    mu = bes_poly(mc, mn, mn, two_add_f(z, -mcc));
    v = two_mul_two_special(v, two_add_two(f_to_two(float_f(1.0)), mu));
    v = two_mul_two_special(v, BES_SQRT_TWO_PI);
    /* keep √x squared in range */
    ab = float_f(1.0);
    if (x >= float_f(0x1p+64)) {
        x *= float_f(0x1p-64);
        ab = float_f(0x1p-32);
    }
    v = two_div_two_special(v, two_sqrt(f_to_two(x)));
    v.hi *= ab;
    v.lo *= ab;
    return v;
}
#endif

#ifndef BES_HP
float_t
BES(_bes_j)(float_t x, const __rodata BES(_bes_tab_t) * t)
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
        /* 1 - x²/4, x²/4 far below an ulp of 1 */
        return f_nudge(float_f(1.0), -BES_TINY * BES_TINY * BES_TINY);
    }
    if (ax < BES_B) {
        two_t v = bes_j_ff(ax, t);

        r = v.hi + v.lo;
    } else {
        two_t v = bes_asym(ax, 0, t);

        r = v.hi + v.lo;
    }
    if (t->nu && x < 0)
        r = -r;
    return r;
}

float_t
BES(_bes_y)(float_t x, const __rodata BES(_bes_tab_t) * t)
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
    /*
     * Y1(x) = -2/(π x) below BES_Y_TINY: -2/(π m) 2^-e, x = m 2^e, the
     * quotient corrected by its residual, so only ldexp_f can overflow
     */
    if (t->nu && x < BES_Y_TINY) {
        int     e;
        float_t m = name(frexp)(x, &e), q = -BES_TWO_PI.hi / m;
        two_t   p = f_mul_f(q, m);

        return ldexp_f(q + (((-BES_TWO_PI.hi - p.hi) - p.lo) - BES_TWO_PI.lo) / m, -e);
    }
    {
        two_t v = x < BES_B ? bes_y_ff(x, t) : bes_asym(x, 1, t);

        return v.hi + v.lo;
    }
}

#else

/*
 * J(x) (y = 0) or Y(x) (y = 1) as a pair to about twice the precision
 * of the format, for jn and yn, for finite x > 0 (x ≥ BES_Y_TINY for Y1)
 */
two_t
BES(_bes_jy_hp)(float_t x, int y, const __rodata BES(_bes_tab_t) * t)
{
    if (x >= BES_B)
        return bes_asym(x, y, t);
    if (y)
        return bes_y_ff(x, t);
    if (x < BES_TINY) {
        if (t->nu)
            return (two_t) { .hi = float_f(0.5) * x, .lo = float_f(-0.0625) * x * x * x };
        return (two_t) { .hi = float_f(1.0), .lo = float_f(-0.25) * x * x };
    }
    return bes_j_ff(x, t);
}
#endif
