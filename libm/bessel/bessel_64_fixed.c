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

#define WANT_FLOAT64
#include "local-math.h"
#include <limits.h>
#include "../trigonometric/trig_64_fixed.h"
#include "bessel_fixed.h"

#if (defined(float_t) && defined(__DOUBLE_MATH_FIXED)) || defined(BES_FIXED_N)

#include "../trigonometric/rem_pio2_64_fixed.h"

/*
 * J and Y of order t->nu as bessel_inc.c computes them, in integers:
 * each value is a 64-bit mantissa with a sign and an exponent, each
 * operation good to 2^-63, except that α near the zeros above B, where
 * the absolute error of the phase becomes the relative error of the
 * result, takes 128-bit mantissas. Float uses the same code with
 * smaller tables and only 64-bit mantissas.
 */

/* (-1)^s (h 2^64 + l) 2^e, h normalized, or h = l = 0 */
typedef struct {
    uint64_t h, l;
    int      e, s;
} bes_xd_t;

#define BES_B    0x401c000000000000ULL /* 7 */
#define BES_S_HI 0x4000000000000000ULL /* 2 */

/* zero, its exponent far below any value and within a 16-bit int */
#define BES_XF_ZERO_E (-30000)

static const bes_xf_t xf_zero = { 0, BES_XF_ZERO_E, 0 };

/* the add and multiply out of line when optimizing for size, inline for speed */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__) || defined(__AVR__)
#define bes_xf_op static
#else
#define bes_xf_op static __always_inline
#endif

static __always_inline bes_xf_t
xf_make(uint64_t m, int e, int s)
{
    bes_xf_t r;
    int      lz;

    if (!m)
        return xf_zero;
    lz = (int)stdc_leading_zeros(m);
    r.m = m << lz;
    r.e = e - lz;
    r.s = s;
    return r;
}

/* the double with bits ux */
static bes_xf_t
xf_double(uint64_t ux)
{
    int      ex = (int)((ux >> 52) & 0x7ff);
    uint64_t m = ux & 0x000fffffffffffffULL;

    if (ex)
        m |= 0x0010000000000000ULL;
    else
        ex = 1;
    return xf_make(m, ex - 1075, (int)(ux >> 63));
}

static __always_inline bes_xf_t
xf_neg(bes_xf_t a)
{
    a.s ^= 1;
    return a;
}

/* *r = a b, through pointers, which costs less out of line than copying the structs */
bes_xf_op void
xf_mul_p(bes_xf_t *r, const bes_xf_t *a, const bes_xf_t *b)
{
    uint64_t h;

    if (!a->m || !b->m) {
        *r = xf_zero;
        return;
    }
    /* the high half alone, normalized, loses at most one more bit */
    h = u64_mulhi_u64(a->m, b->m);
    r->e = a->e + b->e + 64;
    r->s = a->s ^ b->s;
    if (!(h >> 63)) {
        h <<= 1;
        r->e--;
    }
    r->m = h;
}

static __always_inline bes_xf_t
xf_mul(bes_xf_t a, bes_xf_t b)
{
    bes_xf_t r;

    xf_mul_p(&r, &a, &b);
    return r;
}

/* *r = a + b */
bes_xf_op void
xf_add_p(bes_xf_t *r, const bes_xf_t *a, const bes_xf_t *b)
{
    uint64_t am = a->m, bm = b->m, m;
    int      ae = a->e, be = b->e, as = a->s, bs = b->s, d;

    if (!bm) {
        *r = *a;
        return;
    }
    if (!am) {
        *r = *b;
        return;
    }
    /* |a| ≥ |b| */
    if (ae < be || (ae == be && am < bm)) {
        am = b->m;
        bm = a->m;
        ae = b->e;
        be = a->e;
        as = b->s;
        bs = a->s;
    }
    d = ae - be;
    if (d >= 64) {
        bm = 0;
    } else if (d) {
        bm = (bm >> d) + ((bm >> (d - 1)) & 1);
    }
    if (as == bs) {
        m = am + bm;
        if (m < am) {
            m = (m >> 1) | 0x8000000000000000ULL;
            ae++;
        }
    } else {
        m = am - bm;
    }
    *r = xf_make(m, ae, as);
}

static __always_inline bes_xf_t
xf_add(bes_xf_t a, bes_xf_t b)
{
    bes_xf_t r;

    xf_add_p(&r, &a, &b);
    return r;
}

