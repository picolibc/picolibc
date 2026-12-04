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
 * Shared pieces of the fixed point lgammaf and tgammaf for targets
 * doing float arithmetic in software without exceptions or rounding
 * modes. Included after local-libm.h with WANT_FLOAT32.
 */

#ifndef _GAMMA_32_FIXED_H_
#define _GAMMA_32_FIXED_H_

#include "pi_32_fixed.h"

/* BEGIN generated constants: gen_gamma_fixed.py in notes/size/libm-perf/erf-gen */

/*
 * Gamma(2.5 + d) for d in [-1/2, 1/2] as Q30, highest degree first, from
 * Sollya:
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|], [|30,30,30,30,30,30,30,30,30,30,30|], [-0.5;0.5],
 * fixed, absolute), F = Gamma(x + 2.5) as a degree 60 Chebyshev interpolant from MPFR
 *
 * absolute error 2^-33.046875
 */
#define GAMMA23_N 11
static const int32_t gamma23_c[GAMMA23_N]
    = { 83150,     -6164,     800743,    1728634,    11160882,  30451851,
        117760518, 272592190, 702826931, 1003663550, 1427368373 };

/*
 * lgamma(x) / ((x - 1) (x - 2)) on [0.75 + i/4, 1 + i/4] in d = x - c,
 * c the middle, as Q31, highest degree first, from Sollya:
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7|], [|31,31,31,31,31,31,31,31|], [-0.125;0.125], fixed,
 * absolute), F = lgamma(x + 0.875) / ((x + 0.875 - 1) (x + 0.875 - 2)) on [0.75, 1.0], absolute
 * error 2^-33.5625
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7|], [|31,31,31,31,31,31,31,31|], [-0.125;0.125], fixed,
 * absolute), F = lgamma(x + 1.125) / ((x + 1.125 - 1) (x + 1.125 - 2)) on [1.0, 1.25], absolute
 * error 2^-34.390625
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7|], [|31,31,31,31,31,31,31,31|], [-0.125;0.125], fixed,
 * absolute), F = lgamma(x + 1.375) / ((x + 1.375 - 1) (x + 1.375 - 2)) on [1.25, 1.5], absolute
 * error 2^-32.21875
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7|], [|31,31,31,31,31,31,31,31|], [-0.125;0.125], fixed,
 * absolute), F = lgamma(x + 1.625) / ((x + 1.625 - 1) (x + 1.625 - 2)) on [1.5, 1.75], absolute
 * error 2^-32.65625
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7|], [|31,31,31,31,31,31,31,31|], [-0.125;0.125], fixed,
 * absolute), F = lgamma(x + 1.875) / ((x + 1.875 - 1) (x + 1.875 - 2)) on [1.75, 2.0], absolute
 * error 2^-32.46875
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7|], [|31,31,31,31,31,31,31,31|], [-0.125;0.125], fixed,
 * absolute), F = lgamma(x + 2.125) / ((x + 2.125 - 1) (x + 2.125 - 2)) on [2.0, 2.25], absolute
 * error 2^-34.125 with each F a degree 60 Chebyshev interpolant from MPFR
 */
#define LGK_N 8
static const int32_t lgk_c[6][LGK_N] = {
    { -342115755, 336944593, -331127821, 346378907, -379169300, 448954038, -623492771, 1311147874 },
    { -55244060,  70383996,  -90178842,  120859059, -169494019, 256845918, -453448118, 1178503373 },
    { -12836477,  21331838,  -31824001,  51986161,  -88956653,  164139140, -350682267, 1078944078 },
    { -4188625,   7950505,   -13338929,  25731036,  -51957235,  112913622, -282563732, 1000318579 },
    { -1328248,   2087251,   -6338567,   14115244,  -32754414,  81867267,  -234464123, 936011999  },
    { 15347,      1629837,   -3318232,   8304715,   -21864853,  61743407,  -198899774, 882050394  },
};

/*
 * 1/Gamma(1.5 + u) for u in [-1/2, 1/2], highest degree first, the
 * coefficients of u^12 and up as Q49, the rest as Q62, from Sollya:
 *
 *   fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
 * [|62,62,62,62,62,62,62,62,62,62,62,62,49,49,49,49|], [-0.5;0.5], fixed, absolute), F = 1/Gamma(x
 * + 1.5) as a degree 44 Chebyshev interpolant from MPFR
 *
 * absolute error 2^-60.796875
 */
#define LGR_N32 4
static const int32_t lgr_c32[LGR_N32] = { 9455385, -50678731, 32699780, 1214034607 };
#define LGR_N64 12
static const int64_t lgr_c64[LGR_N64] = {
    -64087869660593LL,    116929899338788LL,      702625532985780LL,     -5122339145000776LL,
    9780147540643922LL,   30496608446675992LL,    -194406405181231168LL, 235043156807570208LL,
    807515565305119744LL, -2428764896855922688LL, -189883987923080800LL, 5203730428379116544LL
};

/*
 * W(t) = t (LG_SW0 + LG_SW1 t^2) as Q32 for Stirling above 35, from Sollya:
 *
 *   fpminimax(F, [|0,1|], [|32,32|], [2^-80;0.000816326530612245], fixed, absolute),
 *   F = W(sqrt(x)) / sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2), in
 * x = t^2, t <= 1/35, a degree 60 Chebyshev interpolant from MPFR
 *
 * absolute error 2^-33.578125
 */
#define LG_SW0 357913941
#define LG_SW1 (-11927603)
/* log(2 pi) / 2 - 1/2 as Q36, 1/e as Q32 */
#define LG_C36  28789236786LL
#define LG_INVE 0x5e2d58d9U

