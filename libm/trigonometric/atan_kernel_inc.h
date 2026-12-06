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

/* builtins, as GCC folds a negated operand into vfms for them but not for fma() */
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
 * 1 / d for finite non-zero d. Some compiler-rt versions' software
 * binary128 division returns 2 / d for a d whose significand is all
 * ones; the product with d catches that
 */
static __always_inline float_t
itrig_recip(float_t d)
{
    float_t r = float_f(1.0) / d;

#if FLOAT_LEN == 128
    if (r * d > float_f(1.5))
        r *= float_f(0.5);
#endif
    return r;
}

/* n / d as hi + lo, with the low parts nl and dl optional */
static __always_inline two_t
atan_div(float_t n, float_t nl, float_t d, float_t dl, bool use_nl, bool use_dl)
{
    float_t r = itrig_recip(d);
    float_t t = n * r;
#ifdef __FAST_FMA_F
    float_t e = itrig_fma(-t, d, n);
#else
    two_t   p = f_mul_f_special(t, d);
    float_t e = (n - p.hi) - p.lo;
#endif

    if (use_nl)
        e += nl;
    if (use_dl)
        e -= t * dl;
    return (two_t) { .hi = t, .lo = e * r };
}

/*
 * compare non-negative values by the top 32 bits of their representation,
 * cheaper than a float compare on most targets
 */
#if FLOAT_LEN == 32 || FLOAT_LEN == 64
#define ATAN_KEY(a)   ((uint32_t)(f_to_fuint(a) >> (FLOAT_LEN - 32)))
#define ATAN_KEY_EXP  (FLOAT_LEN == 32 ? 23 : 20)
#define ATAN_LT(a, c) (ATAN_KEY(a) < ATAN_KEY(c))
#else
#define ATAN_LT(a, c) ((a) < (c))
#endif

/*
 * atan(a + b) as hi + lo for 0 <= a < inf, |b| small, reducing with
 * atan(a) = atan(c) + atan((a - c) / (1 + a c)) for c = 1/2, 1, 3/2, inf
 * from a = 7/16, 11/16, 19/16 and 39/16 up, which keeps |t| <= 7/16
 */
static __always_inline two_t
atan_ff_b(float_t a, float_t b, bool has_b)
{
    two_t   t, e;
    float_t z, r, lo;
    int     i, k;

    if (!ATAN_LT(a, float_f(1.1875))) {
        if (!ATAN_LT(a, float_f(2.4375))) {
            /* -1 / a is within 1/8 ulp here, so only b adds a low part */
            k = 3;
            t.hi = float_f(-1.0) / a;
            t.lo = has_b ? t.hi * t.hi * b : float_f(0.0);
        } else {
            k = 2;
            if (has_b) {
                e = f_mul_f_special(float_f(1.5), a);
                t = f_add_f_ord(e.hi, float_f(1.0));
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
        e = f_add_f_ord(float_f(2.0), a);
        if (has_b)
            e.lo += b;
        t = atan_div(float_f(2.0) * a - float_f(1.0), float_f(2.0) * b, e.hi, e.lo, has_b, true);
    } else {
        k = -1;
        t = (two_t) { .hi = a, .lo = b };
    }

    z = t.hi * t.hi;
    r = atan_coef[ATAN_N - 1];
#pragma GCC unroll 32
    for (i = ATAN_N - 2; i >= 0; i--)
        r = atan_coef[i] + z * r;
    lo = t.hi * z * r;
    /*
     * above 19/16, |t| < 0.27 atan(c), so adding it to the low part
     * costs little; the pi-scaled versions sum it exactly below
     */
#ifndef ITRIG_PI_SCALE
    if (k >= 2) {
        if (has_b)
            lo += t.lo - t.lo * z;
        return (two_t) { .hi = atan_hi[k], .lo = t.hi + (lo + atan_lo[k]) };
    }
#endif
    lo += t.lo - t.lo * z;
    /* lo is not normalized; callers add the two or subtract them exactly from pi */
    if (k < 0)
        return (two_t) { .hi = t.hi, .lo = lo };
    /* below, sum atan(c) + t exactly */
    e = f_add_f_ord(atan_hi[k], t.hi);
    lo += e.lo + atan_lo[k];
    return (two_t) { .hi = e.hi, .lo = lo };
}

#define atan_ff(a, b) atan_ff_b(a, b, true)
#define atan_f(a)     atan_ff_b(a, float_f(0.0), false)
