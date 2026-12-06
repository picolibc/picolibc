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
 * under a cosh x beyond the format still comes out finite; products
 * below CX_SH_TINY are recomputed scaled up by 2^CX_SH_S so that
 * subnormal results round once.
 */

#include "../hyperbolic/sinhcosh_ff.h"
#include "../trigonometric/sincos_ff.h"

#if FLOAT_LEN == 32
#define CX_SH_TINY float_f(0x1p-102)
#define CX_SH_S    64
#define CX_SH_2S   float_f(0x1p64)
#elif FLOAT_LEN == 64
#define CX_SH_TINY float_f(0x1p-969)
#define CX_SH_S    512
#define CX_SH_2S   float_f(0x1p512)
#elif FLOAT_LEN == 80
#define CX_SH_TINY float_f(0x1p-16318)
#define CX_SH_S    8192
#define CX_SH_2S   float_f(0x1p8192)
#else
#define CX_SH_TINY float_f(0x1p-16269)
#define CX_SH_S    8192
#define CX_SH_2S   float_f(0x1p8192)
#endif

/* a b 2^e, rounded once, for a below 2^(p/2 + 8) and b at most one */
static float_t
name(cx_sh_mul)(two_t a, two_t b, int e)
{
#if FLOAT_LEN == 32 && defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
    /* in double, where the pairs are exact and nothing underflows */
    double d = ((double)a.hi + (double)a.lo) * ((double)b.hi + (double)b.lo);

    /* beyond 2^300 any result overflows */
    if (e > 300)
        e = 300;
    return (float_t)(d * u64_to_f64((uint64_t)(e + 1023) << 52));
#else
    two_t p = two_mul_two(a, b);

    if (name(fabs)(p.hi) < CX_SH_TINY) {
        p = two_mul_two((two_t) { a.hi * CX_SH_2S, a.lo * CX_SH_2S }, b);
        /* still tiny, the result rounds to zero */
        if (name(fabs)(p.hi) < CX_SH_TINY)
            return a.hi * b.hi;
        e -= CX_SH_S;
    }
    if (e < 0)
        return f_scale_tiny(p.hi, p.lo, name(scalbn)(float_f(1.0), -e));
    if (e > 0)
        return name(scalbn)(p.hi + p.lo, e);
    return p.hi + p.lo;
#endif
}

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
        re = name(cx_sh_mul)(ch, c, k);
        im = y == 0 ? name(copysign)(float_f(0.0), x) * y : name(cx_sh_mul)(sh, s, k);
    } else {
        re = name(cx_sh_mul)(sh, c, k);
        im = y == 0 ? y : name(cx_sh_mul)(ch, s, k);
    }
    return cmplx_f(re, im);
}
