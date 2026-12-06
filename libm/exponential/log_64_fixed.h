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

/* the 64-bit fixed point log code, shared by the double log, hyperbolic
 * and pow functions */

#ifndef _LOG_64_FIXED_H_
#define _LOG_64_FIXED_H_

#ifdef __DOUBLE_MATH_FIXED

/* the fixed point log table, in exponential/log_tab_64_fixed.c */
extern const __rodata uint16_t __math_log_fixed_c[32] HIDDEN;

/* ln(1 + z) / z - 1 as Q63, for z as Q63, |z| <= 2^-5 */
static __always_inline int64_t
__math_log_series(int64_t z)
{
    /*
     * ln(1 + z)/z − 1 + z/2 for |z| ≤ 2^-5, as Q63, from Sollya:
     *
     *   prec = 300!;
     *   I = [-2^-5; 2^-5];
     *   f = 0;
     *   for n from 3 to 40 do f = f + (-1)^(n + 1) * x^(n - 1) / n;
     *   p = fpminimax(f, [|2,...,10|], [|63,63,63,63,63,31,31,31,31|], I, fixed, absolute);
     *   for i from 10 to 3 by -1 do print(round(coeff(p, i) * 2^63, 300, RN) @ "LL,");
     *   print(round(coeff(p, 2) * 2^63, 300, RN) @ "LL");
     */
    static const __rodata int64_t log_d[9]
        = { 840485345609908224LL,   -924282343693221888LL,  1024817082732118016LL,
            -1152919773735026688LL, 1317624577577131602LL,  -1537228673437229884LL,
            1844674407370813990LL,  -2305843009213618399LL, 3074457345618258605LL };
    int64_t d;
    int     i;

    /*
     * An error in the coefficient of z^k is scaled by |z|^k <= 2^-5k:
     * sum the terms for z^10 down to z^7, fit as Q31, in 32 bits
     */
    {
        int32_t z32 = (int32_t)(z >> 32);
        int32_t d32 = (int32_t)(log_d[0] >> 32);

        for (i = 1; i < 4; i++)
            d32 = (int32_t)(log_d[i] >> 32) + (int32_t)(((int64_t)d32 * z32) >> 31);
        d = __math_shl64(d32, 32);
    }
    for (; i < 9; i++)
        d = log_d[i] + __math_shl64(s64_mulhi_s64(d, z), 1);
    d = -(z >> 1) + __math_shl64(s64_mulhi_s64(z, __math_shl64(s64_mulhi_s64(d, z), 1)), 1);
    return d;
}

/*
 * log_b(x), where k is log_b(e) as Q62, or 0 for b = e. Write x = 2^e v
 * with v in [0.75, 1.5), pick c near 1 / v from an 11-bit table so v c
 * = 1 + z exactly, |z| <= 2^-5, and sum e ln(2), -ln(c) from a second
 * table and ln(1 + z) = z (1 + d) from eleven terms of a polynomial in
 * 64.64 fixed point. Near 1, where c is 1, compute z (1 + d) with z
 * normalized to keep the relative precision. Away from 1, add c, as
 * Q63, |c| < 1, to ln(x). The error before rounding is under 2^-56
 * relative.
 */
