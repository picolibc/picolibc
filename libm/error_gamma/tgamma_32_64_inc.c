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

/* the 32-bit tgamma evaluated in binary64 */
/* Gamma(y) for y in [2, 3] from the minimax polynomial tg_coef */
static __float64
tgamma_23(__float64 y)
{
    __float64 d = y - 2.5, q = tg_coef[TG_N + 1];
    int       k;

#pragma GCC unroll 40
    for (k = TG_N; k >= 2; k--)
        q = tg_coef[k] + d * q;
    return d * q + (tg_coef[0] + tg_coef[1]);
}

static __float64
tgamma_pos(__float64 x)
{
    __float64 y, p;

    if (x < 2.0) {
        if (x >= 1.0)
            return tgamma_23(x + 1.0) / x;
        return tgamma_23(x + 2.0) / (x * (x + 1.0));
    }
    y = x - (__float64)(int)(x - 2.0);
    p = tgamma_23(y);
    /* two factors at a time, y (y + 1) = y^2 + y */
    for (; y + 1.0 < x; y += 2.0)
        p *= y * y + y;
    if (y < x)
        p *= y;
    return p;
}

float_t
name(tgamma)(float_t x)
{
    __float64 ax, r, s;

    /* TG_TINY <= x < TG_MAX */
    if (f32_to_u32(x) - f32_to_u32(TG_TINY) < f32_to_u32(TG_MAX) - f32_to_u32(TG_TINY)) {
        float_t f = (float_t)tgamma_pos((__float64)x);

        if (isinf(f))
            return kernel(__math_oflow)(0);
        return f;
    }
    ax = (__float64)name(fabs)(x);
    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x == 0)
        return kernel(__math_divzero)(signbit(x) != 0);
    if (ax < (__float64)TG_TINY) {
        float_t f = float_f(1.0) / x;

        if (isinf(f))
            return kernel(__math_oflow)(x < 0);
        return f;
    }
    if (x < 0) {
        float_t f;

        if (isinf(x) || ax >= (__float64)TG_INT || name(rint)(x) == x)
            return kernel(__math_invalid)(x);
        /* Gamma(x) = -pi / (x sin(pi x) Gamma(-x)) */
        {
            float_t r;
            int     k = pi_reduce(name(fabs)(x), &r);

            s = (k & 1) ? pi_double_cos((__float64)r) : pi_double_sin((__float64)r);
            if (k & 2)
                s = -s;
        }
        s = _F_64(0x1.921fb54442d18p1) / ((__float64)x * s);
        /* |Gamma(x)| is below the smallest subnormal beyond -50 */
        if (ax > 50.0)
            return kernel(__math_uflow)(s < 0);
        /* the recurrence to just past TG_MAX, as for x > 0, Stirling beyond */
        if (ax < 36.0) {
            r = s / tgamma_pos(ax);
        } else {
            __float64 t = 1.0 / ax, q;
            int       k;

            q = tg_stir_coef[TG_STIR_N + 1];
#pragma GCC unroll 32
            for (k = TG_STIR_N; k >= 2; k--)
                q = tg_stir_coef[k] + t * q;
            q = t * q + (tg_stir_coef[0] + tg_stir_coef[1]);
            /* the result is subnormal, so float accuracy is enough */
            r = s * expd(ax - (ax - 0.5) * log_dbl(f64_to_u64(ax))) / q;
        }
        f = (float_t)r;
        if (f == 0)
            return kernel(__math_uflow)(signbit(f) != 0);
        return f;
    }
    if (isinf(x))
        return x;
    if (x >= TG_MAX)
        return kernel(__math_oflow)(0);
    {
        float_t f = (float_t)tgamma_pos(ax);

        if (isinf(f))
            return kernel(__math_oflow)(0);
        return f;
    }
}
