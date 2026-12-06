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
 * within [-1/2, 1], summed without rounding. With CX_LOG10, the
 * logarithms are base 10: CX_LOGE is log10(e) and CX_SCALE_LOG +
 * CX_SCALE_LOG_LO is k log10(2) for CX_BIG_SCALE = 2^-k.
 */

#ifdef CX_LOG10
#define CX_LOG_FN   name(log10)
#define CX_LOGP1_FN name(log10p1)
#if FLOAT_LEN == 32
#define CX_LOGE         float_f(0x1.bcb7b2p-2)
#define CX_LOGE_LO      float_f(-0x1.5b235ep-27)
#define CX_SCALE_LOG    float_f(0x1.39123ap+4)
#define CX_SCALE_LOG_LO float_f(-0x1.0f040cp-23)
#elif FLOAT_LEN == 64
#define CX_LOGE         float_f(0x1.bcb7b1526e50ep-2)
#define CX_LOGE_LO      float_f(0x1.95355baaafad3p-57)
#define CX_SCALE_LOG    float_f(0x1.34db55a47c9bcp+7)
#define CX_SCALE_LOG_LO float_f(-0x1.ae90bb869c79fp-50)
#elif FLOAT_LEN == 80
#define CX_LOGE         float_f(0x1.bcb7b1526e50e32ap-2)
#define CX_LOGE_LO      float_f(0x1.aadd557d699ee192p-68)
#define CX_SCALE_LOG    float_f(0x1.344ad7139fefac3p+11)
#define CX_SCALE_LOG_LO float_f(0x1.313757db6373b572p-54)
#else
#define CX_LOGE         float_f(0x1.bcb7b1526e50e32a6ab7555f5a68p-2)
#define CX_LOGE_LO      float_f(-0x1.1e6e08e5cfedd1b2efee2e0695d8p-116)
#define CX_SCALE_LOG    float_f(0x1.344ad7139fefac30989babedb1bap+11)
#define CX_SCALE_LOG_LO float_f(-0x1.2a34d9199d13603ee26db553de5dp-104)
#endif
#else
#define CX_LOG_FN       name(log)
#define CX_LOGP1_FN     name(log1p)
#define CX_LOGE         float_f(1.0)
#define CX_SCALE_LOG    CX_SCALE_LN2
#define CX_SCALE_LOG_LO CX_SCALE_LN2_LO
#endif

/* the sum of n <= 8 terms as a pair, from their nonoverlapping expansion */
static two_t
name(cx_sum)(const float_t *terms, int n)
{
    float_t e[8], g[8], lo = 0;
    int     m = 0;

    for (int i = 0; i < n; i++) {
        float_t q = terms[i];
        int     k = 0;

        /* build the new expansion in g, not over e as it is read */
        for (int j = 0; j < m; j++) {
            two_t r = f_add_f(q, e[j]);

            q = r.hi;
            if (r.lo != 0)
                g[k++] = r.lo;
        }
        if (q != 0)
            g[k++] = q;
        for (int j = 0; j < k; j++)
            e[j] = g[j];
        m = k;
    }
    if (m == 0)
        return f_to_two(0);
    for (int j = 0; j < m - 1; j++)
        lo += e[j];
    return f_add_f(e[m - 1], lo);
}

static float_t
name(cx_log_abs)(float_t x, float_t y)
{
    float_t m = x, n = y, s, scale = 0;
    two_t   mm, nn, d;

    if (m < n) {
        m = y;
        n = x;
    }
    if (m >= float_f(0.5) && m < float_f(1.5)) {
        s = m * m + n * n;
        if (s >= float_f(0.5) && s <= float_f(2.0)) {
#ifdef __FLOAT_NO_DENORM_F
            /*
             * n² flushes its low half, which matters only when m = 1
             * leaves log1p(n²) = n² to the precision
             */
            if (m == float_f(1.0) && n > 0 && n < CX_SQ_MIN) {
                int en = name(ilogb)(n);

                n = name(scalbn)(n, -en);
                nn = f_mul_f(n, n);
#ifdef CX_LOG10
                return cx_mul_scale_f(nn, (two_t) { CX_LOGE, CX_LOGE_LO }, 2 * en - 1);
#else
                return cx_scale_f(nn.hi, nn.lo, 2 * en - 1);
#endif
            }
#endif
            mm = f_mul_f(m, m);
            nn = f_mul_f(n, n);

            float_t terms[5] = { float_f(-1.0), mm.hi, nn.hi, mm.lo, nn.lo };

            d = name(cx_sum)(terms, 5);
            return (CX_LOGP1_FN(d.hi) + d.lo / (float_f(1.0) + d.hi) * CX_LOGE) * float_f(0.5);
        }
    }
    if (m > CX_BIG) {
        m *= CX_BIG_SCALE;
        n *= CX_BIG_SCALE;
        scale = 1;
    } else {
        /* twice for subnormals */
        while (m < CX_SQ_MIN) {
            m /= CX_BIG_SCALE;
            n /= CX_BIG_SCALE;
            scale -= 1;
        }
    }
    mm = f_mul_f(m, m);
    nn = f_mul_f(n, n);
    d = two_add_two_sloppy(mm, nn);
    s = (CX_LOG_FN(d.hi) + d.lo / d.hi * CX_LOGE) * float_f(0.5);
    if (scale != 0)
        s = scale * CX_SCALE_LOG + (s + scale * CX_SCALE_LOG_LO);
    return s;
}

static __unused cfloat_t
name(cx_clog)(cfloat_t z)
{
    float_t x = cre_f(z), y = cim_f(z);
    float_t ax = name(fabs)(x), ay = name(fabs)(y), rx, ry;
#ifdef CX_LOG10
    two_t t;
#endif

    if (isinf(ax) || isinf(ay))
        rx = (float_t)INFINITY;
    else if (isnan(x) || isnan(y))
        rx = x + y;
    else if (ax == 0 && ay == 0)
        rx = CX_LOG_FN(ax);
    else
        rx = name(cx_log_abs)(ax, ay);
    ry = name(atan2)(y, x);
#ifdef CX_LOG10
#ifdef __FLOAT_NO_DENORM_F
    /* without subnormals, the low half of a tiny product flushes, so scale */
    if (name(fabs)(ry) < CX_NODENORM_MIN) {
        ry = name(copysign)(cx_mul_scale_f(f_to_two(ry), (two_t) { CX_LOGE, CX_LOGE_LO }, 0), ry);
    } else
#endif
    {
        t = f_mul_f_bounded(ry, CX_LOGE);
        ry = name(copysign)(t.hi + (t.lo + ry * CX_LOGE_LO), ry);
    }
#endif
    return cmplx_f(rx, ry);
}
