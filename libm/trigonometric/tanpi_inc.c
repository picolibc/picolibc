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

/* included after the per-format sinpi_kernel and cospi_kernel constants */

#ifdef float_t

#include "pi_reduce_inc.c"

float_t
name(tanpi)(float_t x)
{
    float_t   ax = name(fabs)(x), r;
    __int32_t ix;
    int       k, neg;

    GET_EXP(ix, x);

    if (EXP_IS_NONFINITE(ix))
        return kernel(__math_invalid)(x);

    /* keep the sign of zero */
    if (x == 0)
        return x;
#ifndef TRIG_DOUBLE_32
    if (ax < FLOAT_MIN * PI_TINY_SCALE)
        return pi_times_tiny(x);
#endif

    /* tan(pi r) for even k, -1 / tan(pi r) for odd k */
    k = pi_reduce(ax, &r);
    if (r == 0) {
        /* integers: -0 for odd XOR negative */
        if (!(k & 1))
            return (((k >> 1) & 1) != 0) != (x < 0) ? float_f(-0.0) : float_f(0.0);
        /* half-integers: infinity, negative when x - 1/2 is odd */
        return kernel(__math_divzero)((x < 0 ? (k & 3) == 1 : (k & 3) == 3));
    }
    neg = x < 0;
#ifdef TRIG_DOUBLE_32
    {
        double s = pi_double_sin((double)r), c = pi_double_cos((double)r);
        double v = (k & 1) ? -c / s : s / c;

        return (float)(neg ? -v : v);
    }
#else
    {
        ff_t    num, den;
        float_t q;
#ifndef __HAVE_FAST_FMA_F
        ff_t p;
#endif

        /* sin / cos, or -cos / sin for odd k, divided to twice the precision */
        if (k & 1) {
            num = name(_cospi_ff)(r);
            den = name(_sinpi_ff)(r);
            num.hi = -num.hi;
            num.lo = -num.lo;
        } else {
            num = name(_sinpi_ff)(r);
            den = name(_cospi_ff)(r);
        }
        if (neg) {
            num.hi = -num.hi;
            num.lo = -num.lo;
        }
#if FLOAT_LEN == 128 && defined(__riscv)
        /*
         * Work around a compiler-rt bug: its soft binary128 division
         * (LLVM 19, riscv) returns twice 1 / d for d just below 1, which
         * is cos(pi r) for tiny r, so divide by den.hi directly
         */
#define over_den(v) ((v) / den.hi)
#else
        float_t rc = float_f(1.0) / den.hi;
#define over_den(v) ((v) * rc)
#endif
        q = over_den(num.hi);
#ifdef __HAVE_FAST_FMA_F
        return q + over_den(fma_f(-q, den.hi, num.hi) + num.lo - q * den.lo);
#else
        p = f_mul_f(q, den.hi);
        return q + over_den(((num.hi - p.hi) - p.lo) + num.lo - q * den.lo);
#endif
#undef over_den
    }
#endif
}

#endif
