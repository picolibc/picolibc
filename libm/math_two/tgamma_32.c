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
#define WANT_FLOAT32
#include "math_two.h"

#ifdef float_t

#define TG_TINY float_f(0x1p-25)
#define TG_INT  float_f(0x1p23)
#define TG_STIR float_f(8.0)
/* Gamma(x) overflows above TG_MAX */
#define TG_MAX    float_f(35.040098419940037)
#define TG_STIR_N 8

/*
 * Gamma(x) = x^(x - 1/2) e^-x S(1/x), S from Sollya, its constant term to
 * twice the precision, split in two, with W as for lgamma:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8|],
 * [|48,single,single,single,single,single,single,single,single|],
 * [8.271806125530277e-25; 0.125], floating, relative), F = sqrt(2 pi)
 * e^W(x) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-38.4
 */
static const float_t tg_stir_coef[TG_STIR_N + 2] = {
    float_f(0x1.40d932p+1),  float_f(-0x1.3344p-32),  float_f(0x1.abcc42p-3),
    float_f(0x1.1d3862p-7),  float_f(-0x1.bad984p-8), float_f(0x1.d178eep-12),
    float_f(-0x1.cae9a4p-7), float_f(0x1.2166ccp-3),  float_f(-0x1.518a36p-1),
    float_f(0x1.41e334p+0),
};

#include "tgamma_inc.c"

_MATH_ALIAS_f_f(tgamma)

#endif
