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

#include "clog_inc.c"
/* cpow scales tiny angles */
#define CX_EXP_SCALED
#include "cexp_inc.c"

/*
 * cpow(a, w) = exp(w log(a)) with log(a) and the product carried as
 * float pairs: log |a| and arg(a) by series after reducing against
 * log(1 + j/4) and atan(j/4), good to about 2^-2p, as an angle
 * multiplied up to next to a zero of cos or sin needs; binary32 takes
 * them from double instead, except where only float is in hardware.
 * The multiple of pi/2 in arg(a) times Re w is taken out exactly, so
 * that an angle next to a zero of cos or sin keeps its low bits.
 *
 * The table entries are hi + lo pairs, from Sollya with p the precision:
 *
 *   for j from 1 to 3 do {
 *     h = round(atan(j/4), p, RN); print(h, round(atan(j/4) - h, p, RN));
 *   };
 *   for j from 1 to 3 do {
 *     h = round(log(1 + j/4), p, RN); print(h, round(log(1 + j/4) - h, p, RN));
 *   };
 *
 * CPOW_N and CPOW_M count the atan and atanh series terms past t³,
 * the first CPOW_K and CPOW_KM of them summed as pairs, enough for 2p
 * bits at |t| <= 1/8 and 1/16.
 */
#if FLOAT_LEN == 32 && defined(_NEED_FLOAT64)                    \
    && (defined(__HAVE_HW_FLOAT64) || !defined(__HAVE_HW_FLOAT))
/* binary32 takes log |a| and arg(a) from binary64 */
#define CPOW_DOUBLE_32
#elif FLOAT_LEN == 32
#define CPOW_N  6
#define CPOW_K  2
#define CPOW_M  4
#define CPOW_KM 1
static const __rodata float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b76p-3),  float_f(-0x1.b4dfc8p-29) },
    { float_f(0x1.dac67p-2),  float_f(0x1.586ed4p-28)  },
    { float_f(0x1.4978fap-1), float_f(0x1.934f7p-28)   },
};
static const __rodata float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7cp-3), float_f(0x1.e6a688p-29) },
    { float_f(0x1.9f323ep-2), float_f(0x1.97f30ap-27) },
    { float_f(0x1.1e85f6p-1), float_f(-0x1.8fbf3p-29) },
};
#elif FLOAT_LEN == 64
#define CPOW_N  16
#define CPOW_K  7
#define CPOW_M  11
#define CPOW_KM 5
static const __rodata float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b75f92c80ddp-3), float_f(0x1.8ab6e3cf7afbdp-57) },
    { float_f(0x1.dac670561bb4fp-2), float_f(0x1.a2b7f222f65e2p-56) },
    { float_f(0x1.4978fa3269ee1p-1), float_f(0x1.2419a87f2a458p-56) },
};
static const __rodata float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7c79a9a22p-3), float_f(-0x1.4f689f8434012p-57) },
    { float_f(0x1.9f323ecbf984cp-2), float_f(-0x1.a92e513217f5cp-59) },
    { float_f(0x1.1e85f5e7040dp-1),  float_f(0x1.ef62cd2f9f1e3p-56)  },
};
#elif FLOAT_LEN == 80
#define CPOW_N  19
#define CPOW_K  9
#define CPOW_M  14
#define CPOW_KM 6
static const __rodata float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b75f92c80dd62ap-3), float_f(0x1.b71e7bd7de885f96p-68) },
    { float_f(0x1.dac670561bb4f68ap-2), float_f(0x1.bf9117b2f0ea340ep-67) },
    { float_f(0x1.4978fa3269ee1248p-1), float_f(0x1.9a87f2a457dac9eep-68) },
};
static const __rodata float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7c79a9a21ac2p-3), float_f(0x1.7607bcbfee6892b8p-69)  },
    { float_f(0x1.9f323ecbf984bf2cp-2), float_f(-0x1.2e513217f5bbcfccp-67) },
    { float_f(0x1.1e85f5e7040d03dep-1), float_f(0x1.8b34be7c78d7cbap-66)   },
};
#else
#define CPOW_N  36
#define CPOW_K  17
#define CPOW_M  26
#define CPOW_KM 12
static const __rodata float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b75f92c80dd62adb8f3debef44p-3),
     float_f(0x1.7e5aa7fa90388b3836b7a3a767c9p-118) },
    { float_f(0x1.dac670561bb4f68adfc88bd97875p-2),
     float_f(0x1.a06dc282b0e4c39be01c59e2dcddp-118) },
    { float_f(0x1.4978fa3269ee12483350fe548afbp-1),
     float_f(0x1.64f71f84344f7595cf390a43332cp-115) },
};
static const __rodata float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7c79a9a21ac25d81ef2ffb9ap-3),
     float_f(0x1.2571d97a9d046b706c5c3c4cfd59p-118)  },
    { float_f(0x1.9f323ecbf984bf2b68d766f40522p-2),
     float_f(0x1.819f483fecd151f5f0ace2b5e3b1p-118)  },
    { float_f(0x1.1e85f5e7040d03dec59a5f3e3c6cp-1),
     float_f(-0x1.a306b616fd12d2a58c0cb69c7f35p-117) },
};
#endif

