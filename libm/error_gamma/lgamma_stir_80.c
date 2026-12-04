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

/* Stirling's series for lgamma and the float pair Gamma pieces */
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
const float_t name(_lgamma_stir)[13 + 1] = {
    float_f(0x1.5555555555555556p-4),  float_f(-0x1.6c16c16c16c3f3cep-9),
    float_f(0x1.a01a01a0752a0be4p-11), float_f(-0x1.381382b655ed003cp-11),
    float_f(0x1.b95569cbfd5c86dep-11), float_f(-0x1.f9446b988fd7dc8p-10),
    float_f(0x1.2320c472d1782828p-7),  float_f(-0x1.ceda2eee5533f892p-2),
    float_f(0x1.925fc49d9dc2f96cp+5),  float_f(-0x1.0216adba39ce1a66p+12),
    float_f(0x1.c448e5fa98d17472p+17), float_f(-0x1.017d7f574deb821ap+23),
    float_f(0x1.5768444d6eeb32b8p+27), float_f(-0x1.97192b927cf421a2p+30),
};

#endif
