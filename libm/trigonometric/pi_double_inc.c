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

/* 32-bit sinpi, cospi and tanpi in binary64, using the float constants */

/* sin(pi r) in binary64 for |r| <= 1/4 */
TRIG_INLINE __float64
pi_double_sin(__float64 r)
{
    __float64 z = r * r, p = (__float64)sinpi_coef[SINPI_N - 1];
    int       i;

#pragma GCC unroll 8
    for (i = SINPI_N - 2; i >= 0; i--)
        p = (__float64)sinpi_coef[i] + z * p;
    return ((__float64)SINPI_PI_HI + (__float64)SINPI_PI_LO) * r + r * z * p;
}

/* cos(pi r) in binary64 for |r| <= 1/4 */
TRIG_INLINE __float64
pi_double_cos(__float64 r)
{
    __float64 z = r * r, p = (__float64)cospi_coef[COSPI_N - 1];
    int       i;

#pragma GCC unroll 8
    for (i = COSPI_N - 2; i >= 0; i--)
        p = (__float64)cospi_coef[i] + z * p;
    return (1.0 - ((__float64)COSPI_C2_HI + (__float64)COSPI_C2_LO) * z) + z * z * p;
}
