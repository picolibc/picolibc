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

double
name(ddiv)(float_t x, float_t y)
{
    /*
     * Compute the quotient in round to nearest mode and round it to
     * odd, which doesn't depend on the rounding mode. The quotient's
     * low part has the sign of the exact remainder, which is all
     * rounding to odd needs. The barriers keep
     * the compiler from moving the computation across the rounding
     * mode changes.
     */
    FENV_SAVE;
    two_t   xx = { .hi = opt_barrier_float(x), .lo = 0 };
    float_t r = opt_barrier_float(two_round_odd(two_div_f_special(xx, y)));
    FENV_RESTORE;

    /*
     * When the result overflowed or underflowed the wider type, the
     * narrow result depends only on the sign and rounding mode. The
     * barriers keep the compiler from moving the remaining computation
     * before the rounding mode is restored.
     */
    if (!isnormal(r))
        return narrow_to_double(opt_barrier_float(x) / y);

    /* Round once more in the caller's mode */
    return narrow_to_double(opt_barrier_float(r));
}

#endif