static __always_inline __float64
__math_log_fixed(__float64 x, uint64_t k, int64_t c)
{
    /*
     * −ln c as Q63, c ≈ 1/v as Q10 for v at the middle of each interval
     * and 1 next to 1 (__math_log_fixed_c), from nickle:
     *
     *   for (int j = 0; j < 32; j++) {
     *       real v = (1 + (j + 0.5) / 32) / (j < 16 ? 1 : 2);
     *       int  c = j == 0 || j == 31 ? 1024 : floor(1024 / v + 0.5);
     *       real l = -log(imprecise(c / 1024, 300));
     *       printf("%dLL%s\n", floor(l * 2**63 + 0.5), j < 31 ? "," : "");
     *   }
     */
    static const __rodata int64_t log_t[32] = { 0LL,
                                                423925875920989854LL,
                                                691843485545768373LL,
                                                957778666487493053LL,
                                                1211044772177939622LL,
                                                1460903085822172116LL,
                                                1706874250231712848LL,
                                                1937333369543840875LL,
                                                2173698730013495745LL,
                                                2392901127873865809LL,
                                                2617440171564660207LL,
                                                2835325233621679364LL,
                                                3045941940085829532LL,
                                                3248661573716420661LL,
                                                3442844999392168623LL,
                                                3641204731246064352LL,
                                                -2556059555990706298LL,
                                                -2369861797163440698LL,
                                                -2186936142371106507LL,
                                                -2007557247915987674LL,
                                                -1824620429199193206LL,
                                                -1653052557241306012LL,
                                                -1478232690940697930LL,
                                                -1315668001945608960LL,
                                                -1150186576504249685LL,
                                                -989776063103422596LL,
                                                -826526278620653006LL,
                                                -668715973488756411LL,
                                                -516678925971128992LL,
                                                -370750033032922910LL,
                                                -222475138022900164LL,
                                                0LL };
    uint64_t                      ix = f64_to_u64(x);
    uint64_t                      m, hi, lo, a, sign;
    int64_t                       z, d;
    uint32_t                      j;
    int                           e, lz;

    if (ix - 1 >= 0x7fefffffffffffffULL) { /* zero, negative, infinite or NaN */
        if ((ix << 1) == 0)
            return __math_divzero(1);
        if ((ix << 1) > 0xffe0000000000000ULL)
            return __math_quiet64(x);
        if (ix >> 63)
            return __math_invalid(x);
        return x;
    }
    if (ix < 0x0010000000000000ULL) { /* subnormal */
        int s = (int)stdc_leading_zeros(ix) - 11;
        ix <<= s;
        e = -1022 - s;
    } else {
        e = (int)(ix >> 52) - 1023;
    }
    m = (ix & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    j = (uint32_t)(m >> 47) & 31;
    /* z = v c - 1 as Q63, exact */
    if (j >= 16) { /* v = m 2^-53 */
        e++;
        z = (int64_t)(m * __math_log_fixed_c[j] - (1ULL << 63));
    } else { /* v = m 2^-52 */
        z = (int64_t)((m * __math_log_fixed_c[j] - (1ULL << 62)) << 1);
    }

    d = __math_log_series(z);

    if (e == 0 && (j == 0 || j == 31)) {
        /* x is near 1: ln(x) = z (1 + d), normalizing z */
        if (z == 0)
            return 0.0;
        sign = (uint64_t)z & 0x8000000000000000ULL;
        a = z < 0 ? -(uint64_t)z : (uint64_t)z;
        lz = (int)stdc_leading_zeros(a) - 1;
        a <<= lz;
        a += (uint64_t)s64_mulhi_s64((int64_t)a, d) << 1;
        e = -63 - lz;
        if (k) {
            a = u64_mulhi_u64(a, k);
            e += 2;
        }
        return __math_u64_to_double(a, e, sign);
    }

    /* ln(x) as 64.64: e ln(2) - ln(c) + z (1 + d) */
    {
        uint64_t ae = (uint64_t)(e < 0 ? -e : e);
        uint64_t x2 = u64_mulhi_u64(ae, 0xc9e3b39803f2f6afULL); /* ln(2) bits 65 to 128 */
        int64_t  w = log_t[j] + z + __math_shl64(s64_mulhi_s64(z, d), 1);
        uint64_t wf = (uint64_t)w << 1;

        /* ln(2) bits 1 to 64 */
        lo = ae * 0xb17217f7d1cf79abULL + x2;
        hi = u64_mulhi_u64(ae, 0xb17217f7d1cf79abULL) + (lo < x2);
        if (e < 0) {
            hi = ~hi + (lo == 0);
            lo = -lo;
        }
        /* add w, Q63, as 64.64 */
        lo += wf;
        hi += (uint64_t)(w >> 63) + (lo < wf);
        if (c) { /* and c */
            wf = (uint64_t)c << 1;
            lo += wf;
            hi += (uint64_t)(c >> 63) + (lo < wf);
        }
    }
    sign = hi & 0x8000000000000000ULL;
    if (sign) {
        hi = ~hi + (lo == 0);
        lo = -lo;
    }
    if (k) {
        /* (hi:lo k) >> 62 */
        uint64_t l2 = u64_mulhi_u64(lo, k) + hi * k;
        uint64_t h2 = u64_mulhi_u64(hi, k) + (l2 < hi * k);
        hi = h2;
        lo = l2;
        e = -62;
    } else {
        e = -64;
    }
    if (hi) {
        lz = (int)stdc_leading_zeros(hi);
        a = lz ? (hi << lz) | (lo >> (64 - lz)) : hi;
        e += 64 - lz;
    } else {
        a = lo;
    }
    return __math_u64_to_double(a, e, sign);
}

/* log_b(x) + c, as __math_log_fixed, out of line in log_core_64_fixed.c */
HIDDEN __float64 __math_log_kc(__float64 x, uint64_t k, int64_t c);

/* ln(x) + c, c as Q63 */
static __always_inline __float64
__math_log_c(__float64 x, int64_t c)
{
    return __math_log_kc(x, 0, c);
}

/* log_b(1 + x), as __math_logbp1_fixed, out of line in log_core_64_fixed.c */
HIDDEN __float64 __math_logbp1(uint64_t ix, uint64_t k);

/*
 * log_b(1 + x) for finite x > -1, x != 0, where k is log_b(e) as Q62,
 * or 0 for log1p, which takes |x| >= 2^-54. Below 2^-5, x (1 + d) with
 * d from the log series; otherwise ln(u) + c with u = 1 + x rounded
 * and c ≈ (1 + x - u) / u. With k, x may be subnormal and so may the
 * result.
 */
static __always_inline __float64
__math_logbp1_fixed(uint64_t ix, uint64_t k)
{
    uint64_t ax = ix & 0x7fffffffffffffffULL, sign = ix & 0x8000000000000000ULL;
    uint64_t m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    int      e = (int)(ax >> 52) - 1023, lb, sh;
    uint64_t s, q;
    int64_t  r, c = 0;

    if (k && ax < 0x0010000000000000ULL) { /* subnormal */
        sh = (int)stdc_leading_zeros(ax) - 11;
        m = ax << sh;
        e = -1022 - sh;
    }
    if (e < -5) {
        /* z = x as Q63 */
        int64_t z = (int64_t)(e + 11 >= 0 ? m << (e + 11) : -(e + 11) >= 64 ? 0 : m >> -(e + 11));

        if (sign)
            z = -z;
        /* |x| (1 + d), x = m 2^(e - 62) */
        m <<= 10;
        m += (uint64_t)s64_mulhi_s64((int64_t)m, __math_log_series(z)) << 1;
        if (k) /* times log_b(e), perhaps subnormal */
            return __math_u64_to_double_sub(u64_mulhi_u64(m, k), e - 60, sign);
        return __math_u64_to_double(m, e - 62, sign);
    }
    if (e > 52) {
        /* u = x; c = 1 / x = 2^(115 - e) / m, from 2^31 / (m 2^-37) */
        uint32_t t = 0x80000000U / (uint32_t)(m >> 37);

        c = e - 47 >= 32 ? 0 : (int64_t)(t >> (e - 47));
        return __math_log_kc(u64_to_f64(ax), k, c);
    }
    /* 1 + x = s 2^(e - 52), rounded to q 2^(e - 52 + sh) */
    s = 1ULL << (52 - e);
    s = sign ? s - m : s + m;
    lb = 63 - (int)stdc_leading_zeros(s);
    sh = lb - 52;
    if (sh > 0) {
        q = (s + (1ULL << (sh - 1))) >> sh;
        r = (int64_t)(s - (q << sh));
        if (r) {
            /* c = r / s as Q63, with s = d 2^(lb - 14) */
            uint32_t d = (uint32_t)(s >> (lb - 14));
            uint32_t n = ((uint32_t)(r < 0 ? -r : r) << 27) / d;

            c = (int64_t)(n >> (lb - 50));
            if (r < 0)
                c = -c;
        }
    } else {
        q = s << -sh;
    }
    s = ((uint64_t)(e + sh + 1022) << 52) + q;
    return __math_log_kc(u64_to_f64(s), k, c);
}

/* log1p(x) for finite x > -1, |x| >= 2^-54 */
static __always_inline __float64
__math_log1p_fixed(uint64_t ix)
{
    return __math_logbp1(ix, 0);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _LOG_64_FIXED_H_ */
