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
 * atan2(y, x): atan(|y| / |x|) with the quotient computed to twice the
 * precision, then pi minus that for negative x, with the sign of y.
 */
float_t
name(atan2)(float_t y, float_t x)
{
    float_t ax = name(fabs)(x), ay = name(fabs)(y), q;
    ff_t    pi = name(_pi_ff_), z, p;
    int     xneg = signbit(x) != 0;

    if (isnan(x) || isnan(y))
        return x + y;

    if (isinf(ax) || isinf(ay) || ay == 0 || ax == 0) {
        if (ay == 0 || (isinf(ax) && !isinf(ay))) {
            /* 0 or pi */
            if (!xneg)
                return name(copysign)(float_f(0.0), y);
            z = pi;
        } else if (isinf(ax)) {
            /* pi/4 or 3pi/4 = pi - pi/4 */
            z = (ff_t) { .hi = float_f(0.25) * pi.hi, .lo = float_f(0.25) * pi.lo };
            if (xneg)
                goto quadrant;
        } else {
            /* pi/2 */
            z = (ff_t) { .hi = float_f(0.5) * pi.hi, .lo = float_f(0.5) * pi.lo };
        }
        goto done;
    }

    if (!(ax > ATAN2_SAFE_MIN && ax < ATAN2_SAFE_MAX && ay > ATAN2_SAFE_MIN
          && ay < ATAN2_SAFE_MAX)) {
        /* Compare exponents to avoid spurious overflow, then scale */
        int ex = name(ilogb)(ax), ey = name(ilogb)(ay);

        if (ey - ex > FLOAT_MANT_DIG + 2)
            goto pio2;
        if (ex - ey > FLOAT_MANT_DIG + 2)
            goto tiny;
        ax = name(ldexp_no_errno)(ax, -ex);
        ay = name(ldexp_no_errno)(ay, -ex);
    }
    if (ay > ax * ATAN2_BIG) {
    pio2:
        /* |y / x| > 2^(p+2): pi/2 */
        z = (ff_t) { .hi = float_f(0.5) * pi.hi, .lo = float_f(0.5) * pi.lo };
    } else if (ax > ay * ATAN2_BIG) {
    tiny:
        /* |y / x| < 2^-(p+2): y / x, or pi for negative x */
        q = ay / ax;
        if (!xneg) {
            if (q < FLOAT_MIN)
                q = kernel(check_uflow)(q - q * q);
            else
                q = kernel(__math_inexact)(q);
            return signbit(y) ? -q : q;
        }
        z = (ff_t) { .hi = q, .lo = float_f(0.0) };
    } else {
        float_t r = float_f(1.0) / ax;

        q = ay * r;
#ifdef __HAVE_FAST_FMA_F
        z = name(_atan_ff)(q, fma_f(-q, ax, ay) * r);
#else
        p = f_mul_f(q, ax);
        z = name(_atan_ff)(q, ((ay - p.hi) - p.lo) * r);
#endif
    }
quadrant:
    if (xneg) {
        p = f_add_f(pi.hi, -z.hi);
        z = (ff_t) { .hi = p.hi, .lo = p.lo + (pi.lo - z.lo) };
    }
done:
    if (signbit(y))
        return -z.hi - z.lo;
    return z.hi + z.lo;
}

#endif
