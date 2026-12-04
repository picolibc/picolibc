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
#include "math_two.h"

#if defined(float_t) && !defined(__MATHF_FIXED) && defined(__HAVE_HW_DOUBLE) \
    && __SIZEOF_DOUBLE__ == 8

/* base^m = exp(m log(base)) for float pown, rootn and compoundn, in double */

#include "../exponential/log_core_32.h"
#include "exp_core_32.h"
#include "exp_dbl_inc.h"

float_t
name(_ff_pown)(float_t x, int log1p, ff_t m, int neg)
{
    double l, t, d = (double)x;
    float  r;

    if (log1p && fabs(d) < 0x1p-29)
        l = d - d * d * 0.5;
    else
        l = log_dbl(asuint64(log1p ? 1.0 + d : fabs(d)));
    t = l * ((double)m.hi + (double)m.lo);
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

#if FLOAT_LEN == 32
#define POWN_LL_TO_F(k) int64_to_float(k)
#elif FLOAT_LEN == 64
#define POWN_LL_TO_F(k) int64_to_float64(k)
#else
#define POWN_LL_TO_F(k) ((float_t)(k))
#endif

/*
 * k as a pair, exact for the double and long double formats: the top
 * FLOAT_MANT_DIG bits of |k| and the rest, each converted by the
 * int64 conversions from math_config.h, which avoid the soft float
 * code 32-bit targets otherwise use for 64-bit integers
 */
ff_t
name(_ff_from_ll)(long long int k)
{
    unsigned long long int uk = k < 0 ? -(unsigned long long int)k : (unsigned long long int)k;
    ff_t                   r = { .lo = float_f(0.0) };
#if FLOAT_MANT_DIG < 64
    int s = 64 - (int)stdc_leading_zeros(uk) - FLOAT_MANT_DIG;

    if (s > 0) {
        unsigned long long int hk = uk >> s;

        /* hk has FLOAT_MANT_DIG bits and converts exactly; scale by 2^s */
        r.hi = POWN_LL_TO_F((long long int)hk)
            * f_tofloat(f_touint(float_f(1.0)) + ((fuint_t)s << FLOAT_PAYLOAD_DIG));
        r.lo = POWN_LL_TO_F((long long int)(uk - (hk << s)));
    } else
#endif
        r.hi = POWN_LL_TO_F((long long int)uk);
    if (k < 0) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    return r;
}

#endif
