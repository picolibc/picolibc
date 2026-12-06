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

/* argument reduction and double evaluation for sinpi, cospi and tanpi */

#include "sinpi_kernel_inc.c"
#include "cospi_kernel_inc.c"
#include "rem_half.h"

/* ax = k/2 + r, |r| <= 1/4, returning k, exact in any rounding mode */
TRIG_INLINE int
pi_reduce(float_t ax, float_t *r)
{
    if (ax < float_f(0x1p30)) {
        float_t t = clang_barrier_float(ax) * float_f(2.0);
        int32_t k = (int32_t)t;

        if (t - (float_t)k > float_f(0.5))
            k++;
        *r = ax - (float_t)k * float_f(0.5);
        return k;
    }
#if FLOAT_MANT_DIG <= 31
    *r = float_f(0.0);
    return 0;
#else
    return name(_rem_half)(ax, r);
#endif
}

#ifndef TRIG_DOUBLE_32
/* 2^(p-1) */
#if FLOAT_LEN == 32
#define PI_TINY_SCALE float_f(0x1p23)
#elif FLOAT_LEN == 64
#define PI_TINY_SCALE float_f(0x1p52)
#elif FLOAT_LEN == 80
#define PI_TINY_SCALE float_f(0x1p63)
#else
#define PI_TINY_SCALE float_f(0x1p112)
#endif

/*
 * pi x for |x| < FLOAT_MIN 2^(p-1), where sin(pi x) and tan(pi x) are
 * pi x to far below an ulp: scaled up so the product's low part is
 * kept, then rounded once at the result's spacing
 */
TRIG_INLINE float_t
pi_times_tiny(float_t x)
{
    two_t   pi = name(_pi_two_), p;
    float_t xs = x * PI_TINY_SCALE;

    p = f_mul_f_special(xs, pi.hi);
    return f_scale_tiny(p.hi, p.lo + xs * pi.lo, PI_TINY_SCALE);
}
#endif

#ifdef TRIG_DOUBLE_32
/* sin(pi r) in double for |r| <= 1/4 */
TRIG_INLINE double
pi_double_sin(double r)
{
    double z = r * r, p = (double)sinpi_coef[SINPI_N - 1];
    int    i;

#pragma GCC unroll 8
    for (i = SINPI_N - 2; i >= 0; i--)
        p = (double)sinpi_coef[i] + z * p;
    return ((double)SINPI_PI_HI + (double)SINPI_PI_LO) * r + r * z * p;
}

/* cos(pi r) in double for |r| <= 1/4 */
TRIG_INLINE double
pi_double_cos(double r)
{
    double z = r * r, p = (double)cospi_coef[COSPI_N - 1];
    int    i;

#pragma GCC unroll 8
    for (i = COSPI_N - 2; i >= 0; i--)
        p = (double)cospi_coef[i] + z * p;
    return (1.0 - ((double)COSPI_C2_HI + (double)COSPI_C2_LO) * z) + z * z * p;
}
#endif
