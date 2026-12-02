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

/* Helpers shared by the math_two exp family; included after math_two.h */

#ifndef _EXP_INC_H_
#define _EXP_INC_H_

#define EXP_LN2 float_f(0.693147180559945309417232121458176568)

/*
 * Just under ln(2) and exact in every format, so that thresholds
 * built from it fold to constants even with -frounding-math
 */
#define EXP_LN2_LOW float_f(0.6875)

/*
 * Where the format's arithmetic, division included, is in hardware,
 * exp(-x) for sinh and cosh comes from the reciprocal of exp(x)
 * rather than a second kernel, and exp_round uses the shift trick
 */
#if (FLOAT_LEN == 32 && defined(__HAVE_HW_FLOAT))                        \
    || (FLOAT_LEN == 64 && defined(__HAVE_HW_DOUBLE)) || FLOAT_LEN == 80
#define EXP_HW_DIV
#endif

/* 2^k for k giving a normal value */
static __always_inline float_t
exp_pow2(int k)
{
#if FLOAT_LEN == 32 || FLOAT_LEN == 64
    return f_tofloat((fuint_t)(k + FLOAT_EXP_BIAS) << FLOAT_PAYLOAD_DIG);
#else
    return name(ldexp_no_errno)(float_f(1.0), k);
#endif
}

/* floor(n / 32) */
static __always_inline int
exp_k(int32_t n)
{
    return (int)((n - (n & 31)) / 32);
}

/*
 * round x to the nearest integer: with the format in hardware, adding
 * and subtracting 1.5 2^(p-1) rounds in the current rounding mode,
 * which is close enough, unless evaluation carries extra precision
 */
#if FLOAT_LEN == 32
#define EXP_SHIFT float_f(0x1.8p23)
#elif FLOAT_LEN == 64
#define EXP_SHIFT float_f(0x1.8p52)
#elif FLOAT_LEN == 80
#define EXP_SHIFT float_f(0x1.8p63)
#else
#define EXP_SHIFT float_f(0x1.8p112)
#endif

static __always_inline int32_t
exp_round(float_t x)
{
#if __FLT_EVAL_METHOD__ == 0 && defined(EXP_HW_DIV)
    return (int32_t)((x + EXP_SHIFT) - EXP_SHIFT);
#else
    return (int32_t)(x < 0 ? x - float_f(0.5) : x + float_f(0.5));
#endif
}

/* a + b exactly as hi + lo */
static __always_inline ff_t
exp_two_sum(float_t a, float_t b)
{
    float_t s = a + b, bb = s - a;

    return (ff_t) { .hi = s, .lo = (a - (s - bb)) + (b - bb) };
}

/* a b exactly as hi + lo, for a and b well within range */
static __always_inline ff_t
exp_two_prod(float_t a, float_t b)
{
    float_t p = a * b;
#ifdef __HAVE_FAST_FMA_F
    return (ff_t) { .hi = p, .lo = fma_f(a, b, -p) };
#else
    const float_t c = (float_t)SPLIT_VAL + float_f(1.0);
    float_t       ca = c * a, cb = c * b;
    float_t       ah = ca - (ca - a), bh = cb - (cb - b);
    float_t       al = a - ah, bl = b - bh;

    return (ff_t) { .hi = p, .lo = ((ah * bh - p) + ah * bl + al * bh) + al * bl };
#endif
}

/*
 * (v.hi + v.lo) 2^k, rounded once unless the result is subnormal,
 * reporting overflow and underflow to zero
 */
static __always_inline float_t
exp_scale(ff_t v, int k, uint32_t sign)
{
    float_t y = v.hi + v.lo;

    if (sign)
        y = -y;
    if (k >= 3 - FLOAT_MAX_EXP && k <= FLOAT_MAX_EXP - 1)
        return y * exp_pow2(k);
    y = name(ldexp_no_errno)(y, k);
    if (isinf(y))
        return kernel(__math_oflow)(sign);
    if (y == 0)
        return kernel(__math_uflow)(sign);
    return y;
}

#endif /* _EXP_INC_H_ */
