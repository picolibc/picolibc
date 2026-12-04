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
 * fma through the builtin for the format: GCC folds a negated operand
 * into vfms for the builtins but not for fma()
 */
#ifndef itrig_fma
#if FLOAT_LEN == 32
#define itrig_fma(a, b, c) __builtin_fmaf(a, b, c)
#elif FLOAT_LEN == 64 && __SIZEOF_DOUBLE__ == 8
#define itrig_fma(a, b, c) __builtin_fma(a, b, c)
#elif FLOAT_LEN > 64
#define itrig_fma(a, b, c) __builtin_fmal(a, b, c)
#else
#define itrig_fma(a, b, c) fma_f(a, b, c)
#endif
#endif

/*
 * n / d as hi + lo for n with low part nl and d with low part dl,
 * where use_nl and use_dl say whether those are present, so that
 * callers without them skip the arithmetic
 */
static __always_inline ff_t
atan_div(float_t n, float_t nl, float_t d, float_t dl, bool use_nl, bool use_dl)
{
    float_t r = float_f(1.0) / d;
    float_t t = n * r;
#ifdef __HAVE_FAST_FMA_F
    float_t e = itrig_fma(-t, d, n);
#else
    ff_t    p = f_mul_f(t, d);
    float_t e = (n - p.hi) - p.lo;
#endif

    if (use_nl)
        e += nl;
    if (use_dl)
        e -= t * dl;
    return (ff_t) { .hi = t, .lo = e * r };
}

/*
 * Compare non-negative values by the top 32 bits of their
 * representation where those are an integer, which is cheaper than a
 * float compare on most targets; the constant side folds at compile
 * time
 */
#if FLOAT_LEN == 32 || FLOAT_LEN == 64
#define ATAN_KEY(a)   ((uint32_t)(f_touint(a) >> (FLOAT_LEN - 32)))
#define ATAN_KEY_EXP  (FLOAT_LEN == 32 ? 23 : 20)
#define ATAN_LT(a, c) (ATAN_KEY(a) < ATAN_KEY(c))
#else
#define ATAN_LT(a, c) ((a) < (c))
#endif

/*
 * atan(a + b) as hi + lo for 0 <= a < inf and |b| small relative to
 * a, b present when has_b. Reduce with atan(a) = atan(c) + atan((a -
 * c) / (1 + a c)) for c = 1/2, 1, 3/2 and inf above 7/16, 11/16,
 * 19/16 and 39/16, computing the quotient t to twice the precision,
 * then atan(t) = t + t^3 P(t^2) with P the minimax polynomial
 * atan_coef in the per-format file, adding the low part of t times
 * atan'(t) = 1 / (1 + t^2).
 */
static __always_inline ff_t
atan_ff_b(float_t a, float_t b, bool has_b)
{
    ff_t    t, e;
    float_t z, r, lo;
    int     i, k;

    if (!ATAN_LT(a, float_f(1.1875))) {
        if (!ATAN_LT(a, float_f(2.4375))) {
            /*
             * t = -1 / (a + b): the rounding error of -1 / a is at
             * most 1/8 ulp of the result here, so only b adds a low
             * part, t^2 b
             */
            k = 3;
            t.hi = float_f(-1.0) / a;
            t.lo = has_b ? t.hi * t.hi * b : float_f(0.0);
        } else {
            k = 2;
            if (has_b) {
                e = f_mul_f(float_f(1.5), a);
                t = f_add_f_fast(e.hi, float_f(1.0));
                t.lo += e.lo + float_f(1.5) * b;
                t = atan_div(a - float_f(1.5), b, t.hi, t.lo, true, true);
            } else {
                /* the rounding error of t costs little here, as for k = 3 */
                t.hi = (a - float_f(1.5)) / (float_f(1.0) + float_f(1.5) * a);
                t.lo = float_f(0.0);
            }
        }
    } else if (!ATAN_LT(a, float_f(0.6875))) {
        k = 1;
        e = f_add_f(a, float_f(1.0));
        if (has_b)
            e.lo += b;
        t = atan_div(a - float_f(1.0), b, e.hi, e.lo, has_b, true);
    } else if (!ATAN_LT(a, float_f(0.4375))) {
        k = 0;
        e = f_add_f_fast(float_f(2.0), a);
        if (has_b)
            e.lo += b;
        t = atan_div(float_f(2.0) * a - float_f(1.0), float_f(2.0) * b, e.hi, e.lo, has_b, true);
    } else {
        k = -1;
        t = (ff_t) { .hi = a, .lo = b };
    }

    z = t.hi * t.hi;
    r = atan_coef[ATAN_N - 1];
#pragma GCC unroll 32
    for (i = ATAN_N - 2; i >= 0; i--)
        r = atan_coef[i] + z * r;
    lo = t.hi * z * r;
    /*
     * Above 19/16, |t| is under 0.27 of atan(c), so adding it in the
     * low part costs little accuracy; t has a low part only from b.
     * atanpi and atan2pi, which divide the pair by pi, sum it exactly
     * as below.
     */
#ifndef ITRIG_PI_SCALE
    if (k >= 2) {
        if (has_b)
            lo += t.lo - t.lo * z;
        return (ff_t) { .hi = atan_hi[k], .lo = t.hi + (lo + atan_lo[k]) };
    }
#endif
    lo += t.lo - t.lo * z;
    /*
     * The result is hi + lo with lo small but not normalized: callers
     * either add the two or subtract them exactly from pi
     */
    if (k < 0)
        return (ff_t) { .hi = t.hi, .lo = lo };
    /* below, sum atan(c) + t exactly */
    e = f_add_f_fast(atan_hi[k], t.hi);
    lo += e.lo + atan_lo[k];
    return (ff_t) { .hi = e.hi, .lo = lo };
}

#define atan_ff(a, b) atan_ff_b(a, b, true)
#define atan_f(a)     atan_ff_b(a, float_f(0.0), false)
