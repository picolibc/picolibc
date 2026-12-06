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

/* the 64-bit fixed point pow code, with 128-bit logs, for pow, pown,
 * rootn and compoundn */

#ifndef _POW_64_FIXED_H_
#define _POW_64_FIXED_H_

#include "../exponential/exp_64_fixed.h"
#include "../exponential/log_64_fixed.h"

#ifdef __DOUBLE_MATH_FIXED

typedef struct {
    uint64_t hi, lo;
} __u128;

static __always_inline __u128
__u128_add(__u128 a, __u128 b)
{
    __u128 r;

    r.lo = a.lo + b.lo;
    r.hi = a.hi + b.hi + (r.lo < a.lo);
    return r;
}

static __always_inline __u128
__u128_neg(__u128 a)
{
    __u128 r;

    r.lo = -a.lo;
    r.hi = ~a.hi + (a.lo == 0);
    return r;
}

/* (a * b) >> 126 for signed a and b as Q126, |a b| < 2 */
static __always_inline __u128
__s128_mulq126(__u128 a, __u128 b)
{
    int      neg = (int)((a.hi ^ b.hi) >> 63);
    __u128   r, t;
    uint64_t m;

    if (a.hi >> 63)
        a = __u128_neg(a);
    if (b.hi >> 63)
        b = __u128_neg(b);
    /* top 128 bits of a b, then shift left by 2 */
    r.hi = u64_mulhi_u64(a.hi, b.hi);
    r.lo = a.hi * b.hi;
    m = u64_mulhi_u64(a.hi, b.lo);
    t.hi = 0;
    t.lo = m;
    r = __u128_add(r, t);
    t.lo = u64_mulhi_u64(a.lo, b.hi);
    r = __u128_add(r, t);
    r.hi = (r.hi << 2) | (r.lo >> 62);
    r.lo <<= 2;
    return neg ? __u128_neg(r) : r;
}

/*
 * log2(1 + z) as Q126 for z as Q126 in zz and z, its top as Q63, |z|
 * <= 2^-5: log2(e) z (1 - z/2 + z^2/3 - ...) to thirteen terms
 */
static __always_inline __u128
__math_log2p1_q126(__u128 zz, int64_t z)
{
    /*
     * log₂(1 + z)/z for |z| ≤ 2^-5, as Q126, from Sollya:
     *
     *   prec = 400!;
     *   I = [-2^-5; 2^-5];
     *   f = 0;
     *   for n from 0 to 50 do f = f + (-1)^n * x^n / (n + 1);
     *   f = f / log(2);
     *   F = [|126,126,126,126,126,63,63,63,63,63,31,31,31|];
     *   p = fpminimax(f, [|0,...,12|], F, I, fixed, absolute);
     *   H = [|"0","1","2","3","4","5","6","7","8","9","a","b","c","d","e","f"|];
     *   procedure hex(v) {
     *     var s, i, d;
     *     s = "";
     *     for i from 15 to 0 by -1 do {
     *       d = floor(round(v / 16^i, 300, RN)); v = v - d * 16^i; s = s @ H[d];
     *     };
     *     return "0x" @ s @ "ULL";
     *   };
     *   for i from 12 to 0 by -1 do {
     *     v = round(coeff(p, i) * 2^126, 400, RN);
     *     if v < 0 then v = v + 2^128;
     *     h = floor(round(v / 2^64, 400, RN));
     *     print("{", hex(h) @ ",", hex(v - h * 2^64), "},");
     *   };
     */
    static const __rodata __u128 pow_q[13] = {
        { 0x0720059880000000ULL, 0x0000000000000000ULL },
        { 0xf848df5e00000000ULL, 0x0000000000000000ULL },
        { 0x0864d1ff80000000ULL, 0x0000000000000000ULL },
        { 0xf6c44b8534eaa70bULL, 0x8000000000000000ULL },
        { 0x0a42589f23dfcc7dULL, 0x8000000000000000ULL },
        { 0xf4755c4d29c63e15ULL, 0x0000000000000000ULL },
        { 0x0d30bb153d65a181ULL, 0x0000000000000000ULL },
        { 0xf09c7b11e302b4eaULL, 0x8000000000000000ULL },
        { 0x12776c50ef9bfeedULL, 0x5c9ac7d765465f94ULL },
        { 0xe8eab89ad47d01c2ULL, 0xe9ecdf0a6bfb1c3cULL },
        { 0x1ec709dc3a03fd74ULL, 0x9db44f2d8cdfc01dULL },
        { 0xd1d57135a8fa03d1ULL, 0x10b3fe1ac4b314c7ULL },
        { 0x5c551d94ae0bf85dULL, 0xdf4400f38cea48b9ULL },
    };
    __u128 q;
    int    i;

    /*
     * |z| <= 2^-5 scales the error in the coefficient of z^n by 2^-5n:
     * sum the terms from z^12 down in 32 bits, from z^9 in 64 bits and
     * only from z^4 in 128 bits
     */
    {
        int32_t z32 = (int32_t)(z >> 32);
        int32_t q32 = (int32_t)((int64_t)pow_q[0].hi >> 31);
        int64_t q64;

        for (i = 1; i < 3; i++)
            q32 = (int32_t)((int64_t)pow_q[i].hi >> 31) + (int32_t)(((int64_t)q32 * z32) >> 31);
        q64 = __math_shl64(q32, 32);
        for (; i < 8; i++)
            q64 = (int64_t)((pow_q[i].hi << 1) | (pow_q[i].lo >> 63)) + 2 * s64_mulhi_s64(q64, z);
        q.hi = (uint64_t)(q64 >> 1);
        q.lo = (uint64_t)q64 << 63;
        for (; i < 13; i++)
            q = __u128_add(pow_q[i], __s128_mulq126(q, zz));
    }
    q = __s128_mulq126(q, zz);
    return q;
}

