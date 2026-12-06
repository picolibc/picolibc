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
#include "sincos_ff.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "trig_32_fixed.h"

/* sin(x) and cos(x) as hi + lo for finite x, for csin, ccos, csinh and ccosh */
void
name(_sincos_ff)(float x, two_t *sp, two_t *cp)
{
    uint32_t ix = f32_to_u32(x), w, rs;
    uint64_t a;
    int64_t  r;
    int32_t  p;
    int      n;
    two_t    s, c, t;

    if ((ix & 0x7fffffff) < 0x39800000) { /* |x| < 2^-12 */
        *sp = (two_t) { x, x * x * x * -0x1.555556p-3f };
        *cp = (two_t) { 1.0f, x * x * -0.5f };
        return;
    }
    n = trig_fixed_reduce(ix, &r);
    w = trig_fixed_abs32(r, &a);
    w = u32_mulhi_u32(w, w);
    rs = r < 0 ? 0x80000000 : 0;
    /* |sin(r)| = a (1 + p) as 2.61 */
    p = trig_fixed_sin_poly(w);
    a += s64_mulhi_u32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
    s.hi = __math_u64_to_float_lo(a, -61, rs, &s.lo);
    /* cos(r) = 1 + p as 0.32, with 2^32 (1 + p) in (2^31, 2^32] */
    c.hi = __math_u64_to_float_lo(((uint64_t)1 << 32) + (uint64_t)(int64_t)trig_fixed_cos_poly(w),
                                  -32, 0, &c.lo);
    if (n & 1) {
        t = s;
        s = c;
        c = (two_t) { -t.hi, -t.lo };
    }
    if (n & 2) {
        s = (two_t) { -s.hi, -s.lo };
        c = (two_t) { -c.hi, -c.lo };
    }
    *sp = s;
    *cp = c;
}

#endif
