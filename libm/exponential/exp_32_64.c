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

#if defined(float_t) && !defined(__MATHF_FIXED) && defined(__HAVE_HW_DOUBLE) \
    && __SIZEOF_DOUBLE__ == 8

#include "exp_core_32.h"

#include "exp_dbl_inc.h"

/* exp(x) evaluated in double; |x| >= 64 checks the limits */
/* the limits, out of line to keep the main path a leaf */
static __noinline float_t
exp_slow(float_t x)
{
    uint32_t ix = f32_to_u32(x) & 0x7fffffff;

    if (ix > 0x7f800000)
        return clang_barrier_nan(x) + x;
    if (x > float_f(200.0))
        return isinf(x) ? x : kernel(__math_oflow)(0);
    if (x < float_f(-200.0))
        return isinf(x) ? float_f(0.0) : kernel(__math_uflow)(0);
    return expd_round(expd((double)x), 0);
}

float_t
name(exp)(float_t x)
{
    if ((f32_to_u32(x) & 0x7fffffff) >= 0x42800000)
        return exp_slow(x);
    {
        double  r;
        int32_t n = expd_reduce((double)x, &r);

        return expd_float(n, r);
    }
}

_MATH_ALIAS_f_f(exp)

#endif
