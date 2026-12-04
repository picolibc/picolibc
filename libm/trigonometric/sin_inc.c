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

/*
 * Included by the per-format file after math_two.h, trig.h and the
 * per-format constants (sin_kernel, cos_kernel, rem_pio2)
 */

#ifdef float_t

#include "sin_kernel_inc.c"
#include "cos_kernel_inc.c"
#include "rem_pio2_inline_inc.c"
#ifdef TRIG_DOUBLE_32
#include "trig_double_inc.c"
#endif

float_t
name(sin)(float_t x)
{
#ifdef TRIG_DOUBLE_32
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;
    double   r, v;
    int      n;

    if (ax <= asuint(RP_PIO4_HI)) {
        if (ax == 0)
            return x;
        /* Below 2^-12, x - x^3/6 rounds to x; in float, for the exceptions */
        if (ax < 0x39800000)
            return x - x * x * x * 0x1.555556p-3f;
        return (float)trig_double_sin((double)x);
    }
    if (ax >= 0x7f800000)
        return kernel(__math_invalid)(x);
    r = trig_double_rem(x, ax, &n);
    v = (n & 1) ? trig_double_cos(r) : trig_double_sin(r);
    if (((uint32_t)n << 30 ^ ix) & 0x80000000)
        v = -v;
    return (float)v;
#else
    trig_rem_t y;
    __int32_t  ix;

    GET_EXP(ix, x);

    if (EXP_IS_NONFINITE(ix))
        return kernel(__math_invalid)(x);

    if (name(fabs)(x) <= RP_PIO4_HI) {
        if (x == 0)
            return x;
        return name(_sin_kernel)(x, float_f(0.0), 0);
    }

    y = name(_rem_pio2)(x);
    switch ((int)y.n & 3) {
    case 0:
        return name(_sin_kernel)(y.hi, y.lo, 1);
    case 1:
        return name(_cos_kernel)(y.hi, y.lo);
    case 2:
        return -name(_sin_kernel)(y.hi, y.lo, 1);
    default:
        return -name(_cos_kernel)(y.hi, y.lo);
    }
#endif
}

#endif
