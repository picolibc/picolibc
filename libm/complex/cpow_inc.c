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
#include "cexp_inc.c"

/*
 * cpow(a, w) = exp(w log(a)) with log(a) and the product carried as
 * float pairs: log |a| and arg(a) by series after reducing against
 * log(1 + j/4) and atan(j/4), good to about 2^-(p+17), so the error
 * grows by |w log(a)| 2^-17 ulp beyond that of exp, cos and sin.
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
 * CPOW_N and CPOW_M count the series terms past the pair ones.
 */
#if FLOAT_LEN == 32
#define CPOW_N 4
#define CPOW_M 3
static const float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b76p-3),  float_f(-0x1.b4dfc8p-29) },
    { float_f(0x1.dac67p-2),  float_f(0x1.586ed4p-28)  },
    { float_f(0x1.4978fap-1), float_f(0x1.934f7p-28)   },
};
static const float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7cp-3), float_f(0x1.e6a688p-29) },
    { float_f(0x1.9f323ep-2), float_f(0x1.97f30ap-27) },
    { float_f(0x1.1e85f6p-1), float_f(-0x1.8fbf3p-29) },
};
#elif FLOAT_LEN == 64
#define CPOW_N 9
#define CPOW_M 7
static const float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b75f92c80ddp-3), float_f(0x1.8ab6e3cf7afbdp-57) },
    { float_f(0x1.dac670561bb4fp-2), float_f(0x1.a2b7f222f65e2p-56) },
    { float_f(0x1.4978fa3269ee1p-1), float_f(0x1.2419a87f2a458p-56) },
};
static const float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7c79a9a22p-3), float_f(-0x1.4f689f8434012p-57) },
    { float_f(0x1.9f323ecbf984cp-2), float_f(-0x1.a92e513217f5cp-59) },
    { float_f(0x1.1e85f5e7040dp-1),  float_f(0x1.ef62cd2f9f1e3p-56)  },
};
#elif FLOAT_LEN == 80
#define CPOW_N 11
#define CPOW_M 8
static const float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b75f92c80dd62ap-3), float_f(0x1.b71e7bd7de885f96p-68) },
    { float_f(0x1.dac670561bb4f68ap-2), float_f(0x1.bf9117b2f0ea340ep-67) },
    { float_f(0x1.4978fa3269ee1248p-1), float_f(0x1.9a87f2a457dac9eep-68) },
};
static const float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7c79a9a21ac2p-3), float_f(0x1.7607bcbfee6892b8p-69)  },
    { float_f(0x1.9f323ecbf984bf2cp-2), float_f(-0x1.2e513217f5bbcfccp-67) },
    { float_f(0x1.1e85f5e7040d03dep-1), float_f(0x1.8b34be7c78d7cbap-66)   },
};
#else
#define CPOW_N 19
#define CPOW_M 14
static const float_t cpow_atan[3][2] = {
    { float_f(0x1.f5b75f92c80dd62adb8f3debef44p-3),
     float_f(0x1.7e5aa7fa90388b3836b7a3a767c9p-118) },
    { float_f(0x1.dac670561bb4f68adfc88bd97875p-2),
     float_f(0x1.a06dc282b0e4c39be01c59e2dcddp-118) },
    { float_f(0x1.4978fa3269ee12483350fe548afbp-1),
     float_f(0x1.64f71f84344f7595cf390a43332cp-115) },
};
static const float_t cpow_log[3][2] = {
    { float_f(0x1.c8ff7c79a9a21ac25d81ef2ffb9ap-3),
     float_f(0x1.2571d97a9d046b706c5c3c4cfd59p-118)  },
    { float_f(0x1.9f323ecbf984bf2b68d766f40522p-2),
     float_f(0x1.819f483fecd151f5f0ace2b5e3b1p-118)  },
    { float_f(0x1.1e85f5e7040d03dec59a5f3e3c6cp-1),
     float_f(-0x1.a306b616fd12d2a58c0cb69c7f35p-117) },
};
#endif

/* 1 / (2i + 5) */
static const float_t cpow_inv[CPOW_N] = {
    float_f(1.0) / 5,  float_f(1.0) / 7,  float_f(1.0) / 9,  float_f(1.0) / 11,
#if CPOW_N > 4
    float_f(1.0) / 13, float_f(1.0) / 15, float_f(1.0) / 17, float_f(1.0) / 19, float_f(1.0) / 21,
#endif
#if CPOW_N > 9
    float_f(1.0) / 23, float_f(1.0) / 25,
#endif
#if CPOW_N > 11
    float_f(1.0) / 27, float_f(1.0) / 29, float_f(1.0) / 31, float_f(1.0) / 33, float_f(1.0) / 35,
    float_f(1.0) / 37, float_f(1.0) / 39, float_f(1.0) / 41,
#endif
};