/*
 * log2(x) for positive finite non-zero x with bits ix, as a signed
 * 128-bit value times 2^-sh. Write x = 2^e v, v c = 1 + z exactly with
 * |z| <= 2^-5 and c from an 11-bit table, and sum e, -log2(c) and
 * log2(e) z (1 - z/2 + z^2/3 - ...) to thirteen terms, in 12.116 fixed
 * point, or 2.126 near 1 where only the last term remains, keeping
 * 2^-72 relative precision there.
 */
static __always_inline int
__math_log2_q(uint64_t ix, __u128 *l)
{
    /*
     * −log₂ c as Q116, two's complement, c as for log_t in
     * __math_log_fixed, from nickle:
     *
     *   for (int j = 0; j < 32; j++) {
     *       real v = (1 + (j + 0.5) / 32) / (j < 16 ? 1 : 2);
     *       int  c = j == 0 || j == 31 ? 1024 : floor(1024 / v + 0.5);
     *       real l = -log(imprecise(c / 1024, 300)) / log(imprecise(2, 300));
     *       int  t = floor(l * 2**116 + 0.5) % 2**128;
     *       printf("{ 0x%016xULL, 0x%016xULL }%s\n", floor(t / 2**64), t % 2**64,
     *              j < 31 ? "," : "");
     *   }
     */
    static const __rodata __u128 pow_t[32] = {
        { 0x0000000000000000ULL, 0x0000000000000000ULL },
        { 0x00010f9a634663adULL, 0xccbd61136d37f123ULL },
        { 0x0001bb4102f92539ULL, 0x3c664ed16b688a2cULL },
        { 0x000265a27c8d25d6ULL, 0xd57e540628d87e56ULL },
        { 0x000307e6099b8b54ULL, 0xd719978fbbfee732ULL },
        { 0x0003a7faa87495abULL, 0x8f49b9239d5e3329ULL },
        { 0x00044591b9de451aULL, 0x55c2b07d3a4bca49ULL },
        { 0x0004d93894473208ULL, 0x33c2077fc2f4b557ULL },
        { 0x000570a825a84d77ULL, 0x0d330890c82455ceULL },
        { 0x0005fd18b96385a2ULL, 0x0a0968271aaa9878ULL },
        { 0x00068cf497f2c7ebULL, 0x0ebb2591bacc9f01ULL },
        { 0x0007188d1b72877fULL, 0x68753608ceafe15aULL },
        { 0x00079f7d7f94e2acULL, 0xd3bed456b24ed10fULL },
        { 0x0008215ea5cd3e4cULL, 0x4c79b39ffeebc293ULL },
        { 0x00089dc7ba2213adULL, 0xd4992a7c312567deULL },
        { 0x00091cddc901de61ULL, 0x9a3288a7d1dafc5eULL },
        { 0xfff99a5ec6625813ULL, 0x42b98d0710f538e0ULL },
        { 0xfffa11aa14eb954eULL, 0xea27240b048ce68dULL },
        { 0xfffa86dcb6827551ULL, 0xa6bb8ad2770ed29bULL },
        { 0xfffaf9c99ee58905ULL, 0x104ded813f75d002ULL },
        { 0xfffb6efe153c7e31ULL, 0x9f6e91ad16ecff10ULL },
        { 0xfffbdce9dcc96187ULL, 0x1a7610e40bd6ab5dULL },
        { 0xfffc4ceb04eb3f4bULL, 0x280000dc4de02437ULL },
        { 0xfffcb5122341a04fULL, 0x11c02aa81a505756ULL },
        { 0xfffd1f17a5621fb0ULL, 0x1ac7fc60a5103093ULL },
        { 0xfffd85dd724caeb3ULL, 0x81fe991e0a9b8d68ULL },
        { 0xfffdee74ee64b0c3ULL, 0x8d3b087205eb55afULL },
        { 0xfffe539041e3d199ULL, 0xa5ff389880e914afULL },
        { 0xfffeb4f8ae1fa894ULL, 0xfd1bc8e8b57e5b78ULL },
        { 0xffff12774574f862ULL, 0x83853ddb664fa6daULL },
        { 0xffff7176a49cbc09ULL, 0xd3d6b60c1654a7b8ULL },
        { 0x0000000000000000ULL, 0x0000000000000000ULL }
    };
    uint64_t m;
    uint32_t j;
    int64_t  z;
    int      e;
    __u128   zz, q;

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
    if (j >= 16) {
        e++;
        z = (int64_t)(m * __math_log_fixed_c[j] - (1ULL << 63));
    } else {
        z = (int64_t)((m * __math_log_fixed_c[j] - (1ULL << 62)) << 1);
    }
    /* z as Q126 */
    zz.hi = (uint64_t)(z >> 1);
    zz.lo = (uint64_t)z << 63;
    q = __math_log2p1_q126(zz, z);
    if (e == 0 && (j == 0 || j == 31)) {
        *l = q;
        return 126;
    }
    /* to Q116, arithmetic shift */
    q.lo = (q.lo >> 10) | (q.hi << 54);
    q.hi = (uint64_t)((int64_t)q.hi >> 10);
    q = __u128_add(q, pow_t[j]);
    zz.hi = (uint64_t)e << 52;
    zz.lo = 0;
    *l = __u128_add(q, zz);
    return 116;
}

