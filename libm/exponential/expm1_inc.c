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
 * expm1_ff for |x| up to (FLOAT_MANT_DIG + 6) 0.6875; beyond that e^x
 * is either lost against -1 or rounds as e^x - 1 does, so take exp
 */
float_t
name(expm1)(float_t x)
{
    two_t v;
    int   k;

    if (!islessequal(name(fabs)(x), (float_t)(FLOAT_MANT_DIG + 6) * EXP_LN2_LOW)) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        if (x < 0)
            return f_nudge(float_f(-1.0), FLOAT_MIN);
        /* exp(x) - 1 rounds like exp(x) */
        if (x > (float_t)FLOAT_MAX_EXP * EXP_LN2 + float_f(1.0))
            return isinf(x) ? x : kernel(__math_oflow)(0);
        v = exp_ff(x, &k);
        return exp_scale(v, k, 0);
    }
    v = expm1_ff(x);
    return v.hi + v.lo;
}
