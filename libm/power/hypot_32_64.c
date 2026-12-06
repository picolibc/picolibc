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

#define _ISOC23_SOURCE
#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && !defined(__MATHF_FIXED) && defined(__HAVE_HW_DOUBLE) \
    && __SIZEOF_DOUBLE__ == 8

/*
 * x² and y² are exact in double, their sum rounds once and sqrt once,
 * leaving h within an ulp of the root. Converting h to float rounds
 * correctly unless h lies within that ulp of a float midpoint; those
 * compare x² + y² with the midpoint squared exactly. Subnormal
 * results take that path too.
 */
float
hypotf(float x, float y)
{
    if (!isfinite(x) || !isfinite(y)) {
        if (issignaling(x) || issignaling(y))
            return clang_barrier_nan(x) + y;
        if (isinf(x) || isinf(y))
            return (float)INFINITY;
        return clang_barrier_nan(x) + y;
    }

    double dx = (double)x, dy = (double)y;
    double xx = dx * dx, yy = dy * dy;
    double s = xx + yy, h = sqrt(s);
    float  r = (float)h;

    if (isinf(r))
        return __math_oflowf(0);

    /* normal results: the low 29 bits of h are far from the half-ulp pattern */
    if (r >= 0x1p-126f && (uint32_t)((f64_to_u64(h) & 0x1fffffff) - 0x0ffffffe) > 4)
        return r;

    double rd = (double)r, diff = h - rd, uf;
    int    above = diff > 0;

    if (r < 0x1p-126f) {
        uf = 0x1p-149;
    } else {
        float p2 = u32_to_f32(f32_to_u32(r) & 0x7f800000);

        uf = (double)p2 * 0x1p-23;
        /* the spacing below a power of two is half, except at the subnormal edge */
        if (!above && r == p2 && r != 0x1p-126f)
            uf *= 0.5;
    }
    if (fabs(fabs(diff) - 0.5 * uf) <= h * 0x1p-51) {
        double m = rd + (above ? 0.5 * uf : -0.5 * uf);
        /* xx + yy - m² exactly: s - m² is exact, e is the rounding error of s */
        double e = (xx - (s - yy)) + (yy - (s - (s - yy)));
        double c = s - m * m;

        if (c > -e)
            r = above ? (float)(rd + uf) : r;
        else if (c < -e)
            r = above ? r : (float)(rd - uf);
        else
            r = (float)m;
    }
    return r;
}

_MATH_ALIAS_f_ff(hypot)
#endif
