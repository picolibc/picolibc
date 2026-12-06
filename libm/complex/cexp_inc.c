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
 * exp(u) (cos v + i sin v) turned by q pi/2, for pairs u, v with
 * finite high parts, the low parts added to first order. exp(u) and
 * cos v, sin v are pairs, each product rounded once, with the power of
 * two from exp(u) kept apart so that a small cos v or sin v under a
 * huge exp(u) still comes out finite. Large |u| takes exp(u - k ln 2)
 * first. With CX_EXP_SCALED, for cpow, a non-zero sv says v is below
 * 2^-p, scaled up by 2^sv so that it doesn't underflow.
 */

#include "../exponential/exp_ff.h"
#include "../trigonometric/sincos_ff.h"

/* beyond this |u| the result is infinite or zero */
#define CX_EXP_MAX ((float_t)(2 * (FLOAT_MAX_EXP + FLOAT_MANT_DIG)) * CX_LN2)

#ifdef CX_EXP_SCALED
#define CX_SV(sv) , sv
#else
#define CX_SV(sv)
#endif

static cfloat_t
name(cx_exp_cis)(two_t u, two_t v, int q CX_SV(int sv))
{
    float_t re, im;
    two_t   t, e, s, c;
    int     k = 0, ke;
#ifdef CX_EXP_SCALED
    int kc, ks;

    /* a scaled v may bring a result back from beyond CX_EXP_MAX */
    if (!(name(fabs)(u.hi) < (sv ? CX_EXP_MAX + (float_t)sv * CX_LN2 : CX_EXP_MAX))) {
#else
    if (!(name(fabs)(u.hi) < CX_EXP_MAX)) {
#endif
        k = u.hi > 0 ? 8 * FLOAT_MAX_EXP : -8 * FLOAT_MAX_EXP;
        u = f_to_two(0);
    } else if (name(fabs)(u.hi) > (float_t)(FLOAT_MAX_EXP / 2) * CX_LN2) {
        float_t kf = (float_t)(int)(u.hi * (float_f(1.0) / CX_LN2)
                                    + (u.hi > 0 ? float_f(0.5) : float_f(-0.5)));

        k = (int)kf;
        t = f_mul_f(-kf, CX_LN2);
        t.lo -= kf * CX_LN2_LO;
        u = two_add_two(u, t);
    }
    e = name(_exp_ff)(u.hi, &ke);
    e.lo += e.hi * u.lo;
    k += ke;
    if (v.hi == 0) {
        s = v;
        c = f_to_two(float_f(1.0));
#ifdef CX_EXP_SCALED
    } else if (sv) {
        /* sin v = v and cos v = 1 to the precision */
        s = v;
        c = f_to_two(float_f(1.0));
#endif
    } else {
        name(_sincos_ff)(v.hi, &s, &c);
        /* near a zero of cos v or sin v these cancel, so renormalize */
        t = f_add_f(s.hi, s.lo + c.hi * v.lo);
        c = f_add_f(c.hi, c.lo - s.hi * v.lo);
        s = t;
    }
#ifdef CX_EXP_SCALED
    kc = k;
    ks = k - sv;
#endif
    /* rotate by q pi/2 */
    if (q & 1) {
        t = s;
        s = c;
        c = (two_t) { .hi = -t.hi, .lo = -t.lo };
#ifdef CX_EXP_SCALED
        kc = ks;
        ks = k;
#endif
    }
    if (q & 2) {
        s = (two_t) { .hi = -s.hi, .lo = -s.lo };
        c = (two_t) { .hi = -c.hi, .lo = -c.lo };
    }
#ifdef CX_EXP_SCALED
    re = cx_mul_scale_f(e, c, kc);
    im = s.hi == 0 ? e.hi * s.hi : cx_mul_scale_f(e, s, ks);
#else
    re = cx_mul_scale_f(e, c, k);
    /* keep the sign of sin(±0) */
    im = s.hi == 0 ? e.hi * s.hi : cx_mul_scale_f(e, s, k);
#endif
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
    return name(cx_exp_cis)(f_to_two(x), f_to_two(y), 0 CX_SV(0));
}
