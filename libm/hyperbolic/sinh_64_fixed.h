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

/* sinh and cosh in 64-bit fixed point */

#ifndef _SINH_64_FIXED_H_
#define _SINH_64_FIXED_H_

#include "../exponential/exp_64_fixed.h"

#ifdef __DOUBLE_MATH_FIXED

/*
 * sinh(x), or cosh(x) when cosh is 1, for 2^-27 <= |x| <= 710.47. As for
 * sinhf, with a seven-term minimax polynomial for |x| < 1 and the 64-bit
 * exp2 code and reciprocal.
 */
static __always_inline __float64
__math_sinh_fixed(uint64_t ix, int cosh)
{
    /*
     * sinh(x)/x − 1 in w = x² < 1, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [2^-60; 1];
     *   f = sinh(sqrt(x)) / sqrt(x) - 1;
     *   r = remez(f, [|1,...,7|], I);
     *   c = (nearestint(round(coeff(r, 1) * 2^63, 300, RN)) + 4) * 2^-63;
     *   p = c * x + fpminimax(f - c * x, [|2,...,7|], [|63,63,63,63,63,63|], I, fixed, absolute);
     *   for i from 7 to 2 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ ",");
     *   print(round(coeff(p, 1) * 2^63, 300, RN));
     */
    static const __rodata uint64_t sinh_c[7]
        = { 7157639,          1481016009,        231065058166,       25417140688522,
            1830034134312757, 76861433640454575, 1537228672809129376 };
    uint64_t  ax = ix & 0x7fffffffffffffffULL, sign = cosh ? 0 : ix & 0x8000000000000000ULL;
    uint64_t  m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
    int       e = (int)(ax >> 52) - 1023, i, k;
    __float64 r;

    if (!cosh && e < 0) {
        /* x as Q63, w = x^2 as Q64 */
        uint64_t xx = m >> -(e + 1);
        uint64_t w = u64_mulhi_u64(xx, xx) << 2;
        uint64_t p = sinh_c[0];

        for (i = 1; i < 7; i++)
            p = sinh_c[i] + u64_mulhi_u64(p, w);
        p = u64_mulhi_u64(p, w);
        m += u64_mulhi_u64(m, p) * 2;
        return __math_u64_to_double(m, e - 62, sign);
    }
    {
        /* |x| log2(e), log2(e) to 128 bits, Q127 */
        uint64_t f = __math_mul_fixed(ax, 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, &k);
        uint64_t mm = __math_exp2_mant(f); /* e^|x| = mm 2^(k - 62) */
        /* e^-|x| in units of 2^(k - 62), from 2^126 / mm */
        uint64_t rr = 2 + 2 * k >= 64 ? 0 : u64_recip(mm << 1) >> (2 + 2 * k);

        r = __math_u64_to_double(cosh ? mm + rr : mm - rr, k - 63, sign);
        if ((f64_to_u64(r) & 0x7fffffffffffffffULL) >= 0x7ff0000000000000ULL)
            return __math_oflow(sign != 0);
        return r;
    }
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _SINH_64_FIXED_H_ */
