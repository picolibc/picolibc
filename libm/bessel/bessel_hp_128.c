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
#define WANT_FLOAT128
#include "local-math.h"

#ifdef float_t

#include "../trigonometric/rem_pio2_128.h"
#include "../trigonometric/sin_kernel_128.h"
#include "../trigonometric/cos_kernel_128.h"
#include "../exponential/log_core_128.h"

#define BES_HP
#define BES_TINY    float_f(0x1p-58)
#define BES_Y_TINY  float_f(0x1p-66)
#define BES_S_HI    float_f(2.0)
#define BES_B       float_f(7.0)
#define BES_A_HI    float_f(0x1p+240)
#define BES_SMALL_H float_f(0.25)

/* 2/π and √(2/π) as pairs */
#define BES_TWO_PI                                                      \
    ((two_t) { .hi = float_f(0x1.45f306dc9c882a53f84eafa3ea6ap-1),      \
               .lo = float_f(-0x1.11f924eb53361de37df00d74e2a1p-115) })
#define BES_SQRT_TWO_PI                                                 \
    ((two_t) { .hi = float_f(0x1.9884533d436508d0fcb3c500bab9p-1),      \
               .lo = float_f(-0x1.d00b1f5833ebb63e49cfee392dffp-117) })

/* the series coefficients come from fact.py, in bessel_hp_64.c */

