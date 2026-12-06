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
 * The 32-bit lgamma kernel evaluated in double, for targets with
 * double in hardware: the same per-format constants as
 * lgamma_kernel_inc.c, with the constant term pair summed exactly and
 * no double-word arithmetic.
 */
double name(_lgamma_kernel_dbl)(double x);

double
name(_lgamma_kernel_dbl)(double x)
{
    int            i, k;
    const float_t *c;
    double         d, q;

#ifdef LG_MID_K
    if (x >= (double)LG_HI) {
        i = (int)((x - (double)LG_HI) * (double)LG_MID_INVW);
        if (i >= LG_MID_K)
            i = LG_MID_K - 1;
        d = x - ((double)LG_HI + ((double)i + 0.5) / (double)LG_MID_INVW);
        i += LG_K;
    } else
#endif
    {
        i = (int)((x - (double)LG_LO) * (double)LG_INVW);
        if (i >= LG_K)
            i = LG_K - 1;
        d = x - ((double)LG_LO + ((double)i + 0.5) / (double)LG_INVW);
    }
    c = lg_coef[i];
    q = (double)c[LG_N + 1];
#pragma GCC unroll 32
    for (k = LG_N; k >= 2; k--)
        q = (double)c[k] + d * q;
    q = d * q + ((double)c[0] + (double)c[1]);
    if (lg_zero[i]) {
        /* lgamma(1) = lgamma(2) = +0 exactly */
        if (x == (double)lg_zero[i])
            return 0.0;
        q *= x - (double)lg_zero[i];
    }
    return q;
}
