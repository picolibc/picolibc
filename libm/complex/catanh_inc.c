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

/*
 * Inverse hyperbolic tangent after Kahan, "Branch cuts for complex
 * elementary functions", for x, y >= 0:
 *
 *  re = log1p(4x / ((1 - x)² + y²)) / 4
 *  im = atan2(2y, 1 - x² - y²) / 2
 *
 * with the denominators exact float pairs, so the imaginary part
 * stays accurate near |z| = 1. Beyond 1/eps catanh(z) is 1/z + i pi/2.
 */

/* 1 - x² - y² */
static ff_t
name(cx_one_m_xxyy)(float_t x, float_t y)
{
    ff_t xx = f_mul_f_fast(x, x), yy = f_mul_f_fast(y, y);
    ff_t s = f_add_f(float_f(1.0), -xx.hi);

    s = ff_add_f(s, -yy.hi);
    return f_add_f_fast(s.hi, s.lo - (xx.lo + yy.lo));
}

/* x / (x² + y²) for x, y >= 0, finite */
static float_t
name(cx_recip_re)(float_t x, float_t y)
{
    float_t scale = 1;

    if (x > CX_BIG || y > CX_BIG) {
        x *= CX_BIG_SCALE;
        y *= CX_BIG_SCALE;
        scale = CX_BIG_SCALE;
    }

    ff_t    xx = f_mul_f_fast(x, x), yy = f_mul_f_fast(y, y);
    ff_t    d = ff_add_ff_fast(xx, yy);

    float_t q = x / d.hi;

    return (q - q * (d.lo / d.hi)) * scale;
}

static __unused cfloat_t
name(cx_catanh)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), ay = name(fabs)(y), rx, ry;
    ff_t    d, t;

    if (isnan(x) || isnan(y)) {
        if (isinf(x))
            return cmplx_f(name(copysign)(0, x), y + y);
        if (isinf(y))
            return cmplx_f(name(copysign)(0, x), name(copysign)(CX_PI_2, y));
        if (x == 0)
            return cmplx_f(x, y + y);
        return cmplx_f(x + y, x + y);
    }
    if (ay == 0 && ax <= 1)
        return cmplx_f(name(atanh)(x), y);
    if (ax == 0)
        return cmplx_f(x, name(atan)(y));
    if (ax > CX_RECIP_EPS || ay > CX_RECIP_EPS) {
        /* 1/z + i pi/2 */
        if (isinf(ax) || isinf(ay)) {
            rx = 0;
            ry = CX_PI_2;
        } else {
            rx = name(cx_recip_re)(ax, ay);
            ry = CX_PI_2 - (name(cx_recip_re)(ay, ax) - CX_PI_2_LO);
        }
    } else if (ax < CX_SMALL && ay < CX_SMALL) {
        return z;
    } else {
        if (ax == 1 && ay < CX_SQRT_EPS) {
            /* log(2 / y) / 2 */
            rx = (CX_LN2 - name(log)(ay)) * float_f(0.5);
            ry = name(atan2)(float_f(2.0), -ay) * float_f(0.5);
        } else {
            /* (1 - x)² + y² */
            t = f_add_f(float_f(1.0), -ax);
            d = ff_add_ff_fast(ff_mul_ff_fast(t, t), f_mul_f_fast(ay, ay));
            t = ff_div_ff_fast(f_to_ff(float_f(4.0) * ax), d);
            rx = (name(log1p)(t.hi) + t.lo / (float_f(1.0) + t.hi)) * float_f(0.25);

            /* the low part of d moves the angle by -2y d.lo / (4y² + d²) */
            d = name(cx_one_m_xxyy)(ax, ay);
            t.hi = float_f(2.0) * ay;
            ry = (name(atan2)(t.hi, d.hi) - t.hi * d.lo / (t.hi * t.hi + d.hi * d.hi))
                * float_f(0.5);
        }
    }
    return cmplx_f(name(copysign)(rx, x), name(copysign)(ry, y));
}
