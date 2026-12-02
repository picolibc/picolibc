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

#define _GNU_SOURCE
#define WANT_FLOAT64
#include "math_two.h"

#ifdef float_t

#define TG_TINY float_f(0x1p-54)
#define TG_INT  float_f(0x1p52)
/*
 * Gamma(x) by recurrence below TG_STIR; with the format in hardware,
 * that is cheaper than Stirling's pow and exp over the whole range
 */
#ifdef __HAVE_HW_DOUBLE
#define TG_STIR float_f(32.0)
#else
#define TG_STIR float_f(8.0)
#endif
/* Gamma(x) overflows above TG_MAX */
#define TG_MAX    float_f(171.62437695630271)
#define TG_STIR_N 20

/*
 * Gamma(x) = x^(x - 1/2) e^-x S(1/x), S from Sollya, its constant term to
 * twice the precision, split in two, with W as for lgamma:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20|],
 * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
 * [8.271806125530277e-25; 0.125], floating, relative), F = sqrt(2 pi)
 * e^W(x) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-70.5
 */
static const float_t tg_stir_coef[TG_STIR_N + 2] = {
    float_f(0x1.40d931ff62706p+1),   float_f(-0x1.a6a1b7a3ed2c4p-53),
    float_f(0x1.abcc42a9d895dp-3),   float_f(0x1.1d32d71be50bap-7),
    float_f(-0x1.b8792fc5b3e4cp-8),  float_f(-0x1.2d923efde3001p-11),
    float_f(0x1.0199a4fba9528p-9),   float_f(0x1.67e8bbdf9c4bep-13),
    float_f(-0x1.544ac12dbb03dp-10), float_f(-0x1.0e1fd652fd64p-7),
    float_f(0x1.149600c278463p-2),   float_f(-0x1.b47974fd26f78p+2),
    float_f(0x1.0e31ea96a90e6p+7),   float_f(-0x1.05c26edb5741p+11),
    float_f(0x1.8cecf2f65b31fp+14),  float_f(-0x1.d4b333167704dp+17),
    float_f(0x1.aa13311921ccep+20),  float_f(-0x1.243499ce3dd24p+23),
    float_f(0x1.2448a675e826bp+25),  float_f(-0x1.923422fecd6e8p+26),
    float_f(0x1.5439d3c0eac3ep+27),  float_f(-0x1.0aa6b095dcd3dp+27),
};

/*
 * Gamma(x) for x in [2, 3] = G(x - 5/2), G from Sollya, its constant
 * term to twice the precision, split in two:
 * fpminimax(G, 17, [|106,double...|], [-0.5; 0.5], floating, relative),
 * G = Gamma(x + 5/2) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-59.6
 */
#define TG_N 17
static const float_t tg_coef[TG_N + 2] = {
    float_f(0x1.544fa6d47b39p+0),
    float_f(-0x1.5c7340d0efep-60),
    float_f(0x1.de9585f1a7093p-1),
    float_f(0x1.4f224d4b7e017p-1),
    float_f(0x1.03f6d2fa4f55dp-2),
    float_f(0x1.c138b89493d8p-4),
    float_f(0x1.d0a9bc491fcb4p-6),
    float_f(0x1.5489cc6a43878p-7),
    float_f(0x1.a55ed230a7cb1p-10),
    float_f(0x1.8b8fcf7d9120dp-11),
    float_f(0x1.08857c7bb09e6p-18),
    float_f(0x1.013be5ccf0b0fp-14),
    float_f(-0x1.ad85a2c43883ep-17),
    float_f(0x1.e714c9499b66dp-18),
    float_f(-0x1.583a87163f9dcp-19),
    float_f(0x1.1e1333a3ba0aap-20),
    float_f(-0x1.badfab88a4a53p-22),
    float_f(0x1.b9b6507af2ffep-23),
    float_f(-0x1.7a4d2b5db2bb8p-24),
};

#include "tgamma_inc.c"

_MATH_ALIAS_d_d(tgamma)

#endif
