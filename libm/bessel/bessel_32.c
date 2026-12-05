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
#include "local-libm.h"

#if defined(float_t)                                                                         \
    && !(__SIZEOF_DOUBLE__ == 8 && (defined(__HAVE_HW_DOUBLE) || !defined(__HAVE_HW_FLOAT)))

#include "../trigonometric/rem_pio2_32.h"
#include "../trigonometric/sin_kernel_32.h"
#include "../trigonometric/cos_kernel_32.h"
#include "../exponential/log_core_32.h"

/*
 * J is 1 - x²/4 or x/2 - x³/16 below BES_TINY and Y1 -2/(πx) below
 * BES_Y_TINY; S below BES_S_HI, the zero-centered polynomials below
 * BES_B, then the phase and modulus, α dropped above BES_A_HI;
 * BES_A_C and BES_M_C are the centers of the phase and modulus
 * polynomials (C of bgen.5c, in j0_64.c); sin(h) takes α in pairs
 * for |h| below BES_SMALL_H
 */
#define BES_TINY    float_f(0x1p-12)
#define BES_Y_TINY  float_f(0x1p-18)
#define BES_S_HI    float_f(2.0)
#define BES_B       float_f(7.0)
#define BES_A_HI    float_f(0x1p60)
#define BES_A_C     float_f(0x1.4p-7)
#define BES_M_C     float_f(0x1.4p-7)
#define BES_SMALL_H float_f(0.25)

/* 2/π and √(2/π) as pairs */
#define BES_TWO_PI      ((ff_t) { .hi = float_f(0x1.45f306p-1), .lo = float_f(0x1.b9391p-26) })
#define BES_SQRT_TWO_PI ((ff_t) { .hi = float_f(0x1.988454p-1), .lo = float_f(-0x1.857936p-26) })

#include "bessel_inc.c"

#endif
