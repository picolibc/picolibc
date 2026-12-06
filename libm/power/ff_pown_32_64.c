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
#include "two_pown.h"

#if defined(float_t) && !defined(__FLOAT_MATH_FIXED) && defined(__FLOAT64_HW)

/* base^m = exp(m log(base)) for float pown, rootn and compoundn, in binary64 */

#include "../exponential/log_core_32.h"
#include "../exponential/exp_core_32.h"
#include "../exponential/exp_dbl_inc.h"

float_t
name(_two_pown)(float_t x, int log1p, two_t m, int neg)
{
    __float64 l, t, d = (__float64)x;
    float     r;

    if (log1p && _NAME_64(fabs)(d) < 0x1p-29)
        l = d - d * d * 0.5;
    else
        l = log_dbl(f64_to_u64(log1p ? 1.0 + d : _NAME_64(fabs)(d)));
    t = l * ((__float64)m.hi + (__float64)m.lo);
    /* beyond the range of float results */
    if (t > 128.0)
        return __math_oflowf(neg);
    if (t < -160.0)
        return __math_uflowf(neg);
    r = (float)expd(t);
    if (isinf(r))
        return __math_oflowf(neg);
    if (r == 0)
        return __math_uflowf(neg);
    return neg ? -r : r;
}

#include "ff_from_ll_inc.c"

#endif
