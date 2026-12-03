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

#if defined(float_t) && !defined(__MATHF_FIXED)

#define TG_TINY float_f(0x1p-25)
#define TG_INT  float_f(0x1p23)
/*
 * Gamma(x) by recurrence below TG_STIR; with the format in hardware,
 * that is cheaper than Stirling's pow and exp over the whole range
 */
#ifdef __HAVE_HW_FLOAT
#define TG_STIR float_f(35.25)
#else
#define TG_STIR float_f(8.0)
#endif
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
#define TG_STIR_COEF_LIST                                                         \
    float_f(0x1.40d932p+1), float_f(-0x1.3344p-32), float_f(0x1.abcc42p-3),       \
        float_f(0x1.1d3862p-7), float_f(-0x1.bad984p-8), float_f(0x1.d178eep-12), \
        float_f(-0x1.cae9a4p-7), float_f(0x1.2166ccp-3), float_f(-0x1.518a36p-1), \
        float_f(0x1.41e334p+0),

/*
 * Gamma(x) for x in [2, 3] = G(x - 5/2), G from Sollya, its constant
 * term to twice the precision, split in two:
 * fpminimax(G, 10, [|48,single...|], [-0.5; 0.5], floating, relative),
 * G = Gamma(x + 5/2) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-32.9
 */
#define TG_N 10
#define TG_COEF_LIST                                                              \
    float_f(0x1.544fa6p+0), float_f(0x1.a7dee8p-25), float_f(0x1.de9586p-1),      \
        float_f(0x1.4f224ep-1), float_f(0x1.03f6cep-2), float_f(0x1.c13812p-4),   \
        float_f(0x1.d0ad6ep-6), float_f(0x1.54c1e8p-7), float_f(0x1.a47c82p-10),  \
        float_f(0x1.7bae02p-11), float_f(0x1.222a5p-18), float_f(0x1.d5606ap-14),

/* With double in hardware, evaluate in double */
#if defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
static const double tg_stir_coef[TG_STIR_N + 2] = { TG_STIR_COEF_LIST };
static const double tg_coef[TG_N + 2] = { TG_COEF_LIST };
#include "tgamma_dbl_inc.c"
#else
/*
 * Without, carry float pairs: the product below TG_PROD, where it stays
 * small enough to split without fma, Stirling's series and exp above
 */
#define TG_PROD      float_f(24.0)
/* the product for x in (-TG_NEG_N - 1, 0) */
#define TG_NEG_N     9
/* |Gamma(x)| underflows to zero for x below -TG_UFLOW */
#define TG_UFLOW     float_f(50.0)
/* Q needs only its first TG_GAM_PAIRS coefficients as pairs */
#define TG_GAM_PAIRS 3
/* Euler's constant */
#define TG_EULER     float_f(0.5772156649015328606065120900824024310422)
#include "exp_core_32.h"
#include "exp_core_inc.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_32.h"
#include "../trigonometric/cospi_kernel_32.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "tgamma_ff_inc.c"
#endif

_MATH_ALIAS_f_f(tgamma)

#endif
