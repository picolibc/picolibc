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

#define WANT_FLOAT128
#include "local-math.h"

#ifdef float_t

#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 18

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2) for t <= 1/LG_STIR, P from (ggen.5c in gamma_ff_inc.c):
 *
 *   nickle ggen.5c w 128 18 0 16 0 0 f | sollya
 *
 * relative error 2^-114.0
 */
static const float_t lg_stir_coef[LG_STIR_N + 1] = {
    float_f(0x1.5555555555555555555555555555p-4),   float_f(-0x1.6c16c16c16c16c16c16c16b7eb7cp-9),
    float_f(0x1.a01a01a01a01a01a019600ca09dbp-11),  float_f(-0x1.38138138138138123e00904de60ep-11),
    float_f(0x1.b951e2b18ff21e4a33235d55ebdap-11),  float_f(-0x1.f6ab0d999340382ccfebc6aad20cp-10),
    float_f(0x1.a41a41a30b174bc0dd560177b44cp-8),   float_f(-0x1.e4286b2d8677c904f8fb5f5b50b8p-6),
    float_f(0x1.6fe897cb5fde09e0892d5fda5bcp-3),    float_f(-0x1.642603ed96e9c9fbdcf2c0f967ecp+0),
    float_f(0x1.94c326144a8d725558ad228c9f52p+3),   float_f(0x1.8a6c6b712dcccef6b5b6d3de7f7fp+7),
    float_f(-0x1.e729f37a19cbaea8f6219f0cc17ep+16), float_f(0x1.067145fc47b6b903acb6b5232983p+25),
    float_f(-0x1.9e2127f619c8008c3998059c9fa7p+32), float_f(0x1.d65037dfbbb3e902fe34bd322389p+39),
    float_f(-0x1.6b745351bf51e8255cbac031cc2bp+46), float_f(0x1.56194c2a64739b0066c921398871p+52),
    float_f(-0x1.27e37218ad73a4b2fb668d196b5ep+57),
};

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 */
#define LG_W0_LO float_f(-0x1.fdc304f7072ecba74b221395ceccp-116)

/* Stirling's product splits x / 2^64 above 2^16300 */
#define LG_SPLIT_MAX   float_f(0x1p16300)
#define LG_SPLIT_SCALE float_f(0x1p-64)

/*
 * Gamma(y) for y in [4, 5] = P(y - 4.5), the first LG_GAM_M coefficients
 * as pairs, from (ggen.5c in gamma_ff_inc.c):
 *
 *   nickle ggen.5c g 128 44 26 4.5 0 0 f | sollya
 *
 * relative error 2^-192.1
 */
