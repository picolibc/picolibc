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
 * lgamma(x) for LG_LO <= x < LG_HI from LG_K minimax polynomials over
 * intervals of width 1/LG_INVW centered at c, with the constant terms
 * to twice the precision, times x - 1 or x - 2 for
 * the intervals next to those zeros of lgamma so that the result keeps
 * its relative accuracy there. With LG_MID_K, LG_MID_K more intervals of
 * width 1/LG_MID_INVW continue from LG_HI.
 */
float_t
name(_lgamma_kernel)(float_t x)
{
    int            i, k;
    const float_t *c;
    float_t        d, q;

#ifdef LG_MID_K
    if (x >= LG_HI) {
        i = (int)((x - LG_HI) * LG_MID_INVW);
        if (i >= LG_MID_K)
            i = LG_MID_K - 1;
        d = x - (LG_HI + ((float_t)i + float_f(0.5)) / LG_MID_INVW);
        i += LG_K;
    } else
#endif
    {
        i = (int)((x - LG_LO) * LG_INVW);
        if (i >= LG_K)
            i = LG_K - 1;
        d = x - (LG_LO + ((float_t)i + float_f(0.5)) / LG_INVW);
    }
    c = lg_coef[i];
    q = c[LG_N + 1];
#pragma GCC unroll 32
    for (k = LG_N; k >= 2; k--)
        q = c[k] + d * q;
    /*
     * the constant term is c[0] + c[1]; the polynomial is O(1) next to
     * the zeros too, so rounding once at the end is enough
     */
    q = c[0] + (d * q + c[1]);
    if (lg_zero[i]) {
        /* lgamma(1) = lgamma(2) = +0 exactly */
        if (x == (float_t)lg_zero[i])
            return float_f(0.0);
        q *= x - (float_t)lg_zero[i];
    }
    return q;
}
