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
 * log(x) and log(1 + x) as pairs to about 2^-66, for pown, rootn and
 * compoundn, which multiply the log by up to 2^63
 */

#if FLOAT_LEN == 32
#define LOG_HP_N 5
/*
 * (ln(1 + r)/r − 1 + r/2)/r² for |r| < 2^-5.4 in 24-bit precision, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   I = [-2^(-5.4); 2^(-5.4)];
 *   g = 0;
 *   for n from 3 to 60 do g = g + (-1)^(n + 1) * x^(n - 3) / n;
 *   M = [||]; F = [||];
 *   for i from 0 to 4 do { M = M :. i; F = F :. 24; };
 *   p = fpminimax(g, M, F, I, floating, absolute);
 *   for i from 0 to 4 do print(coeff(p, i));
 */
static const float_t log_hp_c[LOG_HP_N] = {
    float_f(0x1.555556p-2),  float_f(-0x1.fffffep-3), float_f(0x1.997472p-3),
    float_f(-0x1.55863ap-3), float_f(0x1.f3b8f6p-3),
};
#elif FLOAT_LEN == 64
#define LOG_HP_N 9
/*
 * (ln(1 + r)/r − 1 + r/2)/r² for |r| < 2^-5.4 in 53-bit precision, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   I = [-2^(-5.4); 2^(-5.4)];
 *   g = 0;
 *   for n from 3 to 60 do g = g + (-1)^(n + 1) * x^(n - 3) / n;
 *   M = [||]; F = [||];
 *   for i from 0 to 8 do { M = M :. i; F = F :. 53; };
 *   p = fpminimax(g, M, F, I, floating, absolute);
 *   for i from 0 to 8 do print(coeff(p, i));
 */
static const float_t log_hp_c[LOG_HP_N] = {
    float_f(0x1.5555555555555p-2),  float_f(-0x1.ffffffffffff6p-3), float_f(0x1.999999999d764p-3),
    float_f(-0x1.5555555590d49p-3), float_f(0x1.249248c3fc894p-3),  float_f(-0x1.fffff4397e44cp-4),
    float_f(0x1.c7236b8d79edcp-4),  float_f(-0x1.9a078d68f36c1p-4), float_f(0x1.5f0bfaae23fd9p-4),
};
#elif FLOAT_LEN == 80
#define LOG_HP_N 10
/*
 * (ln(1 + r)/r − 1 + r/2)/r² for |r| < 2^-5.4 in 64-bit precision, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   I = [-2^(-5.4); 2^(-5.4)];
 *   g = 0;
 *   for n from 3 to 60 do g = g + (-1)^(n + 1) * x^(n - 3) / n;
 *   M = [||]; F = [||];
 *   for i from 0 to 9 do { M = M :. i; F = F :. 64; };
 *   p = fpminimax(g, M, F, I, floating, absolute);
 *   for i from 0 to 9 do print(coeff(p, i));
 */
static const float_t log_hp_c[LOG_HP_N] = {
    float_f(0x1.5555555555555556p-2), float_f(-0x1.0000000000000006p-2),
    float_f(0x1.999999999997e31ap-3), float_f(-0x1.55555555554fe572p-3),
    float_f(0x1.24924924f0972518p-3), float_f(-0x1.00000000b76508fep-3),
    float_f(0x1.c71c637c65959ea6p-4), float_f(-0x1.99998566e2bdafe8p-4),
    float_f(0x1.74ce7d84e19cb6c4p-4), float_f(-0x1.55d4069a794b837ep-4),
};
#else
#define LOG_HP_N 18
/*
 * (ln(1 + r)/r − 1 + r/2)/r² for |r| < 2^-5.4 in 113-bit precision, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   I = [-2^(-5.4); 2^(-5.4)];
 *   g = 0;
 *   for n from 3 to 60 do g = g + (-1)^(n + 1) * x^(n - 3) / n;
 *   M = [||]; F = [||];
 *   for i from 0 to 17 do { M = M :. i; F = F :. 113; };
 *   p = fpminimax(g, M, F, I, floating, absolute);
 *   for i from 0 to 17 do print(coeff(p, i));
 */
static const float_t log_hp_c[LOG_HP_N] = {
    float_f(0x1.5555555555555555555555555555p-2), float_f(-0x1.0000000000000000000000000001p-2),
    float_f(0x1.99999999999999999999999a367ap-3), float_f(-0x1.555555555555555555555552b507p-3),
    float_f(0x1.2492492492492492492476d883e6p-3), float_f(-0x1.000000000000000000011539ba22p-3),
    float_f(0x1.c71c71c71c71c71c6c6e3c213424p-4), float_f(-0x1.99999999999999992e906e4517c4p-4),
    float_f(0x1.745d1745d1745f72244606437e78p-4), float_f(-0x1.55555555555560b7f5e471836126p-4),
    float_f(0x1.3b13b13b136d4877046790e26beap-4), float_f(-0x1.249249249190eb94d7cc9b111499p-4),
    float_f(0x1.11111114dc49bfc6c0db24d36db6p-4), float_f(-0x1.00000007190000521d67a11adb27p-4),
    float_f(0x1.e1e1a6fdb2216f255f9c04436aaap-5), float_f(-0x1.c71c1e0557d988dccc0067477b09p-5),
    float_f(0x1.b015ebd6a716a4b6a5b940b1f33bp-5), float_f(-0x1.9aa9466462ffc142a6513babd82bp-5),
};
#endif

/*
 * below this, log1p_hp uses the series directly; for 80-bit, whose
 * 64-bit coefficients leave the series 2^-66.6 short, only where r^2
 * keeps that below what compoundn's large powers can see
 */
#if FLOAT_LEN == 80
#define LOG1P_HP_SERIES float_f(0x1p-10)
#else
#define LOG1P_HP_SERIES float_f(0x1p-6)
#endif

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

#if FLOAT_LEN == 64 && defined(LOG_FMA_TABLE)
    {
        fuint_t iz, tmp;
        float_t z, invc, ph, pl;
        int     i;

        k = log_reduce(x, &iz, &tmp, 1);
        z = f_tofloat(iz);
        if (name(fabs)(z - float_f(1.0)) < float_f(0x1p-6)) {
            /* near 1, take r = z - 1, exact */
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
            pl = fma_f(z, invc, -ph);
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
            x = clang_barrier_float(x) * (float_t)((fuint_t)1 << FLOAT_MANT_DIG);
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
        c = LOG_TAB_C(j);
        invc = log_tab[j].invc;
        lh = log_tab[j].logc_hi;
        ll = LOG_TAB_LO(j);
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

    if (name(fabs)(x) < LOG1P_HP_SERIES)
        return log1p_hp_r(x, 0);
    /* 1 + x = u.hi (1 + e) exactly, then log(u.hi) + e - e^2/2 */
    u = f_add_f(float_f(1.0), x);
    l = log_hp(u.hi);
    e = u.lo / u.hi;
    l.lo += e - float_f(0.5) * e * e;
    return l;
}