#ifndef CPOW_DOUBLE_32
/* 1 / (2i + 5) */
static const __rodata float_t cpow_inv[CPOW_N] = {
    float_f(1.0) / 5,  float_f(1.0) / 7,  float_f(1.0) / 9,  float_f(1.0) / 11, float_f(1.0) / 13,
    float_f(1.0) / 15,
#if CPOW_N > 6
    float_f(1.0) / 17, float_f(1.0) / 19, float_f(1.0) / 21, float_f(1.0) / 23, float_f(1.0) / 25,
    float_f(1.0) / 27, float_f(1.0) / 29, float_f(1.0) / 31, float_f(1.0) / 33, float_f(1.0) / 35,
#endif
#if CPOW_N > 16
    float_f(1.0) / 37, float_f(1.0) / 39, float_f(1.0) / 41,
#endif
#if CPOW_N > 19
    float_f(1.0) / 43, float_f(1.0) / 45, float_f(1.0) / 47, float_f(1.0) / 49, float_f(1.0) / 51,
    float_f(1.0) / 53, float_f(1.0) / 55, float_f(1.0) / 57, float_f(1.0) / 59, float_f(1.0) / 61,
    float_f(1.0) / 63, float_f(1.0) / 65, float_f(1.0) / 67, float_f(1.0) / 69, float_f(1.0) / 71,
    float_f(1.0) / 73, float_f(1.0) / 75,
#endif
};

/* 1 / k as a pair, from h = 1 / k rounded */
static two_t
name(cpow_inv_two)(float_t h, float_t k)
{
    two_t e = f_mul_f_bounded(h, k);

    return (two_t) { .hi = h, .lo = ((float_f(1.0) - e.hi) - e.lo) / k };
}

/*
 * t + c t³ (1/3 + c t² (1/5 + c t² (1/7 + ...))) for c = ±1 and pair
 * t, n terms past t³, the first m of them in pairs
 */
static two_t
name(cpow_series)(two_t t, float_t c, int n, int m)
{
    two_t   t2 = two_mul_two_bounded(t, t), q;
    float_t s = 0;
    int     i;

    if (c < 0)
        t2 = (two_t) { .hi = -t2.hi, .lo = -t2.lo };
    for (i = n - 1; i >= m; i--)
        s = s * t2.hi + cpow_inv[i];
    q = f_to_two(s);
    for (; i >= 0; i--)
        q = two_add_two(name(cpow_inv_two)(cpow_inv[i], (float_t)(2 * i + 5)),
                        two_mul_two_bounded(q, t2));
    q = two_add_two(name(cpow_inv_two)(float_f(1.0) / 3, float_f(3.0)), two_mul_two_bounded(q, t2));
    return two_add_two(t, two_mul_two_bounded(two_mul_two_bounded(t2, t), q));
}
#endif

/*
 * the residual of n / m in cpow_arg stays normal from m >= CPOW_ARG_MIN,
 * which without subnormals is MIN 2^(4p + 2)
 */
#if defined(__FLOAT_NO_DENORM_F) && FLOAT_LEN == 32
#define CPOW_ARG_MIN float_f(0x1p-28)
#elif defined(__FLOAT_NO_DENORM_F) && FLOAT_LEN == 64
#define CPOW_ARG_MIN float_f(0x1p-808)
#else
#define CPOW_ARG_MIN (CX_FOUR_SQRT_MIN / CX_EPS)
#endif