/* 1/k! as pairs, from: python3 fact.py 113 37 */
#define BES_HP_K 37
static const float_t bes_hp_fact[2 * (BES_HP_K + 1)] = {
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.0p-1),
    float_f(0.0),
    float_f(0x1.5555555555555555555555555555p-3),
    float_f(0x1.5555555555555555555555555555p-117),
    float_f(0x1.5555555555555555555555555555p-5),
    float_f(0x1.5555555555555555555555555555p-119),
    float_f(0x1.1111111111111111111111111111p-7),
    float_f(0x1.1111111111111111111111111111p-123),
    float_f(0x1.6c16c16c16c16c16c16c16c16c17p-10),
    float_f(-0x1.f49f49f49f49f49f49f49f49f49fp-125),
    float_f(0x1.a01a01a01a01a01a01a01a01a01ap-13),
    float_f(0x1.a01a01a01a01a01a01a01a01a01ap-133),
    float_f(0x1.a01a01a01a01a01a01a01a01a01ap-16),
    float_f(0x1.a01a01a01a01a01a01a01a01a01ap-136),
    float_f(0x1.71de3a556c7338faac1c88e50017p-19),
    float_f(0x1.de3a556c7338faac1c88e500171ep-135),
    float_f(0x1.27e4fb7789f5c72ef016d3ea6679p-22),
    float_f(-0x1.b49e220fa3d26aa982c5af3320b5p-138),
    float_f(0x1.ae64567f544e38fe747e4b837dc7p-26),
    float_f(0x1.e202b72f11b6aaac590f0129fef9p-142),
    float_f(0x1.1eed8eff8d897b544da987acfe85p-29),
    float_f(-0x1.04ff8c22d2618e389bd2d523aad7p-143),
    float_f(0x1.6124613a86d097ca38331d23af68p-33),
    float_f(0x1.34ecdd5efd11c71cca1034c068d1p-147),
    float_f(0x1.93974a8c07c9d20badf145dfa3e5p-37),
    float_f(-0x1.5732e772568a28a0f69157fe20d9p-153),
    float_f(0x1.ae7f3e733b81f11d8656b0ee8cbp-41),
    float_f(-0x1.6e142a138f824d787e78e664674ep-157),
    float_f(0x1.ae7f3e733b81f11d8656b0ee8cbp-45),
    float_f(-0x1.6e142a138f824d787e78e664674ep-161),
    float_f(0x1.952c77030ad4a6b2605197771bp-49),
    float_f(-0x1.588b72e53bc5ee8f86176f6d8e67p-165),
    float_f(0x1.6827863b97d977bb004886a2c2abp-53),
    float_f(-0x1.a1e61988462bfc1fe4e8c36daddep-167),
    float_f(0x1.2f49b4681415724ca1ec3b7b9675p-57),
    float_f(-0x1.2a0522f97e75e1ca042253baad5dp-171),
    float_f(0x1.e542ba402022507a9cad2bf8f0bbp-62),
    float_f(-0x1.100837f5972302dcd36a1f911561p-176),
    float_f(0x1.71b8ef6dcf5718bef146fcee6e45p-66),
    float_f(0x1.0c243d03abfb695a2b8f0cd9c70bp-181),
    float_f(0x1.0ce396db7f8529450c90b7f338ecp-70),
    float_f(0x1.d5dea1d2ca2ce07de14b4a7dbcbep-184),
    float_f(0x1.761b413163819d97b8704dd7f628p-75),
    float_f(-0x1.9eca403ee6b66e9ec68c1dece324p-189),
    float_f(0x1.f2cf01972f577cca4b4067ca9d8ap-80),
    float_f(0x1.0339ff58436ed90343dfb032f7ap-195),
    float_f(0x1.3f3ccdd165fa8d4e44a419776f11p-84),
    float_f(-0x1.1db00035acfb3fad090019894a5cp-198),
    float_f(0x1.88e85fc6a4e59a38f2050ba6b015p-89),
    float_f(-0x1.ae62766972704e5ed0001f6de55ep-203),
    float_f(0x1.d1ab1c2dccea320a9a18f15d4277p-94),
    float_f(0x1.a503a4f316a9f0e65ed04d34650fp-209),
    float_f(0x1.0a18a2635085d373c5c51c354a8dp-98),
    float_f(0x1.0a9353b32b0bfbaf88cdccea6604p-212),
    float_f(0x1.259f98b4358ad7abe30e7766f129p-103),
    float_f(0x1.d666f5d9049ed27987f64aa97ba8p-219),
    float_f(0x1.3932c5047d60e60caded4c2989c5p-108),
    float_f(0x1.d2c61f6d124c7c64acca360b0fe9p-222),
    float_f(0x1.434d2e783f5bc42e1ee46fa6bfc4p-113),
    float_f(-0x1.bb1274349245b12476ed33917bf7p-227),
    float_f(0x1.434d2e783f5bc42e1ee46fa6bfc4p-118),
    float_f(-0x1.bb1274349245b12476ed33917bf7p-232),
    float_f(0x1.3981254dd0d51b5382cdffa97422p-123),
    float_f(0x1.f54370492495a1cd20123a99b656p-237),
    float_f(0x1.2710231c0fd7a13f8a2b4af9d6b7p-128),
    float_f(0x1.910ad4f98bee2bae1ea75edfb73ep-245),
    float_f(0x1.0dc59c716d91f2833c7f5a7e0624p-133),
    float_f(-0x1.31409733f00209a2f52eb3542593p-247),
    float_f(0x1.df983290c2ca92b06b8d12a7275cp-139),
    float_f(-0x1.5e3d16c6aab9281508688972d24bp-255),
    float_f(0x1.9ec8d1c94e85af4c78b15c3d89d3p-144),
    float_f(-0x1.8069aadb19779f46f9c993cd876dp-261),
};

