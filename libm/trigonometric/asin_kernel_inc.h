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

/* compare non-negative values by the top 32 bits of their representation */
#if FLOAT_LEN == 32 || FLOAT_LEN == 64
#define ITRIG_KEY(a)   ((uint32_t)(f_to_fuint(a) >> (FLOAT_LEN - 32)))
#define ITRIG_LT(a, c) (ITRIG_KEY(a) < ITRIG_KEY(c))
/* ITRIG_LT for repeated tests, keeping the shifted key in a register */
#define ITRIG_LT_KEEP(a, c) (barrier_int(ITRIG_KEY(a) >> 21) < (ITRIG_KEY(c) >> 21))
#else
#define ITRIG_LT(a, c)      isless(a, c)
#define ITRIG_LT_KEEP(a, c) isless(a, c)
#endif

/* (asin(sqrt(z)) / sqrt(z) - 1) / z for 0 <= z <= 1/4 */
static __always_inline float_t
asin_poly(float_t z)
{
    float_t r = asin_coef[ASIN_N - 1];
    int     i;

#pragma GCC unroll 32
    for (i = ASIN_N - 2; i >= 0; i--)
        r = asin_coef[i] + z * r;
    return r;
}
