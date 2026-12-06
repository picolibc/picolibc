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

#define _GNU_SOURCE
#include "local-math.h"

#ifdef float_t

#if FLOAT_LEN == 64 && !defined(LOG1P_TINY)
/* without a log1p_tiny from the core, log1p_core handles |x| < 2^-54 */
#define LOG1P_TINY float_f(0x1p-54)
#define log1p_tiny log1p_core
#endif

float_t
name(log1p)(float_t x)
{
    /* x <= -1, zero, infinite or NaN; for 64 bits, also |x| < LOG1P_TINY */
#if FLOAT_LEN == 32
    fuint_t ix = f_to_fuint(x);
    fuint_t ax = ix & ~((fuint_t)1 << (sizeof(fuint_t) * 8 - 1));

    if (ix >= f_to_fuint(float_f(-1.0)) || ax - 1 >= (fuint_t)FLOAT_EXP_MASK - 1) {
#elif FLOAT_LEN == 64
    /* on the high word: -1, LOG1P_TINY and infinity have zero low words */
    __uint32_t hx = (__uint32_t)(f_to_fuint(x) >> 32), ahx = hx & 0x7fffffff;

    if (hx >= (__uint32_t)(f_to_fuint(float_f(-1.0)) >> 32)
        || ahx - (__uint32_t)(f_to_fuint(LOG1P_TINY) >> 32)
            >= (__uint32_t)(FLOAT_EXP_MASK >> 32) - (__uint32_t)(f_to_fuint(LOG1P_TINY) >> 32)) {
#else
    if (isnan(x) || x <= float_f(-1.0) || isinf(x) || x == 0) {
#endif
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x == float_f(-1.0))
            return kernel(__math_divzero)(1);
        if (x < float_f(-1.0))
            return kernel(__math_invalid)(x);
        if (x == 0 || isinf(x))
            return x;
#if FLOAT_LEN == 64
        return log1p_tiny(x);
#endif
    }
    return log1p_core(x);
}

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC)
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
#pragma GCC diagnostic ignored "-Wattribute-alias="
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(name(log1p), name(logp1));
#else
float_t
name(logp1)(float_t x)
{
    return name(log1p)(x);
}
#endif

#endif
