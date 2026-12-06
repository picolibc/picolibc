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
#include "local-math.h"

#if defined(float_t) && !defined(__FLOAT_MATH_FIXED) && defined(__DOUBLE_HW) \
    && __SIZEOF_DOUBLE__ == 8
#include "trig.h"
#include "sin_kernel_32.h"
#include "cos_kernel_32.h"
#include "rem_pio2_32.h"
#include "trig_double_inc.c"

float_t
name(tan)(float_t x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff;
    double   r, v, s, c;
    int      n = 0;

    if (ax <= f32_to_u32(RP_PIO4_HI)) {
        if (ax == 0)
            return x;
        /* x + x^3/3 rounds to x below 2^-12; in float for the exceptions */
        if (ax < 0x39800000)
            return x + x * x * x * 0x1.555556p-2f;
        r = (double)fabsf(x);
    } else {
        if (ax >= 0x7f800000)
            return kernel(__math_invalid)(x);
        r = trig_double_rem(x, ax, &n);
    }
    s = trig_double_sin(r);
    c = trig_double_cos(r);
    v = (n & 1) ? -c / s : s / c;
    return (float)((ix >> 31) ? -v : v);
}

_MATH_ALIAS_f_f(tan)
#endif
