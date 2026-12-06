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

#define WANT_FLOAT64
#include "local-math.h"
#include "sinhcosh_ff.h"
#include "../exponential/exp_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* sinh(x) / x - 1 in w = x^2 < 1, as for sinh */
static const __rodata uint64_t sinh_c[7]
    = { 7157639,          1481016009,        231065058166,       25417140688522,
        1830034134312757, 76861433640454575, 1537228672809129376 };

/*
 * sinh(x) and cosh(x) as (hi + lo) 2^k for finite x >= 0, returning
 * k, for csin, ccos, csinh and ccosh: below 1, sinh from the polynomial,
 * otherwise from e^x = mm 2^(k - 62) and e^-x in the same units, as for
 * cosh. Beyond 1530, e^x / 2 times any non-zero sine or cosine overflows.
 */
int
name(_sinhcosh_ff)(__float64 x, two_t *sp, two_t *cp)
{
    uint64_t ax = f64_to_u64(x), mm, rr, f, m, xx, w, p;
    int      k, e, i, sc = 0;

    if (ax < 0x3e40000000000000ULL) { /* x < 2^-27 */
        *sp = (two_t) { x, x * x * x * 0x1.5555555555555p-3 };
        *cp = (two_t) { 1.0, x * x * 0.5 };
        return 0;
    }
    if (ax > 0x4097e80000000000ULL) { /* x > 1530 */
        *sp = *cp = (two_t) { 1.0, 0.0 };
        return 8 * 1024;
    }
    /* x log2(e), log2(e) to 128 bits, Q127 */
    f = __math_mul_fixed(ax, 0xb8aa3b295c17f0bbULL, 0xbe87fed0691d3e89ULL, 0, &k);
    mm = __math_exp2_mant(f);
    rr = 2 + 2 * k >= 64 ? 0 : u64_recip(mm << 1) >> (2 + 2 * k);
    /*
     * below 2^32 fold the scale into the pairs, which then stay under
     * the 2^(p/2 + 8) cx_mul_scale_f takes
     */
    if (k < 32) {
        sc = k;
        k = 0;
    }
    cp->hi = __math_u64_to_double_lo(mm + rr, sc - 63, 0, &cp->lo);
    e = (int)(ax >> 52) - 1023;
    if (e < 0) {
        /* x as Q63, w = x^2 as Q64 */
        m = ((ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL) << 10;
        xx = m >> -(e + 1);
        w = u64_mulhi_u64(xx, xx) << 2;
        p = sinh_c[0];
        for (i = 1; i < 7; i++)
            p = sinh_c[i] + u64_mulhi_u64(p, w);
        p = u64_mulhi_u64(p, w);
        m += u64_mulhi_u64(m, p) * 2;
        sp->hi = __math_u64_to_double_lo(m, e - 62, 0, &sp->lo);
    } else {
        sp->hi = __math_u64_to_double_lo(mm - rr, sc - 63, 0, &sp->lo);
    }
    return k;
}

#endif
