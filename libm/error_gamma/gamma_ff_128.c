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
#include "local-libm.h"

#ifdef float_t

#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 18

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2), P from Sollya:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18|],
 * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
 * [8.271806125530277e-25; 0.00390625], floating, relative), F =
 * W(sqrt(x))/sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t +
 * log(2 pi)/2), in x = t^2 as a degree 60 Chebyshev interpolant from MPFR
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
 * Gamma(y) for y in [4, 5] = P(y - 4.5), P from Sollya, the first LG_GAM_M
 * coefficients as pairs:
 * fpminimax(F,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40,41,42,43,44|],
 * [|226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
 * [-0.5; 0.5], floating, relative), F = Gamma(x + 4.5) as a degree 90
 * Chebyshev interpolant from MPFR
 * relative error 2^-192.1
 */
#define LG_GAM_N 44
#define LG_GAM_M 26
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(0x1.74371e7866c657d7e286a34ef6e2p+3),
     float_f(-0x1.fb72ea455179406f6feeec3f19ep-114)                                                },
    { float_f(0x1.027ac12fc1e1e45c9c4851e0769ep+4),
     float_f(0x1.4f50cc2848c0f8069be170f1b37cp-111)                                                },
    { float_f(0x1.9548c95a76f388e45f14d1f2fb7dp+3),  float_f(-0x1.669c4472e71455e0b399145abp-112)  },
    { float_f(0x1.c5576617b6c1f61b52d4f2463ffbp+2),
     float_f(-0x1.0a13c1e54da2752870254d268458p-114)                                               },
    { float_f(0x1.919734073b1e14ef6b0e578b0f94p+1),
     float_f(0x1.0555a1e264f59deb62d23eba0558p-114)                                                },
    { float_f(0x1.28fa2eb44d22e23656005e14079bp+0),
     float_f(0x1.9b4a6ed587aeabfedb9419ca2bcap-114)                                                },
    { float_f(0x1.7bab82a6091787f445fbe2d5a1fdp-2),
     float_f(-0x1.84447a7b09a810a3e59876f756acp-117)                                               },
    { float_f(0x1.ad2dbf1b0713e67efaab4b278a26p-4),
     float_f(-0x1.48cd04126b096e40e229b68f6e3p-121)                                                },
    { float_f(0x1.b471c7382703f8632e4cb6b01e55p-6),
     float_f(-0x1.200893251e54bd310f9c90a38adcp-121)                                               },
    { float_f(0x1.944636ddfd4a08c9b24105d53ff9p-8),
     float_f(0x1.9dee1b3ccab93c2a6f9b786cc3bep-122)                                                },
    { float_f(0x1.58a8314ece20b627a2ace7a3864bp-10),
     float_f(-0x1.607df4549d19b9c7a487bed8257ap-124)                                               },
    { float_f(0x1.10884c52a7f12353fdd987d7d783p-12),
     float_f(0x1.98ec5d9de53a15231aff7b562cfep-126)                                                },
    { float_f(0x1.92952062e7eb43caae518de98cbdp-15),
     float_f(-0x1.dfb5d4ef1b34ec54fdf52bdd98a8p-130)                                               },
    { float_f(0x1.172851a4b0c900a6db10f0e2363fp-17),
     float_f(0x1.3e0b13f37010b57cb4d4079af22ap-131)                                                },
    { float_f(0x1.6d6671a30ef902bec25c2b8620ecp-20),
     float_f(-0x1.c8b0c33a4592a87c536c3a5ede2p-137)                                                },
    { float_f(0x1.c4e504af0b92f317eb3b77aeefecp-23),
     float_f(-0x1.30c3c7ca973cfd4c1bb91f081658p-138)                                               },
    { float_f(0x1.0b03339ba4060bd21f5d08be942cp-25),
     float_f(0x1.9688835edb68e0be9bbd7dc5584cp-140)                                                },
    { float_f(0x1.2bef701da4c3bde31a6a93de64aap-28),
     float_f(0x1.0b289b8c9b87c6048fc56b482b08p-142)                                                },
    { float_f(0x1.42b6f11c0ad81837c952559e97f6p-31),
     float_f(0x1.09f8637fa25db2d1846fe841e37p-145)                                                 },
    { float_f(0x1.4be8394b4fda6a0b5d36ab3876cp-34),  float_f(0x1.022ce386ae778eb02d97926d655p-150) },
    { float_f(0x1.498c2f74263abbe9d13e8ac70564p-37),
     float_f(0x1.2c14b34e8aba38dd30c212504df2p-151)                                                },
    { float_f(0x1.38257b73b28f287596dc95ec2fb4p-40),
     float_f(-0x1.763ef2288f86e0d942dc71a666f6p-154)                                               },
    { float_f(0x1.21f50bd8558cdda0b15c8f652171p-43),
     float_f(-0x1.e7b1f486ad5d87cadfc5a53e9906p-157)                                               },
    { float_f(0x1.f747c2307dd0b2769b7e88edf51ap-47),
     float_f(0x1.9165983b82859e7b28571fcacebp-161)                                                 },
    { float_f(0x1.c3c28b977936d10eb1a72b6de6abp-50),
     float_f(-0x1.682d81522529f43ba2336ffac5eap-164)                                               },
    { float_f(0x1.5493f54e556a7214ea7f40887dfap-53),
     float_f(0x1.3102283bd10a6702edea4a3dfd04p-167)                                                },
};
static const float_t lg_gam_d[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(0x1.502431811c2cd1ea2980627c2073p-56), float_f(0x1.34fad4186f335951b3281c83f306p-60),
    float_f(0x1.351007628aa96a384707a1e48ecep-62), float_f(-0x1.b4d889c6e5d60d5adbf1ca7efd16p-67),
    float_f(0x1.02dee3042d4ee184536d6a7c8278p-67), float_f(-0x1.58a9ce0c52567cd64a47b2cb849ep-70),
    float_f(0x1.5ad0c1c69b7108bbbc05cbefadc6p-72), float_f(-0x1.269ee14095b325ae5352a6cc41f1p-74),
    float_f(0x1.0a8031ad095e51f1717e10fe6c66p-76), float_f(-0x1.d6e44c051c72f66c0b183adc205fp-79),
    float_f(0x1.a391337a6f61d8a2de6316fdeab9p-81), float_f(-0x1.74b137e286de7ab67863a6351p-83),
    float_f(0x1.4b64f31aa5d854d37920d519722dp-85), float_f(-0x1.26b15753145d103242d634607c99p-87),
    float_f(0x1.0617bb89530dc78b933bb4b1fd26p-89), float_f(-0x1.ccff69ace08f53627c6fe2b3f10dp-92),
    float_f(0x1.96c780d147025edf39f98881d489p-94), float_f(-0x1.a69337b838d3f470d3b02d04eac4p-96),
    float_f(0x1.893759a0f29247ad7515ece2e1ddp-98),
};

/* log(x) to a few ulp of the pair's low part, as Stirling multiplies it by x */
#define LOG_CORE_EXACT
#include "../exponential/log_core_128.h"
#include "gamma_ff_inc.c"

#endif
