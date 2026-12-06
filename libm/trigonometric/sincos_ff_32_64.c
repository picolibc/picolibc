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
#include "sincos_ff.h"
#include "sin_kernel_32.h"
#include "cos_kernel_32.h"
#include "rem_pio2_32.h"
#include "trig_double_inc.c"

static two_t
sincos_ff_neg(two_t a)
{
    return (two_t) { -a.hi, -a.lo };
}

/* sin(x) and cos(x) as hi + lo for finite x, for csin, ccos, csinh and ccosh */
void
name(_sincos_ff)(float_t x, two_t *sp, two_t *cp)
{
    two_t    s, c, t;
    int      n;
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
    if (n & 1) {
        t = s;
        s = c;
        c = sincos_ff_neg(t);
    }
    if (n & 2) {
        s = sincos_ff_neg(s);
        c = sincos_ff_neg(c);
    }
    if (x < 0)
        s = sincos_ff_neg(s);
    *sp = s;
    *cp = c;
}

#endif
