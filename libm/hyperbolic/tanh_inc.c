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
 * t / (t + 2) with t = expm1(2|x|), corrected with the exact
 * remainder. Past (p + 3) ln(2) / 2, 1 - tanh |x| = 2 / (e^2|x| + 1)
 * is under 2^-(p + 1), so the result is 1 less a nudge, which rounds
 * in the current direction and raises inexact
 */
float_t
name(tanh)(float_t x)
{
    float_t ax = name(fabs)(x), r;
    two_t   t, d, p;

    if (!islessequal(ax, (float_t)(FLOAT_MANT_DIG + 3) * (EXP_LN2_LOW * float_f(0.5)))) {
        if (isnan(x))
            return clang_barrier_nan(x) + x;
        r = f_nudge(float_f(1.0), -FLOAT_MIN);
        return x < 0 ? -r : r;
    }
    if (x == 0)
        return x;
    t = expm1_ff(float_f(2.0) * ax);
    t = f_add_f_ord(t.hi, t.lo);
    d = exp_two_sum(float_f(2.0), t.hi);
    d.lo += t.lo;
    r = t.hi / d.hi;
    p = exp_two_prod(r, d.hi);
    r += (((t.hi - p.hi) - p.lo) + (t.lo - r * d.lo)) / d.hi;
    return x < 0 ? -r : r;
}