/* 1/a, good to 2^-60 */
static bes_xf_t
xf_recip(bes_xf_t a)
{
    return xf_make(u64_recip(a.m), -127 - a.e, a.s);
}

/* c[k] */
static __always_inline bes_xf_t
xp_coef(const __rodata bes_xp_t *p, int k)
{
    return xf_make(p->m[k], p->es[k] >> 1, p->es[k] & 1);
}

/* the polynomial at v, in 64-bit mantissas */
static bes_xf_t
xp_eval(const __rodata bes_xp_t *p, bes_xf_t v)
{
    bes_xf_t r = xp_coef(p, p->n), c;
    int      k;

    for (k = p->n - 1; k >= 0; k--) {
        c = xp_coef(p, k);
        xf_mul_p(&r, &r, &v);
        xf_add_p(&r, &r, &c);
    }
    return r;
}

static bes_xd_t
xd_xf(bes_xf_t a)
{
    bes_xd_t r = { a.m, 0, a.e - 64, a.s };

    return r;
}

static bes_xf_t
xf_xd(bes_xd_t a)
{
    uint64_t m = a.h + (a.l >> 63);

    if (!a.h)
        return xf_zero;
    if (m < a.h)
        return xf_make(0x8000000000000000ULL, a.e + 65, a.s);
    return xf_make(m, a.e + 64, a.s);
}

static bes_xd_t
xd_norm(uint64_t h, uint64_t l, int e, int s)
{
    bes_xd_t r;
    int      lz;

    if (!h) {
        if (!l) {
            r.h = r.l = 0;
            r.e = BES_XF_ZERO_E;
            r.s = 0;
            return r;
        }
        h = l;
        l = 0;
        e -= 64;
    }
    lz = (int)stdc_leading_zeros(h);
    if (lz) {
        h = (h << lz) | (l >> (64 - lz));
        l <<= lz;
        e -= lz;
    }
    r.h = h;
    r.l = l;
    r.e = e;
    r.s = s;
    return r;
}

/* a b, the top 128 bits, dropping a.l b.l and the low halves of the cross terms */
static bes_xd_t
xd_mul(bes_xd_t a, bes_xd_t b)
{
    uint64_t h, l, c;

    if (!a.h || !b.h)
        return xd_norm(0, 0, 0, 0);
    h = u64_mulhi_u64(a.h, b.h);
    l = a.h * b.h;
    c = u64_mulhi_u64(a.h, b.l);
    l += c;
    h += l < c;
    c = u64_mulhi_u64(a.l, b.h);
    l += c;
    h += l < c;
    return xd_norm(h, l, a.e + b.e + 128, a.s ^ b.s);
}

static bes_xd_t
xd_add(bes_xd_t a, bes_xd_t b)
{
    bes_xd_t t;
    uint64_t bh, bl, h, l;
    int      d;

    if (!b.h)
        return a;
    if (!a.h)
        return b;
    if (a.e < b.e || (a.e == b.e && (a.h < b.h || (a.h == b.h && a.l < b.l)))) {
        t = a;
        a = b;
        b = t;
    }
    d = a.e - b.e;
    if (d >= 128)
        return a;
    if (d >= 64) {
        bl = b.h >> (d - 64);
        bh = 0;
    } else if (d) {
        bl = (b.l >> d) | (b.h << (64 - d));
        bh = b.h >> d;
    } else {
        bl = b.l;
        bh = b.h;
    }
    if (a.s == b.s) {
        uint64_t c, co;

        l = a.l + bl;
        c = l < bl;
        /* carry out of the high word, from either add */
        h = a.h + bh;
        co = h < bh;
        h += c;
        co |= h < c;
        if (co)
            return xd_norm(0x8000000000000000ULL | (h >> 1), (h << 63) | (l >> 1), a.e + 1, a.s);
        return xd_norm(h, l, a.e, a.s);
    }
    l = a.l - bl;
    h = a.h - bh - (a.l < bl);
    return xd_norm(h, l, a.e, a.s);
}

