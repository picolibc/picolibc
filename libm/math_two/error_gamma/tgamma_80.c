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
#define WANT_FLOAT80
#include "math_two.h"

#ifdef float_t

#define TG_TINY float_f(0x1p-65)
#define TG_INT  float_f(0x1p63)
#define TG_STIR float_f(8.0)
/* Gamma(x) overflows above TG_MAX */
#define TG_MAX    float_f(1755.548342904463)
#define TG_STIR_N 25

/*
 * Gamma(x) = x^(x - 1/2) e^-x S(1/x), S from Sollya, its constant term to
 * twice the precision, split in two, with W as for lgamma:
 * fpminimax(F,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
 * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
 * [8.271806125530277e-25; 0.125], floating, relative), F = sqrt(2 pi)
 * e^W(x) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-81.5
 */
static const float_t tg_stir_coef[TG_STIR_N + 2] = {
    float_f(0x1.40d931ff62705966p+1),   float_f(-0x1.06b8a2da73d6a76p-64),
    float_f(0x1.abcc42a9d895cc88p-3),   float_f(0x1.1d32d71be5b8fd64p-7),
    float_f(-0x1.b8792fc786e287c2p-8),  float_f(-0x1.2d9234154e97bfb2p-11),
    float_f(0x1.01985c1065e31f06p-9),   float_f(0x1.6e7ea20d6b9c1cfcp-13),
    float_f(-0x1.8480e8e45ae7a2dcp-10), float_f(-0x1.365bca1c8d0bae5ap-12),
    float_f(0x1.72b985bbb9b63e68p-7),   float_f(-0x1.9ab1d75708bd2e04p-2),
    float_f(0x1.bec0a08e4668660ep+3),   float_f(-0x1.889f31071f57bf44p+8),
    float_f(0x1.18ca518310d4d296p+13),  float_f(-0x1.4895202e21300c46p+17),
    float_f(0x1.3b574cdbe3c10102p+21),  float_f(-0x1.f04c39a88932548ep+24),
    float_f(0x1.3f4a8122498954fep+28),  float_f(-0x1.4dcdfcd3e2a53e1ep+31),
    float_f(0x1.18ab96072cc810ap+34),   float_f(-0x1.75b2da55416028f6p+36),
    float_f(0x1.80b518054e32dfc4p+38),  float_f(-0x1.2724b1713efb9154p+40),
    float_f(0x1.3d8b832529ac2992p+41),  float_f(-0x1.ab4b962c24a559e8p+41),
    float_f(0x1.0e7bf83bfe162e92p+41),
};

/*
 * Gamma(x) for x in [2, 3] = G(x - 5/2), G from Sollya, its constant
 * term to twice the precision, split in two:
 * fpminimax(G, 21, [|128,doubleextended...|], [-0.5; 0.5], floating, relative),
 * G = Gamma(x + 5/2) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-72.6
 */
#define TG_N 21
static const float_t tg_coef[TG_N + 2] = {
    float_f(0x1.544fa6d47b38ffdcp+0),
    float_f(-0x1.597856f5860527f4p-65),
    float_f(0x1.de9585f1a70934b8p-1),
    float_f(0x1.4f224d4b7e01c03ep-1),
    float_f(0x1.03f6d2fa4f4f8a18p-2),
    float_f(0x1.c138b89492c5852cp-4),
    float_f(0x1.d0a9bc493529c426p-6),
    float_f(0x1.5489cc6ba9c736b8p-7),
    float_f(0x1.a55ed20e7bee95dp-10),
    float_f(0x1.8b8fcdabc4efc7dep-11),
    float_f(0x1.08875bdaaca29e8ap-18),
    float_f(0x1.013c8f0affae7cd2p-14),
    float_f(-0x1.ad8d5c3fda7e4a04p-17),
    float_f(0x1.e6ccf84d9d14e39ep-18),
    float_f(-0x1.57a1a9bbc1e6036ep-19),
    float_f(0x1.22795435ff5ab1bap-20),
    float_f(-0x1.c8a5a03073d0f2d6p-22),
    float_f(0x1.70e146a562e216aep-23),
    float_f(-0x1.27320df9b97e1342p-24),
    float_f(0x1.cbe91964f7b18d0ap-26),
    float_f(-0x1.68d5e7d602208a26p-27),
    float_f(0x1.795d8dbb9494f1e8p-28),
    float_f(-0x1.43aa6a507b25e894p-29),
};

#include "tgamma_inc.c"

#endif
