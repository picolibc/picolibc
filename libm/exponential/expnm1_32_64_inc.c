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
#include "local-math.h"

#ifdef float_t

/* N^x - 1 = expm1(p), p = log(N) x, for float in binary64: p in binary64 and expm1d */

#include "exp_core_32.h"
#include "exp_dbl_inc.h"

float_t
name(FUNC)(float_t x)
{
    __float64 p;

    if (!isfinite(x)) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x < 0)
            return -1;
        return x;
    }
    /* Preserve zero sign */
    if (x == 0)
        return x;
    p = (__float64)x * ((__float64)LOG_N_HI + (__float64)LOG_N_LO);
    if (name(fabs)(x) >= float_f(64.0) / LOG_N_HI) {
        if (p < 0)
            return f_nudge(float_f(-1.0), FLOAT_MIN);
        if (p > 200.0)
            return kernel(__math_oflow)(0);
        return expd_round(expm1d(p), 0);
    }
    /* |p| < 2^-16: p + p^2/2, raising underflow in float */
    if (_NAME_64(fabs)(p) < 0x1p-16)
        return (float_t)(p + p * p * 0.5);
    return (float_t)expm1d(p);
}

#endif
