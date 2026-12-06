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

/* included after the per-format sin, cos kernel and rem_pio2 constants */

#ifdef float_t

#include "sincos_ff.h"
#include "rem_pio2_inline_inc.c"
#ifdef TRIG_DOUBLE_32
#include "trig_double_inc.c"
#else

/* sin(x + y) as hi + lo for |x + y| <= pi/4, as _sin_kernel */
TRIG_INLINE two_t
sin_kernel_ff(float_t x, float_t y)
{
    float_t z, v, r;
    int     i;

    z = x * x;
    v = z * x;
    r = sin_coef[SIN_N - 1];
#pragma GCC unroll 32
    for (i = SIN_N - 2; i >= 1; i--)
        r = sin_coef[i] + z * r;
    return f_add_f_ord(x, y - (z * (float_f(0.5) * y - v * r) - v * sin_coef[0]));
}

/* cos(x + y) as hi + lo for |x + y| <= pi/4, with x^2 exact */
TRIG_INLINE two_t
cos_kernel_ff(float_t x, float_t y)
{
    two_t   z = f_mul_f_bounded(x, x);
    float_t hz, w, r;
    int     i;

    r = cos_coef[COS_N - 1];
#pragma GCC unroll 32
    for (i = COS_N - 2; i >= 0; i--)
        r = cos_coef[i] + z.hi * r;
    r = z.hi * z.hi * r - (float_f(0.5) * z.lo + x * y);
    hz = float_f(0.5) * z.hi;
    w = float_f(1.0) - hz;
    return f_add_f_ord(w, ((float_f(1.0) - w) - hz) + r);
}
#endif

static two_t
sincos_ff_neg(two_t a)
{
    return (two_t) { -a.hi, -a.lo };
}

/* sin(x) and cos(x) as hi + lo for finite x, for csin, ccos, csinh and ccosh */
void
name(_sincos_ff)(float_t x, two_t *sp, two_t *cp)
{
    two_t s, c, t;
    int   n;
#ifdef TRIG_DOUBLE_32
    uint32_t ax = f32_to_u32(x) & 0x7fffffff;
    double   r, sv, cv;

    n = 0;
    if (ax <= f32_to_u32(RP_PIO4_HI))
        r = (double)name(fabs)(x);
    else
        r = trig_double_rem(x, ax, &n);
    sv = trig_double_sin(r);
    cv = trig_double_cos(r);
    s.hi = (float)sv;
    s.lo = (float)(sv - (double)s.hi);
    c.hi = (float)cv;
    c.lo = (float)(cv - (double)c.hi);
#else
    trig_rem_t y;

    if (name(fabs)(x) <= RP_PIO4_HI) {
        *sp = sin_kernel_ff(x, float_f(0.0));
        *cp = cos_kernel_ff(x, float_f(0.0));
        return;
    }
    y = name(_rem_pio2)(x);
    s = sin_kernel_ff(y.hi, y.lo);
    c = cos_kernel_ff(y.hi, y.lo);
    n = (int)y.n;
#endif
    if (n & 1) {
        t = s;
        s = c;
        c = sincos_ff_neg(t);
    }
    if (n & 2) {
        s = sincos_ff_neg(s);
        c = sincos_ff_neg(c);
    }
#ifdef TRIG_DOUBLE_32
    if (x < 0)
        s = sincos_ff_neg(s);
#endif
    *sp = s;
    *cp = c;
}

#endif
