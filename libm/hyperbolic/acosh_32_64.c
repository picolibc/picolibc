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

#define WANT_FLOAT32
/* hot enough to inline the large pair helpers at -O2 */
#define __MATH_PAIR_HOT
#include "local-math.h"

#if defined(float_t) && !defined(__MATHF_FIXED) && defined(__HAVE_HW_DOUBLE) \
    && __SIZEOF_DOUBLE__ == 8

#define AH_TINY float_f(0x1p-14)
#define AH_BIG  float_f(0x1p14)

#include "../exponential/log_core_32.h"
#include "ah_32_64_inc.h"

/* log1p(d + sqrt(d (x + 1))) with d = x - 1 below 2, else log(x + sqrt(x^2 - 1)) */
float_t
name(acosh)(float_t x)
{
    if (!isgreater(x, float_f(1.0)) || !isfinite(x)) {
        if (isnan(x) || x == (float_t)INFINITY)
            return clang_barrier_nan(x) + x;
        if (x == float_f(1.0))
            return float_f(0.0);
        return kernel(__math_invalid)(x);
    }
    {
        double d = (double)x, y;

        if (d < 2.0)
            y = ah_log1p_dbl((d - 1.0) + sqrt((d - 1.0) * (d + 1.0)));
        else
            y = log_dbl(f64_to_u64(d + sqrt(d * d - 1.0)));
        return (float_t)y;
    }
}

_MATH_ALIAS_f_f(acosh)

#endif
