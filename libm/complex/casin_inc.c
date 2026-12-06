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
 * Inverse sine and cosine following Hull, Fairgrieve and Tang,
 * "Implementing the complex arcsine and arccosine functions using
 * exception handling", ACM TOMS 23(3), 1997, in the orientation of
 * casinh: for x, y >= 0, R = |z + i|, S = |z - i|, A = (R + S) / 2 and
 * B = y / A, casinh(z) = acosh(A) + i asin(B). Near the branch points
 * A - 1 and A - y come from (R - b) / 2 = x² / (R + b) / 2 for b = y +
 * 1, and likewise S with |y - 1|, without cancellation; near B = 1 the
 * angle is atan2(y, sqrt(A² - y²)). CX_A_CROSS and CX_B_CROSS are the
 * paper's crossovers.
 * R, S, A and the arguments of the final functions are float pairs,
 * the low parts added through the derivative.
 */

#define CX_A_CROSS float_f(10.0)
#define CX_B_CROSS float_f(0.6417)

/* sqrt of a non-negative pair */
static two_t
name(cx_sqrt)(two_t v)
{
    if (v.hi == 0)
        return v;
    return two_sqrt(v);
}

static two_t
name(cx_half)(two_t v)
{
    return (two_t) { .hi = v.hi * float_f(0.5), .lo = v.lo * float_f(0.5) };
}

/* 1 - y² */
static two_t
name(cx_one_m_sq)(float_t y)
{
    two_t yy = f_mul_f(y, y);
    two_t d = f_add_f(float_f(1.0), -yy.hi);

    return f_add_f_ord(d.hi, d.lo - yy.lo);
}

/* log1p(v.hi + v.lo) */
static float_t
name(cx_log1p)(two_t v)
{
    return name(log1p)(v.hi) + v.lo / (float_f(1.0) + v.hi);
}

/*
 * For x, y finite, not both below CX_SMALL, neither above
 * CX_RECIP_EPS: sets *re to acosh(A) and returns asin(B), or with
 * is_acos set acos(B), acos(-B) with neg also set
 */
static float_t
name(cx_asin_kernel)(float_t x, float_t y, float_t *re, bool is_acos, bool neg)
{
    two_t   xx = f_mul_f(x, x);
    two_t   yp = f_add_f(y, float_f(1.0));
    two_t   c = f_add_f(y, float_f(-1.0));
    two_t   R, S, A, P, Q, H, am1, amy, t;
    float_t num, den, den_lo, d;
#ifdef __sh__
    /* keep gcc from loading this with fldi0 in double precision mode */
    static const volatile float_t zero = float_f(0.0);
    den_lo = zero;
#else
    den_lo = 0;
#endif

    if (y < 1)
        c = (two_t) { .hi = -c.hi, .lo = -c.lo };
    R = two_sqrt(two_add_two_sloppy(xx, two_mul_two(yp, yp)));
    S = name(cx_sqrt)(two_add_two_sloppy(xx, two_mul_two(c, c)));
    A = name(cx_half)(two_add_two_sloppy(R, S));
    if (A.hi < 1)
        A = f_to_two(float_f(1.0));

    /* A - 1 and A - y: P + Q and P + H, swapped for y >= 1 */
    P = name(cx_half)(two_div_two(xx, two_add_two_sloppy(R, yp)));
    H = two_add_two_sloppy(S, c);
    Q = name(cx_half)(H.hi == 0 ? H : two_div_two(xx, H));
    H = name(cx_half)(H);
    if (y < 1) {
        am1 = two_add_two_sloppy(P, Q);
        amy = two_add_two_sloppy(P, H);
    } else {
        am1 = two_add_two_sloppy(P, H);
        amy = two_add_two_sloppy(P, Q);
    }

    if (A.hi < CX_A_CROSS) {
        if (y == 1 && x < CX_EPS * CX_EPS * float_f(0x1p-7)) {
            /* A - 1 is x / 2, so acosh(A) is sqrt(2 (A - 1)) */
            *re = name(sqrt)(x);
        } else if (x >= CX_EPS * c.hi) {
            /* log1p(A - 1 + sqrt((A - 1) (A + 1))) */
            t = name(cx_sqrt)(two_mul_two(am1, two_add_two_sloppy(A, f_to_two(float_f(1.0)))));
            *re = name(cx_log1p)(two_add_two_sloppy(am1, t));
        } else if (y < 1) {
            /* A - 1 is x² / (1 - y²) / 2, so acosh(A) is x / sqrt(1 - y²) */
            t = two_sqrt(name(cx_one_m_sq)(y));
            d = x / t.hi;
            *re = d - d * (t.lo / t.hi);
        } else {
            /* A is y, acosh(y) = log1p(y - 1 + sqrt((y - 1) (y + 1))) */
            t = two_add_two_sloppy(c, two_sqrt(two_mul_two(c, yp)));
            *re = name(cx_log1p)(t);
        }
    } else {
        /* log(A + sqrt(A² - 1)) */
        t = two_add_two_sloppy(two_mul_two(A, A), f_to_two(float_f(-1.0)));
        t = two_add_two_sloppy(A, two_sqrt(t));
        *re = name(log)(t.hi) + t.lo / t.hi;
    }

    if (y < CX_FOUR_SQRT_MIN) {
        /* asin(B) is B */
        num = y / A.hi;
        if (is_acos)
            return CX_PI_2 - ((neg ? -num : num) - CX_PI_2_LO);
        return num;
    }
    t = two_div_two(f_to_two(y), A);
    if (t.hi <= CX_B_CROSS) {
        d = t.lo / name(sqrt)(float_f(1.0) - t.hi * t.hi);

        if (is_acos)
            return neg ? name(acos)(-t.hi) + d : name(acos)(t.hi) - d;
        return name(asin)(t.hi) + d;
    }

    /* near B = 1, sqrt(A² - y²) */
    num = y;
    if (y == 1 && x < CX_EPS * float_f(0x1p-7)) {
        /* A - 1 is x / 2, A + 1 is 2 */
        den = name(sqrt)(x);
    } else if (x >= CX_EPS * c.hi) {
        t = name(cx_sqrt)(two_mul_two(amy, two_add_two_sloppy(A, f_to_two(y))));
        den = t.hi;
        den_lo = t.lo;
    } else if (y > 1) {
        /*
         * A - y is x² y / (y² - 1) / 2, so sqrt(A² - y²) is x y /
         * sqrt(y² - 1); num and den scaled out of underflow
         */
        num = y * (float_f(4.0) / (CX_EPS * CX_EPS));
        t = two_div_two(f_mul_f(x * (float_f(4.0) / (CX_EPS * CX_EPS)), y),
                        two_sqrt(two_mul_two(c, yp)));
        den = t.hi;
        den_lo = t.lo;
    } else {
        t = two_sqrt(name(cx_one_m_sq)(y));
        den = t.hi;
        den_lo = t.lo;
    }
    /* the low part of den moves the angle by num den_lo / (num² + den²) */
    d = num * den_lo / (num * num + den * den);
    if (is_acos)
        return name(atan2)(den, neg ? -num : num) + (neg ? -d : d);
    return name(atan2)(num, den) - d;
}

