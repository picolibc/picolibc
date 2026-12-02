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

#include "math_two.h"

#ifdef float_t

/*
 * asin(x) = x + x^3 R(x^2) below 1/2, with R the minimax polynomial
 * from the per-format file. Above, asin(x) = pi/2 - 2 asin(s) with s =
 * sqrt((1 - x) / 2), carrying the rounding error of s along.
 */
float_t
name(asin)(float_t x)
{
    float_t a = name(fabs)(x), z, s, c, r, hi, lo;
    ff_t p, pio2 = { .hi = float_f(0.5) * name(_pi_ff_).hi, .lo = float_f(0.5) * name(_pi_ff_).lo };

    if (isnan(x))
        return x + x;
    if (a > float_f(1.0))
        return kernel(__math_invalid)(x);
    if (a < float_f(0.5)) {
        if (x == 0)
            return x;
        z = x * x;
        return x + x * z * name(_asin_poly)(z);
    }
    if (a == float_f(1.0)) {
        hi = pio2.hi;
        lo = pio2.lo;
    } else {
        z = (float_f(1.0) - a) * float_f(0.5);
        s = name(sqrt)(z);
#ifdef __HAVE_FAST_FMA_F
        c = fma_f(-s, s, z) / (s + s);
#else
        p = f_mul_f(s, s);
        c = ((z - p.hi) - p.lo) / (s + s);
#endif
        r = name(_asin_poly)(z);
        p = f_add_f(pio2.hi, float_f(-2.0) * s);
        hi = p.hi;
        lo = p.lo + (pio2.lo - float_f(2.0) * (c + s * z * r));
    }
    if (x < 0)
        return -hi - lo;
    return hi + lo;
}

#endif
