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

/* included after the per-format sin, cos, tan kernel and rem_pio2 constants */

#ifdef float_t

#include "tan_ff.h"

#ifdef TRIG_DOUBLE_32
#include "sin_kernel_inc.c"
#include "cos_kernel_inc.c"
#else
#include "tan_kernel_inc.c"
#endif
#include "rem_pio2_inline_inc.c"
#ifdef TRIG_DOUBLE_32
#include "trig_double_inc.c"
#endif

#ifndef TRIG_DOUBLE_32
#if FLOAT_LEN == 32
#define TAN_TINY float_f(0x1p-24)
#elif FLOAT_LEN == 64
#define TAN_TINY float_f(0x1p-53)
#elif FLOAT_LEN == 80
#define TAN_TINY float_f(0x1p-64)
#else
#define TAN_TINY float_f(0x1p-113)
#endif
#endif

/* tan(x) as hi + lo for finite x, for ctan and ctanh */
two_t
name(_tan_ff)(float_t x)
{
#ifdef TRIG_DOUBLE_32
    uint32_t ax = f32_to_u32(x) & 0x7fffffff;
    double   r, v, s, c;
    float_t  h;
    int      n = 0;

    /* x^3/3 is below 2^-50 x */
    if (ax < 0x33000000)
        return (two_t) { x, float_f(0.0) };
    if (ax <= f32_to_u32(RP_PIO4_HI))
        r = (double)x;
    else {
        r = trig_double_rem(x, ax, &n);
        if (x < 0)
            r = -r;
    }
    s = trig_double_sin(r);
    c = trig_double_cos(r);
    v = (n & 1) ? -c / s : s / c;
    h = (float)v;
    return (two_t) { h, (float)(v - (double)h) };
#else
    trig_rem_t y;
    two_t      t;

    /* x^3/3 is below 2^-2p x */
    if (name(fabs)(x) < TAN_TINY)
        return (two_t) { x, float_f(0.0) };
    if (name(fabs)(x) <= RP_PIO4_HI)
        t = name(_tan_kernel)(x, float_f(0.0), 1);
    else {
        y = name(_rem_pio2)(x);
        t = name(_tan_kernel)(y.hi, y.lo, 1 - (((int)y.n & 1) << 1));
    }
    return f_add_f_ord(t.hi, t.lo);
#endif
}

#endif
