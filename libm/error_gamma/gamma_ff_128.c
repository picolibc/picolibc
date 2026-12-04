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

#define WANT_FLOAT128
#include "local-libm.h"

#ifdef float_t

#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 18

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2), P from Sollya:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18|],
 * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
 * [8.271806125530277e-25; 0.00390625], floating, relative), F =
 * W(sqrt(x))/sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t +
 * log(2 pi)/2), in x = t^2 as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-114.0
 */
static const float_t lg_stir_coef[LG_STIR_N + 1] = {
    float_f(0x1.5555555555555555555555555555p-4),   float_f(-0x1.6c16c16c16c16c16c16c16b7eb7cp-9),
    float_f(0x1.a01a01a01a01a01a019600ca09dbp-11),  float_f(-0x1.38138138138138123e00904de60ep-11),
    float_f(0x1.b951e2b18ff21e4a33235d55ebdap-11),  float_f(-0x1.f6ab0d999340382ccfebc6aad20cp-10),
    float_f(0x1.a41a41a30b174bc0dd560177b44cp-8),   float_f(-0x1.e4286b2d8677c904f8fb5f5b50b8p-6),
    float_f(0x1.6fe897cb5fde09e0892d5fda5bcp-3),    float_f(-0x1.642603ed96e9c9fbdcf2c0f967ecp+0),
    float_f(0x1.94c326144a8d725558ad228c9f52p+3),   float_f(0x1.8a6c6b712dcccef6b5b6d3de7f7fp+7),
    float_f(-0x1.e729f37a19cbaea8f6219f0cc17ep+16), float_f(0x1.067145fc47b6b903acb6b5232983p+25),
    float_f(-0x1.9e2127f619c8008c3998059c9fa7p+32), float_f(0x1.d65037dfbbb3e902fe34bd322389p+39),
    float_f(-0x1.6b745351bf51e8255cbac031cc2bp+46), float_f(0x1.56194c2a64739b0066c921398871p+52),
    float_f(-0x1.27e37218ad73a4b2fb668d196b5ep+57),
};

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 */
#define LG_W0_LO float_f(-0x1.fdc304f7072ecba74b221395ceccp-116)

/* Stirling's product splits x / 2^64 above 2^16300 */
#define LG_SPLIT_MAX   float_f(0x1p16300)
#define LG_SPLIT_SCALE float_f(0x1p-64)

/*
 * Gamma(y) for y in [4, 5] = P(y - 4.5), P from Sollya, the first LG_GAM_M
 * coefficients as pairs:
 * fpminimax(F,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28|],
 * [|226,226,226,226,226,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD,QD|],
 * [-0.5; 0.5], floating, relative), F = Gamma(x + 4.5) as a degree 60
 * Chebyshev interpolant from MPFR
 * relative error 2^-126.375
 */
#define LG_GAM_N 28
#define LG_GAM_M 5
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c657d7e286a34ef6e2p3), float_f(-0x1.fafe99b87ff1f265370d68f8fd2p-114) },
    { float_f(0x1.027ac12fc1e1e45c9c4851e0769ep4), float_f(0x1.51c9b2c47e2b39fae03015712e18p-111) },
    { float_f(0x1.9548c95a76f388e45f14d1f2fb7dp3),
     float_f(-0x1.0fcae4eb34d48adf0eb25a7731e4p-111)                                              },
    { float_f(0x1.c5576617b6c1f61b52d4f2463ff8p2), float_f(0x1.12b0d326a69368c3f54b338e03p-114)   },
    { float_f(0x1.919734073b1e14ef6b0e578b0ff6p1), float_f(-0x1.4b6076cb3fdba99701ae5c6849ap-113) },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.28fa2eb44d22e23656005e140f71p0),   float_f(0x1.7bab82a6091787f445fbe2d45d81p-2),
    float_f(0x1.ad2dbf1b0713e67efaab4affdb1ap-4),  float_f(0x1.b471c7382703f8632e4cbb18b8b3p-6),
    float_f(0x1.944636ddfd4a08c9b24176f62d0fp-8),  float_f(0x1.58a8314ece20b627a2a3b0ffd40bp-10),
    float_f(0x1.10884c52a7f12353fd0ff7d86105p-12), float_f(0x1.92952062e7eb43cac761303f2a03p-15),
    float_f(0x1.172851a4b0c900a8b8db013e730bp-17), float_f(0x1.6d6671a30ef90290312e87e7377ep-20),
    float_f(0x1.c4e504af0b92ecfb3a8e0368a58ep-23), float_f(0x1.0b03339ba40648abcdb4a4f2d3a7p-25),
    float_f(0x1.2bef701da4caccf15d2e0b3db82cp-28), float_f(0x1.42b6f11c0a6697848d21e40675dfp-31),
    float_f(0x1.4be8394b4445b13e1dd4566feadap-34), float_f(0x1.498c2f74bdb527cd34a2bde84d21p-37),
    float_f(0x1.38257b8119f6418b28b2cdfbc544p-40), float_f(0x1.21f50b493714d5cb77e406f60a4cp-43),
    float_f(0x1.f747acd43b80a9d6adadc8189302p-47), float_f(0x1.c3c345d13e63521fe4e1fbb7af78p-50),
    float_f(0x1.549f11ac2afa63a6ea7ea8f4af79p-53), float_f(0x1.4fd54c3fb3dc89e3e797e509710ep-56),
    float_f(0x1.2e413a907a7bb7905ce7062782e2p-60), float_f(0x1.48723d38041f978378bd795dc197p-62),
};

/*
 * Gamma(y) for y = GAM_Y0F + 1/2 + s in [4, 5], the first m coefficients
 * as pairs and the rest in the format; lgamma takes all LG_GAM_M as
 * pairs, tgamma, which needs less, fewer
 */
#define GAM_Y0F 4
static __always_inline ff_t
gam_poly(ff_t s, int m)
{
    ff_t    q;
    float_t h;
    int     k;

    h = lg_gam_d[LG_GAM_N - LG_GAM_M];
#pragma GCC unroll 32
    for (k = LG_GAM_N - 1; k >= LG_GAM_M; k--)
        h = lg_gam_d[k - LG_GAM_M] + s.hi * h;
    for (; k >= m; k--)
        h = lg_gam_ff[k].hi + s.hi * h;
    q = f_to_ff(h);
    for (k = m - 1; k >= 0; k--)
        q = ff_add_ff_fast(lg_gam_ff[k], ff_mul_ff_fast(q, s));
    return q;
}

/* log(x) to a few ulp of the pair's low part, as Stirling multiplies it by x */
#define LOG_CORE_EXACT
#include "../exponential/log_core_128.h"
#include "gamma_ff_inc.c"

#endif
