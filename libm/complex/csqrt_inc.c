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
 * sqrt(z) for z = x + iy: with a = |x|, b = |y| scaled by 2^-2j into
 * [1, 4), t = sqrt((a + |z|) / 2) and q = b / (2 t), each a pair
 * rounded once, are the parts, t on the side of the sign of x. b for q
 * is scaled by 2^CX_MUL_S more so that it stays exact.
 */

static __unused cfloat_t
name(cx_csqrt)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z), ax, ay, t, q;

    if (isinf(y))
        return cmplx_f((float_t)INFINITY, y);
    if (isnan(x))
        return cmplx_f(x, (y - y) / (y - y)); /* NaN + NaN i, invalid unless y is NaN */
    if (isinf(x)) {
        if (signbit(x))
            return cmplx_f(name(fabs)(y - y), name(copysign)(x, y));
        return cmplx_f(x, name(copysign)(y - y, y));
    }
    if (isnan(y))
        return cmplx_f(y, y);
    if (y == 0) {
        /* the sign of zero picks the side of the branch cut */
        if (x < 0)
            return cmplx_f(0, name(copysign)(name(sqrt)(-x), y));
        return cmplx_f(x == 0 ? 0 : name(sqrt)(x), y);
    }
    ax = name(fabs)(x);
    ay = name(fabs)(y);
#if FLOAT_LEN == 32 && defined(_NEED_FLOAT64) && (defined(__FLOAT64_HW) || !defined(__FLOAT_HW))
    {
        /* in binary64, where nothing overflows or underflows */
        __float64 a = (__float64)ax, b = (__float64)ay, h, td;

        h = _NAME_64(sqrt)(a * a + b * b);
        td = _NAME_64(sqrt)(_F_64(0.5) * (a + h));
#ifdef __FLOAT_MATH_FIXED
        /* avr's libf7 truncates the conversion to float */
        t = __math_float64_to_float(td);
        q = __math_float64_to_float(b / (_F_64(2.0) * td));
#else
        t = (float_t)td;
        q = (float_t)(b / (_F_64(2.0) * td));
#endif
    }
#else
    {
        two_t a, b, s, h;
        int   j;

        j = name(ilogb)(ax > ay ? ax : ay) >> 1;
        a = f_to_two(name(scalbn)(ax, -2 * j));
        b = f_to_two(name(scalbn)(ay, -2 * j));
        s = two_add_two_sloppy(f_mul_f(a.hi, a.hi), f_mul_f(b.hi, b.hi));
        h = two_sqrt(s);
        s = two_add_two_sloppy(a, h);
        s = two_sqrt((two_t) { s.hi * float_f(0.5), s.lo * float_f(0.5) });
        t = cx_scale_f(s.hi, s.lo, j);
        b = f_to_two(name(scalbn)(ay, CX_MUL_S - 2 * j));
        h = two_div_two(b, (two_t) { s.hi * float_f(2.0), s.lo * float_f(2.0) });
        q = cx_scale_f(h.hi, h.lo, j - CX_MUL_S);
    }
#endif
    if (signbit(x))
        return cmplx_f(q, name(copysign)(t, y));
    return cmplx_f(t, name(copysign)(q, y));
}
