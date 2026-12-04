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
 * The 32-bit tgamma evaluated in double, for targets with double in
 * hardware, from the per-format constants in tgamma_32.c, stored as double, with no
 * double-word arithmetic. Gamma(y) / (x (x + 1) ... (y - 1)) below 2
 * and Gamma(y) y (y + 1) ... (x - 1) above, y in [2, 3), covers all of
 * float's range; for large negative x, the reflection divides by
 * Stirling's x^(x - 1/2) e^-x S(1/x), computed as an exponential.
 * The float log and exp cores and sinpi kernels in double serve
 * instead of the double functions.
 */
/* Gamma(y) for y in [2, 3] from the minimax polynomial tg_coef */
static double
tgamma_23(double y)
{
    double d = y - 2.5, q = tg_coef[TG_N + 1];
    int    k;

#pragma GCC unroll 40
    for (k = TG_N; k >= 2; k--)
        q = tg_coef[k] + d * q;
    return d * q + (tg_coef[0] + tg_coef[1]);
}

static double
tgamma_pos(double x)
{
    double y, p;

    if (x < 2.0) {
        if (x >= 1.0)
            return tgamma_23(x + 1.0) / x;
        return tgamma_23(x + 2.0) / (x * (x + 1.0));
    }
    y = x - (double)(int)(x - 2.0);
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
    double ax, r, s;

    /* TG_TINY <= x < TG_MAX, the usual case */
    if (asuint(x) - asuint(TG_TINY) < asuint(TG_MAX) - asuint(TG_TINY)) {
        float_t f = (float_t)tgamma_pos((double)x);

        if (isinf(f))
            return kernel(__math_oflow)(0);
        return f;
    }
    ax = (double)name(fabs)(x);
    if (isnan(x))
        return x + x;
    if (x == 0)
        return kernel(__math_divzero)(signbit(x) != 0);
    if (ax < (double)TG_TINY) {
        float_t f = float_f(1.0) / x;

        if (isinf(f))
            return kernel(__math_oflow)(x < 0);
        return f;
    }
    if (x < 0) {
        float_t f;

        if (isinf(x) || ax >= (double)TG_INT || name(rint)(x) == x)
            return kernel(__math_invalid)(x);
        /*
         * Gamma(x) = -pi / (x sin(pi x) Gamma(-x)), sin(pi x) =
         * -sin(pi |x|) from the float reduction, exact, and the double
         * kernels, as sinpif does
         */
        {
            float_t r;
            int     k = pi_reduce(name(fabs)(x), &r);

            s = (k & 1) ? pi_double_cos((double)r) : pi_double_sin((double)r);
            if (k & 2)
                s = -s;
        }
        s = 0x1.921fb54442d18p1 / ((double)x * s);
        if (ax < 36.0) {
            r = s / tgamma_pos(ax);
        } else {
            double t = 1.0 / ax, q;
            int    k;

            q = tg_stir_coef[TG_STIR_N + 1];
#pragma GCC unroll 32
            for (k = TG_STIR_N; k >= 2; k--)
                q = tg_stir_coef[k] + t * q;
            q = t * q + (tg_stir_coef[0] + tg_stir_coef[1]);
            /* the result is subnormal, so the float cores in double are ample */
            r = s * expd(ax - (ax - 0.5) * log_dbl(asuint64(ax))) / q;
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