/* angles below CPOW_TINY = 2^-(2p + 2) are scaled, and v below CPOW_V_TINY = 2^-(p + 2) */
#if FLOAT_LEN == 32
#define CPOW_TINY   float_f(0x1p-50)
#define CPOW_V_TINY float_f(0x1p-26)
#elif FLOAT_LEN == 64
#define CPOW_TINY   float_f(0x1p-108)
#define CPOW_V_TINY float_f(0x1p-55)
#elif FLOAT_LEN == 80
#define CPOW_TINY   float_f(0x1p-130)
#define CPOW_V_TINY float_f(0x1p-66)
#else
#define CPOW_TINY   float_f(0x1p-228)
#define CPOW_V_TINY float_f(0x1p-115)
#endif

#define CPOW_EXP_ZERO (-8 * FLOAT_MAX_EXP)

/* a 2^e */
static two_t
name(cpow_scale)(two_t a, int e)
{
    return (two_t) { name(scalbn)(a.hi, e), name(scalbn)(a.lo, e) };
}

/* a b 2^-s for s > 0, with b scaled first so that a b stays finite */
static two_t
name(cpow_mul_scaled)(two_t a, float_t b, int s)
{
    int h = 0;

    if (name(fabs)(b) > float_f(1.0)) {
        h = name(ilogb)(b);
        if (h > s)
            h = s;
    }
    return name(cpow_scale)(two_mul_f_special(a, name(scalbn)(b, -h)), h - s);
}

/* the exponent of x, very negative for zero */
static int
name(cpow_exp)(float_t x)
{
    return x == 0 ? CPOW_EXP_ZERO : name(ilogb)(x);
}

/*
 * arg(x + iy) = *quad pi/2 + the returned pair 2^-*stp, |pair| <= pi/4,
 * for finite x, y, not both zero. An angle below 2^-(2p + 2), whose low
 * half (or all of it) would underflow, comes back scaled into [1/2, 2)
 */
static two_t
name(cpow_arg)(float_t x, float_t y, int *quad, int *stp)
{
    float_t ax = name(fabs)(x), ay = name(fabs)(y), m, n;
    two_t   r;
    int     qd;

    if (ay > ax) {
        m = ay;
        n = ax;
    } else {
        m = ax;
        n = ay;
    }
#ifdef CPOW_DOUBLE_32
    {
        /* binary64 carries the 2p bits more cheaply than float pairs */
        __float64 d = _NAME_64(atan)((__float64)n / (__float64)m);

        r.hi = (float_t)d;
        r.lo = (float_t)(d - (__float64)r.hi);
    }
#else
    two_t   q, e;
    float_t c;
    int     j;

    /* keep the residual of n / m normal; twice for subnormals */
    while (m < CPOW_ARG_MIN) {
        m /= CX_BIG_SCALE;
        n /= CX_BIG_SCALE;
    }
    /* q = n / m <= 1 */
    q.hi = n / m;
    e = f_mul_f_special(q.hi, m);
    q.lo = ((n - e.hi) - e.lo) / m;
    j = (int)(q.hi * float_f(4.0) + float_f(0.5));
    if (j == 0) {
        r = name(cpow_series)(q, float_f(-1.0), CPOW_N, CPOW_K);
    } else {
        /* atan(q) = atan(c) + atan((q - c) / (1 + q c)) */
        c = (float_t)j * float_f(0.25);
        e = f_mul_f_special(q.hi, c);
        e = two_add_two_sloppy(f_to_two(float_f(1.0)),
                               (two_t) { .hi = e.hi, .lo = e.lo + q.lo * c });
        r = f_add_f(q.hi - c, q.lo);
        r = name(cpow_series)(two_div_two(r, e), float_f(-1.0), CPOW_N, CPOW_K);
        if (j == 4)
            e = (two_t) { .hi = CX_PI_2 * float_f(0.5), .lo = CX_PI_2_LO * float_f(0.5) };
        else
            e = (two_t) { .hi = cpow_atan[j - 1][0], .lo = cpow_atan[j - 1][1] };
        r = two_add_two_sloppy(e, r);
    }
#endif
    *stp = 0;
    if (n != 0 && name(fabs)(r.hi) < CPOW_TINY) {
        /* atan(n / m) = n / m to the precision, from n and m in [1, 2) */
        int     en = name(ilogb)(n), em = name(ilogb)(m);
        float_t ns = name(scalbn)(n, -en), ms = name(scalbn)(m, -em);
        two_t   pe;

        r.hi = ns / ms;
        pe = f_mul_f(r.hi, ms);
        r.lo = ((ns - pe.hi) - pe.lo) / ms;
        *stp = em - en;
    }
    /* pi/2 - r, pi - that, the negation of that */
    qd = 0;
    if (ay > ax) {
        qd = 1;
        r = (two_t) { .hi = -r.hi, .lo = -r.lo };
    }
    if (signbit(x)) {
        qd = 2 - qd;
        r = (two_t) { .hi = -r.hi, .lo = -r.lo };
    }
    if (signbit(y)) {
        qd = -qd;
        r = (two_t) { .hi = -r.hi, .lo = -r.lo };
    }
    *quad = qd;
    return r;
}

