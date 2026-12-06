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
#include "exp_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
name(exp2)(__float64 x)
{
    uint64_t ux = f64_to_u64(x), ax = ux & 0x7fffffffffffffffULL;

    if (ax >= 0x4090000000000000ULL) { /* |x| >= 1024, infinite or NaN */
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        if (ux == 0x7ff0000000000000ULL)
            return x; /* exp2(+inf) = +inf */
        if (ux == 0xfff0000000000000ULL)
            return 0.0; /* exp2(-inf) = 0 */
        if (!(ux >> 63))
            return __math_oflow(0);
        if (ux >= 0xc090cc0000000000ULL) /* x <= -1075 */
            return __math_uflow(0);
    }
    if (ax < 0x3c90000000000000ULL) /* |x| < 2^-54: exp2(x) rounds to 1 */
        return 1.0;
    {
        /* x as 64.64 fixed point */
        int      e = (int)(ax >> 52) - 1023;
        int      n = 52 - e;
        uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
        uint64_t fi, ff;

        if (n <= 0) {
            fi = m << -n;
            ff = 0;
        } else if (n < 64) {
            fi = m >> n;
            ff = m << (64 - n);
        } else {
            fi = 0;
            ff = n >= 128 ? 0 : m >> (n - 64);
        }
        if (ux >> 63) {
            fi = ~fi + (ff == 0);
            ff = -ff;
        }
        return __math_exp2_fixed((int)fi, ff);
    }
}

_MATH_ALIAS_d_d(exp2)

#endif
