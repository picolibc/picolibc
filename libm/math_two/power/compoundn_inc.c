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

/* 2^(k log2(1 + x)) with the fixed point pow code */
float_t
name(compoundn)(float_t x, long long int k)
{
    uint64_t ix = asuint64(x), ax = ix & 0x7fffffffffffffffULL;
    uint64_t uk;
    __u128   l;
    int      sh, z;

    if (ix > 0xbff0000000000000ULL && ax <= 0x7ff0000000000000ULL) /* x < -1 */
        return __math_invalid(x);
    if (k == 0)
        return 1.0;
    if (ax > 0x7ff0000000000000ULL)
        return __math_invalid(x);
    if (ix == 0xbff0000000000000ULL) {
        if (k > 0)
            return 0.0;
        return __math_divzero(0);
    }
    if (ax == 0)
        return 1.0;
    if (ax == 0x7ff0000000000000ULL)
        return k > 0 ? x : 0.0;
    sh = __math_log2p1_q(ix, &l);
    /* |k| normalized, keeping the product's precision */
    uk = k < 0 ? -(uint64_t)k : (uint64_t)k;
    z = (int)stdc_leading_zeros(uk);
    return __math_pow_l(l, sh, uk << z, 1075 - z, k < 0, 0);
}

_MATH_ALIAS_d_dk(compoundn)

#elif defined(float_t) && FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED)

/* in double, which has no float tables to share, rounded once more */
float
name(compoundn)(float x, long long int k)
{
    double r = compoundn((double)x, k);
    float  f = (float)r;

    if (isinf(f) && !isinf(r))
        return __math_oflowf(f < 0);
    if (f == 0 && r != 0)
        return __math_uflowf(r < 0);
    return f;
}

_MATH_ALIAS_f_fk(compoundn)

#elif defined(float_t)

float_t
name(compoundn)(float_t x, long long int k)
{
    if (isless(x, -1))
        return kernel(__math_invalid)(x);
    if (k == 0)
        return 1;
    if (isnan(x))
        return kernel(__math_invalid)(x);
    if (x == -1) {
        if (k > 0)
            return 0;
        return kernel(__math_divzero)(0);
    }
    if (x == 0)
        return 1;

    if (isinf(x)) {
        if (k > 0)
            return x;
        return 0;
    }
    if (k == 1)
        return kernel(__math_check_oflow)(x + 1);

    return name(_ff_pown)(x, 1, name(_ff_from_ll)(k), 0);
}

#endif
