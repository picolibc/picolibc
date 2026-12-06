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

#define _ISOC23_SOURCE
#include "local-libm.h"

#ifdef float_t

/*
 * hypot: a² + b² exactly as a float pair, then sqrt of the pair.
 * Inputs are scaled by a power of two when a² + b² could overflow or
 * b² could lose bits to underflow; b < 2^-(p+2) a just nudges a.
 * HYPOT_RATIO is 2^(p+2), HYPOT_ULP 2^(1-p), HYPOT_ERR 2^(5-2p) and
 * HYPOT_SLACK 2^(-p-10).
 *
 * Above SAFE_MAX, a and b are scaled by BIG; with b below SAFE_MIN,
 * by SMALL, or SMALLER when a is below TINY. UNBIG, UNSMALL and
 * UNSMALLER undo those. Scaled values stay within [SAFE_MIN, SAFE_MAX]
 * or are negligible next to a.
 */

#if FLOAT_LEN == 32
#define HYPOT_SAFE_MIN  float_f(0x1p-36)
#define HYPOT_SAFE_MAX  float_f(0x1p62)
#define HYPOT_RATIO     float_f(0x1p26)
#define HYPOT_ULP       float_f(0x1p-23)
#define HYPOT_ERR       float_f(0x1p-43)
#define HYPOT_SLACK     float_f(0x1p-34)
#define HYPOT_BIG       float_f(0x1p-70)
#define HYPOT_TINY      float_f(0x1p-70)
#define HYPOT_SMALL     float_f(0x1p60)
#define HYPOT_SMALLER   float_f(0x1p120)
#define HYPOT_UNBIG     float_f(0x1p70)
#define HYPOT_UNSMALL   float_f(0x1p-60)
#define HYPOT_UNSMALLER float_f(0x1p-120)
#elif FLOAT_LEN == 64
#define HYPOT_SAFE_MIN  float_f(0x1p-450)
#define HYPOT_SAFE_MAX  float_f(0x1p510)
#define HYPOT_RATIO     float_f(0x1p55)
#define HYPOT_ULP       float_f(0x1p-52)
#define HYPOT_ERR       float_f(0x1p-101)
#define HYPOT_SLACK     float_f(0x1p-63)
#define HYPOT_BIG       float_f(0x1p-600)
#define HYPOT_TINY      float_f(0x1p-700)
#define HYPOT_SMALL     float_f(0x1p400)
#define HYPOT_SMALLER   float_f(0x1p800)
#define HYPOT_UNBIG     float_f(0x1p600)
#define HYPOT_UNSMALL   float_f(0x1p-400)
#define HYPOT_UNSMALLER float_f(0x1p-800)
#else
#if FLOAT_LEN == 80
#define HYPOT_SAFE_MIN float_f(0x1p-8120)
#define HYPOT_RATIO    float_f(0x1p66)
#define HYPOT_ULP      float_f(0x1p-63)
#define HYPOT_ERR      float_f(0x1p-123)
#define HYPOT_SLACK    float_f(0x1p-74)
#else
#define HYPOT_SAFE_MIN float_f(0x1p-8070)
#define HYPOT_RATIO    float_f(0x1p115)
#define HYPOT_ULP      float_f(0x1p-112)
#define HYPOT_ERR      float_f(0x1p-221)
#define HYPOT_SLACK    float_f(0x1p-123)
#endif
#define HYPOT_SAFE_MAX  float_f(0x1p8190)
#define HYPOT_BIG       float_f(0x1p-8500)
#define HYPOT_TINY      float_f(0x1p-12000)
#define HYPOT_SMALL     float_f(0x1p8000)
#define HYPOT_SMALLER   float_f(0x1p12500)
#define HYPOT_UNBIG     float_f(0x1p8500)
#define HYPOT_UNSMALL   float_f(0x1p-8000)
#define HYPOT_UNSMALLER float_f(0x1p-12500)
#endif

