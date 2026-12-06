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
 * rsqrt: y = 1/sqrt(x) within a few ulps, from the square root and a
 * divide or, for binary128, Newton steps from an integer estimate, then
 * one Newton step from 1 - x y² computed with exact products.
 * RSQRT_SLACK, 2^(8-2p), bounds the error of the corrected value; when
 * that could change the rounding, the sign of x m² - 1 at the midpoint
 * m between the two candidates decides.
 *
 * Inputs outside [SAFE_MIN, SAFE_MAX] are scaled by X_UP or X_DOWN to
 * keep the products in range, with the result scaled by the square
 * root of that; the results never overflow or underflow.
 */

#if FLOAT_LEN == 64
#define RSQRT_SAFE_MIN float_f(0x1p-512)
#define RSQRT_SAFE_MAX float_f(0x1p512)
#define RSQRT_X_UP     float_f(0x1p768)
#define RSQRT_Y_UP     float_f(0x1p384)
#define RSQRT_X_DOWN   float_f(0x1p-768)
#define RSQRT_Y_DOWN   float_f(0x1p-384)
#define RSQRT_SLACK    float_f(0x1p-98)
#else
#define RSQRT_SAFE_MIN float_f(0x1p-8192)
#define RSQRT_SAFE_MAX float_f(0x1p8192)
#define RSQRT_X_UP     float_f(0x1p12288)
#define RSQRT_Y_UP     float_f(0x1p6144)
#define RSQRT_X_DOWN   float_f(0x1p-12288)
#define RSQRT_Y_DOWN   float_f(0x1p-6144)
#if FLOAT_LEN == 80
#define RSQRT_SLACK float_f(0x1p-120)
#else
#define RSQRT_SLACK float_f(0x1p-218)
#endif
#endif

/*
 * The root lies between the adjacent a and b; pick by the sign of
 * x m² - 1 for m = a + h, h = (b - a) / 2, summing x a², 2 x a h and
 * x h² exactly. m has one bit more than a float, so x m² is never 1.
 */
static __noinline float_t
name(rsqrt_round)(float_t x, float_t a, float_t b)
{
    float_t h = (b - a) * float_f(0.5), h2 = h + h;
    ff_t    aa = f_mul_f_fast(a, a);
    ff_t    p = f_mul_f_fast(x, aa.hi), q = f_mul_f_fast(x, aa.lo), s = f_mul_f_fast(x, a);
    float_t terms[] = { p.hi, p.lo, q.hi, q.lo, s.hi * h2, s.lo * h2, x * h * h, float_f(-1.0) };

    return f_sum_sign(terms) > 0 ? a : b;
}

#if FLOAT_LEN == 128
/*
 * 1/sqrt(x) for x in [SAFE_MIN, SAFE_MAX] within a few ulps without a
 * divide or square root, which are slow in software and, in some
 * compiler-rt versions, wrong: the 29-bit integer estimate from the
 * top of the significand, then two Newton steps
 */
static float_t
name(rsqrt_estimate)(float_t x)
{
    fuint_t  u = f_touint(x), p;
    int      e = (int)(u.parts64.msw >> 48) - FLOAT_EXP_BIAS;
    uint32_t a = (uint32_t)(u.parts64.msw >> 17) | 0x80000000;

    /* x = A 2^e, e even, A = a 2^-30 in [1, 4) */
    if (!(e & 1))
        a >>= 1;
    else
        e--;
    p.parts64.msw = (uint64_t)(FLOAT_EXP_BIAS - 31 - e / 2) << 48;
    p.parts64.lsw = 0;

    float_t y = (float_t)__math_rsqrt32(a) * f_tofloat(p);

    for (int i = 0; i < 2; i++)
        y += y * (float_f(0.5) - float_f(0.5) * x * y * y);
    return y;
}
#endif

float_t
name(rsqrt)(float_t x)
{
    float_t scale = float_f(1.0);

    if (!(isgreaterequal(x, RSQRT_SAFE_MIN) && islessequal(x, RSQRT_SAFE_MAX))) {
        if (isless(x, float_f(0.0)))
            return kernel(__math_invalid)(x);
        if (isinf(x))
            return float_f(0.0);
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x == 0)
            return kernel(__math_divzero)(signbit(x));
        /* barriers keep clang from raising overflow or underflow by hoisting the scaling */
        if (x < RSQRT_SAFE_MIN) {
            x = clang_barrier_float(x) * RSQRT_X_UP;
            scale = RSQRT_Y_UP;
        } else {
            x = clang_barrier_float(x) * RSQRT_X_DOWN;
            scale = RSQRT_Y_DOWN;
        }
    }

#if FLOAT_LEN == 128
    float_t y = name(rsqrt_estimate)(x);
#else
    float_t y = float_f(1.0) / name(sqrt)(x);
#endif

    /* d = 1 - x y², x y = r exactly, r.hi y = q exactly */
    ff_t    r = f_mul_f_fast(x, y);
    ff_t    q = f_mul_f_fast(r.hi, y);
    float_t d = ((float_f(1.0) - q.hi) - q.lo) - r.lo * y;

    /* y (1 - d)^-1/2 = y (1 + d/2 + 3d²/8 + ...) */
    float_t c = y * d * (float_f(0.5) + float_f(0.375) * d);
    float_t t = y + c;

#if FLOAT_LEN == 64 && __FLT_EVAL_METHOD__ == 2
    /*
     * evaluated in a wider format, y + c rounds twice and may land on
     * the wrong side of a midpoint: pick from t and its neighbours
     */
    fuint_t u = f_touint(barrier_float(t));

    t = name(rsqrt_round)(x, f_tofloat(u - 1), f_tofloat(u));
    if (t == f_tofloat(u))
        t = name(rsqrt_round)(x, t, f_tofloat(u + 1));
#else
    float_t slack = y * RSQRT_SLACK;

    if (y + (c + slack) != y + (c - slack))
        t = name(rsqrt_round)(x, y + (c - slack), y + (c + slack));
#endif
    return t * scale;
}

#if defined(WANT_FLOAT32)
_MATH_ALIAS_f_f(rsqrt)
#elif defined(WANT_FLOAT64)
_MATH_ALIAS_d_d(rsqrt)
#endif

#endif
