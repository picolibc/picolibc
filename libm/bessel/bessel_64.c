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
#include "local-libm.h"

#if defined(float_t) && !defined(__MATH_FIXED)

#include "../trigonometric/rem_pio2_64.h"
#include "../trigonometric/sin_kernel_64.h"
#include "../trigonometric/cos_kernel_64.h"
#include "../exponential/log_core_64.h"

/*
 * J is 1 - x²/4 or x/2 - x³/16 below BES_TINY and Y1 -2/(πx) below
 * BES_Y_TINY; S below BES_S_HI, the zero-centered polynomials below
 * BES_B, then the phase and modulus, the phase split at BES_A_MID and
 * α dropped above BES_A_HI; BES_AN_C, BES_A_C and BES_M_C are the
 * centers of the phase and modulus polynomials (C of bgen.5c, in
 * j0_64.c); sin(h) takes α in pairs for |h| below BES_SMALL_H
 */
#define BES_TINY    float_f(0x1p-27)
#define BES_Y_TINY  float_f(0x1p-36)
#define BES_S_HI    float_f(2.0)
#define BES_B       float_f(7.0)
#define BES_A_MID   float_f(16.0)
#define BES_A_HI    float_f(0x1p110)
#define BES_AN_C    float_f(0x1.9p-7)
#define BES_A_C     float_f(0x1p-9)
#define BES_M_C     float_f(0x1.4p-7)
#define BES_SMALL_H float_f(0.25)

/* 2/π and √(2/π) as pairs */
#define BES_TWO_PI                                                                          \
    ((ff_t) { .hi = float_f(0x1.45f306dc9c883p-1), .lo = float_f(-0x1.6b01ec5417056p-55) })
#define BES_SQRT_TWO_PI                                                                     \
    ((ff_t) { .hi = float_f(0x1.9884533d43651p-1), .lo = float_f(-0x1.cbc0d30ebfd15p-55) })

#include "bessel_inc.c"

#endif