/* sign of the exact sum of the 8 terms, by growing a nonoverlapping expansion */
static int
name(hypot_sign)(const float_t *terms)
{
    float_t e[8];
    int     n = 0;

    for (int i = 0; i < 8; i++) {
        float_t q = terms[i];
        int     k = 0;

        for (int j = 0; j < n; j++) {
            ff_t r = f_add_f(q, e[j]);

            q = r.hi;
            if (r.lo != 0)
                e[k++] = r.lo;
        }
        e[k++] = q;
        n = k;
    }
    return (e[n - 1] > 0) - (e[n - 1] < 0);
}

/*
 * bit-pattern reciprocal seeds (the 1/x analogue of the 0x5f3759df 1/√x
 * trick): magic - bits(h) is 1/h to a few bits before the Newton steps
 */
#if FLOAT_LEN == 32
#define HYPOT_RECIP_MAGIC 0x7ef311c3U
#elif FLOAT_LEN == 64
#define HYPOT_RECIP_MAGIC 0x7fde623822fc16e6ULL
#endif

/* 1/2h to 2^-14 */
static inline float_t
hypot_half_recip(float_t h)
{
#ifdef HYPOT_RECIP_MAGIC
    float_t y = f_tofloat(HYPOT_RECIP_MAGIC - f_touint(h));

    y = y * (float_f(2.0) - h * y);
    y = y * (float_f(2.0) - h * y);
    return float_f(0.5) * y;
#else
    return float_f(1.0) / (h + h);
#endif
}

/*
 * Round h, within an ulp of the root, to nearest by comparing a² + b²
 * with the squared midpoints h ± u/2, (h ± u/2)² = h² ± h u + u²/4.
 * d is a² + b² - h² to within err; closer calls take the exact sign
 * of the sum, and ties go to h ± u/2 rounded to even.
 */
static __noinline float_t
name(hypot_round)(ff_t aa, ff_t bb, float_t h, float_t d, float_t grid)
{
    float_t u, p2 = 0;

    if (grid) {
        /* subnormal: round h to the grid, uniform spacing */
        u = grid * HYPOT_ULP;
        h = (grid + h) - grid;
        ff_t hg = f_mul_f_fast(h, h);
        ff_t s = f_add_f_fast(aa.hi, bb.hi);
        d = (((s.hi - hg.hi) - hg.lo) + s.lo) + (aa.lo + bb.lo);
    } else {
#if FLOAT_LEN <= 64
        p2 = f_tofloat(f_touint(h) & FLOAT_EXP_MASK);
#else
        p2 = ldexp_no_errno_f(float_f(1.0), name(ilogb)(h));
#endif
        u = p2 * HYPOT_ULP;
    }

    ff_t    hh = f_mul_f_fast(h, h);
    float_t err = hh.hi * HYPOT_ERR;
    float_t hu = h * u, q = float_f(0.25) * u * u;
    float_t m = d - hu - q;
    int     sign;

    if (m > err) {
        sign = 1;
    } else if (m >= -err) {
        float_t terms[] = { aa.hi, aa.lo, bb.hi, bb.lo, -hh.hi, -hh.lo, -hu, -q };

        sign = name(hypot_sign)(terms);
    } else {
        sign = -1;
    }
    if (sign > 0)
        return h + u;
    if (sign == 0)
        return (grid + (h + float_f(0.5) * u)) - grid;

    /* below a power of two the spacing is u/2, except at the smallest normal */
    if (h == p2 && h != FLOAT_MIN * HYPOT_SMALLER)
        u *= float_f(0.5);
    hu = h * u;
    q = float_f(0.25) * u * u;
    m = d + hu - q;
    if (m < -err) {
        sign = -1;
    } else if (m <= err) {
        float_t terms[] = { aa.hi, aa.lo, bb.hi, bb.lo, -hh.hi, -hh.lo, hu, -q };

        sign = name(hypot_sign)(terms);
    } else {
        sign = 1;
    }
    if (sign < 0)
        return h - u;
    if (sign == 0)
        return (grid + (h - float_f(0.5) * u)) - grid;
    return h;
}

