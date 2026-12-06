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

#define _ISOC23_SOURCE
#include "local-math.h"
#include "two_pown.h"

#ifdef float_t

float_t
name(rootn)(float_t x, long long int y)
{
    /*
     * Check for invalid operands:
     *
     * y zero.
     * x negative and y even
     */
    if (y == 0 || (isless(x, float_f(0.0)) && (y & 1) == 0))
        return kernel(__math_invalid)(0);

    /* Check for nan x */
    if (isnan(x))
        return clang_barrier_nan(x) + x;

    /*
     * Infinite x
     *
     * y > 0: x
     * y < 0: 1/x
     */
    if (isinf(x)) {
        if (y > 0)
            return x;
        return 1 / clang_barrier_float(x);
    }

    /*
     * x == 0
     *
     * y < 0 && y odd && negative x: -infinity
     * y < 0 && (y even || positive x): infinity
     * y > 0 && y even: 0
     * y > 0 && y odd: x (preserve sign)
     */
    if (x == 0) {
        if (y < 0)
            return kernel(__math_divzero)((y & 1) != 0 && signbit(x) != 0);
        if (y & 1)
            return x;
        return 0;
    }

    /*
     * y == 1
     */
    if (y == 1)
        return x;

    /*
     * y == -1
     *
     * Could overflow
     */
    if (y == -1)
        return kernel(__math_check_oflow)(1 / x);

    /* exp(log|x| / y), 1 / y as a pair */
    return name(_two_pown)(x, 0, two_div_two_special(f_to_two(1), name(_two_from_ll)(y)),
                           signbit(x) != 0);
}

#if defined(WANT_FLOAT32)
_MATH_ALIAS_f_fk(rootn)
#elif defined(WANT_FLOAT64)
_MATH_ALIAS_d_dk(rootn)
#endif

#endif
