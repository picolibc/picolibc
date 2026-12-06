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

#include "local-math.h"
#include "two_pown.h"

#ifdef float_t

/* 0 if y is not an integer, 1 if odd, 2 if even */
static int
pow_yint(float_t y)
{
    float_t h = y * float_f(0.5);

    if (name(trunc)(y) != y)
        return 0;
    return name(trunc)(h) == h ? 2 : 1;
}

/*
 * exp(y log|x|) from the float pair pown code; special cases per
 * C23 F.10.4.5
 */
float_t
name(pow)(float_t x, float_t y)
{
    float_t ax = name(fabs)(x);
    int     yint, neg = 0;

    if (y == 0 || x == float_f(1.0)) {
        if (issignaling(x) || issignaling(y))
            return clang_barrier_nan(x) + y;
        return float_f(1.0);
    }
    if (isnan(x) || isnan(y))
        return clang_barrier_nan(x) + y;
    yint = pow_yint(y);
    if (signbit(x) && yint == 1)
        neg = 1;
    if (ax == 0) {
        if (y < 0)
            return kernel(__math_divzero)(neg);
        return neg ? -float_f(0.0) : float_f(0.0);
    }
    if (isinf(y)) {
        if (ax == float_f(1.0))
            return float_f(1.0);
        if ((ax < float_f(1.0)) == (y < 0))
            return (float_t)INFINITY;
        return float_f(0.0);
    }
    if (isinf(x)) {
        if (y < 0)
            return neg ? -float_f(0.0) : float_f(0.0);
        return neg ? -(float_t)INFINITY : (float_t)INFINITY;
    }
    if (signbit(x) && yint == 0)
        return kernel(__math_invalid)(x);
    if (ax == float_f(1.0)) /* x = -1, y an integer */
        return neg ? -float_f(1.0) : float_f(1.0);
    return name(_two_pown)(x, 0, f_to_two(y), neg);
}

#endif
