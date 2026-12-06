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
 * J and Y for float arguments in double, as bessel_inc.c computes them
 * but without pairs: the 29 extra bits cover the rounding, the
 * cancellation near the zeros and the precision of the phase that the
 * float result needs. The float tables have each pair summed to one
 * double.
 */

#include "../trigonometric/trig.h"
#include "bessel.h"

static float_t
bes_poly(const __rodata float_t *c, int n, float_t v)
{
    float_t r = c[n];
    int     i;

    for (i = n - 1; i >= 0; i--)
        r = c[i] + v * r;
    return r;
}

/* the polynomial for x among k pieces, its center in *cc and degree in *n */
static const __rodata float_t *
bes_piece(float_t x, const __rodata float_t *b, const __rodata float_t *ctr,
          const __rodata float_t *coef, const __rodata signed char *pn, int k, float_t *cc, int *n)
{
    int i;

    for (i = 0; i < k - 1 && x >= b[i]; i++)
        coef += pn[i] + 1;
    *cc = ctr[i];
    *n = pn[i];
    return coef;
}

/* J(x) for 0 ≤ x < BES_B */
static float_t
bes_j_dbl(float_t x, const __rodata BES(_bes_tab_t) * t)
{
    int i;

    if (x >= BES_S_HI) {
        for (i = 0; i < t->j_k - 1 && x >= t->jb[i]; i++)
            ;
        return bes_poly(t->j + i * (t->j_n + 1), t->j_n, x - t->jc[i]);
    }
    return (t->nu ? x : float_f(1.0)) * bes_poly(t->s, t->s_n, x * x);
}

/* Y(x) for 0 < x < BES_B */
static float_t
bes_y_dbl(float_t x, const __rodata BES(_bes_tab_t) * t)
{
    float_t c, d, l, g;
    int     i;

    for (i = 0; i < t->y_k - 1 && x >= t->yb[i]; i++)
        ;
    c = t->yc[i];
    d = x - c;
    /* log(x/c) */
    if (x >= float_f(0.5) * c)
        l = name(log1p)(d / c);
    else
        l = name(log)(x) - t->lnc_hi;
    g = bes_poly(t->y + i * (t->y_n + 1), t->y_n, d);
    if (t->nu)
        g /= x;
    return BES_TWO_PI * l * bes_j_dbl(x, t) + g;
}

/* J(x) (y = 0) or Y(x) (y = 1) for finite x ≥ BES_B */
static float_t
bes_asym(float_t x, int y, const __rodata BES(_bes_tab_t) * t)
{
    float_t                 h, hl, s = float_f(0.0), z, v, mu, cc;
    const __rodata float_t *c;
    int                     n, i, cn;

    /* x - n π/4, from 2x - n π/2 */
    if (x < float_f(0.5) * RP_CW_MAX) {
        float_t  t2 = x + x;
        RP_NTYPE ni = (RP_NTYPE)(t2 * RP_INVPIO2 + float_f(0.5));
        float_t  fn = (float_t)ni;

        h = (t2 - fn * RP_P1) - fn * RP_P2;
        hl = -fn * RP_P3;
        n = (int)(ni & 7);
    } else {
        trig_rem_t r = name(_rem_pio2_large)(x, 1);

        h = r.hi;
        hl = r.lo;
        n = (int)r.n;
    }
    /*
     * θ = n π/4 + h - (2ν + 1) π/4 with h = x - n π/4 + α, α = A(s - c)/x,
     * s = 1/x²; h + hl is 2x - n π/2 until halved, so α goes in doubled
     */
    if (x < BES_A_HI) {
        s = float_f(1.0) / (x * x);
        c = bes_piece(x, t->ab, t->ac, t->a, t->a_n, t->a_k, &cc, &cn);
        hl += float_f(2.0) * bes_poly(c, cn, s - cc) / x;
    }
    h = float_f(0.5) * (h + hl);
    n -= 1 + 2 * t->nu;
    if (n & 1) {
        if (h > 0) {
            h -= RP_PIO4_HI;
            n++;
        } else {
            h += RP_PIO4_HI;
            n--;
        }
    }
    n = (n >> 1) + 3 * y;

    /* cos(θ) = ±cos(h) or ∓sin(h), sin(θ) = cos(θ - π/2) */
    z = h * h;
    if (n & 1) {
        v = sin_coef[SIN_N - 1];
        for (i = SIN_N - 2; i >= 0; i--)
            v = sin_coef[i] + z * v;
        v = h + h * z * v;
    } else {
        v = cos_coef[COS_N - 1];
        for (i = COS_N - 2; i >= 0; i--)
            v = cos_coef[i] + z * v;
        v = (float_f(1.0) - float_f(0.5) * z) + z * z * v;
    }
    if ((n + 1) & 2)
        v = -v;

    /* M = √(2/π) (1 + μ) / √x, μ = U(s - c) */
    c = bes_piece(x, t->mb, t->mc, t->m, t->m_n, t->m_k, &cc, &cn);
    mu = bes_poly(c, cn, s - cc);
    return v * (BES_SQRT_TWO_PI * (float_f(1.0) + mu)) / name(sqrt)(x);
}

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
        /* rounds to float as 1 - x²/4 does, which might underflow */
        return float_f(1.0) - ax;
    }
    r = ax < BES_B ? bes_j_dbl(ax, t) : bes_asym(ax, 0, t);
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
    /* Y1(x) = -2/(π x) below BES_Y_TINY */
    if (t->nu && x < BES_Y_TINY)
        return -BES_TWO_PI / x;
    return x < BES_B ? bes_y_dbl(x, t) : bes_asym(x, 1, t);
}
