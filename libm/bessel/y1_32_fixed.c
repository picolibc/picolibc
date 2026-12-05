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
#include "local-libm.h"

#if defined(float_t) && defined(__MATHF_FIXED) && defined(__MATH_FIXED)

#include "bessel_fixed.h"

/* without float hardware, exceptions or rounding modes, in fixed point */

/* the double with the value of the float with bits ux, nonzero */
static uint64_t
bes_double(uint32_t ux)
{
    uint64_t m = ux & 0x7fffff;
    int      e = (int)((ux >> 23) & 0xff);

    if (!e) {
        int lz = (int)stdc_leading_zeros((uint32_t)m) - 8;

        m <<= lz;
        e = 1 - lz;
        m &= 0x7fffff;
    }
    return ((uint64_t)(ux >> 31) << 63) | ((uint64_t)(e + 1023 - 127) << 52) | (m << 29);
}

float
y1f(float x)
{
    uint32_t ux = asuint(x);
    bes_xf_t r;

    if ((ux & 0x7fffffff) > 0x7f800000)
        return __math_quietf(x);
    if ((ux & 0x7fffffff) == 0)
        return __math_divzerof(1);
    if (ux >> 31)
        return __math_invalidf(x);
    if (ux == 0x7f800000)
        return 0.0f;
    r = __bes_y_fixed(bes_double(ux), &__bes_xtab1f);
    return __math_round_float(r.m, r.e, (uint32_t)r.s << 31, 1);
}

_MATH_ALIAS_f_f(y1)

#endif
