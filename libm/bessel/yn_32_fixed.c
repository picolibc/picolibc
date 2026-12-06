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

#define _GNU_SOURCE
#define WANT_FLOAT32
#include <limits.h>
#include "local-math.h"

#include "bessel_fixed.h"

#if defined(float_t) && BES_PATH_N32 == BES_IN_FIXED

/* without binary64 hardware, in fixed point */
float
ynf(int n, float x)
{
    int neg = 0;

    if (n == INT_MIN) {
        /* -INT_MIN doesn't fit; it is even, so step up from INT_MAX */
        float y = ynf(INT_MAX, x);

        if (!isfinite(y))
            return y;
        return y * (2.0f * (float)INT_MAX / x) - ynf(INT_MAX - 1, x);
    }
    if (n < 0) {
        n = -n;
        neg = n & 1;
    }
    if (isnan(x))
        return clang_barrier_nan(x) + x;
    if (x <= 0) {
        if (x == 0)
            return __math_divzerof(!neg);
        return __math_invalidf(x);
    }
    if (isinf(x))
        return 0.0f;
    if (n == 0)
        return y0f(x);
    if (n == 1) {
        float r = y1f(x);

        return neg ? -r : r;
    }
    return bes_n_round(__bes_yn_fixed(n, bes_double(f32_to_u32(x))), neg);
}

_MATH_ALIAS_f_if(yn)

#endif
