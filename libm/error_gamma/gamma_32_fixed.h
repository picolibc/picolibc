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
 * modes. Included after local-math.h with WANT_FLOAT32.
 */

#ifndef _GAMMA_32_FIXED_H_
#define _GAMMA_32_FIXED_H_

#include "../trigonometric/pi_32_fixed.h"

/*
 * The constants below come from this nickle program, gfix.5c, which
 * prints a Sollya script making fixed point minimax fits to degree 60
 * (44 for 1/Gamma) Chebyshev interpolants of nickle's Gamma at 1000
 * bits: nickle gfix.5c | sollya
 *
 *   int  Q = 1000;
 *   real pi = pi_value(Q);
 *   real lg(real x) { return log(Math::gamma(x)); }
 *   # print F = f on [a, b] in x - c as a degree r Chebyshev interpolant
 *   void interp(real(real) f, real a, real b, real c, int r) {
 *       real[r + 1] v, p;
 *       for (int i = 0; i <= r; i++) {
 *           v[i] = imprecise(a + (b - a) * (1 + cos(pi * (2 * i + 1) / (2 * r + 2))) / 2, Q);
 *           p[i] = imprecise(f(v[i]), Q);
 *           v[i] -= c;
 *       }
 *       for (int j = 1; j <= r; j++)
 *           for (int i = r; i >= j; i--)
 *               p[i] = (p[i] - p[i - 1]) / (v[i] - v[i - j]);
 *       for (int i = r - 1; i >= 0; i--)
 *           for (int j = i; j < r; j++)
 *               p[j] -= p[j + 1] * v[i];
 *       printf("F = ");
 *       for (int i = 0; i <= r; i++)
 *           printf("%a + x * (", p[i]);
 *       printf("0");
 *       for (int i = 0; i <= r; i++)
 *           printf(")");
 *       printf(";\n");
 *   }
 *   # fit F on I with monomials 0 ... n, coefficient i with q(i) fractional bits
 *   void fit(int n, int(int) q, string I) {
 *       printf("p = fpminimax(F, [|0,...,%d|], [|", n);
 *       for (int i = 0; i <= n; i++)
 *           printf("%s%d", i > 0 ? "," : "", q(i));
 *       printf("|], %s, fixed, absolute);\n", I);
 *   }
 *   # print coefficients h down to l times 2^q(i), with suffix s; the int64
 *   # ones (LL) are as in the table, which took them through a double
 *   void coefs(int h, int l, int(int) q, string s) {
 *       for (int i = h; i >= l; i--)
 *           printf("write(\"%s\", round(coeff(p, %d) * 2^%d, %d, RN), \"%s\");\n",
 *                  i == h ? " " : ", ", i, q(i), s == "LL" ? 53 : 64, s);
 *   }
 *   int q30(int i) { return 30; }
 *   int q31(int i) { return 31; }
 *   int q32(int i) { return 32; }
 *   int qr(int i) { return i < 12 ? 62 : 49; }
 *   printf("prec = 500!;\ndisplay = decimal!;\n");
 *   # Gamma(2.5 + d), Q30
 *   interp(Math::gamma, 2, 3, 2.5, 60);
 *   fit(10, q30, "[-0.5;0.5]");
 *   printf("write(\"#define GAMMA23_N 11\\n\");\n");
 *   printf("write(\"static const __rodata int32_t gamma23_c[GAMMA23_N] = {\");\n");
 *   coefs(10, 0, q30, "");
 *   printf("write(\" };\\n#define LGK_N 8\\n\");\n");
 *   printf("write(\"static const __rodata int32_t lgk_c[6][LGK_N] = {\\n\");\n");
 *   # lgamma(x) / ((x - 1) (x - 2)) on [0.75 + k/4, 1 + k/4], Q31
 *   for (int k = 0; k < 6; k++) {
 *       real a = 3 / 4 + k / 4;
 *       interp(func(real x) { return lg(x) / ((x - 1) * (x - 2)); }, a, a + 1 / 4, a + 1 / 8, 60);
 *       fit(7, q31, "[-0.125;0.125]");
 *       printf("write(\"    {\");\n");
 *       coefs(7, 0, q31, "");
 *       printf("write(\" },\\n\");\n");
 *   }
 *   # 1/Gamma(1.5 + u), u^12 and up as Q49, the rest as Q62
 *   interp(func(real x) { return 1 / Math::gamma(x); }, 1, 2, 1.5, 44);
 *   fit(15, qr, "[-0.5;0.5]");
 *   printf("write(\"};\\n#define LGR_N32 4\\n\");\n");
 *   printf("write(\"static const int32_t lgr_c32[LGR_N32] = {\");\n");
 *   coefs(15, 12, qr, "");
 *   printf("write(\" };\\n#define LGR_N64 12\\n\");\n");
 *   printf("write(\"static const __rodata int64_t lgr_c64[LGR_N64] = {\");\n");
 *   coefs(11, 0, qr, "LL");
 *   # W(t) / t, W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2),
 *   # in x = t^2 for t <= 1/35, Q32
 *   interp(func(real x) {
 *       real t = sqrt(x), y = 1 / t;
 *       return (lg(y) - ((y - 1 / 2) * log(y) - y + log(2 * pi) / 2)) / t;
 *   }, 2**-80, 1 / 35**2, 0, 60);
 *   fit(1, q32, "[2^-80;0.000816326530612245]");
 *   printf("write(\" };\\n#define LG_SW0 \", coeff(p, 0) * 2^32);\n");
 *   printf("write(\"\\n#define LG_SW1 (\", coeff(p, 1) * 2^32, \")\\n\");\n");
 *   # log(2 pi) / 2 - 1/2 as Q36, 1/e as Q32
 *   printf("write(\"#define LG_C36  %dLL\\n\");\n",
 *          floor((log(2 * pi) / 2 - 1 / 2) * 2**36 + 1 / 2));
 *   printf("write(\"#define LG_INVE 0x%xU\\n\");\n", floor(2**32 / exp(imprecise(1, Q)) + 1 / 2));
 */

