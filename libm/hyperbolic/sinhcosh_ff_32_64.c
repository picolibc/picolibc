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
#include "sinhcosh_ff.h"

#if defined(float_t) && !defined(__FLOAT_MATH_FIXED) && defined(__DOUBLE_HW) \
    && __SIZEOF_DOUBLE__ == 8

#include "../exponential/exp_core_32.h"

#include "../exponential/exp_dbl_inc.h"

/*
 * sinh(x) and cosh(x) as (hi + lo) 2^k for finite x >= 0, returning
 * k, for csin, ccos, csinh and ccosh: in double from m = e^x - 1,
 * scaled to [1, 2) beyond 8. Beyond 227, e^x / 2 times any non-zero
 * sine or cosine overflows.
 */
int
name(_sinhcosh_ff)(float_t x, two_t *sp, two_t *cp)
{
    double m, e, r, s, c;
    int    k = 0;

    if (x > float_f(227.0)) {
        *sp = *cp = f_to_two(float_f(1.0));
        return 8 * FLOAT_MAX_EXP;
    }
    m = expm1d((double)x);
    e = m + 1.0;
    r = 1.0 / e;
    s = 0.5 * (m + m * r);
    c = 0.5 * (e + r);
    if (x > float_f(8.0)) {
        k = (int)(f64_to_u64(c) >> 52) - 1023;
        e = u64_to_f64((uint64_t)(1023 - k) << 52);
        s *= e;
        c *= e;
    }
    sp->hi = (float_t)s;
    sp->lo = (float_t)(s - (double)sp->hi);
    cp->hi = (float_t)c;
    cp->lo = (float_t)(c - (double)cp->hi);
    return k;
}

#endif
