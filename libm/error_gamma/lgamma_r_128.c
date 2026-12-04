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
#define WANT_FLOAT128
#include "local-libm.h"

#ifdef float_t

#define LG_LO     float_f(0.75)
#define LG_HI     float_f(3.25)
#define LG_TINY   float_f(0x1p-130)
#define LG_INT    float_f(0x1p112)
#define LG_HUGE   float_f(0x1p118)
#define LG_STIR   float_f(16.0)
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

#include "lgamma_r_inc.c"

#endif
