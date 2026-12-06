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
 * atan(a) for 0 < a < inf in binary64, reducing with
 * atan(a) = atan(c) + atan((a - c) / (1 + a c)) for c = 1/2, 1, 3/2, inf
 * from a = 7/16, 11/16, 19/16 and 39/16 up (the high words below), as
 * atan_ff_b does
 */
static __always_inline __float64
atan_double(__float64 a)
{
    uint32_t  ia = (uint32_t)(f64_to_u64(a) >> 32);
    __float64 t, z, r;
    int       i, k;

    if (ia < 0x3fdc0000) {
        k = -1;
        t = a;
    } else if (ia < 0x3fe60000) {
        k = 0;
        t = (2.0 * a - 1.0) / (2.0 + a);
    } else if (ia < 0x3ff30000) {
        k = 1;
        t = (a - 1.0) / (a + 1.0);
    } else if (ia < 0x40038000) {
        k = 2;
        t = (a - 1.5) / (1.0 + 1.5 * a);
    } else {
        k = 3;
        t = -1.0 / a;
    }
    z = t * t;
    r = (__float64)atan_coef[ATAN_N - 1];
#pragma GCC unroll 32
    for (i = ATAN_N - 2; i >= 0; i--)
        r = (__float64)atan_coef[i] + z * r;
    r = t + t * z * r;
    if (k < 0)
        return r;
    return ((__float64)atan_hi[k] + (__float64)atan_lo[k]) + r;
}
