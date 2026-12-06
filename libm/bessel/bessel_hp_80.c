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
#include "local-math.h"

#ifdef float_t

#include "../trigonometric/rem_pio2_80.h"
#include "../trigonometric/sin_kernel_80.h"
#include "../trigonometric/cos_kernel_80.h"
#include "../exponential/log_core_80.h"

#define BES_HP
#define BES_TINY    float_f(0x1p-33)
#define BES_Y_TINY  float_f(0x1p-42)
#define BES_S_HI    float_f(2.0)
#define BES_B       float_f(7.0)
#define BES_A_HI    float_f(0x1p+140)
#define BES_SMALL_H float_f(0.25)

/* 2/π and √(2/π) as pairs */
#define BES_TWO_PI                                                                                 \
    ((two_t) { .hi = float_f(0x1.45f306dc9c882a54p-1), .lo = float_f(-0x1.ec54170565911f92p-71) })
#define BES_SQRT_TWO_PI                                                                          \
    ((two_t) { .hi = float_f(0x1.9884533d436508dp-1), .lo = float_f(0x1.f9678a017571c5fep-66) })

/* the series coefficients come from fact.py, in bessel_hp_64.c */

/* 1/k! as pairs, from: python3 fact.py 64 27 */
#define BES_HP_K 27
static const float_t bes_hp_fact[2 * (BES_HP_K + 1)] = {
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.0p-1),
    float_f(0.0),
    float_f(0x1.5555555555555556p-3),
    float_f(-0x1.5555555555555556p-68),
    float_f(0x1.5555555555555556p-5),
    float_f(-0x1.5555555555555556p-70),
    float_f(0x1.1111111111111112p-7),
    float_f(-0x1.dddddddddddddddep-72),
    float_f(0x1.6c16c16c16c16c16p-10),
    float_f(0x1.82d82d82d82d82d8p-75),
    float_f(0x1.a01a01a01a01a01ap-13),
    float_f(0x1.a01a01a01a01a01ap-85),
    float_f(0x1.a01a01a01a01a01ap-16),
    float_f(0x1.a01a01a01a01a01ap-88),
    float_f(0x1.71de3a556c7338fap-19),
    float_f(0x1.583911ca002e3bc8p-84),
    float_f(0x1.27e4fb7789f5c72ep-22),
    float_f(0x1.e02da7d4ccf1c96cp-87),
    float_f(0x1.ae64567f544e38fep-26),
    float_f(0x1.d1f92e0df71c788p-92),
    float_f(0x1.1eed8eff8d897b54p-29),
    float_f(0x1.36a61eb3fa12fbp-95),
    float_f(0x1.6124613a86d097cap-33),
    float_f(0x1.c198e91d7b4269dap-100),
    float_f(0x1.93974a8c07c9d20cp-37),
    float_f(-0x1.483ae881706c55ccp-103),
    float_f(0x1.ae7f3e733b81f11ep-41),
    float_f(-0x1.e6a53c45cd405b86p-107),
    float_f(0x1.ae7f3e733b81f11ep-45),
    float_f(-0x1.e6a53c45cd405b86p-111),
    float_f(0x1.952c77030ad4a6b2p-49),
    float_f(0x1.81465ddc6bffa9dep-115),
    float_f(0x1.6827863b97d977bcp-53),
    float_f(-0x1.ff6ef2ba7aaad0f4p-118),
    float_f(0x1.2f49b4681415724cp-57),
    float_f(0x1.43d876f72ce96afep-122),
    float_f(0x1.e542ba402022507ap-62),
    float_f(0x1.395a57f1e17577fcp-127),
    float_f(0x1.71b8ef6dcf5718bep-66),
    float_f(0x1.e28df9dcdc8a430ap-131),
    float_f(0x1.0ce396db7f852946p-70),
    float_f(-0x1.e6de90198e27151p-135),
    float_f(0x1.761b413163819d98p-75),
    float_f(-0x1.1e3ec8a027619ecap-141),
    float_f(0x1.f2cf01972f577ccap-80),
    float_f(0x1.2d019f2a7628819cp-146),
    float_f(0x1.3f3ccdd165fa8d4ep-84),
    float_f(0x1.129065ddbc42e25p-150),
    float_f(0x1.88e85fc6a4e59a38p-89),
    float_f(0x1.e40a174d602928cep-154),
    float_f(0x1.d1ab1c2dccea320ap-94),
    float_f(0x1.3431e2ba84ee694p-159),
};

/* 1/(2k + 1) as pairs, from: python3 fact.py 64 20 odd */
#define BES_HP_J 20
static const float_t bes_hp_inv[2 * (BES_HP_J + 1)] = {
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.5555555555555556p-2),
    float_f(-0x1.5555555555555556p-67),
    float_f(0x1.999999999999999ap-3),
    float_f(-0x1.999999999999999ap-69),
    float_f(0x1.2492492492492492p-3),
    float_f(0x1.2492492492492492p-69),
    float_f(0x1.c71c71c71c71c71cp-4),
    float_f(0x1.c71c71c71c71c71cp-70),
    float_f(0x1.745d1745d1745d18p-4),
    float_f(-0x1.745d1745d1745d18p-69),
    float_f(0x1.3b13b13b13b13b14p-4),
    float_f(-0x1.3b13b13b13b13b14p-70),
    float_f(0x1.1111111111111112p-4),
    float_f(-0x1.dddddddddddddddep-69),
    float_f(0x1.e1e1e1e1e1e1e1e2p-5),
    float_f(-0x1.e1e1e1e1e1e1e1e2p-73),
    float_f(0x1.af286bca1af286bcp-5),
    float_f(0x1.435e50d79435e50ep-70),
    float_f(0x1.8618618618618618p-5),
    float_f(0x1.8618618618618618p-71),
    float_f(0x1.642c8590b21642c8p-5),
    float_f(0x1.642c8590b21642c8p-71),
    float_f(0x1.47ae147ae147ae14p-5),
    float_f(0x1.eb851eb851eb851ep-71),
    float_f(0x1.2f684bda12f684bep-5),
    float_f(-0x1.7b425ed097b425eep-71),
    float_f(0x1.1a7b9611a7b9611ap-5),
    float_f(0x1.ee58469ee58469eep-71),
    float_f(0x1.084210842108421p-5),
    float_f(0x1.084210842108421p-70),
    float_f(0x1.f07c1f07c1f07c2p-6),
    float_f(-0x1.f07c1f07c1f07c2p-71),
    float_f(0x1.d41d41d41d41d41ep-6),
    float_f(-0x1.7c57c57c57c57c58p-71),
    float_f(0x1.bacf914c1bacf914p-6),
    float_f(0x1.83759f22983759f2p-71),
    float_f(0x1.a41a41a41a41a41ap-6),
    float_f(0x1.069069069069069p-72),
    float_f(0x1.8f9c18f9c18f9c18p-6),
    float_f(0x1.f3831f3831f3832p-71),
};

#include "bessel_inc.c"

#endif
