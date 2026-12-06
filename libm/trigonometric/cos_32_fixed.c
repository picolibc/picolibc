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

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "trig_32_fixed.h"

float
name(cos)(float x)
{
    uint32_t ix = f32_to_u32(x), ax = ix & 0x7fffffff, w, sign;
    uint64_t a;
    int64_t  r;
    int      n;

    if (ax >= 0x7f800000)
        return ax == 0x7f800000 ? __math_invalidf(x) : __math_quietf(x);
    if (ax < 0x39800000) /* |x| < 2^-12 */
        return 1.0f;
    n = trig_fixed_reduce(ix, &r) + 1;
    w = trig_fixed_abs32(r, &a);
    w = u32_mulhi_u32(w, w);
    sign = (uint32_t)(n & 2) << 30;
    if (n & 1)
        return trig_fixed_cos(w, sign);
    return trig_fixed_sin(a, w, sign ^ (r < 0 ? 0x80000000 : 0));
}

_MATH_ALIAS_f_f(cos)

#endif
