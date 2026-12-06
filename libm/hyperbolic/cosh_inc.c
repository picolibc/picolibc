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

/*
 * (exp(|x|) + exp(-|x|)) / 2 as pairs, with exp(-|x|) the corrected
 * reciprocal of exp(|x|) where division is in hardware, else sharing
 * the reduction, until exp(-|x|) no longer matters, then
 * exp(|x|) / 2
 */
float_t
name(cosh)(float_t x)
{
    float_t ax = name(fabs)(x), z, r;
    ff_t    e, ei, d;
    int     k, ki;

    if (!islessequal(ax, (float_t)(FLOAT_MANT_DIG + 6) * (EXP_LN2_LOW * float_f(0.5)))) {
        if (isnan(x))
            return x + x;
        if (ax > (float_t)(FLOAT_MAX_EXP + 1) * EXP_LN2 + float_f(1.0))
            return isinf(x) ? ax : kernel(__math_oflow)(0);
        e = exp_ff(ax, &k);
        return exp_scale(e, k - 1, 0);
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
    d = exp_two_sum(e.hi * z, ei.hi * r);
    return d.hi + (d.lo + (e.lo * z + ei.lo * r));
}