/* the polynomial at v, with its first np terms and v in 128-bit mantissas */
static bes_xd_t
xp_eval2(const __rodata bes_xp_t *p, bes_xd_t v)
{
    bes_xf_t vf = xf_xd(v), rf = xp_coef(p, p->n);
    bes_xd_t r;
    int      k;

    for (k = p->n - 1; k >= p->np; k--) {
        bes_xf_t c = xp_coef(p, k);

        xf_mul_p(&rf, &rf, &vf);
        xf_add_p(&rf, &rf, &c);
    }
    r = xd_xf(rf);
    for (; k >= 0; k--) {
        bes_xd_t c = { p->m[k], p->lo[k], (p->es[k] >> 1) - 64, p->es[k] & 1 };

        r = xd_add(xd_mul(r, v), c);
    }
    return r;
}

/*
 * 2 atanh(q) = log((1 + q)/(1 - q)) for |q| ≤ 3 - 2√2: 2 q Σ q^2j/(2j + 1),
 * j from 0 to 12, Q62, with q^2 as Q64
 */
static bes_xf_t
bes_atanh2(bes_xf_t q)
{
    int      sh = -(q.e + 63);
    uint64_t a = sh >= 64 ? 0 : q.m >> sh, w = u64_mulhi_u64(a, a) << 2, p = 0;
    int      j;

    for (j = 12; j >= 0; j--)
        p = (0x4000000000000000ULL / (uint64_t)(2 * j + 1)) + u64_mulhi_u64(p, w);
    return xf_mul(q, xf_make(p, -61, 0));
}

/*
 * ln 2 and √2, 2^-64 and 2^-63, and 1/√2 has the same bits; 2/π and
 * √(2/π), 2^-64; each rounded to nearest. π/4 to 128 bits, the high
 * 64 (2^-64) truncated, the low 64 (2^-128) rounded
 */
#define BES_LN2     0xb17217f7d1cf79acULL
#define BES_SQRT2   0xb504f333f9de6484ULL
#define BES_TWO_PI  0xa2f9836e4e44152aULL
#define BES_SQ_2_PI 0xcc42299ea1b28468ULL
#define BES_PIO4_HI 0xc90fdaa22168c234ULL
#define BES_PIO4_LO 0xc4c6628b80dc1cd1ULL

/* ln(v) for v > 0 */
static bes_xf_t
bes_log(bes_xf_t v)
{
    int      k = v.e + 63;
    uint64_t f = v.m >> 1, d;
    int64_t  n;

    /* v = f 2^k with f in [1/√2, √2], f as Q62 */
    if (v.m > BES_SQRT2) {
        f >>= 1;
        k++;
    }
    n = (int64_t)(f - 0x4000000000000000ULL);
    d = f + 0x4000000000000000ULL;
    return xf_add(xf_mul(xf_make((uint64_t)(k < 0 ? -k : k), 0, k < 0), xf_make(BES_LN2, -64, 0)),
                  bes_atanh2(xf_mul(xf_make((uint64_t)(n < 0 ? -n : n), -62, n < 0),
                                    xf_recip(xf_make(d, -62, 0)))));
}

/* ln(1 + u) for u > -1 */
static bes_xf_t
bes_log1p(bes_xf_t u)
{
    bes_xf_t v = xf_add(u, xf_make(1, 0, 0));

    /* 1 + u in [1/√2, √2]: the series in u/(2 + u) */
    if ((v.e == -63 && v.m <= BES_SQRT2) || (v.e == -64 && v.m >= BES_SQRT2))
        return bes_atanh2(xf_mul(u, xf_recip(xf_add(v, xf_make(1, 0, 0)))));
    return bes_log(v);
}

/* 1/√x for x > 0, good to 2^-60 */
static bes_xf_t
bes_rsqrt(bes_xf_t x)
{
    int      k = x.e + 63, odd = k & 1, i;
    uint64_t a = odd ? x.m : x.m >> 1, r = (uint64_t)u32_rsqrt((uint32_t)(a >> 32)) << 32;

    /* 1/√(a / 2^62) as Q63, by r += r (1 - a r²)/2 */
    for (i = 0; i < 2; i++) {
        int64_t e = (int64_t)(0x1000000000000000ULL - u64_mulhi_u64(a, u64_mulhi_u64(r, r)));

        r += (uint64_t)s64_mulhi_u64(e, r) << 3;
    }
    return xf_make(r, -63 - (k - odd) / 2, 0);
}

/* J(x) for 0 < x < B */
static bes_xf_t
bes_j_xf(uint64_t ux, bes_xf_t x, const __rodata bes_xtab_t *t)
{
    bes_xf_t r;
    int      i;

    if (ux >= BES_S_HI) {
        for (i = 0; i < t->j_k - 1 && ux >= t->jb[i]; i++)
            ;
        return xp_eval(&t->j[i], xf_add(x, xf_neg(xf_double(t->jc[i]))));
    }
    r = xp_eval(&t->s, xf_mul(x, x));
    if (t->nu)
        r = xf_mul(r, x);
    return r;
}

