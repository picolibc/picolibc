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
 * Reduce x by a multiple n of pi/2, leaving y[0] + y[1] = x - n pi/2
 * with |y[0] + y[1]| <= pi/4 or a bit more, and return n, of which
 * only the low two bits are meaningful for large x.
 *
 * Below RP_CW_MAX, subtract n pi/2 in up to three pieces, P1, P2 and
 * P3, each short enough that n Pk is exact, along with the rest of
 * pi/2 as P1T, P2T or P3T, using more pieces when the result is much
 * smaller than x.
 *
 * Above, multiply the RP_L 32-bit words of the significand of x by
 * the RP_WT words of 2/pi from rp_two_over_pi starting at the word
 * which makes the result 4 or less, take n from the integer part and
 * multiply the fraction by pi/2.
 */

/* bits [lo, lo + 16) of the RP_L + RP_WT word integer a */
static inline uint32_t
rem_pio2_bits16(const uint32_t *a, int lo)
{
    uint32_t v = 0;
    int      i;

    for (i = 15; i >= 0; i--) {
        int b = lo + i;

        v <<= 1;
        if (b >= 0 && b < 32 * (RP_L + RP_WT))
            v |= (a[b >> 5] >> (b & 31)) & 1;
    }
    return v;
}

static int
rem_pio2_large(float_t t, float_t *y)
{
    uint32_t m[RP_L], a[RP_L + RP_WT];
    float_t  f;
    ff_t     r;
    int      e, s, j0, p, i, j, n, top, neg = 0;

    /* t = f 2^e, f = m / 2^(32 RP_L) */
    f = name(frexp)(t, &e);
    for (i = 0; i < RP_L; i++) {
        f *= float_f(0x1p32);
        m[i] = (uint32_t)f;
        f -= (float_t)m[i];
    }

    /*
     * t 2/pi = m 2^s 2/pi. Words of 2/pi before j0 contribute
     * multiples of 4, which don't change the result.
     */
    s = e - 32 * RP_L;
    j0 = s >= 2 ? (s - 2) / 32 : 0;
    for (i = 0; i < RP_L + RP_WT; i++)
        a[i] = 0;
    for (i = RP_L - 1; i >= 0; i--) {
        uint64_t carry = 0;
        int      pos = RP_L - 1 - i;

        for (j = RP_WT - 1; j >= 0; j--, pos++) {
            uint64_t acc = (uint64_t)m[i] * rp_two_over_pi[j0 + j] + a[pos] + carry;

            a[pos] = (uint32_t)acc;
            carry = acc >> 32;
        }
        a[pos] = (uint32_t)carry;
    }

    /* a = t 2/pi 2^p, p bits of fraction */
    p = 32 * (j0 + RP_WT) - s;
    n = 0;
    for (i = 1; i >= 0; i--) {
        n <<= 1;
        if (p + i < 32 * (RP_L + RP_WT))
            n |= (a[(p + i) >> 5] >> ((p + i) & 31)) & 1;
    }
    /* Keep only the fraction */
    for (i = 0; i < RP_L + RP_WT; i++) {
        int lo = 32 * i;

        if (lo >= p)
            a[i] = 0;
        else if (lo + 32 > p)
            a[i] &= ((uint32_t)1 << (p - lo)) - 1;
    }
    /* Round to the nearest multiple, negating the fraction above 1/2 */
    if ((a[(p - 1) >> 5] >> ((p - 1) & 31)) & 1) {
        uint32_t borrow = 0;

        n++;
        neg = 1;
        for (i = 0; i < RP_L + RP_WT; i++) {
            uint32_t v = a[i];

            a[i] = (uint32_t)0 - v - borrow;
            borrow = (v | borrow) != 0;
            if (32 * i + 32 > p) {
                if (32 * i < p)
                    a[i] &= ((uint32_t)1 << (p - 32 * i)) - 1;
                else
                    a[i] = 0;
            }
        }
    }

    /* The fraction as a float pair from its top bits */
    for (top = p - 1; top >= 0; top--)
        if ((a[top >> 5] >> (top & 31)) & 1)
            break;
    if (top < 0) {
        y[0] = y[1] = float_f(0.0);
        return n;
    }
    r = f_to_ff(float_f(0.0));
    for (i = 0; i < RP_CHUNKS; i++) {
        r.hi *= float_f(0x1p16);
        r.lo *= float_f(0x1p16);
        r = ff_add_f(r, (float_t)rem_pio2_bits16(a, top + 1 - 16 * (i + 1)));
    }
    s = top + 1 - 16 * RP_CHUNKS - p;
    r.hi = name(ldexp_no_errno)(r.hi, s);
    r.lo = name(ldexp_no_errno)(r.lo, s);
    r = ff_mul_ff(
        r, (ff_t) { .hi = float_f(0.5) * name(_pi_ff_).hi, .lo = float_f(0.5) * name(_pi_ff_).lo });
    if (neg) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    y[0] = r.hi;
    y[1] = r.lo;
    return n;
}

int
name(_rem_pio2)(float_t x, float_t *y)
{
    float_t t = name(fabs)(x), fn, r, w, u;
    int     n;

    if (t < RP_CW_MAX) {
        RP_NTYPE ni = (RP_NTYPE)(t * RP_INVPIO2 + float_f(0.5));

        fn = (float_t)ni;
        n = (int)(ni & 3);
        r = t - fn * RP_P1;
        w = fn * RP_P1T;
        y[0] = r - w;
        if (name(fabs)(y[0]) < t * RP_THRESH1) {
            u = r;
            w = fn * RP_P2;
            r = u - w;
            w = fn * RP_P2T - ((u - r) - w);
            y[0] = r - w;
            if (name(fabs)(y[0]) < t * RP_THRESH2) {
                u = r;
                w = fn * RP_P3;
                r = u - w;
                w = fn * RP_P3T - ((u - r) - w);
                y[0] = r - w;
            }
        }
        y[1] = (r - y[0]) - w;
    } else {
        n = rem_pio2_large(t, y);
    }
    if (x < 0) {
        y[0] = -y[0];
        y[1] = -y[1];
        n = -n;
    }
    return n;
}
