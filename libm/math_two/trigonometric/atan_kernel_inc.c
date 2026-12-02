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

/* n / d to about twice the precision, for n and d near 1 */
static inline ff_t
atan_div(ff_t n, ff_t d)
{
    float_t r = float_f(1.0) / d.hi;
    float_t t = n.hi * r;
#ifdef __HAVE_FAST_FMA_F
    float_t e = fma_f(-t, d.hi, n.hi);
#else
    ff_t    p = f_mul_f(t, d.hi);
    float_t e = (n.hi - p.hi) - p.lo;
#endif

    return (ff_t) { .hi = t, .lo = (e + n.lo - t * d.lo) * r };
}

/*
 * atan(a + b) as hi + lo for 0 <= a < inf and |b| small relative to
 * a. Reduce with atan(a) = atan(c) + atan((a - c) / (1 + a c)) for c
 * = 1/2, 1, 3/2 and inf above 7/16, 11/16, 19/16 and 39/16, computing
 * the quotient t to twice the precision, then atan(t) = t + t^3 P(t^2)
 * with P the minimax polynomial atan_coef in the per-format file,
 * adding the low part of t times atan'(t) = 1 / (1 + t^2).
 */
ff_t
name(_atan_ff)(float_t a, float_t b)
{
    ff_t    t, e;
    float_t z, r, lo;
    int     i, k;

    if (a < float_f(0.4375)) {
        k = -1;
        t = (ff_t) { .hi = a, .lo = b };
    } else if (a < float_f(0.6875)) {
        k = 0;
        e = f_add_f_fast(float_f(2.0), a);
        e.lo += b;
        t = atan_div((ff_t) { .hi = float_f(2.0) * a - float_f(1.0), .lo = float_f(2.0) * b }, e);
    } else if (a < float_f(1.1875)) {
        k = 1;
        e = f_add_f(a, float_f(1.0));
        e.lo += b;
        t = atan_div((ff_t) { .hi = a - float_f(1.0), .lo = b }, e);
    } else if (a < float_f(2.4375)) {
        k = 2;
        e = f_mul_f(float_f(1.5), a);
        t = f_add_f_fast(e.hi, float_f(1.0));
        e = (ff_t) { .hi = t.hi, .lo = t.lo + e.lo + float_f(1.5) * b };
        t = atan_div((ff_t) { .hi = a - float_f(1.5), .lo = b }, e);
    } else {
        k = 3;
        t = atan_div((ff_t) { .hi = float_f(-1.0), .lo = float_f(0.0) },
                     (ff_t) { .hi = a, .lo = b });
    }

    z = t.hi * t.hi;
    r = atan_coef[ATAN_N - 1];
#pragma GCC unroll 32
    for (i = ATAN_N - 2; i >= 0; i--)
        r = atan_coef[i] + z * r;
    lo = t.hi * z * r + (t.lo - t.lo * z);
    if (k < 0)
        return f_add_f_fast(t.hi, lo);
    if (k == 3)
        e = f_add_f_fast(float_f(0.5) * name(_pi_ff_).hi, t.hi);
    else
        e = f_add_f_fast(atan_hi[k], t.hi);
    lo += e.lo + (k == 3 ? float_f(0.5) * name(_pi_ff_).lo : atan_lo[k]);
    return f_add_f_fast(e.hi, lo);
}
