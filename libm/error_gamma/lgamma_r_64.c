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
#define WANT_FLOAT64
#include "local-math.h"

#ifdef float_t

/*
 * lgamma(x) = -log|x| below LG_TINY, every x from LG_INT up is an integer
 */
#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_TINY float_f(0x1p-70)
#define LG_INT  float_f(0x1p52)
#define LG_STIR float_f(8.0)
/* the kernel covers [LG_LO, LG_STIR) */
#define LG_KHI LG_STIR

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 18

/* away from the zeros of lgamma, 2^-92 from 15 pairs is enough */
#define LG_GAM_POS 15

/* log(pi) as a pair */
#define LG_LNPI_HI float_f(0x1.250d048e7a1bdp+0)
#define LG_LNPI_LO float_f(0x1.7abf2ad8d5088p-57)

/*
 * The zeros z of lgamma in (-n - 1, -n) for n = LG_ZERO_N0 ... LG_ZERO_N0
 * + LG_ZERO_K - 1 that have doubles within w = 2^-40 / |digamma(z)| of
 * them, where lgamma(x) is under 2^-40: z = z0 + z1 + z2 and lgamma(x) =
 * c1 d + c2 d^2 with d = x - z, c1 = digamma(z) as a double pair and c2 =
 * trigamma(z) / 2; w = 0 where no double is that close. From (zgen.5c in
 * lgamma_r_ff_inc.c):
 *
 *   nickle zgen.5c 53 -40 53
 */
#define LG_ZERO_N0 2
#define LG_ZERO_K  5
static const __rodata struct lg_zero_ent {
    float_t z0, z1, z2, w, c1h, c1l, c2;
} lg_zeros[LG_ZERO_K][2] = {
    {
     { float_f(-0x1.5fb410a1bd901p+1), float_f(0x1.a19a96d2e6f85p-54),
          float_f(0x1.140b4ff4b7d6p-108), float_f(0x1.0b74244e42c42p-41),
          float_f(-0x1.ea12da904b18cp+0), float_f(-0x1.220130f99b2cfp-54),
          float_f(0x1.3267f3c265a52p+3) },
     { float_f(-0x1.3a7fc9600f86cp+1), float_f(-0x1.55f64f98af8dp-55),
          float_f(-0x1.c4b0cd201366ap-110), float_f(0x1.51d1b97f9e467p-41),
          float_f(0x1.83fe966af535fp+0), float_f(-0x1.775909a36a6a4p-55),
          float_f(0x1.36eebb002f55dp+2) },
     },
    {
     { float_f(-0x1.fa471547c2fe5p+1), float_f(-0x1.70d4561291237p-56),
          float_f(0x1.9e6fadbbc171ap-111), float_f(0x1.8b452f295e525p-45),
          float_f(-0x1.4b99d966c5647p+4), float_f(0x1.9cba2450afff3p-50),
          float_f(0x1.f76deae0436bep+7) },
     { float_f(-0x1.9260dbc9e59afp+1), float_f(-0x1.f717cd335a7b3p-53),
          float_f(-0x1.d32a2a65bfd63p-107), float_f(0x1.072ce1e59e2a3p-43),
          float_f(0x1.f20a65f2fac55p+2), float_f(-0x1.1d258e4b0be84p-53),
          float_f(0x1.9d4d2977150efp+4) },
     },
    {
     { float_f(-0x1.3f7577a6eeafdp+2), float_f(0x1.5de5eab7f12cfp-53),
          float_f(-0x1.4075f5e0494a2p-110), float_f(0x1.192f1c3042b93p-47),
          float_f(-0x1.d224a3ef9e41fp+6), float_f(-0x1.9be272a13babcp-48),
          float_f(0x1.b533c678a3956p+12) },
     { float_f(-0x1.0284e78599581p+2), float_f(0x1.e78c1e9e43cfep-53),
          float_f(-0x1.2ac17bfd6be92p-108), float_f(0x1.31c7be9a7d496p-45),
          float_f(0x1.aca5cf4921642p+4), float_f(0x1.a46a2e0d8fe1p-51),
          float_f(0x1.44415cd813f8ep+8) },
     },
    {
     { float_f(-0x1.7fe92f591f40dp+2), float_f(-0x1.7dd4ed62cbd32p-52),
          float_f(0x1.2071c071a2146p-108), float_f(0x1.6dff58c81578cp-50),
          float_f(-0x1.661f6a43a5e12p+9), float_f(-0x1.0c437b83bc0e6p-45),
          float_f(0x1.f79dcb794f26fp+17) },
     { float_f(-0x1.4086a57f0b6d9p+2), float_f(-0x1.95262b72ca9cap-55),
          float_f(-0x1.bd98d5e0861aap-109), float_f(0x1.099fd55aacf46p-47),
          float_f(0x1.ed72e0829ae02p+6), float_f(-0x1.fdc1859aea473p-50),
          float_f(0x1.cecc32ec22f9bp+12) },
     },
    {
     { float_f(-0x1.bffcbf76b86fp+2), float_f(0x1.853b29347b806p-57),
          float_f(-0x1.0fa018051dd41p-111), float_f(0x1.a06f4e314cf26p-53),
          float_f(-0x1.3abf7a5cea91bp+12), float_f(-0x1.8257b8abd0511p-42),
          float_f(0x1.8349a2550422dp+23) },
     { float_f(-0x1.8016b25897c8dp+2), float_f(0x1.27e0f49a4ba72p-54),
          float_f(-0x1.72e1ab15a4d03p-110), float_f(0x1.6a35882dbcc59p-50),
          float_f(0x1.69de49e3af2aap+9), float_f(0x1.954b690943b33p-47),
          float_f(0x1.fce23484cfd1p+17) },
     },
};

#include "../exponential/log_core_64.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_64.h"
#include "../trigonometric/cospi_kernel_64.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "lgamma_r_ff_inc.c"

_MATH_ALIAS_d_dI(lgamma)

#endif
