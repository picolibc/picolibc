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
 * 32-bit sin, cos and tan evaluated in double where double is in
 * hardware, with the same per-format constants as the float code:
 * the reduction subtracts the pieces of pi/2, each product with n
 * exact, and the polynomials need no double-word corrections.
 */

/* t - n pi/2 for 0 <= t < RP_CW_MAX, each product with n exact */
TRIG_INLINE double
trig_double_reduce(double t, int *n)
{
    double fn;

    *n = (int)(t * (double)RP_INVPIO2 + 0.5);
    fn = (double)*n;
    return ((t - fn * (double)RP_P1) - fn * (double)RP_P2) - fn * ((double)RP_P3 + (double)RP_P3T);
}

/* t - n pi/2 for t >= RP_CW_MAX */
TRIG_INLINE double
trig_double_large(float t, int *n)
{
    trig_rem_t r = name(_rem_pio2_large)(t);

    *n = (int)r.n;
    return (double)r.hi + (double)r.lo;
}

/* |x| - n pi/2 for |x| > pi/4 with bits ax of |x|, finite */
TRIG_INLINE double
trig_double_rem(float x, uint32_t ax, int *n)
{
    if (ax < asuint(RP_CW_MAX))
        return trig_double_reduce((double)fabsf(x), n);
    return trig_double_large(fabsf(x), n);
}

/* sin(r) for |r| <= pi/4 */
TRIG_INLINE double
trig_double_sin(double r)
{
    double z = r * r, p = (double)sin_coef[SIN_N - 1];
    int    i;

#pragma GCC unroll 8
    for (i = SIN_N - 2; i >= 0; i--)
        p = (double)sin_coef[i] + z * p;
    return r + r * z * p;
}

/* cos(r) for |r| <= pi/4 */
TRIG_INLINE double
trig_double_cos(double r)
{
    double z = r * r, p = (double)cos_coef[COS_N - 1];
    int    i;

#pragma GCC unroll 8
    for (i = COS_N - 2; i >= 0; i--)
        p = (double)cos_coef[i] + z * p;
    return (1.0 - 0.5 * z) + z * z * p;
}
