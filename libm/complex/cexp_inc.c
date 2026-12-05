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
 * exp(u) (cos v + i sin v) for pairs u, v with finite high parts, the
 * low parts added to first order. Large |u| takes exp(u - k ln 2) and
 * scales the products by 2^k, so a small cos v or sin v under a huge
 * exp(u) still comes out finite.
 */

/* beyond this |u| the result is infinite or zero */
#define CX_EXP_MAX ((float_t)(2 * (FLOAT_MAX_EXP + FLOAT_MANT_DIG)) * CX_LN2)

/*
 * e (c + d) 2^k with e c exact, rounding once; a tiny c under a
 * positive k is scaled up first so e c stays normal
 */
static float_t
name(cx_exp_part)(float_t e, float_t c, float_t d, int k)
{
    ff_t t;

    if (k > 0 && name(fabs)(c) < float_f(1.0) / CX_BIG) {
        c /= CX_BIG_SCALE;
        d /= CX_BIG_SCALE;
        k += name(ilogb)(CX_BIG_SCALE);
    }
    t = f_mul_f_fast(e, c);
    t.hi += t.lo + e * d;
    if (k != 0)
        t.hi = name(scalbn)(t.hi, k);
    return t.hi;
}

static cfloat_t
name(cx_exp_cis)(ff_t u, ff_t v)
{
    float_t e, cv, sv, re, im;
    ff_t    t;
    int     k = 0;

    if (!(name(fabs)(u.hi) < CX_EXP_MAX)) {
        k = u.hi > 0 ? 4 * FLOAT_MAX_EXP : -4 * FLOAT_MAX_EXP;
        u = f_to_ff(0);
    } else if (name(fabs)(u.hi) > (float_t)(FLOAT_MAX_EXP / 2) * CX_LN2) {
        float_t kf = (float_t)(int)(u.hi * (float_f(1.0) / CX_LN2)
                                    + (u.hi > 0 ? float_f(0.5) : float_f(-0.5)));

        k = (int)kf;
        t = f_mul_f_fast(-kf, CX_LN2);
        t.lo -= kf * CX_LN2_LO;
        u = ff_add_ff(u, t);
    }
    e = name(exp)(u.hi);
    cv = name(cos)(v.hi);
    sv = name(sin)(v.hi);
    re = name(cx_exp_part)(e, cv, cv * u.lo - sv * v.lo, k);
    /* keep the sign of sin(±0) */
    im = sv == 0 ? e * sv : name(cx_exp_part)(e, sv, sv * u.lo + cv * v.lo, k);
    return cmplx_f(re, im);
}

static __unused cfloat_t
name(cx_cexp)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);

    if (y == 0)
        return cmplx_f(isnan(x) ? x : name(exp)(x), y);
    if (isnan(x))
        return cmplx_f(x + y, x + y);
    if (isinf(x)) {
        if (x < 0) {
            if (!isfinite(y))
                return cmplx_f(0, name(copysign)(0, y));
            return cmplx_f(name(copysign)(0, name(cos)(y)), name(copysign)(0, name(sin)(y)));
        }
        if (!isfinite(y))
            return cmplx_f(x, y - y);
        return cmplx_f(name(copysign)(x, name(cos)(y)), name(copysign)(x, name(sin)(y)));
    }
    if (!isfinite(y))
        return cmplx_f(y - y, y - y);
    return name(cx_exp_cis)(f_to_ff(x), f_to_ff(y));
}
