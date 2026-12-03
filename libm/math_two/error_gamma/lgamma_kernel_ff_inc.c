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

/*
 * The lgamma kernel as float pairs, for the 32-bit format without double
 * hardware and the 64-bit format: the same per-format constants as
 * lgamma_kernel_inc.c, with the argument x = xh + xl and the result as
 * float pairs. The constant pair, the linear term and the factor (x - 1)
 * or (x - 2) are carried to twice the precision, the rest of the
 * polynomial in float_t.
 */
ff_t name(_lgamma_kernel_ff)(float_t xh, float_t xl);

ff_t
name(_lgamma_kernel_ff)(float_t xh, float_t xl)
{
    int            i, k;
    const float_t *c;
    float_t        d, q, s, b, lo;
    ff_t           p;

#ifdef LG_MID_K
    if (xh >= LG_HI) {
        i = (int)((xh - LG_HI) * LG_MID_INVW);
        if (i >= LG_MID_K)
            i = LG_MID_K - 1;
        /* exact: xh is within one interval of the center */
        d = xh - (LG_HI + ((float_t)i + float_f(0.5)) / LG_MID_INVW);
        i += LG_K;
    } else
#endif
    {
        i = (int)((xh - LG_LO) * LG_INVW);
        if (i >= LG_K)
            i = LG_K - 1;
        d = xh - (LG_LO + ((float_t)i + float_f(0.5)) / LG_INVW);
    }
    c = lg_coef[i];
    q = c[LG_N + 1];
#pragma GCC unroll 32
    for (k = LG_N; k >= 3; k--)
        q = c[k] + d * q;
    /* c0 + c1 + c2 (d + xl) + d^2 q */
    p = f_mul_f_fast(c[2], d);
    s = c[0] + p.hi;
    b = s - c[0];
    lo = (c[0] - (s - b)) + (p.hi - b);
    lo += c[1] + p.lo + c[2] * xl + d * (d * q) + xl * (float_f(2.0) * d * q);
    if (lg_zero[i]) {
        float_t z = (float_t)lg_zero[i], e = xh - z;

        /* lgamma(1) = lgamma(2) = +0 exactly */
        if (e == 0 && xl == 0)
            return f_to_ff(float_f(0.0));
        /* (s + lo) (e + xl), e exact */
        p = f_mul_f_fast(s, e);
        return (ff_t) { .hi = p.hi, .lo = p.lo + lo * e + s * xl };
    }
    return (ff_t) { .hi = s, .lo = lo };
}