/* END generated constants */

/* A positive value m 2^e, m in [2^31, 2^32) */
typedef struct {
    uint32_t m;
    int      e;
} gfx_t;

/* p 2^e, p non-zero, rounded to 32 bits */
static __always_inline gfx_t
gfx_norm(uint64_t p, int e)
{
    int      lz = (int)stdc_leading_zeros(p);
    uint64_t r;

    p <<= lz;
    r = (p >> 32) + ((p >> 31) & 1);
    e += 32 - lz;
    if (r >> 32) {
        r >>= 1;
        e++;
    }
    return (gfx_t) { (uint32_t)r, e };
}

static __always_inline gfx_t
gfx_mul(gfx_t a, gfx_t b)
{
    return gfx_norm((uint64_t)a.m * b.m, a.e + b.e);
}

/* a / b, from the 32-bit reciprocal 2^63 / b.m */
static __always_inline gfx_t
gfx_div(gfx_t a, gfx_t b)
{
    return gfx_norm((uint64_t)a.m * __recip32(b.m), a.e - b.e - 63);
}

/* The float with bits ax, positive, finite and non-zero */
static __always_inline gfx_t
gfx_from_bits(uint32_t ax)
{
    if (ax < 0x00800000) {
        int s = (int)stdc_leading_zeros(ax);

        return (gfx_t) { ax << s, -149 - s };
    }
    return (gfx_t) { ((ax & 0x7fffff) | 0x800000) << 8, (int)(ax >> 23) - 158 };
}

/* The float with bits ax, |x| < 2^31, as Q32, dropping bits below 2^-32 */
static __always_inline int64_t
gfx_q32(uint32_t ax)
{
    int      e = (int)(ax >> 23) - 127;
    uint32_t m = (ax & 0x7fffff) | 0x800000;

    if (ax < 0x00800000 || e < -40)
        return 0;
    return e >= -9 ? (int64_t)m << (e + 9) : (int64_t)(m >> -(e + 9));
}

/* Gamma(2.5 + d) for d in [-1/2, 1/2) as Q32, from gamma23_c */
static __always_inline gfx_t
gfx_gamma23(int32_t d)
{
    int32_t p = gamma23_c[0];
    int     i;

    for (i = 1; i < GAMMA23_N; i++)
        p = gamma23_c[i] + __smulhi32(p, d);
    return gfx_norm((uint64_t)(uint32_t)p, -30);
}

/*
 * Gamma(z) = *num / *den for the bits az of 0 < z < 64: Gamma(y) for y
 * in [2, 3) from the polynomial, times y (y + 1) ... (z - 1) above,
 * over z or z (z + 1) below, with *den 1 when there is no division
 */
static inline int
gfx_gamma(uint32_t az, gfx_t *num, gfx_t *den)
{
    int64_t  z = gfx_q32(az);
    int      k = (int)(z >> 32) - 2, i;
    uint32_t f;

    if (k < 0) {
        gfx_t zz = gfx_from_bits(az);

        if (k == -1) {
            /* Gamma(z) = Gamma(z + 1) / z */
            *num = gfx_gamma23((int32_t)(z - ((int64_t)3 << 31)));
            *den = zz;
        } else {
            /* Gamma(z) = Gamma(z + 2) / (z (z + 1)) */
            *num = gfx_gamma23((int32_t)(z - ((int64_t)1 << 31)));
            *den = gfx_mul(zz, gfx_norm((uint64_t)z + ((uint64_t)1 << 32), -32));
        }
        return 1;
    }
    *num = gfx_gamma23((int32_t)(z - ((int64_t)k << 32) - ((int64_t)5 << 31)));
    /* y + i as Q26, exact for z >= 2 */
    f = (uint32_t)((z - ((int64_t)k << 32)) >> 6);
    for (i = 0; i < k; i++, f += (uint32_t)1 << 26)
        *num = gfx_norm((uint64_t)num->m * f, num->e - 26);
    return 0;
}

/*
 * |sin(pi x)| for the bits ax of |x| < 2^23, returning the sign of
 * sin(pi |x|) (1 when negative), or -1 when x is an integer
 */
static inline int
gfx_sinpi(uint32_t ax, gfx_t *s)
{
    int64_t  t;
    uint64_t a;
    uint32_t u, w;
    int      k, neg;

    if (ax < 0x39000000) { /* |x| < 2^-13: pi |x|, within 2^-25 */
        *s = gfx_mul((gfx_t) { (uint32_t)(PI_FIXED_Q62 >> 32), -30 }, gfx_from_bits(ax));
        return 0;
    }
    k = pi_fixed_reduce(ax, &t);
    if (t == 0) {
        if (!(k & 1))
            return -1;
        *s = (gfx_t) { 0x80000000U, -31 };
        return (k & 2) != 0;
    }
    /* sin(pi |x|) = sin(pi r), cos(pi r), -sin(pi r), -cos(pi r) for k mod 4 */
    neg = (k & 2) != 0;
    a = t < 0 ? -(uint64_t)t : (uint64_t)t;
    u = (uint32_t)(a >> 29); /* |pi r| as 0.32 */
    w = __mulhi32(u, u);
    if (k & 1) {
        *s = gfx_norm(((uint64_t)1 << 32) + (int64_t)trig_fixed_cos_poly(w), -32);
    } else {
        int32_t p = trig_fixed_sin_poly(w);

        a += __smul64x32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
        *s = gfx_norm(a, -61);
        neg ^= t < 0;
    }
    return neg;
}

#endif /* _GAMMA_32_FIXED_H_ */
