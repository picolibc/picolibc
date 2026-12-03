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

#ifndef _AH_COMMON
#define _AH_COMMON

/*
 * Included by the per-format file after math_two.h and its log core,
 * with AH_TINY, below which the result is x, and AH_BIG, above which
 * log(2 |x|) is the result to within rounding and x^2 stays far from
 * overflow below it. With double hardware, the float version takes
 * its logs in double from the 32-bit log core; elsewhere everything is
 * a float pair, with log_ff and log1p_ff.
 */

#if FLOAT_LEN == 32 && defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
/* log1p(t) in double for t >= 0 */
static __always_inline double
ah_log1p_dbl(double t)
{
    if (t < 0x1p-20)
        return t - t * t * (0.5 - t * (1.0 / 3.0));
    return log_dbl(asuint64(1.0 + t));
}
#else
#include "../exponential/log_ff_inc.c"

/* log(2 a) as a pair, for large a */
static __always_inline ff_t
ah_log2a(float_t a)
{
    ff_t y = log_ff(f_to_ff(a)), t = f_add_f(y.hi, LOG_LN2_HI);

    t.lo += y.lo + LOG_LN2_LO;
    return t;
}
#endif
#endif

/*
 * asinh(x) = log1p(|x| + x^2 / (1 + sqrt(1 + x^2))) below 2,
 * log(|x| + sqrt(x^2 + 1)) above, with the sign of x
 */
float_t
name(asinh)(float_t x)
{
    float_t a = name(fabs)(x), r;

    if (!isfinite(x) || a < AH_TINY) {
        if (x == 0 || !isfinite(x))
            return x + x;
        return kernel(__math_inexact)(x);
    }
#if FLOAT_LEN == 32 && defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
    {
        double d = a, y;

        if (d < 2.0)
            y = ah_log1p_dbl(d + d * d / (1.0 + sqrt(1.0 + d * d)));
        else
            y = log_dbl(asuint64(d + sqrt(d * d + 1.0)));
        r = (float_t)y;
    }
#else
    {
        ff_t y, w, s;

        if (a > AH_BIG) {
            y = ah_log2a(a);
        } else {
            ff_t x2 = f_mul_f(a, a);

            s = f_add_f(float_f(1.0), x2.hi);
            s.lo += x2.lo;
            w = ff_sqrt_ff_fast(s);
            if (a < float_f(2.0)) {
                /* x^2 / (1 + w) + a */
                s = f_add_f(float_f(1.0), w.hi);
                s.lo += w.lo;
                s = ff_div_ff_fast(x2, s);
                w = f_add_f(a, s.hi);
                w.lo += s.lo;
                y = log1p_ff(w);
            } else {
                s = f_add_f(a, w.hi);
                s.lo += w.lo;
                y = log_ff(s);
            }
        }
        r = y.hi + y.lo;
    }
#endif
    return signbit(x) ? -r : r;
}
