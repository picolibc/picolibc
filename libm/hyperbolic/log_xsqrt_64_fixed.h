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

/* ln(x + sqrt(n)) in 64-bit fixed point, for asinh and acosh */

#ifndef _LOG_XSQRT_64_FIXED_H_
#define _LOG_XSQRT_64_FIXED_H_

#include "../exponential/log_64_fixed.h"

#ifdef __DOUBLE_MATH_FIXED

/*
 * ln(x + sqrt(n)) for |x| = x 2^(e - 62) and n = (h:l) 2^(2 eh), n >= 1
 * and h >= 2^56: the square root to 64 bits, the sum t rounded to u
 * and ln(u) corrected by c = (t - u) / t
 */
static __always_inline __float64
__math_log_xsqrt(uint64_t x, uint64_t h, uint64_t l, int e, int eh)
{
    int      sh, xs;
    uint64_t q, t, um;
    int64_t  r;

    /* normalize to [2^126, 2^128) with an even shift */
    sh = (int)stdc_leading_zeros(h) & ~1;
    if (sh) {
        h = (h << sh) | (l >> (64 - sh));
        l <<= sh;
    }
    /* sqrt(n) = q 2^(eh - sh/2); add x in those units */
    eh -= sh / 2;
    q = u128_isqrt(h, l);
    xs = e - 62 - eh;
    if (xs > 0) {
        /* in units of x instead, x >= 2^62 */
        t = x + (q >> xs);
        eh = e - 62;
        if (!(t >> 63)) {
            t <<= 1;
            eh--;
        }
    } else {
        t = (x >> -xs) + q;
        if (t < q) { /* carry */
            t = (t >> 1) | 0x8000000000000000ULL;
            eh++;
        }
    }
    /* round t to um 2^(eh + 11), remainder r 2^eh; c = r / t as Q63 */
    um = (t >> 11) + ((t >> 10) & 1);
    /* um may be 2^53, wrapping um << 11, but t - (um << 11) is still right */
    r = (int64_t)(t - (um << 11));
    r = (int64_t)((uint64_t)r * (0x80000000U / (uint32_t)(t >> 48))) / 65536;
    return __math_log_c(u64_to_f64(((uint64_t)(eh + 1085) << 52) + um), r);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _LOG_XSQRT_64_FIXED_H_ */