/* sin(h) or cos(h) for |h| ≤ π/4 */
static bes_xf_t
bes_sincos(bes_xf_t h, int sine)
{
    uint64_t w;

    if (!h.m)
        return sine ? xf_zero : xf_make(1, 0, 0);
    w = __math_r2_fixed(h.m, h.e);
    if (sine)
        return xf_make(__math_sinu_fixed(h.m, w), h.e, h.s);
    return xf_make(0x8000000000000000ULL + (uint64_t)__math_cosm1_fixed(w), -63, 0);
}

/* J(x) (y = 0) or Y(x) (y = 1) for x ≥ B */
static bes_xf_t
bes_asym(uint64_t ux, bes_xf_t x, int y, const __rodata bes_xtab_t *t)
{
    uint64_t                 rh, rl;
    int                      re, rneg, n, q, w = 0;
    bes_xd_t                 r;
    bes_xf_t                 h, xi = xf_zero, s = xf_zero, v, mu;
    const __rodata bes_xp_t *ap = &t->a;
    uint64_t                 ac = t->a_c;

    /* x - n π/4 = r, from 2x - n π/2 */
    n = rem_pio2_qs(ux, 1, &rh, &rl, &re, &rneg);
    r = xd_norm(rh, rl, re - 1, rneg);
    h = xf_xd(r);
    if (ux < t->a_hi) {
        if (ux < t->a_mid) {
            ap = &t->an;
            ac = t->an_c;
        }
        xi = xf_recip(x);
        s = xf_mul(xi, xi);
        h = xf_add(h, xf_mul(xp_eval(ap, xf_add(s, xf_neg(xf_double(ac)))), xi));
    }
    n -= 1 + 2 * t->nu;
    if (n & 1) {
        w = h.s ? 1 : -1;
        n -= w;
        h = xf_add(h, xf_make(BES_PIO4_HI, -64, w < 0));
    }
    q = (n >> 1) + 3 * y;

    /*
     * near a zero of the sine (|h| < 1/4), α again in 128 bits; the
     * float tables have no 128-bit terms and skip this
     */
    if ((q & 1) && ap->np && ux < t->a_hi && (!h.m || h.e + 64 <= -2)) {
        bes_xd_t ti = xd_xf(xi), one = xd_norm(0x8000000000000000ULL, 0, -127, 0), e;

        /* 1/x by a Newton step, ti += ti (1 - x ti) */
        e = xd_mul(xd_xf(x), ti);
        e.s ^= 1;
        ti = xd_add(ti, xd_mul(ti, xd_add(one, e)));
        e = xd_add(xd_mul(ti, ti), xd_xf(xf_neg(xf_double(ac))));
        r = xd_add(r, xd_mul(xp_eval2(ap, e), ti));
        if (w) {
            bes_xd_t p4 = { BES_PIO4_HI, BES_PIO4_LO, -128, w < 0 };

            r = xd_add(r, p4);
        }
        h = xf_xd(r);
    }

    v = bes_sincos(h, q & 1);
    if ((q + 1) & 2)
        v.s ^= 1;
    mu = xp_eval(&t->m, xf_add(s, xf_neg(xf_double(t->m_c))));
    v = xf_mul(v, xf_add(xf_make(1, 0, 0), mu));
    v = xf_mul(v, xf_make(BES_SQ_2_PI, -64, 0));
    return xf_mul(v, bes_rsqrt(x));
}

bes_xf_t
__bes_j_fixed(uint64_t ux, const __rodata bes_xtab_t *t)
{
    bes_xf_t x = xf_double(ux);

    if (ux < BES_B)
        return bes_j_xf(ux, x, t);
    return bes_asym(ux, x, 0, t);
}

