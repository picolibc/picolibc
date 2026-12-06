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
#define WANT_FLOAT64
#include "local-math.h"
#include "pow_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* 2^(log2|x| / n) with the fixed point pow code */
float_t
name(rootn)(float_t x, long long int y)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    __u128   l;
    int      sh;

    if (y == 0 || (sign && ax <= 0x7ff0000000000000ULL && ax != 0 && (y & 1) == 0))
        return __math_invalid(0);
    if (ax > 0x7ff0000000000000ULL)
        return __math_quiet64(x);
    if (ax == 0x7ff0000000000000ULL) /* x or 1/x */
        return y > 0 ? x : u64_to_f64(sign);
    if (ax == 0) {
        if (y < 0)
            return __math_divzero((y & 1) != 0 && sign != 0);
        return (y & 1) ? x : 0.0;
    }
    if (y == 1)
        return x;
    sh = __math_log2_l(ax, &l);
    if (y != -1)
        l = __s128_div_u64(l, y < 0 ? -(uint64_t)y : (uint64_t)y);
    return __math_pow_l(l, sh, 0x0010000000000000ULL, 1023, y < 0, sign);
}

_MATH_ALIAS_d_dk(rootn)

#endif
