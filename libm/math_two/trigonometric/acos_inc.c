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
 * acos(x) in double: pi/2 - asin(x) below 1/2; above, 2 asin(s) with
 * s = sqrt((1 - |x|) / 2), and pi minus that for negative x.
 */
float_t
ITRIG_NAME(acos)(float_t x)
{
    float_t a = name(fabs)(x);
    double  pi = (double)ITRIG_PI_HI + (double)ITRIG_PI_LO, xd = x, z, s, r;

    if (asuint(a) > 0x3f800000) {
        if (isnan(x))
            return x + x;
        return kernel(__math_invalid)(x);
    }
    if (asuint(a) < 0x3f000000) { /* |x| < 1/2 */
        z = xd * xd;
        return ITRIG_RET_D(0.5 * pi - (xd + xd * z * asin_poly_double(z)));
    }
    z = (1.0 - (double)a) * 0.5;
    s = sqrt(z);
    r = 2.0 * (s + s * z * asin_poly_double(z));
    return ITRIG_RET_D(signbit(x) ? pi - r : r);
}

#else

#include "asin_kernel_inc.h"

/*
 * acos(x) = pi/2 - asin(x) below 1/2, using the asin polynomial R from
 * the per-format file. Above, acos(|x|) = 2 asin(s) with s = sqrt((1 -
 * |x|) / 2), and acos(x) = pi - acos(|x|) for negative x.
 */
float_t
ITRIG_NAME(acos)(float_t x)
{
    float_t a = name(fabs)(x), z, s, ss, c, r, h;
    ff_t    pi = { .hi = ITRIG_PI_HI, .lo = ITRIG_PI_LO };
    /* testing |x| < 1/2 first leaves the common small case one test */
    int     small = ITRIG_LT_KEEP(a, float_f(0.5));

    if (!small && !ITRIG_LT(a, float_f(1.0))) {
        if (isnan(x))
            return x + x;
        if (a > float_f(1.0))
            return kernel(__math_invalid)(x);
        return x > 0 ? float_f(0.0) : ITRIG_PI_TIMES(1, pi.hi, pi.lo);
    }
    /*
     * One polynomial evaluation for both ranges keeps the compiler from
     * hoisting the coefficients of two copies
     */
    z = small ? x * x : (float_f(1.0) - a) * float_f(0.5);
    r = asin_poly(z);
    if (small)
    /* |x| is under 0.48 of the result, so it needs no exact sum */
#ifdef ITRIG_PI_SCALE
    {
        /* pi/2 - x exactly as hi + lo */
        ff_t d = f_add_f(float_f(0.5) * pi.hi, -x);

        return ITRIG_RET(d.hi, d.lo + (float_f(0.5) * pi.lo - x * z * r));
    }
#else
        return float_f(0.5) * pi.hi - (x - (float_f(0.5) * pi.lo - x * z * r));
#endif
    s = name(sqrt)(z);
    ss = s + s;
#ifdef __HAVE_FAST_FMA_F
    c = itrig_fma(-s, s, z) / ss;
#else
    ff_t p = f_mul_f(s, s);

    c = ((z - p.hi) - p.lo) / ss;
#endif
    if (!signbit(x))
        return ITRIG_RET(ss, float_f(2.0) * (c + s * z * r));
    /* pi.hi - ss exactly as h + lo */
    h = pi.hi - ss;
    return ITRIG_RET(h, ((pi.hi - h) - ss) + (pi.lo - float_f(2.0) * (c + s * z * r)));
}

#endif

#endif
