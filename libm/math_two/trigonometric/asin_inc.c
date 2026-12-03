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

#include "itrig_pi.h"

#if FLOAT_LEN == 32 && defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
#include "asin_kernel_double_inc.h"

/*
 * asin(x) in double: x + x^3 R(x^2) below 1/2, with R the polynomial
 * from the per-format file; above, pi/2 - 2 asin(s) with s = sqrt((1
 * - x) / 2).
 */
float_t
ITRIG_NAME(asin)(float_t x)
{
    float_t  a = name(fabs)(x);
    uint32_t ia = asuint(a);
    double   xd = x, z, s, r;

    /* one test for tiny arguments, |x| >= 1 and NaN */
    if (ia - 0x39800000 >= 0x3f800000 - 0x39800000) {
        if (ia < 0x39800000)
        /* in float, exact for zero and raising underflow for tiny results */
#ifdef ITRIG_PI_SCALE
            return ITRIG_RET_D((double)x);
#else
            return x + x * (x * x) * asin_coef[0];
#endif
        if (ia > 0x7f800000) /* NaN */
            return x + x;
        if (ia > 0x3f800000)
            return kernel(__math_invalid)(x);
    }
    if (asuint(a) < 0x3f000000) { /* |x| < 1/2 */
        z = xd * xd;
        return ITRIG_RET_D(xd + xd * z * asin_poly_double(z));
    }
    z = (1.0 - (double)a) * 0.5;
    s = sqrt(z);
    r = 0.5 * ((double)ITRIG_PI_HI + (double)ITRIG_PI_LO) - 2.0 * (s + s * z * asin_poly_double(z));
    return ITRIG_RET_D(signbit(x) ? -r : r);
}

#else

#include "asin_kernel_inc.h"

/*
 * asin(x) = x + x^3 R(x^2) below 1/2, with R the minimax polynomial
 * from the per-format file. Above, asin(x) = pi/2 - 2 asin(s) with s =
 * sqrt((1 - x) / 2), carrying the rounding error of s along.
 */
float_t
ITRIG_NAME(asin)(float_t x)
{
    float_t a = name(fabs)(x), z, s, ss, c, r, hi, lo;
    ff_t    pio2 = { .hi = float_f(0.5) * ITRIG_PI_HI, .lo = float_f(0.5) * ITRIG_PI_LO };
    /* testing |x| < 1/2 first leaves the common small case one test */
    int     small = ITRIG_LT_KEEP(a, float_f(0.5));

    if (!small && !ITRIG_LT(a, float_f(1.0))) {
        if (isnan(x))
            return x + x;
        if (a > float_f(1.0))
            return kernel(__math_invalid)(x);
        hi = pio2.hi;
        lo = pio2.lo;
    } else {
        /*
         * One polynomial evaluation for both ranges keeps the compiler
         * from hoisting the coefficients of two copies
         */
        z = small ? x * x : (float_f(1.0) - a) * float_f(0.5);
        r = asin_poly(z);
        if (small) /* exact for zero, keeping its sign */
            return ITRIG_RET(x, x * z * r);
        s = name(sqrt)(z);
        ss = s + s;
#ifdef __HAVE_FAST_FMA_F
        c = itrig_fma(-s, s, z) / ss;
#else
        ff_t p = f_mul_f(s, s);

        c = ((z - p.hi) - p.lo) / ss;
#endif
        /* pio2.hi - ss exactly as hi + lo */
        hi = pio2.hi - ss;
        lo = ((pio2.hi - hi) - ss) + (pio2.lo - float_f(2.0) * (c + s * z * r));
    }
    if (signbit(x))
        return ITRIG_RET(-hi, -lo);
    return ITRIG_RET(hi, lo);
}

#endif

#endif
