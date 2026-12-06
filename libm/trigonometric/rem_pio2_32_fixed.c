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

#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "trig_32_fixed.h"

/* 2/pi, 256 bits */
static const uint32_t two_over_pi[8] = {
    0xa2f9836e, 0x4e441529, 0xfc2757d1, 0xf534ddc0, 0xdb629599, 0x3c439041, 0xfe5163ab, 0xdebbc561,
};

/* (a * b) >> 64 for signed a and unsigned b */
static int64_t
smulhi64u(int64_t a, uint64_t b)
{
    uint64_t ua = (uint64_t)a;
    uint32_t al = (uint32_t)ua, ah = (uint32_t)(ua >> 32), bl = (uint32_t)b,
             bh = (uint32_t)(b >> 32);
    uint64_t ll = (uint64_t)al * bl, lh = (uint64_t)al * bh, hl = (uint64_t)ah * bl;
    uint64_t mid = (ll >> 32) + (uint32_t)lh + (uint32_t)hl;
    uint64_t h = (uint64_t)ah * bh + (lh >> 32) + (hl >> 32) + (mid >> 32);

    if (a < 0)
        h -= b;
    return (int64_t)h;
}

/*
 * |x| - n pi/2 as *r in 2.61 fixed point for the bits ax of |x|,
 * finite and at least pi/4. With x = m 2^s, multiply m by the 128
 * bits of 2/pi starting at the word which leaves the product under 4
 * plus a multiple of 4, take n from the two bits above the binary
 * point and 64 bits below it as the fraction, rounded to the nearest
 * multiple, and multiply that by pi/2.
 */
int
name(_rem_pio2_fixed)(uint32_t ax, int64_t *r)
{
    uint32_t m = (ax & 0x7fffff) | 0x800000;
    int      s = (int)(ax >> 23) - 150;
    int      j0 = s >= 2 ? (s - 2) >> 5 : 0;
    uint32_t b[5]; /* b[0] least significant */
    uint64_t acc = 0, f;
    int      i, p, w, sh, n;

    if (ax < 0x43000000) {
        /*
         * |x| < 128: x 2^24 fits in 32 bits; times 2/pi as 0.64 that
         * gives the result mod 4 as 2.62 from the middle 64 bits
         */
        uint32_t q = m << (s + 24);
        uint64_t q2 = (((uint64_t)q * 0xa2f9836eU) << 6) + (((uint64_t)q * 0x4e441529U) >> 26);

        n = (int)(q2 >> 62);
        f = q2 << 2;
    } else {
        for (i = 3; i >= 0; i--) {
            acc += (uint64_t)m * two_over_pi[j0 + i];
            b[3 - i] = (uint32_t)acc;
            acc >>= 32;
        }
        b[4] = (uint32_t)acc;

        /* m 2/pi 2^s = b 2^-p */
        p = 32 * (j0 + 4) - s;
        w = (p - 64) >> 5;
        sh = (p - 64) & 31;
        f = (uint64_t)b[w] | ((uint64_t)b[w + 1] << 32);
        if (sh)
            f = (f >> sh) | ((uint64_t)b[w + 2] << (64 - sh));
        w = p >> 5;
        sh = p & 31;
        n = (int)(((w < 5 ? b[w] >> sh : 0) | (sh == 31 && w + 1 < 5 ? b[w + 1] << 1 : 0)) & 3);
    }

    /* fraction in [-1/2, 1/2) as 0.64, times pi/2 as 2.62 */
    if ((int64_t)f < 0)
        n++;
    *r = smulhi64u((int64_t)f, 0x6487ed5110b4611aULL) >> 1;
    return n;
}

#endif
