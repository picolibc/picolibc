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

/* x rounded to about half its significand bits */
TRIG_INLINE float_t
tan_kernel_trunc(float_t x)
{
    float_t a = (float_f(SPLIT_VAL) + float_f(1.0)) * x;

    return a - (a - x);
}

/*
 * tan(x + y), or -1 / tan(x + y) when iy is -1, for |x + y| <= pi/4,
 * as hi + lo, which the caller adds (fdlibm's __kernel_tan). From
 * TAN_BIG (fdlibm's cutoff) up, w = tan(pi/4 - |x|), on an argument
 * under 0.111, gives tan(|x|) = 1 - 2 w / (1 + w) and -1 / tan(|x|)
 * = -1 + 2 w / (w - 1), so the polynomial is only needed below TAN_BIG
 */
TRIG_INLINE two_t
name(_tan_kernel)(float_t x, float_t y, int iy)
{
    float_t z, r, v, w, s, a, t;
    int     i, big, neg = 0;

    big = name(fabs)(x) >= TAN_BIG;
    if (big) {
        if (x < 0) {
            x = -x;
            y = -y;
            neg = 1;
        }
        z = RP_PIO4_HI - x;
        w = RP_PIO4_LO - y;
        x = z + w;
        y = float_f(0.0);
    }
    z = x * x;
    r = tan_coef[TAN_N - 1];
#pragma GCC unroll 32
    for (i = TAN_N - 2; i >= 1; i--)
        r = tan_coef[i] + z * r;
    s = z * x;
    r = y + z * (s * r + y);
    r += tan_coef[0] * s;
    w = x + r;
    if (big) {
        v = (float_t)iy;
        w = float_f(-2.0) * (x - (w * w / (w + v) - r));
        return neg ? (two_t) { -v, -w } : (two_t) { v, w };
    }
    if (iy == 1)
        return (two_t) { x, r };
    /*
     * -1 / w, w = x + r, accurately: t + a (1 + t w) with a = -1 / w and t
     * its truncation, so t z is exact for w's truncation z = w - v
     */
    z = tan_kernel_trunc(w);
    v = r - (z - x);
    t = a = float_f(-1.0) / w;
    t = tan_kernel_trunc(t);
    s = float_f(1.0) + t * z;
    return (two_t) { t, a * (s + t * v) };
}
