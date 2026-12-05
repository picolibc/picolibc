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
#include "local-libm.h"

#if defined(float_t) && !defined(__MATHF_FIXED)               \
    && !(defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8)

/*
 * lgamma(x) = -log|x| below LG_TINY, every x from LG_INT up is an integer
 */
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

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 9

/* log(pi) as a pair */
#define LG_LNPI_HI float_f(0x1.250d04p+0)
#define LG_LNPI_LO float_f(0x1.1cf438p-25)

#include "../exponential/log_core_32.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_32.h"
#include "../trigonometric/cospi_kernel_32.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "lgamma_r_ff_inc.c"

_MATH_ALIAS_f_fI(lgamma)

#endif
