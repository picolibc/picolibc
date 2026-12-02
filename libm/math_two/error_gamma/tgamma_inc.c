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
 * Gamma(x) = a (a e^-x S(1/x)) for x >= TG_STIR with a = x^((x - 1/2)/2)
 * and S the minimax polynomial tg_stir_coef for sqrt(2 pi) e^W(t), its
 * constant term to twice the precision. Returns a e^-x S(1/x) as a pair.
 */
static ff_t
tgamma_stirling(float_t x, float_t *a)
{
    float_t t = float_f(1.0) / x, q;
    ff_t    s;
    int     k;

    q = tg_stir_coef[TG_STIR_N + 1];
#pragma GCC unroll 32
    for (k = TG_STIR_N; k >= 2; k--)
        q = tg_stir_coef[k] + t * q;
    s = ff_add_f(f_mul_f(t, q), tg_stir_coef[0]);
    s.lo += tg_stir_coef[1];
    *a = name(pow)(x, (x - float_f(0.5)) * float_f(0.5));
    s = ff_mul_f(s, name(exp)(-x));
    return ff_mul_f(s, *a);
}

/* p y, with an exact product when fma is fast */
static __always_inline ff_t
tgamma_mul(ff_t p, float_t y)
{
#ifdef __HAVE_FAST_FMA_F
    float_t hi = p.hi * y;

    return (ff_t) { .hi = hi, .lo = fma_f(p.hi, y, -hi) + p.lo * y };
#else
    return ff_mul_f(p, y);
#endif
}

/* Gamma(y) for y in [2, 3] from the minimax polynomial tg_coef */
static float_t
tgamma_23(float_t y)
{
    float_t d = y - float_f(2.5), q = tg_coef[TG_N + 1];
    int     k;

#pragma GCC unroll 40
    for (k = TG_N; k >= 2; k--)
        q = tg_coef[k] + d * q;
    return tg_coef[0] + (d * q + tg_coef[1]);
}

/*
 * Gamma(x) for 0 < x < TG_STIR: Gamma(y) / (x (x + 1) ... (y - 1))
 * below 2 and Gamma(y) y (y + 1) ... (x - 1) above, y in [2, 3), with
 * the product in two parts
 */
static float_t
tgamma_mid(float_t x)
{
    float_t y;
    ff_t    p;

    if (x < float_f(2.0)) {
        if (x >= float_f(1.0))
            return tgamma_23(x + float_f(1.0)) / x;
        return tgamma_23(x + float_f(2.0)) / (x * (x + float_f(1.0)));
    }
    y = x - (float_t)(int)(x - float_f(2.0));
    p = f_to_ff(tgamma_23(y));
    for (; y + float_f(1.0) < x; y += float_f(2.0))
        p = tgamma_mul(tgamma_mul(p, y), y + float_f(1.0));
    if (y < x)
        p = tgamma_mul(p, y);
    return p.hi + p.lo;
}

float_t
name(tgamma)(float_t x)
{
    float_t ax = name(fabs)(x), a, r, s;

    /* TG_TINY <= x < TG_STIR, the usual case */
    if (isgreaterequal(x, TG_TINY) && isless(x, TG_STIR) && isless(x, TG_MAX))
        return tgamma_mid(x);
    if (isnan(x))
        return x + x;
    if (x == 0)
        return kernel(__math_divzero)(signbit(x) != 0);
    if (ax < TG_TINY) {
        r = float_f(1.0) / x;
        if (isinf(r))
            return kernel(__math_oflow)(x < 0);
        return r;
    }
    if (x < 0) {
        if (isinf(x) || ax >= TG_INT || name(rint)(x) == x)
            return kernel(__math_invalid)(x);
        /* Gamma(x) = -pi / (x sin(pi x) Gamma(-x)) */
        s = -name(_pi_ff_).hi / (x * name(sinpi)(x));
        if (ax < TG_STIR) {
            r = s / tgamma_mid(ax);
        } else {
            ff_t g = tgamma_stirling(ax, &a);

            r = (s / a) / (g.hi + g.lo);
        }
        if (r == 0)
            return kernel(__math_uflow)(signbit(r) != 0);
        return r;
    }
    if (isinf(x))
        return x;
    if (x >= TG_MAX)
        return kernel(__math_oflow)(0);
    if (x < TG_STIR)
        return tgamma_mid(x);
    {
        ff_t g = tgamma_stirling(x, &a);

        g = ff_mul_f(g, a);
        r = g.hi + g.lo;
    }
    if (isinf(r))
        return kernel(__math_oflow)(0);
    return r;
}
