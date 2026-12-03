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

#define _ADD_UNDER_R_TO_FUNCS
#define _GNU_SOURCE
#define WANT_FLOAT64
#include "math_two.h"

#ifdef float_t

#define LG_LO     float_f(0.75)
#define LG_HI     float_f(3.25)
#define LG_TINY   float_f(0x1p-70)
#define LG_INT    float_f(0x1p52)
#define LG_STIR   float_f(8.0)
#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 10
/* the kernel covers [LG_LO, LG_STIR) */
#define LG_KHI LG_STIR

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2), P from Sollya:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],
 * [|double,double,double,double,double,double,double,double,double,double,double|],
 * [8.271806125530277e-25; 0.015625], floating, relative), F =
 * W(sqrt(x))/sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t +
 * log(2 pi)/2), in x = t^2 as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-54.0
 */
static const float_t lg_stir_coef[LG_STIR_N + 1] = {
    float_f(0x1.5555555555555p-4),   float_f(-0x1.6c16c16c0a85fp-9),
    float_f(0x1.a01a0097b40a6p-11),  float_f(-0x1.3810f225c5c36p-11),
    float_f(0x1.b5d5d4f47c87dp-11),  float_f(-0x1.132c3615752ddp-11),
    float_f(-0x1.6972febb2608ap-3),  float_f(0x1.e45fd7eb36fc5p+3),
    float_f(-0x1.816b57a0340e5p+9),  float_f(0x1.56bd5198856b8p+14),
    float_f(-0x1.05337b232ee88p+18),
};

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 18

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 and of log(pi) */
#define LG_W0_LO   float_f(0x1.3494bc9001442p-56)
#define LG_LNPI_HI float_f(0x1.250d048e7a1bdp+0)
#define LG_LNPI_LO float_f(0x1.7abf2ad8d5088p-57)

/* Stirling's product splits x / 2^64 above 2^960 */
#define LG_SPLIT_MAX   float_f(0x1p960)
#define LG_SPLIT_SCALE float_f(0x1p-64)

/*
 * For -LG_NEG_N - 1 < x < 0, Gamma(y) for y in [4, 5] = P(y - 4.5), P from
 * Sollya, the first LG_GAM_M coefficients as double pairs:
 * fpminimax(F,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24|],
 * [|DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,D,D,D,D,D,D,D,D,D,D|],
 * [-0.5; 0.5], floating, relative), F = Gamma(x + 4.5) as a degree 60
 * Chebyshev interpolant from MPFR
 * relative error 2^-105.15625
 */
#define LG_GAM_N 24
#define LG_GAM_M 15
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c65p+3),  float_f(0x1.f5f8a1a8d3bdap-51)  },
    { float_f(0x1.027ac12fc1e1ep+4),  float_f(0x1.17271214781a5p-50)  },
    { float_f(0x1.9548c95a76f39p+3),  float_f(-0x1.c6e83acb82d25p-51) },
    { float_f(0x1.c5576617b6c1fp+2),  float_f(0x1.86d4b53ca81eap-52)  },
    { float_f(0x1.919734073b1e1p+1),  float_f(0x1.3bdac3949805ap-53)  },
    { float_f(0x1.28fa2eb44d22ep+0),  float_f(0x1.1b2affd56ce2cp-55)  },
    { float_f(0x1.7bab82a609178p-2),  float_f(0x1.fd1181fac1fc1p-56)  },
    { float_f(0x1.ad2dbf1b0713ep-4),  float_f(0x1.9fbf4f2ad43f2p-58)  },
    { float_f(0x1.b471c7382704p-6),   float_f(-0x1.e73ba0ecbac1ap-60) },
    { float_f(0x1.944636ddfd4a1p-8),  float_f(-0x1.cee3bcb8a38bfp-62) },
    { float_f(0x1.58a8314ece20bp-10), float_f(0x1.940807a36c4f8p-64)  },
    { float_f(0x1.10884c52a7f13p-12), float_f(-0x1.82dc94886d537p-66) },
    { float_f(0x1.92952062e7ebp-15),  float_f(-0x1.e938d7ac41232p-70) },
    { float_f(0x1.172851a4b0be2p-17), float_f(-0x1.042c42e46886fp-71) },
    { float_f(0x1.6d6671a30f4b8p-20), float_f(0x1.b0b18ed50c07cp-76)  },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.c4e504af2397fp-23), float_f(0x1.0b03339b65b7ap-25), float_f(0x1.2bef700bbde74p-28),
    float_f(0x1.42b6f1583a6e1p-31), float_f(0x1.4be84b17a5143p-34), float_f(0x1.498c0d3a72d0dp-37),
    float_f(0x1.381a2de518929p-40), float_f(0x1.21fda9a10ad6p-43),  float_f(0x1.ff91856b5996bp-47),
    float_f(0x1.c559171901be3p-50),
};

/*
 * The zeros z of lgamma in (-n - 1, -n) for n = LG_ZERO_N0 ... LG_ZERO_N0
 * + LG_ZERO_K - 1 that have doubles within w = 2^-40 / |digamma(z)| of
 * them, where lgamma(x) is under 2^-40: z = z0 + z1 + z2 and lgamma(x) =
 * c1 d + c2 d^2 with d = x - z, c1 = digamma(z) as a double pair and c2 =
 * trigamma(z) / 2, from MPFR; w = 0 where no double is that close
 */