/* 1/(2k + 1) as pairs, from: python3 fact.py 113 30 odd */
#define BES_HP_J 30
static const float_t bes_hp_inv[2 * (BES_HP_J + 1)] = {
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.5555555555555555555555555555p-2),
    float_f(0x1.5555555555555555555555555555p-116),
    float_f(0x1.999999999999999999999999999ap-3),
    float_f(-0x1.999999999999999999999999999ap-117),
    float_f(0x1.2492492492492492492492492492p-3),
    float_f(0x1.2492492492492492492492492492p-117),
    float_f(0x1.c71c71c71c71c71c71c71c71c71cp-4),
    float_f(0x1.c71c71c71c71c71c71c71c71c71cp-118),
    float_f(0x1.745d1745d1745d1745d1745d1746p-4),
    float_f(-0x1.745d1745d1745d1745d1745d1746p-119),
    float_f(0x1.3b13b13b13b13b13b13b13b13b14p-4),
    float_f(-0x1.3b13b13b13b13b13b13b13b13b14p-118),
    float_f(0x1.1111111111111111111111111111p-4),
    float_f(0x1.1111111111111111111111111111p-120),
    float_f(0x1.e1e1e1e1e1e1e1e1e1e1e1e1e1e2p-5),
    float_f(-0x1.e1e1e1e1e1e1e1e1e1e1e1e1e1e2p-121),
    float_f(0x1.af286bca1af286bca1af286bca1bp-5),
    float_f(-0x1.af286bca1af286bca1af286bca1bp-122),
    float_f(0x1.8618618618618618618618618618p-5),
    float_f(0x1.8618618618618618618618618618p-119),
    float_f(0x1.642c8590b21642c8590b21642c86p-5),
    float_f(-0x1.bd37a6f4de9bd37a6f4de9bd37a7p-119),
    float_f(0x1.47ae147ae147ae147ae147ae147bp-5),
    float_f(-0x1.eb851eb851eb851eb851eb851eb8p-121),
    float_f(0x1.2f684bda12f684bda12f684bda13p-5),
    float_f(-0x1.2f684bda12f684bda12f684bda13p-122),
    float_f(0x1.1a7b9611a7b9611a7b9611a7b961p-5),
    float_f(0x1.a7b9611a7b9611a7b9611a7b9612p-121),
    float_f(0x1.0842108421084210842108421084p-5),
    float_f(0x1.0842108421084210842108421084p-120),
    float_f(0x1.f07c1f07c1f07c1f07c1f07c1f08p-6),
    float_f(-0x1.f07c1f07c1f07c1f07c1f07c1f08p-121),
    float_f(0x1.d41d41d41d41d41d41d41d41d41dp-6),
    float_f(0x1.075075075075075075075075075p-120),
    float_f(0x1.bacf914c1bacf914c1bacf914c1cp-6),
    float_f(-0x1.4c1bacf914c1bacf914c1bacf915p-120),
    float_f(0x1.a41a41a41a41a41a41a41a41a41ap-6),
    float_f(0x1.069069069069069069069069069p-120),
    float_f(0x1.8f9c18f9c18f9c18f9c18f9c18fap-6),
    float_f(-0x1.f3831f3831f3831f3831f3831f38p-121),
    float_f(0x1.7d05f417d05f417d05f417d05f41p-6),
    float_f(0x1.f417d05f417d05f417d05f417d06p-120),
    float_f(0x1.6c16c16c16c16c16c16c16c16c17p-6),
    float_f(-0x1.f49f49f49f49f49f49f49f49f49fp-121),
    float_f(0x1.5c9882b9310572620ae4c415c988p-6),
    float_f(0x1.5c9882b9310572620ae4c415c988p-121),
    float_f(0x1.4e5e0a72f05397829cbc14e5e0a7p-6),
    float_f(0x1.7829cbc14e5e0a72f05397829cbcp-121),
    float_f(0x1.4141414141414141414141414141p-6),
    float_f(0x1.0505050505050505050505050505p-120),
    float_f(0x1.3521cfb2b78c13521cfb2b78c135p-6),
    float_f(0x1.0e7d95bc609a90e7d95bc609a90ep-121),
    float_f(0x1.29e4129e4129e4129e4129e4129ep-6),
    float_f(0x1.04a7904a7904a7904a7904a7904ap-120),
    float_f(0x1.1f7047dc11f7047dc11f7047dc12p-6),
    float_f(-0x1.1f7047dc11f7047dc11f7047dc12p-123),
    float_f(0x1.15b1e5f75270d0456c797dd49c34p-6),
    float_f(0x1.15b1e5f75270d0456c797dd49c34p-122),
    float_f(0x1.0c9714fbcda3ac10c9714fbcda3bp-6),
    float_f(-0x1.f79b47582192e29f79b47582192ep-121),
};

#include "bessel_inc.c"

#endif
