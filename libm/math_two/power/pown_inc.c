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

/* 2^(k log2|x|) with the fixed point pow code */
float_t
name(pown)(float_t x, long long int k)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL, sign = 0;
    uint64_t uk;
    __u128   l;
    int      sh, z;

    if (k == 0)
        return issignaling64_inline(x) ? __math_quiet64(x) : 1.0;
    if (ax > 0x7ff0000000000000ULL)
        return __math_quiet64(x);
    if ((ix >> 63) && (k & 1))
        sign = 0x8000000000000000ULL;
    if (ax == 0) {
        if (k > 0)
            return asfloat64(sign);
        return __math_divzero(sign != 0);
    }
    if (ax == 0x7ff0000000000000ULL)
        return asfloat64(sign | (k > 0 ? 0x7ff0000000000000ULL : 0));
    if (k == 1)
        return x;
    sh = __math_log2_l(ax, &l);
    /* |k| normalized, keeping the product's precision */
    uk = k < 0 ? -(uint64_t)k : (uint64_t)k;
    z = (int)stdc_leading_zeros(uk);
    return __math_pow_l(l, sh, uk << z, 1075 - z, k < 0, sign);
}

_MATH_ALIAS_d_dk(pown)

#elif defined(float_t) && FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED)

/* in double, which has no float tables to share, rounded once more */
float
name(pown)(float x, long long int k)
{
    double r = pown((double)x, k);
    float  f = (float)r;

    if (isinf(f) && !isinf(r))
        return __math_oflowf(f < 0);
    if (f == 0 && r != 0)
        return __math_uflowf(r < 0);
    return f;
}

_MATH_ALIAS_f_fk(pown)

#elif defined(float_t)

float_t
name(pown)(float_t x, long long int k)
{
    if (k == 0) {
        if (issignaling(x))
            return x + x;
        return 1;
    }
    if (isnan(x))
        return x + x;
    if (x == 0) {
        if (k > 0) {
            if (k & 1)
                return x;
            return 0;
        }
        return kernel(__math_divzero)((k & 1) && signbit(x));
    }
    if (isinf(x)) {
        if (k > 0) {
            if ((k & 1) == 0)
                x = (float_t)INFINITY;
            return x;
        }
        return ((k & 1) && signbit(x)) ? float_f(-0.0) : float_f(0.0);
    }
    if (k == 1)
        return x;

    return name(_ff_pown)(x, 0, name(_ff_from_ll)(k), signbit(x) && (k & 1));
}

#endif