bes_xf_t
__bes_y_fixed(uint64_t ux, const __rodata bes_xtab_t *t)
{
    bes_xf_t x = xf_double(ux), c, d, l, g;
    int      i;

    if (ux >= BES_B)
        return bes_asym(ux, x, 1, t);
    for (i = 0; i < t->y_k - 1 && ux >= t->yb[i]; i++)
        ;
    c = xf_double(t->yc[i]);
    d = xf_add(x, xf_neg(c));
    /* log(x/c), as log1p((x - c)/c) near c (x ≥ c/2) */
    if (ux >= t->yc[i] - 0x0010000000000000ULL)
        l = bes_log1p(xf_mul(d, xf_recip(c)));
    else
        l = bes_log(xf_mul(x, xf_recip(c)));
    l = xf_mul(xf_mul(l, bes_j_xf(ux, x, t)), xf_make(BES_TWO_PI, -64, 0));
    g = xp_eval(&t->y[i], d);
    if (t->nu)
        g = xf_mul(g, xf_recip(x));
    return xf_add(l, g);
}

#ifdef BES_FIXED_N

/*
 * jn and yn as bessel_n_inc.c computes them, for float: each operation
 * good to 2^-62 instead of float pairs' 2^-48, as the forward
 * recurrence for Yn near its zeros cancels most of the bits
 */

/* past float's range */
#define BES_N_BIG 160

/* the next step: 2k/x b - a */
static bes_xf_t
bes_n_step(bes_xf_t a, bes_xf_t b, int k, bes_xf_t xi)
{
    return xf_add(xf_mul(xf_mul(xi, xf_make((uint64_t)k * 2, 0, 0)), b), xf_neg(a));
}

/* the exponent of the leading bit, very negative for zero */
static int
bes_n_exp(bes_xf_t a)
{
    return a.e + 63;
}

/* |a| >= |b| */
static int
bes_n_ge(bes_xf_t a, bes_xf_t b)
{
    return a.e > b.e || (a.e == b.e && a.m >= b.m);
}

bes_xf_t
__bes_yn_fixed(int n, uint64_t ux)
{
    bes_xf_t x = xf_double(ux), xi = xf_recip(x), a, b, c;
    int      k;

    a = __bes_y_fixed(ux, &__bes_xtab0);
    b = __bes_y_fixed(ux, &__bes_xtab1);
    for (k = 1; k < n; k++) {
        c = bes_n_step(a, b, k, xi);
        a = b;
        b = c;
        /* past float, and |Yn| only grows from here */
        if (bes_n_exp(b) > BES_N_BIG)
            break;
    }
    return b;
}

bes_xf_t
__bes_jn_fixed(int n, uint64_t ux)
{
    bes_xf_t x = xf_double(ux), xi = xf_recip(x), a, b, c, j0, j1;
    int      k, m;

    if (bes_n_ge(x, xf_make((uint64_t)n, 0, 0))) {
        /* x >= n: forward */
        a = __bes_j_fixed(ux, &__bes_xtab0);
        b = __bes_j_fixed(ux, &__bes_xtab1);
        for (k = 1; k < n; k++) {
            c = bes_n_step(a, b, k, xi);
            a = b;
            b = c;
        }
        return b;
    }

    /*
     * J(n)/J(n-1) from its continued fraction, from k = m down; with
     * n/x > 2^d the tail past m = n + 48/d is below 2^-48
     */
    for (m = 0; n >> m; m++)
        ;
    k = m - 1 - (bes_n_exp(x) + 1);
    m = 48 + 16;
    if (k > 0)
        m = (48 + k - 1) / k;
    m = n > INT_MAX - m ? INT_MAX : n + m;
    b = xf_zero;
    for (k = m; k >= n; k--)
        b = xf_recip(xf_add(xf_mul(xi, xf_make((uint64_t)k * 2, 0, 0)), xf_neg(b)));

    /* backward from J(n) = b, J(n-1) = 1 to J(1), J(0) */
    c = b;
    a = xf_make(1, 0, 0);
    for (k = n - 1; k >= 1; k--) {
        bes_xf_t p = bes_n_step(b, a, k, xi);

        b = a;
        a = p;
        /* J(n) = c J(r)/a < c/a underflows float */
        if (bes_n_exp(a) - bes_n_exp(c) > BES_N_BIG)
            return xf_zero;
    }

    /* a ∝ J(0), b ∝ J(1): J(n) = c J(r)/a or b, r the larger */
    j0 = __bes_j_fixed(ux, &__bes_xtab0);
    j1 = __bes_j_fixed(ux, &__bes_xtab1);
    if (bes_n_ge(j0, j1))
        return xf_mul(c, xf_mul(j0, xf_recip(a)));
    return xf_mul(c, xf_mul(j1, xf_recip(b)));
}

#endif

#endif
