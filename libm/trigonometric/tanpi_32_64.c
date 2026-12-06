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
#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && !defined(__FLOAT_MATH_FIXED) && defined(__DOUBLE_HW) \
    && __SIZEOF_DOUBLE__ == 8
#include "trig.h"
#include "sinpi_kernel_32.h"
#include "cospi_kernel_32.h"
#include "pi_reduce_inc.c"
#include "pi_double_inc.c"

float_t
name(tanpi)(float_t x)
{
    float_t   ax = name(fabs)(x), r;
    __int32_t ix;
    int       k, neg;
    double    s, c, v;

    GET_EXP(ix, x);

    if (EXP_IS_NONFINITE(ix))
        return kernel(__math_invalid)(x);

    /* Keep the sign of zero */
    if (x == 0)
        return x;

    /*
     * tan(pi (k/2 + r)) is tan (pi r) for even k and -1 / tan(pi r)
     * for odd k
     */
    k = pi_reduce(ax, &r);
    if (r == 0) {
        /* Integers: -0 for odd XOR negative */
        if (!(k & 1))
            return (((k >> 1) & 1) != 0) != (x < 0) ? float_f(-0.0) : float_f(0.0);
        /* Half-integers: infinity, negative when x - 1/2 is odd */
        return kernel(__math_divzero)((x < 0 ? (k & 3) == 1 : (k & 3) == 3));
    }
    neg = x < 0;
    s = pi_double_sin((double)r);
    c = pi_double_cos((double)r);
    v = (k & 1) ? -c / s : s / c;
    return (float)(neg ? -v : v);
}

_MATH_ALIAS_f_f(tanpi)
#endif
