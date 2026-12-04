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

#define WANT_FLOAT80
#include "local-libm.h"

#ifdef float_t

#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 13

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2), P from Sollya:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
 * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
 * [8.271806125530277e-25; 0.015625], floating, relative), F =
 * W(sqrt(x))/sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t +
 * log(2 pi)/2), in x = t^2 as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-65.0
 */
static const float_t lg_stir_coef[LG_STIR_N + 1] = {
    float_f(0x1.5555555555555556p-4),  float_f(-0x1.6c16c16c16c3f3cep-9),
    float_f(0x1.a01a01a0752a0be4p-11), float_f(-0x1.381382b655ed003cp-11),
    float_f(0x1.b95569cbfd5c86dep-11), float_f(-0x1.f9446b988fd7dc8p-10),
    float_f(0x1.2320c472d1782828p-7),  float_f(-0x1.ceda2eee5533f892p-2),
    float_f(0x1.925fc49d9dc2f96cp+5),  float_f(-0x1.0216adba39ce1a66p+12),
    float_f(0x1.c448e5fa98d17472p+17), float_f(-0x1.017d7f574deb821ap+23),
    float_f(0x1.5768444d6eeb32b8p+27), float_f(-0x1.97192b927cf421a2p+30),
};

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 */
#define LG_W0_LO float_f(0x1.4bc900144192023cp-68)

/* Stirling's product splits x / 2^64 above 2^16300 */
#define LG_SPLIT_MAX   float_f(0x1p16300)
#define LG_SPLIT_SCALE float_f(0x1p-64)

/*
 * Gamma(y) for y in [4, 5] = P(y - 4.5), P from Sollya, the first LG_GAM_M
 * coefficients as pairs:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
 * [|128,128,128,128,128,DE,DE,DE,DE,DE,DE,DE,DE,DE,DE,DE,DE,DE,DE,DE|],
 * [-0.5; 0.5], floating, relative), F = Gamma(x + 4.5) as a degree 60
 * Chebyshev interpolant from MPFR
 * relative error 2^-79.1875
 */
#define LG_GAM_N 19
#define LG_GAM_M 5
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c657d8p3), float_f(-0x1.d7b684696b908dep-65) },
    { float_f(0x1.027ac12fc1e1e45cp4), float_f(0x1.38c9637e3822670cp-61) },
    { float_f(0x1.9548c95a76f388e4p3), float_f(0x1.972e4644284c29d8p-63) },
    { float_f(0x1.c5576617b6c1f61ap2), float_f(0x1.cf94b8397d583dep-63)  },
    { float_f(0x1.919734073b1e14e2p1), float_f(-0x1.f9452514150b124p-64) },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.28fa2eb44d22e2acp0),   float_f(0x1.7bab82a609179fc2p-2),
    float_f(0x1.ad2dbf1b0712fcfep-4),  float_f(0x1.b471c73826dc3d8p-6),
    float_f(0x1.944636ddfe42cd42p-8),  float_f(0x1.58a8314ef40d3dfap-10),
    float_f(0x1.10884c520e4e43fep-12), float_f(0x1.92952036fbe9d14cp-15),
    float_f(0x1.17285214c4b5ece8p-17), float_f(0x1.6d669106cf7a97dep-20),
    float_f(0x1.c4e4a837324c2d1cp-23), float_f(0x1.0af5aed97f789c3cp-25),
    float_f(0x1.2c0157b190fd9c98p-28), float_f(0x1.4923ac0c4be41cb4p-31),
    float_f(0x1.4b7f19e6e3af3288p-34),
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
#include "../exponential/log_core_80.h"
#include "gamma_ff_inc.c"

#endif
