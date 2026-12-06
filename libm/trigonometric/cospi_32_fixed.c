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

#define _ISOC23_SOURCE
#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "pi_32_fixed.h"

/* cos(pi (k/2 + r)) is cos, -sin, -cos, sin (pi r) for k mod 4 */
float
name(cospi)(float x)
{
    uint32_t ax = f32_to_u32(x) & 0x7fffffff, sign, w;
    uint64_t a;
    int64_t  t;
    int      k;

    if (ax >= 0x7f800000)
        return ax == 0x7f800000 ? __math_invalidf(x) : __math_quietf(x);
    /* 1 - (pi x)^2 / 2 rounds to 1 far above 2^-40; the cut bounds pi_fixed_reduce's shift */
    if (ax < 0x2b800000) /* |x| < 2^-40 */
        return 1.0f;
    k = pi_fixed_reduce(ax, &t);
    if (t == 0 && (k & 1))
        return 0.0f;
    sign = ((uint32_t)(k + 1) << 30) & 0x80000000;
    w = trig_fixed_abs32(t, &a);
    w = u32_mulhi_u32(w, w);
    if (k & 1)
        return trig_fixed_sin(a, w, sign ^ (t < 0 ? 0x80000000 : 0));
    return trig_fixed_cos(w, sign);
}

_MATH_ALIAS_f_f(cospi)

#endif