/* __math_log2_q, __math_log2p1_q126 and __math_pow_l_fixed, out of line in pow_core_64_fixed.c */
HIDDEN int       __math_log2_l(uint64_t ix, __u128 *l);

HIDDEN __u128    __math_log2p1_l(__u128 zz, int64_t z);

HIDDEN __float64 __math_pow_l(__u128 l, int sh, uint64_t my, int ey, int yneg, uint64_t sign);

/*
 * 2^(y l 2^-sh) with sign, for l a signed 128-bit log2 and y = my
 * 2^(ey - 1075), negative if yneg, with y l accurate to 2^-62 wherever
 * the result is finite and not zero: the fixed point exp2 code
 */
static __always_inline __float64
__math_pow_l_fixed(__u128 l, int sh, uint64_t my, int ey, int yneg, uint64_t sign)
{
    uint64_t lh, ll, ph, pl, t;
    int      s, neg;

    if ((l.hi | l.lo) == 0)
        return u64_to_f64(sign | 0x3ff0000000000000ULL);
    neg = (int)(l.hi >> 63) ^ yneg;
    if (l.hi >> 63)
        l = __u128_neg(l);
    lh = l.hi;
    ll = l.lo;
    /* normalize |l| to keep its precision in the product */
    {
        int lz = lh ? (int)stdc_leading_zeros(lh) : 64 + (int)stdc_leading_zeros(ll);

        if (lz >= 64) {
            lh = ll << (lz - 64);
            ll = 0;
        } else if (lz) {
            lh = (lh << lz) | (ll >> (64 - lz));
            ll <<= lz;
        }
        sh += lz;
    }

    /* |t| = |y log2(x)| = p 2^(ey - 1075 + 64 - sh), p = my |l| >> 64 */
    ph = u64_mulhi_u64(my, lh);
    pl = my * lh;
    t = u64_mulhi_u64(my, ll);
    pl += t;
    ph += pl < t;
    /* As 64.64 fixed point, shift left by s */
    s = ey - 947 - sh;
    if (s > 0) {
        if (s >= 64 || (ph >> (64 - s)) != 0)
            ph = ~(uint64_t)0; /* far out of range */
        else {
            ph = (ph << s) | (pl >> (64 - s));
            pl <<= s;
        }
    } else if (s < 0) {
        s = -s;
        if (s >= 128) {
            ph = pl = 0;
        } else if (s >= 64) {
            pl = ph >> (s - 64);
            ph = 0;
        } else {
            pl = (pl >> s) | (ph << (64 - s));
            ph >>= s;
        }
    }
    if (neg) {
        if (ph >= 1100)
            return __math_uflow(sign >> 63);
        ph = ~ph + (pl == 0);
        pl = -pl;
    } else if (ph >= 1024) {
        return __math_oflow(sign >> 63);
    }
    return u64_to_f64(f64_to_u64(__math_exp2_fixed((int)ph, pl)) | sign);
}

