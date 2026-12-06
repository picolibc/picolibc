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

/* included by ff_pown_inc.c and ff_pown_32_64.c */

#if FLOAT_LEN == 32
#define POWN_LL_TO_F(k) int64_to_float(k)
#elif FLOAT_LEN == 64
#define POWN_LL_TO_F(k) int64_to_float64(k)
#else
#define POWN_LL_TO_F(k) ((float_t)(k))
#endif

/*
 * k as a pair, the top FLOAT_MANT_DIG bits of |k| and the rest, using
 * the int64 conversions to avoid soft float 64-bit integer code; exact
 * but for float with |k| >= 2^48, where the rest rounds, leaving k to
 * 2^-48 relative, and only x = +-1 keeps such a power finite and
 * non-zero
 */
two_t
name(_two_from_ll)(long long int k)
{
    unsigned long long int uk = k < 0 ? -(unsigned long long int)k : (unsigned long long int)k;
    two_t                  r = { .lo = float_f(0.0) };
#if FLOAT_MANT_DIG < 64
    int s = 64 - (int)stdc_leading_zeros(uk) - FLOAT_MANT_DIG;

    if (s > 0) {
        unsigned long long int hk = uk >> s;

        /* hk has FLOAT_MANT_DIG bits and converts exactly; scale by 2^s */
        r.hi = POWN_LL_TO_F((long long int)hk)
            * fuint_to_f(f_to_fuint(float_f(1.0)) + ((fuint_t)s << FLOAT_PAYLOAD_DIG));
        r.lo = POWN_LL_TO_F((long long int)(uk - (hk << s)));
    } else
#endif
        /* uk is 2^63 for LLONG_MIN, out of range for the conversion */
        r.hi = (long long int)uk < 0 ? POWN_LL_TO_F((long long int)(uk >> 1)) * float_f(2.0)
                                     : POWN_LL_TO_F((long long int)uk);
    if (k < 0) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    return r;
}