#define LG_GAM_N 44
#define LG_GAM_M 26
static const two_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c657d7e286a34ef6e2p+3),
     float_f(-0x1.fb72ea455179406f6feeec3eea8p-114)                                                },
    { float_f(0x1.027ac12fc1e1e45c9c4851e0769ep+4),
     float_f(0x1.4f50cc2848c0f8069be170f34054p-111)                                                },
    { float_f(0x1.9548c95a76f388e45f14d1f2fb7dp+3),
     float_f(-0x1.669c4472e71455e0b3991517ef74p-112)                                               },
    { float_f(0x1.c5576617b6c1f61b52d4f2463ffbp+2),
     float_f(-0x1.0a13c1e54da2752870256e5793dp-114)                                                },
    { float_f(0x1.919734073b1e14ef6b0e578b0f94p+1),
     float_f(0x1.0555a1e264f59deb62d77eb836ccp-114)                                                },
    { float_f(0x1.28fa2eb44d22e23656005e14079bp+0),  float_f(0x1.9b4a6ed587aeabfedbb3bf5a53ap-114) },
    { float_f(0x1.7bab82a6091787f445fbe2d5a1fdp-2),
     float_f(-0x1.84447a7b09a810a401f8c32a88d4p-117)                                               },
    { float_f(0x1.ad2dbf1b0713e67efaab4b278a26p-4),
     float_f(-0x1.48cd04126b096e486566a2c8eb5p-121)                                                },
    { float_f(0x1.b471c7382703f8632e4cb6b01e55p-6),
     float_f(-0x1.200893251e54bc9728b9e7fdc3d4p-121)                                               },
    { float_f(0x1.944636ddfd4a08c9b24105d53ff9p-8),
     float_f(0x1.9dee1b3ccab9405eec0e47b12416p-122)                                                },
    { float_f(0x1.58a8314ece20b627a2ace7a3864bp-10),
     float_f(-0x1.607df4549d1a9f754b1314e0953ap-124)                                               },
    { float_f(0x1.10884c52a7f12353fdd987d7d783p-12),
     float_f(0x1.98ec5d9de52dbd9077a43831a824p-126)                                                },
    { float_f(0x1.92952062e7eb43caae518de98cbdp-15),
     float_f(-0x1.dfb5d4ef15c406600924b0be25b8p-130)                                               },
    { float_f(0x1.172851a4b0c900a6db10f0e2363fp-17),
     float_f(0x1.3e0b13f3a332caeddf0f2ac97e8cp-131)                                                },
    { float_f(0x1.6d6671a30ef902bec25c2b8620ecp-20),
     float_f(-0x1.c8b0c33b9315d69bd1f8b31398ep-137)                                                },
    { float_f(0x1.c4e504af0b92f317eb3b77aeefecp-23),
     float_f(-0x1.30c3ca42240986bc42cd4e60bd4cp-138)                                               },
    { float_f(0x1.0b03339ba4060bd21f5d08be942cp-25),
     float_f(0x1.96883aeae77791d1d2f9df3a6824p-140)                                                },
    { float_f(0x1.2bef701da4c3bde31a6a93de64aap-28),
     float_f(0x1.0b2b90b2f1646bf48ccbeff2398ap-142)                                                },
    { float_f(0x1.42b6f11c0ad81837c952559e97f6p-31),
     float_f(0x1.0b5b5627d6005cab000361125522p-145)                                                },
    { float_f(0x1.4be8394b4fda6a0b5d36ab3876cp-34),  float_f(0x1.a98f9d3351502bb8d58fc9109c9p-151) },
    { float_f(0x1.498c2f74263abbe9d13e8ac70562p-37),
     float_f(0x1.48095f8cdcc2fab235fe68691e4ap-151)                                                },
    { float_f(0x1.38257b73b28f287596dc95ec2fbdp-40),
     float_f(-0x1.eeeca2460e9e68efa50e27dd4e78p-154)                                               },
    { float_f(0x1.21f50bd8558cdda0b15c8f65294ep-43),
     float_f(-0x1.5426b2875ab961a8e683568d4d64p-158)                                               },
    { float_f(0x1.f747c2307dd0b2769b7e88edc74cp-47),
     float_f(0x1.c09abc139a5c0bb0b8589a3fafecp-162)                                                },
    { float_f(0x1.c3c28b977936d10eb1a72b3f1e2ep-50),
     float_f(-0x1.1ea9eea5acdf4f28ee20fd6759dep-164)                                               },
    { float_f(0x1.5493f54e556a7214ea7f40e9da1ap-53),
     float_f(-0x1.2baa6e29b963b50dd2960c498b04p-168)                                               },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.502431811c2cd1ea2980cd56f1f6p-56), float_f(0x1.34fad4186f335951b326c94b2d02p-60),
    float_f(0x1.351007628aa96a3846499db459fbp-62), float_f(-0x1.b4d889c6e5d60d5ad8331929256ep-67),
    float_f(0x1.02dee3042d4ee184d7911ece6b47p-67), float_f(-0x1.58a9ce0c52567cd6d1afe13a52f5p-70),
    float_f(0x1.5ad0c1c69b71087410a5a4b8bb55p-72), float_f(-0x1.269ee14095b325904f921c1f57e9p-74),
    float_f(0x1.0a8031ad095e60f25a87fa4c4063p-76), float_f(-0x1.d6e44c051c730098db91fd544dd3p-79),
    float_f(0x1.a391337a6f5d176c9e19d2c96c73p-81), float_f(-0x1.74b137e286dd35ad04e215b246dp-83),
    float_f(0x1.4b64f31aa6657b859bbbfd0c95bep-85), float_f(-0x1.26b15753147924f35d79f4b4ba1cp-87),
    float_f(0x1.0617bb8947c12ebead9f6ee7398ep-89), float_f(-0x1.ccff69acdd905c549651eca3787cp-92),
    float_f(0x1.96c780d264b0e19d0e1c654d60b7p-94), float_f(-0x1.a69337b84bd693c6d4aeb5588b9fp-96),
    float_f(0x1.8937599a63dbb2a7befc491d51c3p-98),
};

/* log(x) to a few ulp of the pair's low part, as Stirling multiplies it by x */
#define LOG_CORE_EXACT
#include "../exponential/log_core_128.h"
#include "gamma_ff_inc.c"

#endif
