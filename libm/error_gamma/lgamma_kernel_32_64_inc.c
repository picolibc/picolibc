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

/* the 32-bit lgamma kernel evaluated in binary64 */
__float64 name(_lgamma_kernel_dbl)(__float64 x);

__float64
name(_lgamma_kernel_dbl)(__float64 x)
{
    int                     i, k;
    const __rodata float_t *c;
    __float64               d, q;

#ifdef LG_MID_K
    if (x >= (__float64)LG_HI) {
        i = (int)((x - (__float64)LG_HI) * (__float64)LG_MID_INVW);
        if (i >= LG_MID_K)
            i = LG_MID_K - 1;
        d = x - ((__float64)LG_HI + ((__float64)i + 0.5) / (__float64)LG_MID_INVW);
        i += LG_K;
    } else
#endif
    {
        i = (int)((x - (__float64)LG_LO) * (__float64)LG_INVW);
        if (i >= LG_K)
            i = LG_K - 1;
        d = x - ((__float64)LG_LO + ((__float64)i + 0.5) / (__float64)LG_INVW);
    }
    c = lg_coef[i];
    q = (__float64)c[LG_N + 1];
#pragma GCC unroll 32
    for (k = LG_N; k >= 2; k--)
        q = (__float64)c[k] + d * q;
    q = d * q + ((__float64)c[0] + (__float64)c[1]);
    if (lg_zero[i]) {
        /* lgamma(1) = lgamma(2) = +0 exactly */
        if (x == (__float64)lg_zero[i])
            return 0.0;
        q *= x - (__float64)lg_zero[i];
    }
    return q;
}
