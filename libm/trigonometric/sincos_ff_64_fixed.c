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

#define WANT_FLOAT64
#include "local-math.h"
#include "sincos_ff.h"
#include "trig_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* sin(x) and cos(x) as hi + lo for finite x, for csin, ccos, csinh and ccosh */
void
name(_sincos_ff)(__float64 x, two_t *sp, two_t *cp)
{
    uint64_t u, w;
    int      n, e, neg;
    two_t    s, c, t;

    if ((f64_to_u64(x) & 0x7fffffffffffffffULL) < 0x3e40000000000000ULL) { /* |x| < 2^-27 */
        *sp = (two_t) { x, x * x * x * -0x1.5555555555555p-3 };
        *cp = (two_t) { 1.0, x * x * -0.5 };
        return;
    }
    n = __math_sin_reduce_fixed(x, &u, &e, &neg);
    w = __math_r2_fixed(u, e);
    s.hi = __math_u64_to_double_lo(__math_sinu_fixed(u, w), e, (uint64_t)neg << 63, &s.lo);
    c.hi = __math_u64_to_double_lo(((uint64_t)1 << 63) + (uint64_t)__math_cosm1_fixed(w), -63, 0,
                                   &c.lo);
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
