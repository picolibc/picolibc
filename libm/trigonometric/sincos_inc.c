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

void
name(sincos)(float_t x, float_t *s, float_t *c)
{
#ifdef TRIG_DOUBLE_32
    uint32_t ix = asuint(x), ax = ix & 0x7fffffff;
    double   r, sv, cv, t;
    int      n = 0;

    if (ax <= asuint(RP_PIO4_HI)) {
        if (ax == 0) {
            *s = x;
            *c = 1.0f;
            return;
        }
        /* Below 2^-12, sin rounds to x and cos to 1; in float, for the exceptions */
        if (ax < 0x39800000) {
            *s = x - x * x * x * 0x1.555556p-3f;
            *c = 1.0f - x * x * 0.5f;
            return;
        }
        r = (double)fabsf(x);
    } else {
        if (ax >= 0x7f800000) {
            *s = *c = kernel(__math_invalid)(x);
            return;
        }
        r = trig_double_rem(x, ax, &n);
    }
    sv = trig_double_sin(r);
    cv = trig_double_cos(r);
    if (n & 1) {
        t = sv;
        sv = cv;
        cv = -t;
    }
    if (n & 2) {
        sv = -sv;
        cv = -cv;
    }
    *s = (float)((ix >> 31) ? -sv : sv);
    *c = (float)cv;
#else
    trig_rem_t y;
    float_t    sv, cv;
    __int32_t  ix;

    GET_EXP(ix, x);

    if (EXP_IS_NONFINITE(ix)) {
        *s = *c = kernel(__math_invalid)(x);
        return;
    }

    if (name(fabs)(x) <= RP_PIO4_HI) {
        *s = x == 0 ? x : name(_sin_kernel)(x, float_f(0.0), 0);
        *c = name(_cos_kernel)(x, float_f(0.0));
        return;
    }

    y = name(_rem_pio2)(x);
    switch ((int)y.n & 3) {
    case 0:
        sv = name(_sin_kernel)(y.hi, y.lo, 1);
        cv = name(_cos_kernel)(y.hi, y.lo);
        break;
    case 1:
        sv = name(_cos_kernel)(y.hi, y.lo);
        cv = -name(_sin_kernel)(y.hi, y.lo, 1);
        break;
    case 2:
        sv = -name(_sin_kernel)(y.hi, y.lo, 1);
        cv = -name(_cos_kernel)(y.hi, y.lo);
        break;
    default:
        sv = -name(_cos_kernel)(y.hi, y.lo);
        cv = name(_sin_kernel)(y.hi, y.lo, 1);
        break;
    }
    *s = sv;
    *c = cv;
#endif
}

#endif
