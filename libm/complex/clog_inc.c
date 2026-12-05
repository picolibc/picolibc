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
 * log |z| for finite x, y >= 0, not both zero: log(x² + y²) / 2 with
 * x² + y² an exact pair, through log1p of x² + y² - 1 when that is
 * within [-1/2, 1], summed without rounding
 */

/* the sum of n <= 8 terms as a pair, from their nonoverlapping expansion */
static ff_t
name(cx_sum)(const float_t *terms, int n)
{
    float_t e[8], lo = 0;
    int     m = 0;

    for (int i = 0; i < n; i++) {
        float_t q = terms[i];
        int     k = 0;

        for (int j = 0; j < m; j++) {
            ff_t r = f_add_f(q, e[j]);

            q = r.hi;
            if (r.lo != 0)
                e[k++] = r.lo;
        }
        if (q != 0)
            e[k++] = q;
        m = k;
    }
    if (m == 0)
        return f_to_ff(0);
    for (int j = 0; j < m - 1; j++)
        lo += e[j];
    return f_add_f(e[m - 1], lo);
}

static float_t
name(cx_log_abs)(float_t x, float_t y)
{
    float_t m = x, n = y, s, scale = 0;
    ff_t    mm, nn, d;

    if (m < n) {
        m = y;
        n = x;
    }
    if (m >= float_f(0.5) && m < float_f(1.5)) {
        s = m * m + n * n;
        if (s >= float_f(0.5) && s <= float_f(2.0)) {
            mm = f_mul_f_fast(m, m);
            nn = f_mul_f_fast(n, n);

            float_t terms[5] = { float_f(-1.0), mm.hi, nn.hi, mm.lo, nn.lo };

            d = name(cx_sum)(terms, 5);
            return (name(log1p)(d.hi) + d.lo / (float_f(1.0) + d.hi)) * float_f(0.5);
        }
    }
    if (m > CX_BIG) {
        m *= CX_BIG_SCALE;
        n *= CX_BIG_SCALE;
        scale = 1;
    } else {
        /* twice for subnormals */
        while (m < float_f(1.0) / CX_BIG) {
            m /= CX_BIG_SCALE;
            n /= CX_BIG_SCALE;
            scale -= 1;
        }
    }
    mm = f_mul_f_fast(m, m);
    nn = f_mul_f_fast(n, n);
    d = ff_add_ff_fast(mm, nn);
    s = (name(log)(d.hi) + d.lo / d.hi) * float_f(0.5);
    if (scale != 0)
        s = scale * CX_SCALE_LN2 + (s + scale * CX_SCALE_LN2_LO);
    return s;
}

static __unused cfloat_t
name(cx_clog)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), ay = name(fabs)(y), rx;

    if (isinf(ax) || isinf(ay))
        rx = (float_t)INFINITY;
    else if (isnan(x) || isnan(y))
        rx = x + y;
    else if (ax == 0 && ay == 0)
        rx = name(log)(ax);
    else
        rx = name(cx_log_abs)(ax, ay);
    return cmplx_f(rx, name(atan2)(y, x));
}
