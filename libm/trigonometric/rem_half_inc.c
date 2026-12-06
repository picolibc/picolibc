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

#include "math_two.h"

#ifdef float_t

/*
 * The sums with c must round to float_t; under FLT_EVAL_METHOD 1 or 2
 * they would keep the fraction in the wider format
 */
#if (FLOAT_LEN == 32 && (__FLT_EVAL_METHOD__ == 1 || __FLT_EVAL_METHOD__ == 2)) \
    || (FLOAT_LEN == 64 && __FLT_EVAL_METHOD__ == 2)
#define rem_half_round(x) barrier_float((float_t)(x))
#else
#define rem_half_round(x) (x)
#endif

/*
 * Reduce finite x, |x| >= 1, to x = k/2 + y, |y| <= 1/4, returning k & 3, exactly
 * and in any rounding mode, without fmod: 2 x rounds to an integer n by
 * adding and subtracting REM_HALF_C = 2^(FLOAT_MANT_DIG - 1), corrected to the
 * nearest, and n - 4 q, q near n/4 by the same trick, gives the low bits
 * of n. From 2^(FLOAT_MANT_DIG - 1), x is an integer, even from
 * 2^FLOAT_MANT_DIG.
 */
int
name(_rem_half)(float_t x, float_t *y)
{
    const float_t c = REM_HALF_C;
    float_t       ax = name(fabs)(x), t, n, d, q;
    int           k;

    if (ax >= c) {
        /* an integer, even from 2^FLOAT_MANT_DIG; k is 2 for odd ax */
        *y = float_f(0.0);
        if (ax >= c * float_f(2.0))
            return 0;
        q = rem_half_round(ax * float_f(0.5) + c) - c;
        return ax - q * float_f(2.0) != float_f(0.0) ? 2 : 0;
    }
    t = ax * float_f(2.0);
    n = rem_half_round(t + c) - c;
    d = t - n;
    /* ties go up, as floor(2 |x| + 1/2) would, so y is in [-1/4, 1/4) */
    if (d >= float_f(0.5)) {
        n += float_f(1.0);
        d -= float_f(1.0);
    } else if (d < float_f(-0.5)) {
        n -= float_f(1.0);
        d += float_f(1.0);
    }
    q = rem_half_round(n * float_f(0.25) + c) - c;
    k = (int)(n - q * float_f(4.0));
    d *= float_f(0.5);
    if (x < 0) {
        d = -d;
        k = -k;
    }
    *y = d;
    return k & 3;
}

#endif
