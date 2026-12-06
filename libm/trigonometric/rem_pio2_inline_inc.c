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
 * x - n pi/2 as hi + lo, inline below RP_CW_MAX (Cody-Waite).
 * t - n P1 is exact; n P1T, the rest of pi/2 rounded to the format,
 * is off by about n 2^-(k+p) for k-bit pieces. When cancellation
 * leaves |hi| under t RP_THRESH1, that error is too large a part of
 * hi, so subtract n P2 exactly and n P2T instead, and likewise P3
 * under t RP_THRESH2. The thresholds keep the error 8 or more bits
 * below an ulp of hi
 */
TRIG_INLINE trig_rem_t
name(_rem_pio2)(float_t x)
{
    float_t    t = name(fabs)(x), fn, r, w, u;
    trig_rem_t res;

    if (t < RP_CW_MAX) {
        RP_NTYPE ni = (RP_NTYPE)(t * RP_INVPIO2 + float_f(0.5));

        fn = (float_t)ni;
        res.n = (float_t)(ni & 3);
        r = t - fn * RP_P1;
        w = fn * RP_P1T;
        res.hi = r - w;
        if (name(fabs)(res.hi) < t * RP_THRESH1) {
            u = r;
            w = fn * RP_P2;
            r = u - w;
            w = fn * RP_P2T - ((u - r) - w);
            res.hi = r - w;
            if (name(fabs)(res.hi) < t * RP_THRESH2) {
                u = r;
                w = fn * RP_P3;
                r = u - w;
                w = fn * RP_P3T - ((u - r) - w);
                res.hi = r - w;
            }
        }
        res.lo = (r - res.hi) - w;
    } else {
        res = name(_rem_pio2_large)(t, 0);
    }
    if (x < 0) {
        res.hi = -res.hi;
        res.lo = -res.lo;
        res.n = float_f(4.0) - res.n;
    }
    return res;
}
