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
#include "local-math.h"

#if defined(float_t) && __SIZEOF_DOUBLE__ != 8

#include "../trigonometric/rem_pio2_32.h"
#include "../trigonometric/sin_kernel_32.h"
#include "../trigonometric/cos_kernel_32.h"
#include "../exponential/log_core_32.h"

#define BES_HP
/* log(2) as a pair, LOG_LN2_HI has only 16 bits */
#define BES_HP_LN2_HI float_f(0x1.62e43p-1)
#define BES_HP_LN2_LO float_f(-0x1.05c61p-29)
#define BES_TINY      float_f(0x1p-12)
#define BES_Y_TINY    float_f(0x1p-18)
#define BES_S_HI      float_f(2.0)
#define BES_B         float_f(7.0)
#define BES_A_HI      float_f(0x1p60)
#define BES_SMALL_H   float_f(0.25)

/* 2/π and √(2/π) as pairs */
#define BES_TWO_PI      ((two_t) { .hi = float_f(0x1.45f306p-1), .lo = float_f(0x1.b9391p-26) })
#define BES_SQRT_TWO_PI ((two_t) { .hi = float_f(0x1.988454p-1), .lo = float_f(-0x1.857936p-26) })

/* the series coefficients come from fact.py, in bessel_hp_64.c */

/* 1/k! as pairs, from: python3 fact.py 24 19 */
#define BES_HP_K 19
static const float_t bes_hp_fact[2 * (BES_HP_K + 1)] = {
    float_f(0x1.0p+0),       float_f(0.0),
    float_f(0x1.0p+0),       float_f(0.0),
    float_f(0x1.0p-1),       float_f(0.0),
    float_f(0x1.555556p-3),  float_f(-0x1.555556p-28),
    float_f(0x1.555556p-5),  float_f(-0x1.555556p-30),
    float_f(0x1.111112p-7),  float_f(-0x1.dddddep-32),
    float_f(0x1.6c16c2p-10), float_f(-0x1.27d27ep-35),
    float_f(0x1.a01a02p-13), float_f(-0x1.7f97fap-39),
    float_f(0x1.a01a02p-16), float_f(-0x1.7f97fap-42),
    float_f(0x1.71de3ap-19), float_f(0x1.55b1ccp-45),
    float_f(0x1.27e4fcp-22), float_f(-0x1.10ec14p-47),
    float_f(0x1.ae6456p-26), float_f(0x1.fd5138p-52),
    float_f(0x1.1eed8ep-29), float_f(0x1.ff1b12p-54),
    float_f(0x1.612462p-33), float_f(-0x1.8af25ep-58),
    float_f(0x1.93974ap-37), float_f(0x1.180f94p-62),
    float_f(0x1.ae7f3ep-41), float_f(0x1.ccee08p-67),
    float_f(0x1.ae7f3ep-45), float_f(0x1.ccee08p-71),
    float_f(0x1.952c78p-49), float_f(-0x1.f9ea56p-74),
    float_f(0x1.682786p-53), float_f(0x1.dcbeccp-80),
    float_f(0x1.2f49b4p-57), float_f(0x1.a05056p-83),
};

/* 1/(2k + 1) as pairs, from: python3 fact.py 24 12 odd */
#define BES_HP_J 12
static const float_t bes_hp_inv[2 * (BES_HP_J + 1)] = {
    float_f(0x1.0p+0),      float_f(0.0),
    float_f(0x1.555556p-2), float_f(-0x1.555556p-27),
    float_f(0x1.99999ap-3), float_f(-0x1.99999ap-29),
    float_f(0x1.24924ap-3), float_f(-0x1.b6db6ep-28),
    float_f(0x1.c71c72p-4), float_f(-0x1.c71c72p-31),
    float_f(0x1.745d18p-4), float_f(-0x1.745d18p-29),
    float_f(0x1.3b13b2p-4), float_f(-0x1.89d89ep-29),
    float_f(0x1.111112p-4), float_f(-0x1.dddddep-29),
    float_f(0x1.e1e1e2p-5), float_f(-0x1.e1e1e2p-33),
    float_f(0x1.af286cp-5), float_f(-0x1.af286cp-32),
    float_f(0x1.861862p-5), float_f(-0x1.e79e7ap-31),
    float_f(0x1.642c86p-5), float_f(-0x1.bd37a6p-31),
    float_f(0x1.47ae14p-5), float_f(0x1.eb851ep-31),
};

#include "bessel_inc.c"

#endif
