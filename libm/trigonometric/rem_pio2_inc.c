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
 * x - n pi/2 as hi + lo, |hi + lo| <= pi/4 or a bit more; below RP_CW_MAX
 * subtract n pi/2 in exact pieces, above multiply by words of 2/pi
 * (Payne-Hanek): the RP_L-word significand times RP_WT words of 2/pi
 * leaves t 2/pi mod 8 with more than 2p bits past the worst case
 * cancellation; RP_CHUNKS 16-bit chunks of that fraction fill a pair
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

trig_rem_t
name(_rem_pio2_large)(float_t t, int sc)
{
    trig_rem_t res;
    uint32_t   m[RP_L], a[RP_L + RP_WT];
    float_t    f;
    two_t      r;
    int        e, s, j0, p, i, j, n, top, neg = 0;

    /* t 2^sc = f 2^e, f = m / 2^(32 RP_L) */
    f = name(frexp)(t, &e);
    e += sc;
    for (i = 0; i < RP_L; i++) {
        f *= float_f(0x1p32);
        m[i] = (uint32_t)f;
        f -= (float_t)m[i];
    }

    /* words of 2/pi before j0 only add multiples of 8 */
    s = e - 32 * RP_L;
    j0 = s >= 3 ? (s - 3) / 32 : 0;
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

    /* a = (t 2^sc 2/pi mod 8) 2^p, p bits of fraction; n its top 3 bits */
    p = 32 * (j0 + RP_WT) - s;
    n = 0;
    for (i = 2; i >= 0; i--) {
        n <<= 1;
        if (p + i < 32 * (RP_L + RP_WT))
            n |= (a[(p + i) >> 5] >> ((p + i) & 31)) & 1;
    }
    /* keep only the fraction */
    for (i = 0; i < RP_L + RP_WT; i++) {
        int lo = 32 * i;

        if (lo >= p)
            a[i] = 0;
        else if (lo + 32 > p)
            a[i] &= ((uint32_t)1 << (p - lo)) - 1;
    }
    /* round to nearest, negating the fraction above 1/2 */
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

    /* the fraction as a float pair from its top bits */
    for (top = p - 1; top >= 0; top--)
        if ((a[top >> 5] >> (top & 31)) & 1)
            break;
    if (top < 0) {
        res.hi = res.lo = float_f(0.0);
        res.n = (float_t)(n & 7);
        return res;
    }
    r = f_to_two(float_f(0.0));
    for (i = 0; i < RP_CHUNKS; i++) {
        r.hi *= float_f(0x1p16);
        r.lo *= float_f(0x1p16);
        r = two_add_f(r, (float_t)rem_pio2_bits16(a, top + 1 - 16 * (i + 1)));
    }
    s = top + 1 - 16 * RP_CHUNKS - p;
    r.hi = name(ldexp_no_errno)(r.hi, s);
    r.lo = name(ldexp_no_errno)(r.lo, s);
    r = two_mul_two_special(r, (two_t) { .hi = RP_PIO2_HI, .lo = RP_PIO2_LO });
    if (neg) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    res.hi = r.hi;
    res.lo = r.lo;
    res.n = (float_t)(n & 7);
    return res;
}
