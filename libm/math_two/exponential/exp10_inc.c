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

/* log10(2) */
#define EXP10_LG2 float_f(0.301029995663981195213738894724493027)

/*
 * x - n log10(2)/32 = r + rl with n times the first two pieces of
 * log10(2)/32 exact, then 2^((n mod 32)/32) exp(r ln(10)) keeping the
 * rounding error of r ln(10) and the low parts
 */
static __always_inline float_t
exp10_kernel(float_t x, int32_t n)
{
    float_t fn = (float_t)n, s, rl;
    ff_t    t;

    /* x - n log10(2)/32 = s + rl, rounding s adds at most 2^-(p+7) */
    s = (x - fn * EXP10_LG2N1) - fn * EXP10_LG2N2;
    rl = -(fn * EXP10_LG2N3);
    t = exp_two_prod(s, EXP10_LN10_HI);
    return exp_kernel(t.hi, t.lo + s * EXP10_LN10_LO + rl * EXP10_LN10_HI, (int)(n & 31));
}

static float_t
exp10_slow(float_t x)
{
    int32_t n;

    if (isnan(x))
        return x + x;
    if (x > (float_t)FLOAT_MAX_EXP * EXP10_LG2 + float_f(1.0))
        return isinf(x) ? x : kernel(__math_oflow)(0);
    if (x < (float_t)(3 - FLOAT_MAX_EXP - FLOAT_MANT_DIG - 2) * EXP10_LG2)
        return isinf(x) ? float_f(0.0) : kernel(__math_uflow)(0);
    n = exp_round(x * EXP10_INVLG2N);
    return exp_scale((ff_t) { .hi = exp10_kernel(x, n), .lo = float_f(0.0) }, exp_k(n), 0);
}

/* x = n log10(2)/32 + r, then 2^(n/32) exp(r ln(10)) */
float_t
name(exp10)(float_t x)
{
    int32_t n;

    if (!isless(name(fabs)(x), (float_t)(FLOAT_MAX_EXP - 3) * EXP10_LG2))
        return exp10_slow(x);
    n = exp_round(x * EXP10_INVLG2N);
    return exp10_kernel(x, n) * exp_pow2(exp_k(n));
}
