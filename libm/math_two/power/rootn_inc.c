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
#include "math_two.h"

#if defined(float_t) && FLOAT_LEN == 64 && defined(__DOUBLE_MATH_FIXED)

/* 2^(log2|x| / n) with the fixed point pow code */
float_t
name(rootn)(float_t x, long long int y)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    __u128   l;
    int      sh;

    if (y == 0 || (sign && ax <= 0x7ff0000000000000ULL && ax != 0 && (y & 1) == 0))
        return __math_invalid(0);
    if (ax > 0x7ff0000000000000ULL)
        return __math_quiet64(x);
    if (ax == 0x7ff0000000000000ULL) /* x or 1/x */
        return y > 0 ? x : asfloat64(sign);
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

#elif defined(float_t) && FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED)

/* in double, which has no float tables to share, rounded once more */
float
name(rootn)(float x, long long int k)
{
    double r = rootn((double)x, k);
    float  f = (float)r;

    if (isinf(f) && !isinf(r))
        return __math_oflowf(f < 0);
    if (f == 0 && r != 0)
        return __math_uflowf(r < 0);
    return f;
}

_MATH_ALIAS_f_fk(rootn)

#elif defined(float_t)

float_t
name(rootn)(float_t x, long long int y)
{
    /*
     * Check for invalid operands:
     *
     * y zero.
     * x negative and y even
     */
    if (y == 0 || (isless(x, 0) && (y & 1) == 0))
        return kernel(__math_invalid)(0);

    /* Check for nan x */
    if (isnan(x))
        return x + x;

    /*
     * Infinite x
     *
     * y > 0: x
     * y < 0: 1/x
     */
    if (isinf(x)) {
        if (y > 0)
            return x;
        return 1 / x;
    }

    /*
     * x == 0
     *
     * y < 0 && y odd && negative x: -infinity
     * y < 0 && (y even || positive x): infinity
     * y > 0 && y even: 0
     * y > 0 && y odd: x (preserve sign)
     */
    if (x == 0) {
        if (y < 0)
            return kernel(__math_divzero)((y & 1) != 0 && signbit(x) != 0);
        if (y & 1)
            return x;
        return 0;
    }

    /*
     * y == 1
     */
    if (y == 1)
        return x;

    /*
     * y == -1
     *
     * Could overflow
     */
    if (y == -1)
        return kernel(__math_check_oflow)(1 / x);

    /* exp(log|x| / y), 1 / y as a pair */
    return name(_ff_pown)(x, 0, ff_div_ff(f_to_ff(1), name(_ff_from_ll)(y)), signbit(x) != 0);
}

#if defined(WANT_FLOAT32)
_MATH_ALIAS_f_fk(rootn)
#elif defined(WANT_FLOAT64)
_MATH_ALIAS_d_dk(rootn)
#endif

#endif
