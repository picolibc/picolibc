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
#include "atan_kernel_double_inc.h"

/*
 * atan2(y, x) in double: atan(|y| / |x|), then pi minus that for
 * negative x, with the sign of y. The double quotient is accurate
 * enough and cannot overflow or underflow for float arguments.
 */
float_t
ITRIG_NAME(atan2)(float_t y, float_t x)
{
    float_t ax = name(fabs)(x), ay = name(fabs)(y);
    double  pi = (double)ITRIG_PI_HI + (double)ITRIG_PI_LO, r;
    int     xneg = signbit(x) != 0;

    if (isnan(x) || isnan(y))
        return x + y;

    if (isinf(ax) || isinf(ay) || ay == 0 || ax == 0) {
        if (ay == 0 || (isinf(ax) && !isinf(ay))) {
            /* 0 or pi */
            if (!xneg)
                return name(copysign)(float_f(0.0), y);
            r = pi;
        } else if (isinf(ax)) {
            /* pi/4 or 3pi/4 */
            r = xneg ? 0.75 * pi : 0.25 * pi;
        } else {
            r = 0.5 * pi;
        }
    } else {
        r = atan_double((double)ay / (double)ax);
        if (xneg) {
            r = pi - r;
        } else if (r < (double)FLOAT_MIN && !ITRIG_PI_DEFINED) {
            /* q - q^2 in float raises underflow for the tiny result */
            float_t q = (float_t)r;

            q = kernel(check_uflow)(q - q * q);
            return signbit(y) ? -q : q;
        }
    }
    return ITRIG_RET_D(signbit(y) ? -r : r);
}

#else

#include "atan_kernel_inc.h"

/*
 * atan2(y, x): atan(|y| / |x|) with the quotient computed to twice the
 * precision, then pi minus that for negative x, with the sign of y.
 */
float_t
ITRIG_NAME(atan2)(float_t y, float_t x)
{
    float_t ax = name(fabs)(x), ay = name(fabs)(y), q;
    ff_t    pi = { .hi = ITRIG_PI_HI, .lo = ITRIG_PI_LO }, z, p;
    int     xneg = signbit(x) != 0;

#ifdef ATAN_KEY
    {
        uint32_t kx = ATAN_KEY(ax), ky = ATAN_KEY(ay);
        uint32_t lo = ATAN_KEY(ATAN2_SAFE_MIN), span = ATAN_KEY(ATAN2_SAFE_MAX) - lo;

        /*
         * Both in the safe range, so finite and non-zero: if neither
         * is p + 3 binades beyond the other, the quotient goes
         * straight to the kernel
         */
        if (kx - lo < span && ky - lo < span
            && ky - kx + ((FLOAT_MANT_DIG + 3) << ATAN_KEY_EXP)
                < 2 * ((FLOAT_MANT_DIG + 3) << ATAN_KEY_EXP)) {
            float_t r = float_f(1.0) / ax;

            q = ay * r;
#ifdef __HAVE_FAST_FMA_F
            z = atan_ff(q, itrig_fma(-q, ax, ay) * r);
#else
            p = f_mul_f(q, ax);
            z = atan_ff(q, ((ay - p.hi) - p.lo) * r);
#endif
            goto quadrant;
        }
    }
#endif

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
#ifdef ITRIG_PI_SCALE
        if (!xneg) {
            /* y / x as a pair, then / pi */
            p = f_mul_f(q, ax);
            q = ITRIG_RET(q, ((ay - p.hi) - p.lo) / ax);
            return signbit(y) ? -q : q;
        }
#endif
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
        z = atan_ff(q, itrig_fma(-q, ax, ay) * r);
#else
        p = f_mul_f(q, ax);
        z = atan_ff(q, ((ay - p.hi) - p.lo) * r);
#endif
    }
quadrant:
    if (xneg) {
        p = f_add_f(pi.hi, -z.hi);
        z = (ff_t) { .hi = p.hi, .lo = p.lo + (pi.lo - z.lo) };
    }
done:
    if (signbit(y))
        return ITRIG_RET(-z.hi, -z.lo);
    return ITRIG_RET(z.hi, z.lo);
}

#endif

#endif