/* log(2 |z|) for x, y >= 0 with |z| above CX_RECIP_EPS */
static float_t
name(cx_log2abs)(float_t x, float_t y)
{
    if (x > FLOAT_MAX * float_f(0.25) || y > FLOAT_MAX * float_f(0.25))
        return name(log)(name(hypot)(x * float_f(0.25), y * float_f(0.25))) + float_f(3.0) * CX_LN2;
    return name(log)(name(hypot)(x, y) * float_f(2.0));
}

static __unused cfloat_t
name(cx_casinh)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), ay = name(fabs)(y), rx, ry;

    if (isnan(x) || isnan(y)) {
        if (isinf(x))
            return cmplx_f(x, y + y);
        if (isinf(y))
            return cmplx_f(name(copysign)(y, x), x + x);
        if (y == 0)
            return cmplx_f(x + x, y);
        return cmplx_f(x + y, x + y);
    }
    if (ax > CX_RECIP_EPS || ay > CX_RECIP_EPS) {
        /* log(2z) */
        rx = name(cx_log2abs)(ax, ay);
        ry = name(atan2)(ay, ax);
    } else if (ax < CX_SMALL && ay < CX_SMALL) {
        return z;
    } else {
        ry = name(cx_asin_kernel)(ax, ay, &rx, false, false);
    }
    return cmplx_f(name(copysign)(rx, x), name(copysign)(ry, y));
}

static __unused cfloat_t
name(cx_cacos)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), ay = name(fabs)(y), rx, ry;

    if (isnan(x) || isnan(y)) {
        if (isinf(x))
            return cmplx_f(y + y, signbit(y) ? (float_t)INFINITY : -(float_t)INFINITY);
        if (isinf(y))
            return cmplx_f(x + x, -y);
        if (x == 0)
            return cmplx_f(CX_PI_2, y + y);
        return cmplx_f(x + y, x + y);
    }
    if (ax > CX_RECIP_EPS || ay > CX_RECIP_EPS) {
        /* -i log(2z) */
        rx = name(atan2)(ay, x);
        ry = name(cx_log2abs)(ax, ay);
    } else if (ax < CX_SMALL && ay < CX_SMALL) {
        return cmplx_f(CX_PI_2 - (x - CX_PI_2_LO), -y);
    } else {
        rx = name(cx_asin_kernel)(ay, ax, &ry, true, signbit(x));
    }
    return cmplx_f(rx, signbit(y) ? ry : -ry);
}
