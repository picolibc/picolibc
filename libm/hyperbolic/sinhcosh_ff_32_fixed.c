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
#include "local-math.h"
#include "sinhcosh_ff.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "../exponential/exp_32_fixed.h"

/* sinh(x) / x - 1 in w = x^2 <= 1, as for sinhf */
static const __rodata uint32_t sinh_c[4] = { 12110, 851937, 35791476, 715827874 };

/*
 * sinh(x) and cosh(x) as (hi + lo) 2^k for finite x >= 0, returning
 * k, for csin, ccos, csinh and ccosh: below 1, sinh from the polynomial,
 * otherwise from e^x = mm 2^(k - 30) and e^-x in the same units, as for
 * coshf. Beyond 227, e^x / 2 times any non-zero sine or cosine overflows.
 */
int
name(_sinhcosh_ff)(float x, two_t *sp, two_t *cp)
{
    uint32_t ax = f32_to_u32(x), mm, rr, mx, xx, w, p;
    int      k, e, i, sc = 0;

    if (ax < 0x39800000) { /* x < 2^-12 */
        *sp = (two_t) { x, x * x * x * 0x1.555556p-3f };
        *cp = (two_t) { 1.0f, x * x * 0.5f };
        return 0;
    }
    if (ax > 0x43630000) { /* x > 227 */
        *sp = *cp = (two_t) { 1.0f, 0.0f };
        return 8 * 128;
    }
    /* x log2(e), with log2(e) as Q62 */
    mm = exp2_fixed_hp(__math_mulf_q32(ax, 0x5c551d94ae0bf85eULL, 0), &k);
    rr = 2 + 2 * k >= 32 ? 0 : u32_recip(mm << 1) >> (2 + 2 * k);
    /*
     * below 2^16 fold the scale into the pairs, which then stay under
     * the 2^(p/2 + 8) cx_mul_scale_f takes
     */
    if (k < 16) {
        sc = k;
        k = 0;
    }
    cp->hi = __math_u64_to_float_lo((uint64_t)mm + rr, sc - 31, 0, &cp->lo);
    if (ax < 0x3f800000) {
        mx = (ax & 0x7fffff) | 0x800000;
        e = (int)(ax >> 23) - 127;
        xx = e + 8 >= 0 ? mx << (e + 8) : mx >> -(e + 8); /* x as Q31 */
        w = (uint32_t)(((uint64_t)xx * xx) >> 30);        /* x^2 as Q32 */
        p = sinh_c[0];
        for (i = 1; i < 4; i++)
            p = sinh_c[i] + u32_mulhi_u32(p, w);
        p = u32_mulhi_u32(p, w);
        sp->hi
            = __math_u64_to_float_lo(((uint64_t)mx << 32) + (uint64_t)mx * p, e - 55, 0, &sp->lo);
    } else {
        sp->hi = __math_u64_to_float_lo((uint64_t)mm - rr, sc - 31, 0, &sp->lo);
    }
    return k;
}

#endif
