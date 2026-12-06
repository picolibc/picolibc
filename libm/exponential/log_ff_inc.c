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
 * log and log1p of float pairs from log_core, included after the
 * per-format log core: log_ff(a) = log(a.hi + a.lo) for a.hi positive
 * and finite, a.lo small, and log1p_ff(t) = log(1 + t.hi + t.lo) for t
 * > -1, keeping the relative precision of tiny t
 */

/* log(a.hi + a.lo) as a pair */
static __always_inline ff_t
log_ff(ff_t a)
{
    ff_t y;
    int  k = log_core(a.hi, &y, 1);

    y.lo += a.lo / a.hi;
    if (k != 0) {
        float_t kd = (float_t)k;
        ff_t    t = f_add_f_fast(kd * LOG_LN2_HI, y.hi);

        y.hi = t.hi;
        y.lo += t.lo + kd * LOG_LN2_LO;
    }
    return y;
}

/* log(1 + t.hi + t.lo) as a pair */
static __always_inline ff_t
log1p_ff(ff_t t)
{
    ff_t    u, y, p, v;
    float_t e, el;
    int     k;

    if (name(fabs)(t.hi) < LOG_NEAR) {
        /* log1p(t.hi) + t.lo / (1 + t.hi), t.hi exact */
        y = log1p_near(t.hi);
        y.lo += t.lo / (float_f(1.0) + t.hi);
        return y;
    }
    u = f_add_f(float_f(1.0), t.hi);
    u.lo += t.lo;
    /* log(u.hi) + e - e^2/2, e = u.lo / u.hi with its rounding error */
    e = u.lo / u.hi;
    p = f_mul_f(e, u.hi);
    el = ((u.lo - p.hi) - p.lo) / u.hi;
    k = log_core(u.hi, &y, 1);
    v = f_add_f(y.hi, e);
    y.hi = v.hi;
    y.lo += v.lo + (el - float_f(0.5) * e * e);
    if (k != 0) {
        float_t kd = (float_t)k;

        v = f_add_f_fast(kd * LOG_LN2_HI, y.hi);
        y.hi = v.hi;
        y.lo += v.lo + kd * LOG_LN2_LO;
    }
    return y;
}
