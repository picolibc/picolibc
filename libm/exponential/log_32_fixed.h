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

/* the fixed point logf core, shared by the float log functions */

#ifndef _LOG_32_FIXED_H_
#define _LOG_32_FIXED_H_

#ifdef __FLOAT_MATH_FIXED

/* the fixed point log tables, in exponential/log_tab_32_fixed.c */
extern const __rodata uint32_t __math_logf_fixed_c[32] HIDDEN;
extern const __rodata int64_t  __math_logf_fixed_t[32] HIDDEN;

/* log_b(m 2^(e - 31)), m in [2^31, 2^32), in log_32_fixed.c */
HIDDEN float                   __math_logf_core(uint32_t m, int e, uint32_t k, uint32_t g);

/* ln(m 2^(e - 63)), m in [2^63, 2^64), as v 2^*re, in log_32_fixed.c */
HIDDEN int64_t                 __math_lnf_fixed(uint64_t m, int e, int *re);

/* log_b(x), with k and g as for __math_logf_core */
static __always_inline float
__math_logf_fixed(float x, uint32_t k, uint32_t g)
{
    uint32_t ix = f32_to_u32(x);
    int      e;

    if (ix - 1 >= 0x7f7fffff) { /* zero, negative, infinite or NaN */
        if ((ix << 1) == 0)
            return __math_divzerof(1);
        if ((ix << 1) > 0xff000000)
            return __math_quietf(x);
        if (ix >> 31)
            return __math_invalidf(x);
        return x;
    }
    if (ix < 0x00800000) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 8;

        ix <<= s;
        e = -126 - s;
    } else {
        e = (int)(ix >> 23) - 127;
    }
    return __math_logf_core(((ix & 0x007fffff) | 0x00800000) << 8, e, k, g);
}

/*
 * ln(t 2^(e - 23 - h)) for t = (m << h) + q, rounded to 32 bits, with
 * h = sh / 2
 */
static __always_inline float
__math_logf_sum(uint32_t m, uint32_t q, int e, int sh)
{
    uint64_t t = ((uint64_t)m << (sh / 2)) + q;
    int      lz = (int)stdc_leading_zeros(t);
    uint64_t r;

    t <<= lz;
    r = (t >> 32) + ((t >> 31) & 1);
    e += 40 - lz - sh / 2;
    if (r >> 32) {
        r >>= 1;
        e++;
    }
    return __math_logf_core((uint32_t)r, e, 0xb17217f8, 0); /* ln 2 as Q32 */
}

/*
 * log1p(x) for 2^-24 <= |x|, x > -1, finite. For |x| < 2^-5, x (1 + d)
 * from a polynomial for log(1 + x) / x - 1 in 1.31 fixed point; otherwise
 * 1 + x, exact in 25.39 fixed point, rounded to 32 bits for the logf
 * code.
 */
static __always_inline float
__math_logbp1f_fixed(uint32_t ix, uint32_t k, uint32_t g)
{
    /*
     * ln(1 + x)/x − 1 for |x| ≤ 2^-5, as Q31, from Sollya:
     *
     *   prec = 300!;
     *   I = [-2^-5; 2^-5];
     *   f = 0;
     *   for n from 2 to 30 do f = f + (-1)^(n + 1) * x^(n - 1) / n;
     *   p = fpminimax(f, [|1,...,6|], [|31,31,31,31,31,31|], I, fixed, absolute);
     *   for i from 6 to 2 by -1 do print(round(coeff(p, i) * 2^31, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^31, 300, RN));
     */
    static const int32_t log1p_c[6]
        = { 307821512, -358308014, 429495615, -536870777, 715827883, -1073741824 };
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      e = (int)(ax >> 23) - 127, i;

    if (e < -5) {
        /* x as Q31 */
        int32_t  xx = (int32_t)(e + 8 >= 0 ? m << (e + 8) : m >> -(e + 8));
        int32_t  p = log1p_c[0];
        uint64_t a;

        if (sign)
            xx = -xx;
        for (i = 1; i < 6; i++)
            p = log1p_c[i] + (int32_t)(((int64_t)p * xx) >> 31);
        p = (int32_t)(((int64_t)p * xx) >> 31);
        /* |x| (1 + p) */
        a = ((uint64_t)m << 31) + (uint64_t)((int64_t)m * p);
        e -= 54;
        if (g) {
            /* times log_b(e), as __math_logf_core does near 1 */
            int lz = (int)stdc_leading_zeros(a);

            a = (uint64_t)s64_mulhi_u32((int64_t)(((a << lz) >> 1) >> 1), g);
            e += 2 + 1 - lz;
        }
        return __math_u64_to_float(a, e, sign);
    }
    if (e >= 24) { /* log1p(x) is log(x) to within 2^-5 ulp */
        m <<= 8;
    } else {
        /* w = 1 + x as Q39, rounded to 32 bits */
        uint64_t mx = (uint64_t)m << (e + 16);
        uint64_t w = sign ? (1ULL << 39) - mx : (1ULL << 39) + mx;
        /* w > 0; the mask tells the analyzer lz < 64 */
        int      lz = (int)stdc_leading_zeros(w) & 63;
        uint64_t r;

        w <<= lz;
        r = (w >> 32) + ((w >> 31) & 1);
        e = 24 - lz;
        if (r >> 32) {
            r >>= 1;
            e++;
        }
        m = (uint32_t)r;
    }
    return __math_logf_core(m, e, k, g);
}

/* log1p(x) for x > -1, |x| >= 2^-24, finite */
static __always_inline float
__math_log1pf_fixed(uint32_t ix)
{
    return __math_logbp1f_fixed(ix, 0xb17217f8, 0); /* ln 2 as Q32 */
}

#endif /* __FLOAT_MATH_FIXED */

#endif /* _LOG_32_FIXED_H_ */
