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
name(sinpi)(float_t x)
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

    /* sin(pi (k/2 + r)) is sin, cos, -sin, -cos (pi r) for k mod 4 */
    k = pi_reduce(ax, &r);
    if (r == 0 && !(k & 1))
        return name(copysign)(float_f(0.0), x);
    neg = ((k & 2) != 0) != (x < 0);
#ifdef TRIG_DOUBLE_32
    {
        double v = (k & 1) ? pi_double_cos((double)r) : pi_double_sin((double)r);

        return (float)(neg ? -v : v);
    }
#else
    {
        ff_t v = (k & 1) ? name(_cospi_ff)(r) : name(_sinpi_ff)(r);

        return neg ? -v.hi - v.lo : v.hi + v.lo;
    }
#endif
}

#endif
