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
#include "local-libm.h"

#include "bessel_fixed.h"

#if defined(float_t) && defined(__MATH_FIXED)

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
yn(int n, __float64 x)
{
    uint64_t ux = asuint64(x);
    bes_xf_t r;
    int      neg = 0;

    if ((ux & 0x7fffffffffffffffULL) > 0x7ff0000000000000ULL)
        return __math_quiet64(x);
    if (n < 0) {
        n = -n;
        neg = n & 1;
    }
    if (n == 0)
        return y0(x);
    if (n == 1)
        return neg ? -y1(x) : y1(x);
    if ((ux & 0x7fffffffffffffffULL) == 0)
        return __math_divzero(!neg);
    if (ux >> 63)
        return __math_invalid(x);
    if (ux == 0x7ff0000000000000ULL)
        return 0.0;
    r = __bes_n_fixed(n, ux, 1);
    r.s ^= neg;
    if (r.e > 1023 - 63)
        return __math_oflow(r.s);
    return __math_u64_to_double_sub(r.m, r.e, (uint64_t)r.s << 63);
}

_MATH_ALIAS_d_id(yn)

#endif
