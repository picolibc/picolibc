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

#include "exp_core_inc.h"

/* overflow, underflow, NaN, infinities and results near the limits */
static float_t
exp2_slow(float_t x)
{
    two_t   t;
    float_t r;
    int32_t n;

    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x > (float_t)FLOAT_MAX_EXP)
        return isinf(x) ? x : kernel(__math_oflow)(0);
    if (x < (float_t)(3 - FLOAT_MAX_EXP - FLOAT_MANT_DIG - 2))
        return isinf(x) ? float_f(0.0) : kernel(__math_uflow)(0);
    n = exp_round(x * float_f(32.0));
    r = x - (float_t)n * float_f(0.03125);
    t = exp_two_prod(r, EXP2_LN2_HI);
    return exp_scale((two_t) { .hi = exp_kernel(t.hi, t.lo + r * EXP2_LN2_LO, (int)(n & 31)),
                               .lo = float_f(0.0) },
                     exp_k(n), 0);
}

/* x = n/32 + r exactly, then 2^(n/32) exp(r ln(2)) */
float_t
name(exp2)(float_t x)
{
    float_t r;
    two_t   t;
    int32_t n;

    if (!isless(name(fabs)(x), (float_t)(FLOAT_MAX_EXP - 3)))
        return exp2_slow(x);
    n = exp_round(x * float_f(32.0));
    r = x - (float_t)n * float_f(0.03125);
    t = exp_two_prod(r, EXP2_LN2_HI);
    return exp_kernel(t.hi, t.lo + r * EXP2_LN2_LO, (int)(n & 31)) * exp_pow2(exp_k(n));
}
