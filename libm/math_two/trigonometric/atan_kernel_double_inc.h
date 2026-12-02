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
 * atan(a) for 0 < a < inf in double, for the 32-bit functions on
 * targets with double hardware, using the float coefficients and
 * table from the per-format file, the hi + lo pairs summed as one
 * double. Reduce with atan(a) = atan(c) + atan((a - c) / (1 + a c))
 * for c = 1/2, 1, 3/2 and inf above 7/16, 11/16, 19/16 and 39/16,
 * choosing the interval from the high word of a.
 */
static __always_inline double
atan_double(double a)
{
    uint32_t ia = (uint32_t)(asuint64(a) >> 32);
    double   t, z, r;
    int      i, k;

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
    r = (double)atan_coef[ATAN_N - 1];
#pragma GCC unroll 32
    for (i = ATAN_N - 2; i >= 0; i--)
        r = (double)atan_coef[i] + z * r;
    r = t + t * z * r;
    if (k < 0)
        return r;
    return ((double)atan_hi[k] + (double)atan_lo[k]) + r;
}
