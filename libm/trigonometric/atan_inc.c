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

#include "local-math.h"

#ifdef float_t

#include "itrig_pi.h"

#include "atan_kernel_inc.h"

float_t
ITRIG_NAME(atan)(float_t x)
{
    float_t a = name(fabs)(x);
    two_t   r;

    /* zero, infinite or NaN, with no ordered compare to raise invalid for a quiet NaN */
#ifdef ATAN_KEY
    if (ATAN_KEY(a) - 1 >= ATAN_KEY((float_t)INFINITY) - 1 && (ATAN_KEY(a) != 0 || a == 0)) {
#else
    if (a == 0 || !isfinite(a)) {
#endif
        if (a != (float_t)INFINITY) /* zero or NaN */
            return clang_barrier_nan(x) + x;
        r = (two_t) { .hi = float_f(0.5) * ITRIG_PI_HI, .lo = float_f(0.5) * ITRIG_PI_LO };
    } else {
        r = atan_f(a);
    }
    if (signbit(x))
        return ITRIG_RET(-r.hi, -r.lo);
    return ITRIG_RET(r.hi, r.lo);
}

#endif
