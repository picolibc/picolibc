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

#include "../exponential/exp_core_inc.h"

/*
 * polynomial below 1/2, then (exp(|x|) - exp(-|x|)) / 2. Past (p + 6)
 * ln(2) / 2, with EXP_LN2_LOW <= ln(2), e^-|x| is below 2^-(p + 5)
 * e^|x| and is dropped; past (FLOAT_MAX_EXP + 1) ln(2) + 1 the result
 * overflows, and exp_scale catches the overflows below that
 */
float_t
name(sinh)(float_t x)
{
    float_t  ax = name(fabs)(x), z, r;
    uint32_t sign = signbit(x) != 0;
    two_t    e, ei, d;
    int      k, ki, i;

    if (islessequal(ax, float_f(0.5))) {
        z = x * x;
        r = sinh_poly[SINH_POLY_N - 1];
#pragma GCC unroll 16
        for (i = SINH_POLY_N - 2; i >= 0; i--)
            r = sinh_poly[i] + z * r;
        return x + x * z * r;
    }
    if (!islessequal(ax, (float_t)(FLOAT_MANT_DIG + 6) * (EXP_LN2_LOW * float_f(0.5)))) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (ax > (float_t)(FLOAT_MAX_EXP + 1) * EXP_LN2 + float_f(1.0))
            return isinf(x) ? x : kernel(__math_oflow)(sign);
        e = exp_ff(ax, &k);
        return exp_scale(e, k - 1, sign);
    }
#ifdef EXP_HW_DIV
    e = exp_ff(ax, &k);
    ei = exp_recip_ff(e);
    ki = -k;
#else
    exp_pm_ff(ax, &e, &k, &ei, &ki);
#endif
    z = exp_pow2(k - 1);
    r = exp_pow2(ki - 1);
    d = exp_two_sum(e.hi * z, -(ei.hi * r));
    r = d.hi + (d.lo + (e.lo * z - ei.lo * r));
    return sign ? -r : r;
}
