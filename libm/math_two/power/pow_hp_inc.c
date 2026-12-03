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
 * log(x) and log(1 + x) as float pairs to about 2^-66 relative or
 * better, for pown, rootn and compoundn, which multiply the log by
 * numbers up to 2^63: reduce as log_core does, with r = z / c - 1 as
 * an exact pair, and sum log(c) from the table, -r^2/2 exactly and
 * r^3 (1/3 - r/4 + ...) to 2^-66 of r. Included after the log core.
 */

/*
 * (-1)^(n+1) / n for n from 3, the Taylor series of log(1 + r), to
 * r^(LOG_HP_N + 2) < 2^-(p + 12) r for |r| < 2^-5.4
 */
#if FLOAT_LEN <= 64
#define LOG_HP_N 12
#elif FLOAT_LEN == 80
#define LOG_HP_N 14
#else
#define LOG_HP_N 22
#endif
static const float_t log_hp_c[22] = {
    float_f(0.3333333333333333333333333333333333333333),
    float_f(-0.25),
    float_f(0.2),
    float_f(-0.1666666666666666666666666666666666666667),
    float_f(0.1428571428571428571428571428571428571429),
    float_f(-0.125),
    float_f(0.1111111111111111111111111111111111111111),
    float_f(-0.1),
    float_f(0.09090909090909090909090909090909090909091),
    float_f(-0.08333333333333333333333333333333333333333),
    float_f(0.07692307692307692307692307692307692307692),
    float_f(-0.07142857142857142857142857142857142857143),
    float_f(0.06666666666666666666666666666666666666667),
    float_f(-0.0625),
    float_f(0.05882352941176470588235294117647058823529),
    float_f(-0.05555555555555555555555555555555555555556),
    float_f(0.05263157894736842105263157894736842105263),
    float_f(-0.05),
    float_f(0.04761904761904761904761904761904761904762),
    float_f(-0.04545454545454545454545454545454545454545),
    float_f(0.04347826086956521739130434782608695652174),
    float_f(-0.04166666666666666666666666666666666666667),
};

/* log(1 + rh + rl) for |rh| < 2^-5.4, rl tiny, as a pair */
static __always_inline ff_t
log1p_hp_r(float_t rh, float_t rl)
{
    float_t q = log_hp_c[LOG_HP_N - 1];
    ff_t    sq = log_two_prod(rh, rh), t;
    int     i;

    for (i = LOG_HP_N - 2; i >= 0; i--)
        q = log_hp_c[i] + rh * q;
    t = f_add_f_fast(rh, float_f(-0.5) * sq.hi);
    t.lo += rl - (float_f(0.5) * sq.lo + rh * rl) + rh * rh * (rh * q + rl);
    return t;
}

/* log(x) for positive finite x, as a pair */
static __always_inline ff_t
log_hp(float_t x)
{
    float_t lh, ll, kd;
    ff_t    r, t;
    int     k;

#if FLOAT_LEN == 64 && defined(__HAVE_FAST_FMA_F)
    {
        fuint_t iz, tmp;
        float_t z, invc, ph, pl;
        int     i;

        k = log_reduce(x, &iz, &tmp, 1);
        z = f_tofloat(iz);
        if (name(fabs)(z - float_f(1.0)) < float_f(0x1p-6)) {
            /*
             * Near 1, where log(c) and log(1 + r) would cancel, take r
             * = z - 1, exact
             */
            lh = ll = 0;
            r.hi = z - float_f(1.0);
            r.lo = 0;
        } else {
            i = (int)(tmp >> (52 - LOG_TBITS)) & ((1 << LOG_TBITS) - 1);
            invc = name(_log_tab)[i].invc;
            lh = name(_log_tab)[i].logc;
            ll = name(_log_tab_lo)[i];
            /* z invc - 1 exactly: z invc as a pair, then subtract 1 from its high part */
            ph = z * invc;
            pl = __builtin_fma(z, invc, -ph);
            r = f_add_f(ph - float_f(1.0), pl);
        }
    }
#else
    {
        float_t z, c, u, invc, rh;
        ff_t    p;
        int     j;

#if FLOAT_LEN == 32 || FLOAT_LEN == 64
        fuint_t ix = f_touint(x), tmp;

        k = 0;
        if (ix < ((fuint_t)1 << FLOAT_PAYLOAD_DIG)) { /* subnormal */
            x *= (float_t)((fuint_t)1 << FLOAT_MANT_DIG);
            ix = f_touint(x);
            k = -FLOAT_MANT_DIG;
        }
        tmp = ix - f_touint(LOG_OFF);
        k += (int)((fint_t)tmp >> FLOAT_PAYLOAD_DIG);
        z = f_tofloat(ix - (tmp & ((fuint_t)-1 << FLOAT_PAYLOAD_DIG)));
#else
        z = name(frexp)(x, &k);
        if (z < LOG_OFF) {
            z *= 2;
            k--;
        }
#endif
        j = (int)((z - LOG_OFF) * LOG_SCALE);
        c = log_tab[j].c;
        invc = log_tab[j].invc;
        lh = log_tab[j].logc_hi;
        ll = log_tab[j].logc_lo;
        /* r = (z - c) / c as rh + rl, z - c exact */
        u = z - c;
        rh = u * invc;
        p = log_two_prod(rh, c);
        r.hi = rh;
        r.lo = ((u - p.hi) - p.lo) * invc;
    }
#endif
    t = log1p_hp_r(r.hi, r.lo);
    /* log(c) + log(1 + r): |log(c)| > |r| except where log(c) is 0 */
    r = f_add_f(lh, t.hi);
    r.lo += t.lo + ll;
    if (k != 0) {
        /* |k log(2)| > |log(z)| */
        kd = (float_t)k;
        t = f_add_f_fast(kd * LOG_LN2_HI, r.hi);
        t.lo += r.lo + kd * LOG_LN2_LO;
        r = t;
    }
    return r;
}

/* log(1 + x) for x > -1, finite, as a pair */
static __always_inline ff_t
log1p_hp(float_t x)
{
    ff_t    u, l;
    float_t e;

    if (name(fabs)(x) < float_f(0x1p-6))
        return log1p_hp_r(x, 0);
    /* 1 + x = u.hi (1 + e) exactly, then log(u.hi) + e - e^2/2 */
    u = f_add_f(float_f(1.0), x);
    l = log_hp(u.hi);
    e = u.lo / u.hi;
    l.lo += e - float_f(0.5) * e * e;
    return l;
}
