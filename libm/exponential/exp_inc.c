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
exp_slow(float_t x)
{
    two_t v;
    int   k;

    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x > (float_t)FLOAT_MAX_EXP * EXP_LN2 + float_f(1.0))
        return isinf(x) ? x : kernel(__math_oflow)(0);
    if (x < (float_t)(3 - FLOAT_MAX_EXP - FLOAT_MANT_DIG - 2) * EXP_LN2)
        return isinf(x) ? float_f(0.0) : kernel(__math_uflow)(0);
    v = exp_ff(x, &k);
    return exp_scale(v, k, 0);
}

/*
 * x = n ln(2)/32 + t, with n times the first two pieces of ln(2)/32
 * exact, then 2^(n/32) exp(t); below (FLOAT_MAX_EXP - 3) 0.6875, 2^k
 * and the result stay normal
 */
float_t
name(exp)(float_t x)
{
    float_t fn, t;
    int32_t n;

    if (!isless(name(fabs)(x), (float_t)(FLOAT_MAX_EXP - 3) * EXP_LN2_LOW))
        return exp_slow(x);
    n = exp_round(x * EXP_INVLN2N);
    fn = (float_t)n;
    t = x - fn * EXP_LN2N1;
    t -= fn * EXP_LN2N2;
    t -= fn * EXP_LN2N3;
    return exp_kernel(t, float_f(0.0), (int)(n & 31)) * exp_pow2(exp_k(n));
}