/* l + v 2^sh for signed v, |sh| < 128 */
static __always_inline __u128
__s128_add_shift(__u128 l, int64_t v, int sh)
{
    uint64_t sgn = (uint64_t)(v >> 63);
    __u128   a;

    if (sh >= 64) {
        a.hi = (uint64_t)v << (sh - 64);
        a.lo = 0;
    } else if (sh > 0) {
        a.hi = (uint64_t)(v >> (64 - sh));
        a.lo = (uint64_t)v << sh;
    } else {
        a.hi = sgn;
        a.lo = sh <= -64 ? sgn : (uint64_t)(v >> -sh);
    }
    return __u128_add(l, a);
}

/*
 * l / n for signed l and n >= 2: exactly, in 32-bit pieces, below 2^32;
 * above, where the quotient is tiny, with a 64-bit reciprocal
 */
static __always_inline __u128
__s128_div_u64(__u128 l, uint64_t n)
{
    int      neg = (int)(l.hi >> 63), i, z;
    uint64_t r, rc;
    __u128   q;

    if (neg)
        l = __u128_neg(l);
    if (n < 0x100000000ULL) {
        uint32_t p[4]
            = { (uint32_t)(l.hi >> 32), (uint32_t)l.hi, (uint32_t)(l.lo >> 32), (uint32_t)l.lo };

        r = 0;
        for (i = 0; i < 4; i++) {
            uint64_t c = (r << 32) | p[i];

            p[i] = (uint32_t)(c / n);
            r = c % n;
        }
        q.hi = ((uint64_t)p[0] << 32) | p[1];
        q.lo = ((uint64_t)p[2] << 32) | p[3];
    } else {
        /* l / n = l rc 2^(z - 127) with rc = 2^127 / (n 2^z) */
        uint64_t t, h, m;

        z = (int)stdc_leading_zeros(n);
        rc = u64_recip(n << z);
        /* the top 128 bits of l rc, times 2^(z - 63) */
        t = u64_mulhi_u64(l.lo, rc);
        m = l.hi * rc + t;
        h = u64_mulhi_u64(l.hi, rc) + (m < t);
        q.lo = (m >> (63 - z)) | (h << (z + 1));
        q.hi = h >> (63 - z);
    }
    return neg ? __u128_neg(q) : q;
}

/*
 * log2(1 + x) for finite x > -1, x != 0, with bits ix, as a signed
 * 128-bit value times 2^-sh, for compoundn: below 2^-73, x log2(e);
 * to 2^-5, the series on x exactly as Q126; above, log2(u) + log2(e) c
 * for u = 1 + x rounded and c ≈ (1 + x - u) / u
 */
