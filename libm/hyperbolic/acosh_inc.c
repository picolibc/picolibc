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

#include "ah_inc.h"

/*
 * acosh(x) = log1p(d + sqrt(d (x + 1))) with d = x - 1, exact, below
 * 2; log(x + sqrt(x^2 - 1)) above
 */
float_t
name(acosh)(float_t x)
{
    if (!isgreater(x, float_f(1.0)) || !isfinite(x)) {
        if (isnan(x) || x == (float_t)INFINITY)
            return x + x;
        if (x == float_f(1.0))
            return float_f(0.0);
        return kernel(__math_invalid)(x);
    }
    {
        ff_t y, w, s;

        if (x > AH_BIG) {
            y = ah_log2a(x);
        } else if (x < float_f(2.0)) {
            float_t d = x - float_f(1.0);

            /* d (x + 1) = d x + d */
            s = f_mul_f(d, x);
            w = f_add_f(s.hi, d);
            w.lo += s.lo;
            w = ff_sqrt_ff_fast(w);
            s = f_add_f(d, w.hi);
            s.lo += w.lo;
            y = log1p_ff(s);
        } else {
            s = f_mul_f(x, x);
            w = f_add_f(s.hi, float_f(-1.0));
            w.lo += s.lo;
            w = ff_sqrt_ff_fast(w);
            s = f_add_f(x, w.hi);
            s.lo += w.lo;
            y = log_ff(s);
        }
        return y.hi + y.lo;
    }
}
