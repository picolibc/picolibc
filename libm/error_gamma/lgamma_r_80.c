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
#define WANT_FLOAT80
#include "local-libm.h"

#ifdef float_t

/*
 * lgamma(x) = -log|x| below LG_TINY, every x from LG_INT up is an integer
 */
#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_TINY float_f(0x1p-81)
#define LG_INT  float_f(0x1p63)
#define LG_STIR float_f(8.0)
/* the kernel covers [LG_LO, LG_HI), the product [LG_HI, LG_STIR) */
#define LG_PRODUCT

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 20

/* log(pi) as a pair */
#define LG_LNPI_HI float_f(0x1.250d048e7a1bd0bep+0)
#define LG_LNPI_LO float_f(-0x1.40d5272af7816cdp-65)

/*
 * The zeros z of lgamma in (-n - 1, -n) for n = LG_ZERO_N0 ... LG_ZERO_N0
 * + LG_ZERO_K - 1 that have long doubles within w = 2^-40 / |digamma(z)| of
 * them, where lgamma(x) is under 2^-40: z = z0 + z1 + z2 and lgamma(x) =
 * c1 d + c2 d^2 with d = x - z, c1 = digamma(z) as a pair and c2 =
 * trigamma(z) / 2; w = 0 where no value is that close. From (zgen.5c in
 * lgamma_r_ff_inc.c):
 *
 *   nickle zgen.5c 64 -40 12
 */