/* log |x + iy| as a pair for finite x, y, not both zero */
static two_t
name(cpow_log_abs)(float_t x, float_t y)
{
#ifdef CPOW_DOUBLE_32
    {
        /* as for the angle; in binary64 the squares and their sum are exact or nearly */
        __float64 dx = (__float64)x, dy = (__float64)y, h = dx * dx + dy * dy, l;
        two_t     res;

        if (h > _F_64(0.5) && h < _F_64(2.0))
            l = _F_64(0.5) * _NAME_64(log1p)((dx - _F_64(1.0)) * (dx + _F_64(1.0)) + dy * dy);
        else
            l = _F_64(0.5) * _NAME_64(log)(h);
        res.hi = (float_t)l;
        res.lo = (float_t)(l - (__float64)res.hi);
        return res;
    }
#else
    float_t m = name(fabs)(x), n = name(fabs)(y), c, k;
    two_t   s, f, d;
    int     e, j;

    if (m < n) {
        c = m;
        m = n;
        n = c;
    }
    k = 0;
    if (m > CX_BIG) {
        m *= CX_BIG_SCALE;
        n *= CX_BIG_SCALE;
        k = 1;
    } else {
        /* keep the low parts of the squares normal; twice for subnormals */
        while (m < CX_FOUR_SQRT_MIN / CX_EPS) {
            m /= CX_BIG_SCALE;
            n /= CX_BIG_SCALE;
            k -= 1;
        }
    }
    /* |z|² as a pair, normalized to s in [1, 2) times 2^e */
    s = two_add_two_sloppy(f_mul_f(m, m), f_mul_f(n, n));
    s.hi = name(frexp)(s.hi, &e);
    s.lo = name(ldexp)(s.lo, -e);
    s.hi *= float_f(2.0);
    s.lo *= float_f(2.0);
    e -= 1;
    j = (int)((s.hi - float_f(1.0)) * float_f(4.0) + float_f(0.5));
    if (j == 4) {
        s.hi *= float_f(0.5);
        s.lo *= float_f(0.5);
        e += 1;
        j = 0;
    }
    /* log(s) / 2 = log(c) / 2 + atanh((s - c) / (s + c)) */
    c = float_f(1.0) + (float_t)j * float_f(0.25);
    f = f_add_f(s.hi - c, s.lo);
    d = f_add_f(s.hi, c);
    d = f_add_f_ord(d.hi, d.lo + s.lo);
    f = name(cpow_series)(two_div_two(f, d), float_f(1.0), CPOW_M, CPOW_KM);
    if (j != 0)
        f = two_add_two_sloppy((two_t) { .hi = cpow_log[j - 1][0] * float_f(0.5),
                                         .lo = cpow_log[j - 1][1] * float_f(0.5) },
                               f);
    /* plus e ln(2) / 2 and k ln(1 / CX_BIG_SCALE) */
    d = f_mul_f((float_t)e * float_f(0.5), CX_LN2);
    d.lo += (float_t)e * float_f(0.5) * CX_LN2_LO;
    d = two_add_two_sloppy(d, (two_t) { .hi = k * CX_SCALE_LN2, .lo = k * CX_SCALE_LN2_LO });
    return two_add_two_sloppy(d, f);
#endif
}

