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

#define _ISOC23_SOURCE
#include "local-math.h"

#ifdef float_t

#ifdef NARROW_D
typedef double narrow_t;
#define narrow(x)  narrow_to_double(x)
#define func       name(dsqrt)
#define INVALID(x) __math_invalid(x)
#else
typedef float narrow_t;
#define narrow(x)  narrow_to_float(x)
#define func       name(fsqrt)
#define INVALID(x) __math_invalidf(x)
#endif

/*
 * Newton's method in pair arithmetic: start from (frac / 2) 2^(exp/2)
 * and iterate y = (y + x / y) / 2 until one step after y.hi stops
 * changing (at most 128), giving the root to about twice the wider
 * precision. Exact roots get a zero low part, then the pair is
 * rounded to odd and narrowed once in the caller's mode.
 */

narrow_t
func(float_t x)
{
    if (isless(x, float_f(0.0)))
        return INVALID((narrow_t)0.0);
    if (!isfinite(x))
        return clang_barrier_nan(x) + x;
    if (x == 0)
        return x;

    float_t frac;
    int     exp;

    /*
     * Compute the root in round to nearest mode. The barriers keep
     * the compiler from moving the computation across the rounding
     * mode changes.
     */
    FENV_SAVE;

    x = opt_barrier_float(x);
    frac = name(frexp)(x, &exp);

    two_t yy = f_to_two(name(ldexp)(frac / 2, exp / 2));
    two_t xx = f_to_two(x);

    int   loop;
    int   bounds = 128;

    for (loop = 0; loop < bounds; loop++) {
        two_t qq = two_div_two_special(xx, yy);
        two_t ss = two_add_two(yy, qq);
        two_t nn = { .hi = ss.hi / 2, .lo = ss.lo / 2 };

        /*
         * Once the upper term is stable, run the loop once more to
         * compute the lower term
         */
        if (bounds > loop + 2 && nn.hi == yy.hi)
            bounds = loop + 2;

        yy = nn;
    }

    two_t test = f_mul_f_special(yy.hi, yy.hi);
    if (test.hi == x && test.lo == 0)
        yy.lo = 0;

    /* Round to odd, which doesn't depend on the rounding mode */
    float_t r = opt_barrier_float(two_round_odd(yy));
    FENV_RESTORE;

    /*
     * Round once more in the caller's mode. The barrier keeps the
     * compiler from moving this before the rounding mode is restored.
     */
    return narrow(opt_barrier_float(r));
}

#endif