#define LG_ZERO_N0 2
#define LG_ZERO_K  8
static const struct lg_zero_ent {
    float_t z0, z1, z2, w, c1h, c1l, c2;
} lg_zeros[LG_ZERO_K][2] = {
    {
     { float_f(-0x1.5fb410a1bd900cbcp+1), float_f(-0x1.95a4b4641eaebf4cp-64),
          float_f(0x1.fe96fac0d3c37af6p-129), float_f(0x1.0b8p-41),
          float_f(-0x1.ea12da904b18c488p+0), float_f(-0x1.30f99b2ceafe48acp-70),
          float_f(0x1.3267f3c265a51b8ep+3) },
     { float_f(-0x1.3a7fc9600f86c156p+1), float_f(0x1.360cea0e5f8ed3ccp-68),
          float_f(0x1.6ff64cb0c694573ep-133), float_f(0x1.51ep-41),
          float_f(0x1.83fe966af535ed12p+0), float_f(-0x1.64268da9a8e0e8d6p-65),
          float_f(0x1.36eebb002f55c9cap+2) },
     },
    {
     { float_f(-0x1.fa471547c2fe50b8p+1), float_f(-0x1.a8ac252246d98642p-65),
          float_f(0x1.6dde0b8d2ce3b9f6p-130), float_f(0x1.8b4p-45),
          float_f(-0x1.4b99d966c564698ep+4), float_f(0x1.d122857ff9b7b20ep-61),
          float_f(0x1.f76deae0436bda94p+7) },
     { float_f(-0x1.9260dbc9e59af7dcp+1), float_f(-0x1.7cd335a7b374ca8ap-65),
          float_f(-0x1.32dfeb1838fc5b68p-130), float_f(0x1.072p-43),
          float_f(0x1.f20a65f2fac54dc6p+2), float_f(-0x1.2c72585f4206ffc4p-64),
          float_f(0x1.9d4d2977150ef682p+4) },
     },
    {
     { float_f(-0x1.3f7577a6eeafcd44p+2), float_f(-0x1.a15480ed310a03bp-65),
          float_f(0x1.43f6d6bc843970d8p-131), float_f(0x1.192p-47),
          float_f(-0x1.d224a3ef9e41f67p+6), float_f(0x1.d8d5ec4543d230cep-60),
          float_f(0x1.b533c678a3955d9p+12) },
     { float_f(-0x1.0284e78599580c3p+2), float_f(-0x1.cf8586f0c089560cp-63),
          float_f(0x1.00a505b8490801acp-130), float_f(0x1.31cp-45),
          float_f(0x1.aca5cf4921642348p+4), float_f(0x1.a8b8363f840c93fep-61),
          float_f(0x1.44415cd813f8e0d8p+8) },
     },
    {
     { float_f(-0x1.7fe92f591f40d5f8p+2), float_f(0x1.5894e9a16709038ep-63),
          float_f(0x1.c6885174a6090a3cp-134), float_f(0x1.6ep-50),
          float_f(-0x1.661f6a43a5e12432p+9), float_f(0x1.e423e21f8cca2acep-56),
          float_f(0x1.f79dcb794f26ef2ap+17) },
     { float_f(-0x1.4086a57f0b6d90cap+2), float_f(-0x1.262b72ca9ca6f664p-63),
          float_f(0x1.50fbcf2b01a8b906p-128), float_f(0x1.09ap-47),
          float_f(0x1.ed72e0829ae01e02p+6), float_f(0x1.f3d328adc6afd1acp-61),
          float_f(0x1.cecc32ec22f9b36ep+12) },
     },
    {
     { float_f(-0x1.bffcbf76b86effdp+2), float_f(0x1.4eca4d1ee016f06p-63),
          float_f(-0x1.8051dd40a185962ap-131), float_f(0x1.a06p-53),
          float_f(-0x1.3abf7a5cea91b60ap+12), float_f(0x1.423aa17d77632182p-53),
          float_f(0x1.8349a2550422c8e4p+23) },
     { float_f(-0x1.8016b25897c8ced8p+2), float_f(-0x1.f0b65b458e172e1ap-66),
          float_f(-0x1.62b49a0678f2f926p-131), float_f(0x1.6a4p-50),
          float_f(0x1.69de49e3af2aa196p+9), float_f(-0x1.692ded7899986e14p-56),
          float_f(0x1.fce23484cfd1060ap+17) },
     },
    {
     { float_f(-0x1.ffff97f8159cf0f2p+2), float_f(-0x1.4f415a9158654e98p-63),
          float_f(0x1.77c832e0eb42c2fap-128), float_f(0x1.a02p-56),
          float_f(-0x1.3af76fe4c2fab2fap+15), float_f(0x1.b687a334ad84db8ep-51),
          float_f(0x1.838e76caaf1234a4p+29) },
     { float_f(-0x1.c0033fdedfe1eb7ep+2), float_f(0x1.dbe919233c3eaa6cp-63),
          float_f(0x1.9e35a74d6407b802p-128), float_f(0x1.9fcp-53),
          float_f(0x1.3b407aa387bd13b4p+12), float_f(0x1.e57343b1eed774eap-55),
          float_f(0x1.83e85daafbad5832p+23) },
     },
    {
     { float_f(-0x1.1ffffa3884bd02p+3), float_f(0x1.bcd8b545b6d30c0ep-63),
          float_f(0x1.fdef1807e3087e4cp-128), float_f(0x1.71ep-59),
          float_f(-0x1.625edfc63db2ec4cp+18), float_f(0x1.ff0fb5a519d94aa4p-47),
          float_f(0x1.ea8c150480a7a4d2p+35) },
     { float_f(-0x1.000034028b3f93ecp+3), float_f(-0x1.9679d839d90aeccep-65),
          float_f(-0x1.f294e3620210c426p-130), float_f(0x1.ap-56),
          float_f(0x1.3b088fed67717abep+15), float_f(0x1.4f622eb2e76a10f8p-50),
          float_f(0x1.83a3893550edc7d4p+29) },
     },
    {
     { float_f(-0x1.3fffff6c0d7bfb9ap+3), float_f(-0x1.8ab9de94151f1a74p-66),
          float_f(-0x1.75b799e8b87e71c8p-131), float_f(0x1.27ep-62),
          float_f(-0x1.baf7da5f3795d45ap+21), float_f(-0x1.3ca8c6409136bbe4p-44),
          float_f(0x1.7f3e8791fa0d1b54p+42) },
     { float_f(-0x1.200005c7768fb0dap+3), float_f(-0x1.b610ffb70d477adep-62),
          float_f(-0x1.684f62f4eb745716p-127), float_f(0x1.71ep-59),
          float_f(0x1.626120391944017ep+18), float_f(-0x1.42fb1a64afdd6bp-47),
          float_f(0x1.ea8f32fb7f585b2ep+35) },
     },
};

#include "../exponential/log_core_80.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_80.h"
#include "../trigonometric/cospi_kernel_80.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "lgamma_r_ff_inc.c"

#endif
