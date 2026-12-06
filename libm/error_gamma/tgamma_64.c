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
#include "local-math.h"

#ifdef float_t

#define TG_TINY float_f(0x1p-54)
#define TG_INT  float_f(0x1p52)
/* Gamma(x) overflows near TG_MAX; above it surely, below it exp_scale finds where */
#define TG_MAX float_f(171.62437695630271)
/* the product below TG_PROD, Stirling's series and exp above */
#define TG_PROD float_f(24.0)
/* the product for x in (-TG_NEG_N - 1, 0) */
#define TG_NEG_N 18
/* |Gamma(x)| underflows to zero for x below -TG_UFLOW */
#define TG_UFLOW float_f(200.0)
/* Gamma near 4.5 needs only its first TG_GAM_PAIRS coefficients as pairs */
#define TG_GAM_PAIRS 3
/* Euler's constant */
#define TG_EULER float_f(0.5772156649015328606065120900824024310422)

#include "../exponential/exp_core_64.h"
#include "../exponential/exp_core_inc.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_64.h"
#include "../trigonometric/cospi_kernel_64.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "tgamma_ff_inc.c"

_MATH_ALIAS_d_d(tgamma)

#endif
