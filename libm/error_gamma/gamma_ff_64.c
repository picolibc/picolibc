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
#include "local-libm.h"

#ifdef float_t

#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 10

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

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 */
#define LG_W0_LO float_f(0x1.3494bc9001442p-56)

/* Stirling's product splits x / 2^64 above 2^960 */
#define LG_SPLIT_MAX   float_f(0x1p960)
#define LG_SPLIT_SCALE float_f(0x1p-64)

/*
 * Gamma(y) for y in [4, 5] = P(y - 4.5), P from Sollya, the first LG_GAM_M
 * coefficients as double pairs:
 * fpminimax(F,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24|],
 * [|DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,DD,D,D,D,D,D,D|],
 * [-0.5; 0.5], floating, relative), F = Gamma(x + 4.5) as a degree 90
 * Chebyshev interpolant from MPFR
 * relative error 2^-105.2
 */
#define LG_GAM_N 24
#define LG_GAM_M 19
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c65p+3),  float_f(0x1.f5f8a1a8d3bdap-51)  },
    { float_f(0x1.027ac12fc1e1ep+4),  float_f(0x1.17271214781a5p-50)  },
    { float_f(0x1.9548c95a76f39p+3),  float_f(-0x1.c6e83acb82d25p-51) },
    { float_f(0x1.c5576617b6c1fp+2),  float_f(0x1.86d4b53ca81eap-52)  },
    { float_f(0x1.919734073b1e1p+1),  float_f(0x1.3bdac3949805ap-53)  },
    { float_f(0x1.28fa2eb44d22ep+0),  float_f(0x1.1b2affd56ce08p-55)  },
    { float_f(0x1.7bab82a609178p-2),  float_f(0x1.fd1181fac1e92p-56)  },
    { float_f(0x1.ad2dbf1b0713ep-4),  float_f(0x1.9fbf4f2ada6cfp-58)  },
    { float_f(0x1.b471c7382704p-6),   float_f(-0x1.e73ba0ec57a8fp-60) },
    { float_f(0x1.944636ddfd4a1p-8),  float_f(-0x1.cee3bcc6664b3p-62) },
    { float_f(0x1.58a8314ece20bp-10), float_f(0x1.940806cef982ap-64)  },
    { float_f(0x1.10884c52a7f13p-12), float_f(-0x1.82dc83ec290c7p-66) },
    { float_f(0x1.92952062e7ebp-15),  float_f(-0x1.e934f51fc8fdcp-70) },
    { float_f(0x1.172851a4b0be2p-17), float_f(-0x1.044487900bd4p-71)  },
    { float_f(0x1.6d6671a30f4b8p-20), float_f(0x1.a5a142eb46b3cp-76)  },
    { float_f(0x1.c4e504af2397fp-23), float_f(0x1.67850b1ab7db8p-80)  },
    { float_f(0x1.0b03339b65b7bp-25), float_f(-0x1.7e8c990c8a949p-79) },
    { float_f(0x1.2bef700bbde6dp-28), float_f(0x1.6ed0e937c909bp-82)  },
    { float_f(0x1.42b6f1583a627p-31), float_f(-0x1.2656d59012988p-87) },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.4be84b17a562p-34),  float_f(0x1.498c0d3a7b315p-37), float_f(0x1.381a2de4f8672p-40),
    float_f(0x1.21fda99da0f54p-43), float_f(0x1.ff918576d635bp-47), float_f(0x1.c559184d0fcb5p-50),
};

#include "../exponential/log_core_64.h"
#include "gamma_ff_inc.c"

#endif