#define LG_ZERO_N0 2
#define LG_ZERO_K  5
static const struct lg_zero_ent {
    float_t z0, z1, z2, w, c1h, c1l, c2;
} lg_zeros[LG_ZERO_K][2] = {
    {
     { float_f(-0x1.5fb410a1bd901p+1), float_f(0x1.a19a96d2e6f85p-54),
          float_f(0x1.140b4ff4b7d6p-108), float_f(0x1.0b74244e42c42p-41),
          float_f(-0x1.ea12da904b18cp+0), float_f(-0x1.220130f99b2cfp-54),
          float_f(0x1.3267f3c265a52p+3) },
     { float_f(-0x1.3a7fc9600f86cp+1), float_f(-0x1.55f64f98af8dp-55),
          float_f(-0x1.c4b0cd201366ap-110), float_f(0x1.51d1b97f9e467p-41),
          float_f(0x1.83fe966af535fp+0), float_f(-0x1.775909a36a6a4p-55),
          float_f(0x1.36eebb002f55dp+2) },
     },
    {
     { float_f(-0x1.fa471547c2fe5p+1), float_f(-0x1.70d4561291237p-56),
          float_f(0x1.9e6fadbbc171ap-111), float_f(0x1.8b452f295e525p-45),
          float_f(-0x1.4b99d966c5647p+4), float_f(0x1.9cba2450afff3p-50),
          float_f(0x1.f76deae0436bep+7) },
     { float_f(-0x1.9260dbc9e59afp+1), float_f(-0x1.f717cd335a7b3p-53),
          float_f(-0x1.d32a2a65bfd63p-107), float_f(0x1.072ce1e59e2a3p-43),
          float_f(0x1.f20a65f2fac55p+2), float_f(-0x1.1d258e4b0be84p-53),
          float_f(0x1.9d4d2977150efp+4) },
     },
    {
     { float_f(-0x1.3f7577a6eeafdp+2), float_f(0x1.5de5eab7f12cfp-53),
          float_f(-0x1.4075f5e0494a2p-110), float_f(0x1.192f1c3042b93p-47),
          float_f(-0x1.d224a3ef9e41fp+6), float_f(-0x1.9be272a13babcp-48),
          float_f(0x1.b533c678a3956p+12) },
     { float_f(-0x1.0284e78599581p+2), float_f(0x1.e78c1e9e43cfep-53),
          float_f(-0x1.2ac17bfd6be92p-108), float_f(0x1.31c7be9a7d496p-45),
          float_f(0x1.aca5cf4921642p+4), float_f(0x1.a46a2e0d8fe1p-51),
          float_f(0x1.44415cd813f8ep+8) },
     },
    {
     { float_f(-0x1.7fe92f591f40dp+2), float_f(-0x1.7dd4ed62cbd32p-52),
          float_f(0x1.2071c071a2146p-108), float_f(0x1.6dff58c81578cp-50),
          float_f(-0x1.661f6a43a5e12p+9), float_f(-0x1.0c437b83bc0e6p-45),
          float_f(0x1.f79dcb794f26fp+17) },
     { float_f(-0x1.4086a57f0b6d9p+2), float_f(-0x1.95262b72ca9cap-55),
          float_f(-0x1.bd98d5e0861aap-109), float_f(0x1.099fd55aacf46p-47),
          float_f(0x1.ed72e0829ae02p+6), float_f(-0x1.fdc1859aea473p-50),
          float_f(0x1.cecc32ec22f9bp+12) },
     },
    {
     { float_f(-0x1.bffcbf76b86fp+2), float_f(0x1.853b29347b806p-57),
          float_f(-0x1.0fa018051dd41p-111), float_f(0x1.a06f4e314cf26p-53),
          float_f(-0x1.3abf7a5cea91bp+12), float_f(-0x1.8257b8abd0511p-42),
          float_f(0x1.8349a2550422dp+23) },
     { float_f(-0x1.8016b25897c8dp+2), float_f(0x1.27e0f49a4ba72p-54),
          float_f(-0x1.72e1ab15a4d03p-110), float_f(0x1.6a35882dbcc59p-50),
          float_f(0x1.69de49e3af2aap+9), float_f(0x1.954b690943b33p-47),
          float_f(0x1.fce23484cfd1p+17) },
     },
};

/*
 * |Gamma(x)| for -n - 1 < x < -n as a double pair, setting *signgamp
 * negative where Gamma(x) is: Gamma(4.5 + s) / |x (x + 1) ... (x + n +
 * 4)| with s = x + n + 1/2 in (-1/2, 1/2). x + k is exact for k <= n;
 * the four factors above are s + 1/2 ... s + 7/2 from s as an exact pair
 */
static __always_inline ff_t
lg_neg_g(float_t x, int n, int *signgamp)
{
    ff_t    p, s, q;
    float_t h;
    int     k;

    p = f_to_ff(x);
    for (k = 1; k <= n; k++)
        p = ff_mul_f_fast(p, x + (float_t)k);
    if (p.hi < 0) {
        *signgamp = -1;
        p.hi = -p.hi;
        p.lo = -p.lo;
    }
    s = f_add_f(x, (float_t)n + float_f(0.5));
    for (k = 0; k < 4; k++) {
        q = f_add_f(s.hi, (float_t)k + float_f(0.5));
        q.lo += s.lo;
        p = ff_mul_ff_fast(p, q);
    }
    /* P(s), the leading coefficients as pairs */
    h = lg_gam_d[LG_GAM_N - LG_GAM_M];
    for (k = LG_GAM_N - LG_GAM_M - 1; k >= 0; k--)
        h = lg_gam_d[k] + s.hi * h;
    q = f_to_ff(h);
    for (k = LG_GAM_M - 1; k >= 0; k--)
        q = ff_add_ff_fast(lg_gam_ff[k], ff_mul_ff_fast(q, s));
    return ff_div_ff_fast(q, p);
}

#include "../exponential/log_core_64.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_64.h"
#include "../trigonometric/cospi_kernel_64.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "lgamma_r_ff_inc.c"

_MATH_ALIAS_d_dI(lgamma)

#endif