/* t + c t³ / 3 + t⁵ (1/5 + c t²/7 + c² t⁴/9 ...) for c = ±1 and pair t */
static two_t
name(cpow_series)(two_t t, float_t c, int n)
{
    two_t   t2 = two_mul_two_bounded(t, t);
    two_t   t3 = two_div_two(two_mul_two_bounded(t2, t), f_to_two(float_f(3.0)));
    float_t q = 0;

    for (int i = n - 1; i >= 0; i--)
        q = q * c * t2.hi + cpow_inv[i];
    t3.hi *= c;
    t3.lo *= c;
    t3.lo += t3.hi * t2.hi * c * q * float_f(3.0);
    return two_add_two_sloppy(t, t3);
}

/* p.hi - a with |p| > |a|, as a pair */
static two_t
name(cpow_sub)(two_t p, two_t a)
{
    two_t s = f_add_f(p.hi, -a.hi);

    return f_add_f_ord(s.hi, s.lo + (p.lo - a.lo));
}

/* arg(x + iy) as a pair for finite x, y, not both zero */
static two_t
name(cpow_arg)(float_t x, float_t y)
{
    float_t ax = name(fabs)(x), ay = name(fabs)(y), m, n, c;
    two_t   q, r, e;
    int     j;

    if (ay > ax) {
        m = ay;
        n = ax;
    } else {
        m = ax;
        n = ay;
    }
    /* keep the residual of n / m normal; twice for subnormals */
    while (m < CX_FOUR_SQRT_MIN / CX_EPS) {
        m /= CX_BIG_SCALE;
        n /= CX_BIG_SCALE;
    }
    /* q = n / m <= 1 */
    q.hi = n / m;
    e = f_mul_f_special(q.hi, m);
    q.lo = ((n - e.hi) - e.lo) / m;
    j = (int)(q.hi * float_f(4.0) + float_f(0.5));
    if (j == 0) {
        r = name(cpow_series)(q, float_f(-1.0), CPOW_N);
    } else {
        /* atan(q) = atan(c) + atan((q - c) / (1 + q c)) */
        c = (float_t)j * float_f(0.25);
        e = f_mul_f_special(q.hi, c);
        e = two_add_two_sloppy(f_to_two(float_f(1.0)),
                               (two_t) { .hi = e.hi, .lo = e.lo + q.lo * c });
        r = f_add_f(q.hi - c, q.lo);
        r = name(cpow_series)(two_div_two(r, e), float_f(-1.0), CPOW_N);
        if (j == 4)
            e = (two_t) { .hi = CX_PI_2 * float_f(0.5), .lo = CX_PI_2_LO * float_f(0.5) };
        else
            e = (two_t) { .hi = cpow_atan[j - 1][0], .lo = cpow_atan[j - 1][1] };
        r = two_add_two_sloppy(e, r);
    }
    if (ay > ax)
        r = name(cpow_sub)((two_t) { .hi = CX_PI_2, .lo = CX_PI_2_LO }, r);
    if (signbit(x))
        r = name(cpow_sub)(
            (two_t) { .hi = CX_PI_2 * float_f(2.0), .lo = CX_PI_2_LO * float_f(2.0) }, r);
    if (signbit(y)) {
        r.hi = -r.hi;
        r.lo = -r.lo;
    }
    return r;
}

/* log |x + iy| as a pair for finite x, y, not both zero */
static two_t
name(cpow_log_abs)(float_t x, float_t y)
{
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
    f = name(cpow_series)(two_div_two(f, d), float_f(1.0), CPOW_M);
    if (j != 0)
        f = two_add_two_sloppy((two_t) { .hi = cpow_log[j - 1][0] * float_f(0.5),
                                         .lo = cpow_log[j - 1][1] * float_f(0.5) },
                               f);
    /* plus e ln(2) / 2 and k ln(1 / CX_BIG_SCALE) */
    d = f_mul_f((float_t)e * float_f(0.5), CX_LN2);
    d.lo += (float_t)e * float_f(0.5) * CX_LN2_LO;
    d = two_add_two_sloppy(d, (two_t) { .hi = k * CX_SCALE_LN2, .lo = k * CX_SCALE_LN2_LO });
    return two_add_two_sloppy(d, f);
}

static __unused cfloat_t
name(cx_cpow)(cfloat_t a, cfloat_t w)
{
    float_t x = cre_f(a), y = cim_f(a), c = cre_f(w), d = cim_f(w);
    float_t uf, vf;
    two_t   lr, li, u, v;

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

    /* u + iv = w log(a) */
    lr = name(cpow_log_abs)(x, y);
    li = name(cpow_arg)(x, y);
    uf = c * lr.hi - d * li.hi;
    vf = c * li.hi + d * lr.hi;
    v = two_add_two(two_mul_f_special(li, c), two_mul_f_special(lr, d));
    /* keep the sign of a zero angle, and the angle where its products overflow */
    if (v.hi == 0 || !isfinite(v.hi))
        v = f_to_two(vf);
    if (!(name(fabs)(uf) < CX_EXP_MAX))
        u = f_to_two(uf);
    else
        u = two_add_two(two_mul_f_special(lr, c), two_mul_f_special(li, -d));
    return name(cx_exp_cis)(u, v);
}