static __always_inline int
__math_log2p1_q(uint64_t ix, __u128 *l)
{
    /* log2(e) as Q126 */
    const uint64_t k_hi = 0x5c551d94ae0bf85dULL, k_lo = 0xdf43ff68348e9f44ULL;
    uint64_t       ax = ix & 0x7fffffffffffffffULL, m, s, num, den, q, t;
    int            e = (int)(ax >> 52) - 1023, sh, lb, zn, zd;
    __u128         r;

    if (ax < 0x0010000000000000ULL) { /* subnormal */
        sh = (int)stdc_leading_zeros(ax) - 11;
        m = ax << sh;
        e = -1022 - sh;
    } else {
        m = (ax & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    }
    if (e < -73) {
        /* x log2(e) = (m 2^11) 2^(e - 63) log2(e): the top of the product */
        m <<= 11;
        t = u64_mulhi_u64(m, k_lo);
        r.lo = m * k_hi + t;
        r.hi = u64_mulhi_u64(m, k_hi) + (r.lo < t);
        *l = (ix >> 63) ? __u128_neg(r) : r;
        return 125 - e;
    }
    if (e < -5) {
        /* x as Q126, exact */
        sh = 74 + e;
        r.hi = sh >= 64 ? m << (sh - 64) : m >> (64 - sh);
        r.lo = sh >= 64 ? 0 : m << sh;
        if (ix >> 63)
            r = __u128_neg(r);
        *l = __math_log2p1_l(r, (int64_t)((r.hi << 1) | (r.lo >> 63)));
        return 126;
    }
    if (e > 52) {
        /* u = x; c = 1 / x */
        num = 1;
        den = m;
        zn = 52 - e; /* c = 2^(52 - e) / m */
        q = ax;
    } else {
        /* 1 + x = s 2^(e - 52), rounded to q 2^(e - 52 + sh) */
        int64_t rr;

        s = 1ULL << (52 - e);
        s = (ix >> 63) ? s - m : s + m;
        lb = 63 - (int)stdc_leading_zeros(s);
        sh = lb - 52;
        num = 0;
        den = s;
        zn = 0;
        if (sh > 0) {
            q = (s + (1ULL << (sh - 1))) >> sh;
            rr = (int64_t)(s - (q << sh));
            num = (uint64_t)rr;
        } else {
            q = s << -sh;
        }
        q = ((uint64_t)(e + sh + 1022) << 52) + q;
    }
    sh = __math_log2_l(q, l);
    if (num) {
        /* c = num 2^zn / den = cm 2^(zn + zd - zm - 63), then c log2(e) = cm 2^(zn + zd - zm - 61)
         */
        int      cneg = (int)(num >> 63);
        uint64_t an = cneg ? -num : num, cm;
        int      zm = (int)stdc_leading_zeros(an);

        zd = (int)stdc_leading_zeros(den);
        cm = u64_mulhi_u64(an << zm, u64_recip(den << zd));
        cm = u64_mulhi_u64(cm, k_hi);
        *l = __s128_add_shift(*l, cneg ? -(int64_t)cm : (int64_t)cm, sh + zn + zd - zm - 61);
    }
    return sh;
}

/*
 * pow(x, y) as 2^(y log2(x)), with log2(x) from __math_log2_q so that
 * y log2(x) is accurate to 2^-62 wherever the result is finite and not
 * zero, then the fixed point exp2 code
 */
static __always_inline __float64
__math_pow_fixed(__float64 x, __float64 y)
{
    uint64_t ix = f64_to_u64(x), iy = f64_to_u64(y), sign = 0;
    uint64_t my;
    int      sh, ey;
    __u128   l;

    /* x is zero, subnormal, negative, infinite or NaN or y is zero, infinite or NaN */
    if (ix - 0x0010000000000000ULL >= 0x7ff0000000000000ULL - 0x0010000000000000ULL
        || 2 * iy - 1 >= 2 * 0x7ff0000000000000ULL - 1) {
        if (2 * iy - 1 >= 2 * 0x7ff0000000000000ULL - 1) {
            /* x^0 and 1^y are 1, unless the other is a signaling NaN */
            if (2 * iy == 0)
                return issignaling64_inline(x) ? __math_quiet64(x) : 1.0;
            if (ix == 0x3ff0000000000000ULL)
                return issignaling64_inline(y) ? __math_quiet64(y) : 1.0;
            if (2 * ix > 2 * 0x7ff0000000000000ULL || 2 * iy > 2 * 0x7ff0000000000000ULL)
                return __math_quiet2_64(x, y);
            if (2 * ix == 2 * 0x3ff0000000000000ULL)
                return 1.0;
            if ((2 * ix < 2 * 0x3ff0000000000000ULL) == !(iy >> 63))
                return 0.0; /* |x| < 1 and y = inf or |x| > 1 and y = -inf */
            return u64_to_f64(0x7ff0000000000000ULL);
        }
        if (2 * ix - 1 >= 2 * 0x7ff0000000000000ULL - 1) {
            /* x is zero, infinite or NaN */
            if (2 * ix > 2 * 0x7ff0000000000000ULL)
                return __math_quiet64(x);
            if ((ix >> 63) && __math_checkint64(iy) == 1)
                sign = 0x8000000000000000ULL;
            if ((2 * ix == 0) == !(iy >> 63))
                return u64_to_f64(sign); /* 0^y, y > 0 or inf^y, y < 0 */
            if (2 * ix == 0)
                return __math_divzero(sign >> 63);
            return u64_to_f64(sign | 0x7ff0000000000000ULL);
        }
        if (ix >> 63) {
            /* Finite x < 0 */
            int yint = __math_checkint64(iy);

            if (yint == 0)
                return __math_invalid(x);
            if (yint == 1)
                sign = 0x8000000000000000ULL;
            ix &= 0x7fffffffffffffffULL;
        }
    }

    sh = __math_log2_l(ix, &l);
    ey = (int)(iy >> 52 & 0x7ff);
    my = iy & 0x000fffffffffffffULL;
    if (ey)
        my |= 0x0010000000000000ULL;
    else
        ey = 1;
    return __math_pow_l(l, sh, my, ey, (int)(iy >> 63), sign);
}

#endif /* __DOUBLE_MATH_FIXED */

#endif /* _POW_64_FIXED_H_ */
