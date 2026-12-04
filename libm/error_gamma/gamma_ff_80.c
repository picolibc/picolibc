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
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28|],
 * [|128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,DE,DE,DE,DE,DE,DE,DE,DE|],
 * [-0.5; 0.5], floating, relative), F = Gamma(x + 4.5) as a degree 90
 * Chebyshev interpolant from MPFR
 * relative error 2^-126.3
 */
#define LG_GAM_N 28
#define LG_GAM_M 21
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c657d8p+3),  float_f(-0x1.d795cb1091e0fd8p-65)  },
    { float_f(0x1.027ac12fc1e1e45cp+4),  float_f(0x1.3890a3c0ed3c5474p-61)  },
    { float_f(0x1.9548c95a76f388e4p+3),  float_f(0x1.7c5347cbedf2f0a8p-63)  },
    { float_f(0x1.c5576617b6c1f61cp+2),  float_f(-0x1.5a561b73800fe58cp-63) },
    { float_f(0x1.919734073b1e14fp+1),   float_f(-0x1.29e350e9e0154c6cp-64) },
    { float_f(0x1.28fa2eb44d22e236p+0),  float_f(0x1.580178503ddfa06p-66)   },
    { float_f(0x1.7bab82a6091787f4p-2),  float_f(0x1.17ef8b517976568p-68)   },
    { float_f(0x1.ad2dbf1b0713e67ep-4),  float_f(0x1.f55695ff8575cfe8p-69)  },
    { float_f(0x1.b471c7382703f864p-6),  float_f(-0x1.a36689d3a3fe6b4p-71)  },
    { float_f(0x1.944636ddfd4a08cap-8),  float_f(-0x1.36fa235c9833bb78p-74) },
    { float_f(0x1.58a8314ece20b628p-10), float_f(-0x1.7571295f9444a6d8p-76) },
    { float_f(0x1.10884c52a7f12354p-12), float_f(-0x1.7825e45ec805e1p-83)   },
    { float_f(0x1.92952062e7eb43cap-15), float_f(0x1.8eabc40727cdba4p-80)   },
    { float_f(0x1.172851a4b0c900a8p-17), float_f(0x1.72a99657c3fcc27cp-82)  },
    { float_f(0x1.6d6671a30ef9029p-20),  float_f(0x1.105643e2ea83143p-86)   },
    { float_f(0x1.c4e504af0b92ecfap-23), float_f(0x1.456de4a9899b16p-92)    },
    { float_f(0x1.0b03339ba4064896p-25), float_f(-0x1.c738b812a111666p-91)  },
    { float_f(0x1.2bef701da4cacdfcp-28), float_f(0x1.de2784fc888146p-94)    },
    { float_f(0x1.42b6f11c0a66bcaep-31), float_f(0x1.cf7452cd554da08p-101)  },
    { float_f(0x1.4be8394b4444691cp-34), float_f(0x1.6ed162a4d8e5401p-101)  },
    { float_f(0x1.498c2f74bd895cd6p-37), float_f(0x1.90cb67f12f766a34p-102) },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.38257b811b0a8b96p-40), float_f(0x1.21f50b495aab106cp-43),
    float_f(0x1.f747acd30bb5bebap-47), float_f(0x1.c3c345ab4c50efdap-50),
    float_f(0x1.549f120e640c06ap-53),  float_f(0x1.4fd5583146f141a6p-56),
    float_f(0x1.2e411e3cd01528ap-60),  float_f(0x1.48708ea4eefc98f6p-62),
};

/* log(x) to a few ulp of the pair's low part, as Stirling multiplies it by x */
#define LOG_CORE_EXACT
#include "../exponential/log_core_80.h"
#include "gamma_ff_inc.c"

#endif