float_t
name(hypot)(float_t x, float_t y)
{
    float_t a = name(fabs)(x), b = name(fabs)(y), t, scale = float_f(1.0);

    if (!islessequal(a, FLOAT_MAX) || !islessequal(b, FLOAT_MAX)) {
        if (issignaling(x) || issignaling(y))
            return clang_barrier_nan(x) + y;
        if (isinf(a) || isinf(b))
            return (float_t)INFINITY;
        return clang_barrier_nan(x) + y;
    }
    if (a < b) {
        t = a;
        a = b;
        b = t;
    }
    if (b == 0)
        return a;

    /* barriers keep clang from raising overflow or underflow by hoisting the scaling */
    if (a > HYPOT_SAFE_MAX) {
        if (b < clang_barrier_float(a) * (float_f(1.0) / HYPOT_RATIO))
            return f_nudge(a, b);
        a = clang_barrier_float(a) * HYPOT_BIG;
        b = clang_barrier_float(b) * HYPOT_BIG;
        scale = HYPOT_UNBIG;
    } else if (b < HYPOT_SAFE_MIN) {
        if (clang_barrier_float(b) * HYPOT_RATIO < a)
            return f_nudge(a, b);
        if (a < HYPOT_TINY) {
            a = clang_barrier_float(a) * HYPOT_SMALLER;
            b = clang_barrier_float(b) * HYPOT_SMALLER;
            scale = HYPOT_UNSMALLER;
        } else {
            a = clang_barrier_float(a) * HYPOT_SMALL;
            b = clang_barrier_float(b) * HYPOT_SMALL;
            scale = HYPOT_UNSMALL;
        }
    }

    /* a² ≥ b², so the high parts sum with fast two-sum */
    ff_t aa = f_mul_f_fast(a, a), bb = f_mul_f_fast(b, b);
    ff_t s = f_add_f_fast(aa.hi, bb.hi);
    s.lo += aa.lo + bb.lo;

    float_t h = name(sqrt)(s.hi + s.lo), grid = 0;

    /*
     * Subnormal results only come from the smallest inputs; they
     * round at the scaled subnormal ulp, the spacing at grid,
     * FLOAT_MIN scaled
     */
    if (scale == HYPOT_UNSMALLER && h < FLOAT_MIN * HYPOT_SMALLER)
        grid = FLOAT_MIN * HYPOT_SMALLER;

    /*
     * h within an ulp of the root; correct it by (a² + b² - h²) / 2h,
     * with d accurate to h² 2^(5-2p) and the reciprocal to 2^-14. When
     * slack, covering both, could change the rounding, settle it exactly.
     */
    ff_t    hh = f_mul_f_fast(h, h);
    float_t d = ((s.hi - hh.hi) - hh.lo) + s.lo;
    float_t lo = d * hypot_half_recip(h);
    float_t slack = h * HYPOT_SLACK;

    if (!grid) {
        t = h + lo;
        if (h + (lo + slack) != h + (lo - slack))
            t = name(hypot_round)(aa, bb, h, d, grid);
        if (scale == float_f(1.0))
            return t;
        t *= scale;
        if (scale > float_f(1.0))
            return kernel(__math_check_oflow)(t);
        return t;
    }

    /* subnormal: add at grid to round at its spacing */
    ff_t v = f_add_f_fast(grid, h);

    t = (v.hi + (v.lo + lo)) - grid;
    if ((v.hi + (v.lo + (lo + slack))) - grid != (v.hi + (v.lo + (lo - slack))) - grid)
        t = name(hypot_round)(aa, bb, h, d, grid);
    t *= scale;
    if (d != 0)
        return kernel(__math_denorm)(t);
    return t;
}

#endif
