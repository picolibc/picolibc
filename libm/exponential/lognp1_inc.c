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
#include "math_two.h"

#ifdef float_t

/* 2^(p-1), to scale tiny arguments into the normal range */
#if FLOAT_LEN == 32
#define NP1_SCALE float_f(0x1p23)
#elif FLOAT_LEN == 64
#define NP1_SCALE float_f(0x1p52)
#elif FLOAT_LEN == 80
#define NP1_SCALE float_f(0x1p63)
#else
#define NP1_SCALE float_f(0x1p112)
#endif

/*
 * log_N(1 + x) = log1p(x) / log(N), with 1 / log(N) as INVLOGN_HI +
 * INVLOGN_LO, rounded once: log1p comes as a pair from log_core on 1 +
 * x, exactly the pair u.hi + u.lo, plus e - e^2/2 for e = u.lo / u.hi.
 */

#if FLOAT_LEN == 32
#include "log_core_32.h"
#elif FLOAT_LEN == 64
#include "log_core_64.h"
#elif FLOAT_LEN == 80
#include "log_core_80.h"
#else
#include "log_core_128.h"
#endif

float_t
name(NAME)(float_t x)
{
    if (isnan(x) || x <= float_f(-1.0) || isinf(x) || x == 0) {
        if (isnan(x))
            return x + x;
        if (x == float_f(-1.0))
            return kernel(__math_divzero)(1);
        if (x < float_f(-1.0))
            return kernel(__math_invalid)(x);
        return x;
    }
    /*
     * Where log_N(1 + x) is subnormal or nearly, it is x / log(N); form
     * the product scaled up so that its low part is exact
     */
    if (name(fabs)(x) < FLOAT_MIN * NP1_SCALE) {
        float_t xs = x * NP1_SCALE, r;
        ff_t    p = f_mul_f(xs, INVLOGN_HI);

        r = p.hi + (p.lo + xs * INVLOGN_LO);
        return r / NP1_SCALE;
    }
    {
        ff_t    u = f_add_f(float_f(1.0), x), y, p, t;
        float_t e = u.lo / u.hi, el;
        int     k = log_core(u.hi, &y, 1);

        /*
         * log(u.hi + u.lo) = log(u.hi) + e - e^2/2 with e = u.lo / u.hi,
         * which can be half the result for tiny x: carry its rounding
         * error and add it to the high part exactly
         */
        p = f_mul_f(e, u.hi);
        el = ((u.lo - p.hi) - p.lo) / u.hi;
        t = f_add_f(y.hi, e);
        y.hi = t.hi;
        y.lo += t.lo + (el - float_f(0.5) * e * e);
        if (k != 0) {
            float_t kd = (float_t)k;
            ff_t    t = f_add_f_fast(kd * LOG_LN2_HI, y.hi);

            y.hi = t.hi;
            y.lo += t.lo + kd * LOG_LN2_LO;
        }
        y = f_add_f(y.hi, y.lo);
        p = f_mul_f(y.hi, INVLOGN_HI);
        return p.hi + (p.lo + (y.lo * INVLOGN_HI + y.hi * INVLOGN_LO));
    }
}

#endif