static __unused cfloat_t
name(cx_cpow)(cfloat_t a, cfloat_t w)
{
    float_t x = cre_f(a), y = cim_f(a), c = cre_f(w), d = cim_f(w);
    float_t uf, vf, cj, m;
    two_t   lr, li, t, u, v;
    int     j, q;
    two_t   ts, p;
    int     st, sv = 0;

    if (!isfinite(x) || !isfinite(y) || !isfinite(c) || !isfinite(d)
        || (x == 0 && y == 0 && !(c > 0)))
        return name(cx_cexp)(w * name(cx_clog)(a));
    if (x == 0 && y == 0)
        return cmplx_f(0, 0);

    if (d == 0 && (y == 0 || x == 0)) {
        /* a on an axis to a real power: exact for the positive axis or integer powers */
        int q = y == 0 ? (signbit(x) ? 2 : 0) : (signbit(y) ? 3 : 1);

        if (q == 0)
            return cmplx_f(name(pow)(x, c), y * c);
        if (name(floor)(c) == c) {
            float_t m = name(pow)(name(fabs)(x + y), c);

            /* i^(q c) */
            q = (int)((float_t)q * name(fmod)(c, float_f(4.0)) + float_f(4.0)) & 3;
            switch (q) {
            case 0:
                return cmplx_f(m, 0);
            case 1:
                return cmplx_f(0, m);
            case 2:
                return cmplx_f(-m, 0);
            default:
                return cmplx_f(0, -m);
            }
        }
    }

    /*
     * u + iv = w log(a), with arg a = j pi/2 + t. c j is exact, so with
     * m its nearest integer, v = m pi/2 + ((c j - m) pi/2 + c t + d log|a|)
     * keeps the angle's low bits next to the zeros of cos v and sin v
     */
    lr = name(cpow_log_abs)(x, y);
    ts = name(cpow_arg)(x, y, &j, &st);
    /* t is ts 2^-st; where its low half matters, the products are scaled */
    t = ts;
    if (st)
        t = name(cpow_scale)(ts, -st);
    li = two_add_two((two_t) { .hi = (float_t)j * CX_PI_2, .lo = (float_t)j * CX_PI_2_LO }, t);
    uf = c * lr.hi - d * li.hi;
    vf = c * li.hi + d * lr.hi;
    cj = c * (float_t)j;
    m = name(rint)(cj);
    if (st)
        p = name(cpow_mul_scaled)(ts, c, st);
    else
        p = two_mul_f_special(ts, c);
    v = two_add_two(two_mul_f_special((two_t) { .hi = CX_PI_2, .lo = CX_PI_2_LO }, cj - m),
                    two_add_two(p, two_mul_f_special(lr, d)));
    if (name(fabs)(v.hi) < CPOW_V_TINY) {
        /*
         * below 2^-(p + 2), v is computed scaled up by 2^sv, so that
         * its products stay normal; et bounds its terms
         */
        int et = name(cpow_exp)(cj - m);
        int ed = name(cpow_exp)(d) + name(cpow_exp)(lr.hi);
        int ec = name(cpow_exp)(c) + name(cpow_exp)(ts.hi) - st;

        if (ed > et)
            et = ed;
        if (ec > et)
            et = ec;
        et += 1;
        if (et > CPOW_EXP_ZERO / 2 && et < -FLOAT_MANT_DIG - 2) {
            sv = -et;
            /* zero terms skip the scaling, which may overflow the other factor */
            v = f_to_two(0);
            if (ts.hi != 0)
                v = two_mul_f_special(ts, name(scalbn)(c, sv - st));
            if (lr.hi != 0)
                v = two_add_two(v, two_mul_f_special(lr, name(scalbn)(d, sv)));
            v = two_add_two(v,
                            two_mul_f_special((two_t) { .hi = CX_PI_2, .lo = CX_PI_2_LO },
                                              name(scalbn)(cj - m, sv)));
        }
    }
    q = (int)name(fmod)(m, float_f(4.0)) & 3;
    /* the sign of a zero angle, and the angle where its products overflow */
    if (v.hi == 0)
        v = f_to_two(c * t.hi + d * lr.hi);
    if (!isfinite(v.hi) || !isfinite(cj)) {
        v = f_to_two(vf);
        q = 0;
        sv = 0;
    }
    if (!(name(fabs)(uf) < (sv ? CX_EXP_MAX + (float_t)sv * CX_LN2 : CX_EXP_MAX))) {
        u = f_to_two(uf);
    } else {
        /* with j zero, li is t, so use ts */
        if (j == 0 && st)
            p = name(cpow_mul_scaled)(ts, -d, st);
        else
            p = two_mul_f_special(li, -d);
        u = two_add_two(two_mul_f_special(lr, c), p);
    }
    return name(cx_exp_cis)(u, v, q CX_SV(sv));
}