/* Gamma(2.5 + d) for d in [-1/2, 1/2] as Q30, highest degree first, absolute error 2^-33.0 */
#define GAMMA23_N 11
static const __rodata int32_t gamma23_c[GAMMA23_N]
    = { 83150,     -6164,     800743,    1728634,    11160882,  30451851,
        117760518, 272592190, 702826931, 1003663550, 1427368373 };

/*
 * lgamma(x) / ((x - 1) (x - 2)) on [0.75 + i/4, 1 + i/4] in d = x - c, c
 * the middle, as Q31, highest degree first, absolute errors 2^-33.6,
 * 2^-34.4, 2^-32.2, 2^-32.7, 2^-32.5 and 2^-34.1
 */
#define LGK_N 8
static const __rodata int32_t lgk_c[6][LGK_N] = {
    { -342115755, 336944593, -331127821, 346378907, -379169300, 448954038, -623492771, 1311147874 },
    { -55244060,  70383996,  -90178842,  120859059, -169494019, 256845918, -453448118, 1178503373 },
    { -12836477,  21331838,  -31824001,  51986161,  -88956653,  164139140, -350682267, 1078944078 },
    { -4188625,   7950505,   -13338929,  25731036,  -51957235,  112913622, -282563732, 1000318579 },
    { -1328248,   2087251,   -6338567,   14115244,  -32754414,  81867267,  -234464123, 936011999  },
    { 15347,      1629837,   -3318232,   8304715,   -21864853,  61743407,  -198899774, 882050394  },
};

/*
 * 1/Gamma(1.5 + u) for u in [-1/2, 1/2], highest degree first, the
 * coefficients of u^12 and up as Q49, the rest as Q62, absolute error
 * 2^-60.8, 2^-55.7 with the Q62 values rounded to 53 bits as they are
 */
#define LGR_N32 4
static const int32_t lgr_c32[LGR_N32] = { 9455385, -50678731, 32699780, 1214034607 };
#define LGR_N64 12
static const __rodata int64_t lgr_c64[LGR_N64] = {
    -64087869660593LL,    116929899338788LL,      702625532985780LL,     -5122339145000776LL,
    9780147540643922LL,   30496608446675992LL,    -194406405181231168LL, 235043156807570208LL,
    807515565305119744LL, -2428764896855922688LL, -189883987923080800LL, 5203730428379116544LL
};

/*
 * W(t) = t (LG_SW0 + LG_SW1 t^2) as Q32 for Stirling above 35, absolute
 * error 2^-33.6; log(2 pi) / 2 - 1/2 as Q36 and 1/e as Q32
 */
#define LG_SW0  357913941
#define LG_SW1  (-11927603)
#define LG_C36  28789236786LL
#define LG_INVE 0x5e2d58d9U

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
    return gfx_norm((uint64_t)a.m * u32_recip(b.m), a.e - b.e - 63);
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
        p = gamma23_c[i] + s32_mulhi_s32(p, d);
    return gfx_norm((uint64_t)(uint32_t)p, -30);
}

/*
 * Gamma(z) = *num / *den for the bits az of 0 < z < 64: Gamma(y) for y
 * in [2, 3) from the polynomial, times y (y + 1) ... (z - 1) above,
 * over z or z (z + 1) below; returns 1 when *den is set, 0 when
 * Gamma(z) is *num alone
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
    w = u32_mulhi_u32(u, u);
    if (k & 1) {
        *s = gfx_norm(((uint64_t)1 << 32) + (int64_t)trig_fixed_cos_poly(w), -32);
    } else {
        int32_t p = trig_fixed_sin_poly(w);

        a += s64_mulhi_u32((int64_t)a, (uint32_t)p) - (p < 0 ? (int64_t)a : 0);
        *s = gfx_norm(a, -61);
        neg ^= t < 0;
    }
    return neg;
}

#endif /* _GAMMA_32_FIXED_H_ */
