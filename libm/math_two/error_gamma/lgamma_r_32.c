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
#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && !defined(__MATHF_FIXED)

#define LG_LO     float_f(0.75)
#define LG_HI     float_f(3.25)
#define LG_TINY   float_f(0x1p-41)
#define LG_INT    float_f(0x1p23)
#define LG_HUGE   float_f(0x1p29)
#define LG_STIR   float_f(8.0)
#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 4
/* the kernel covers [LG_LO, LG_STIR) */
#define LG_KHI LG_STIR

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2), P from Sollya:
 * fpminimax(F, [|0,1,2,3,4|], [|single,single,single,single,single|],
 * [8.271806125530277e-25; 0.015625], floating, relative), F =
 * W(sqrt(x))/sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t +
 * log(2 pi)/2), in x = t^2 as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-25.0
 */
/* the double table, with double in hardware, holds the same values */
#define LG_STIR_COEF_LIST                                                     \
    float_f(0x1.555556p-4), float_f(-0x1.6c5deap-9), float_f(0x1.50313ap-10), \
        float_f(-0x1.5ab0dap-5), float_f(0x1.301c8ap+0),
#if defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
static const double lg_stir_coef[LG_STIR_N + 1] = { LG_STIR_COEF_LIST };
#else
static const float_t lg_stir_coef[LG_STIR_N + 1] = { LG_STIR_COEF_LIST };
#endif

/* With double in hardware, evaluate in double */
#if defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
#include "../exponential/log_core_32.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_32.h"
#include "../trigonometric/cospi_kernel_32.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "lgamma_r_dbl_inc.c"
#else
#include "lgamma_r_inc.c"
#endif

_MATH_ALIAS_f_fI(lgamma)

#endif
