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
 * csinh(z) = sinh x cos y + i cosh x sin y and ccosh(z) = cosh x cos y
 * + i sinh x sin y, each product of hi + lo pairs rounded once. The
 * pairs for large |x| carry a power of two, so a small cos y or sin y
 * under a cosh x beyond the format still comes out finite.
 */

#include "../hyperbolic/sinhcosh_ff.h"
#include "../trigonometric/sincos_ff.h"

/* csinh(z), or ccosh(z) when hyp_cos is set, shared by csin, ccos, csinh and ccosh */
cfloat_t
name(_cx_csinh)(cfloat_t z, int hyp_cos)
{
    float_t x = cre_f(z), y = cim_f(z), ax = name(fabs)(x), re, im;
    two_t   s, c, sh, ch;
    int     k;

    if (!isfinite(y)) {
        if (x == 0)
            return hyp_cos ? cmplx_f(y - y, x * name(copysign)(float_f(0.0), y))
                           : cmplx_f(x, y - y);
        if (isinf(x))
            return cmplx_f(hyp_cos ? x * x : x, y - y);
        return cmplx_f(x * (y - y), x * (y - y));
    }
    if (y == 0) {
        if (!isfinite(x))
            return hyp_cos ? cmplx_f(x * x, name(copysign)(float_f(0.0), x) * y) : cmplx_f(x, y);
        s = f_to_two(y);
        c = f_to_two(float_f(1.0));
    } else {
        if (isnan(x))
            return cmplx_f(x + y, x + y);
        name(_sincos_ff)(y, &s, &c);
    }
    if (isinf(x))
        return hyp_cos ? cmplx_f(ax * c.hi, x * s.hi) : cmplx_f(x * c.hi, ax * s.hi);
    if (x == 0) {
        re = c.hi + c.lo;
        im = y == 0 ? y : s.hi + s.lo;
        return hyp_cos ? cmplx_f(re, x * im) : cmplx_f(x * re, im);
    }
    k = name(_sinhcosh_ff)(ax, &sh, &ch);
    if (x < 0)
        sh = (two_t) { -sh.hi, -sh.lo };
    if (hyp_cos) {
        re = cx_mul_scale_f(ch, c, k);
        im = y == 0 ? name(copysign)(float_f(0.0), x) * y : cx_mul_scale_f(sh, s, k);
    } else {
        re = cx_mul_scale_f(sh, c, k);
        im = y == 0 ? y : cx_mul_scale_f(ch, s, k);
    }
    return cmplx_f(re, im);
}
