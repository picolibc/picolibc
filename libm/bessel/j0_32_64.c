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

#if defined(float_t) && defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8 && defined(HAVE_FLOAT32)

#include "../trigonometric/trig.h"
#include "../trigonometric/rem_pio2_64.h"
#include "../trigonometric/sin_kernel_64.h"
#include "../trigonometric/cos_kernel_64.h"
#include "../exponential/log_core_64.h"

#define BES_NU     0
#define BES_TINY   float_f(0x1p-27)
#define BES_Y_TINY float_f(0x1p-36)
#define BES_B      float_f(7.0)
#define BES_A_HI   float_f(0x1p60)
#define BES_S_HI   float_f(2.0)

/* 2/pi and sqrt(2/pi) as pairs, and log of the first zero of Y0 */
#define BES_TWO_PI                                                                          \
    ((ff_t) { .hi = float_f(0x1.45f306dc9c883p-1), .lo = float_f(-0x1.6b01ec5417056p-55) })
#define BES_SQRT_TWO_PI                                                                     \
    ((ff_t) { .hi = float_f(0x1.9884533d43651p-1), .lo = float_f(-0x1.cbc0d30ebfd15p-55) })
#define BES_Y_LNC_HI float_f(-0x1.cce4b33b27762p-4)
#define BES_Y_LNC_LO float_f(0x1.b576b4d9a76c2p-60)

/* the binary32 tables, from bgen in j0_64.c, each pair summed to one double */

/*
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-37, from:
 *
 *   ./bgen s 0 0 2 0 6 4 f | sollya
 */
#define BES_S_N  6
#define BES_S_NP 0
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1.0000000000000p+0),  float_f(-0x1.fffffffbb4d40p-3),
    float_f(0x1.fffffed95fb40p-7),  float_f(-0x1.c71c3bc18be80p-12),
    float_f(0x1.c713280000000p-18), float_f(-0x1.2273660000000p-24),
    float_f(0x1.e0b98a0000000p-32),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   ./bgen j 0 2 3.8317059702075125 2.4048255576957729 11 7 f | sollya
 *   (error 2^-44)
 *
 *   ./bgen j 0 3.8317059702075125 7 5.5200781102863106 11 7 f | sollya
 *   (error 2^-35)
 */
#define BES_J_K  2
#define BES_J_N  11
#define BES_J_NP 0
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea7558p+1) };
static const float_t bes_j_ctr[BES_J_K] = { float_f(0x1.33d152p+1), float_f(0x1.6148f6p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(0x1.e4c48e9f15ae0p-25),  float_f(-0x1.09cdb42ee5f60p-1),
    float_f(0x1.ba1de9ab6fa00p-4),   float_f(0x1.cfae8846f5380p-5),
    float_f(-0x1.1bb1c911fff40p-7),  float_f(-0x1.1f99265dc9d00p-9),
    float_f(0x1.1537dc2a4ad80p-12),  float_f(0x1.6ed6260000000p-15),
    float_f(-0x1.2302060000000p-18), float_f(-0x1.2042240000000p-21),
    float_f(0x1.b1aa020000000p-25),  float_f(0x1.109e180000000p-29),
    float_f(0x1.a4817bfc29220p-26),  float_f(0x1.5c6e60546a100p-2),
    float_f(-0x1.f8f73a6012880p-6),  float_f(-0x1.b2150c4543400p-5),
    float_f(0x1.2f7ff829a6da0p-8),   float_f(0x1.27e32f41f7800p-9),
    float_f(-0x1.6f619e46acec0p-13), float_f(-0x1.8643c60000000p-15),
    float_f(0x1.ace92a0000000p-19),  float_f(0x1.335bd60000000p-21),
    float_f(-0x1.1f2e180000000p-25), float_f(-0x1.4512f40000000p-28),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   ./bgen g 0 0 2.1971413260310171 0.89357696627916749 13 10 f | sollya
 *   (error 2^-50)
 *
 *   ./bgen g 0 2.1971413260310171 5.4296810407941347 3.957678419314858 13 10 f | sollya
 *   (error 2^-43)
 *
 *   ./bgen g 0 5.4296810407941347 7 7.0860510603017728 13 10 f | sollya
 *   (error 2^-57)
 */
#define BES_Y_K  3
#define BES_Y_N  13
#define BES_Y_NP 0
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982ecp-1), float_f(0x1.fa9534p+1), float_f(0x1.c581dcp+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.93a2340fe5580p-27),  float_f(0x1.3582afc1e28e0p-2),
    float_f(0x1.e52db035b63e0p-4),   float_f(-0x1.b764e93581aa0p-5),
    float_f(-0x1.6205e5c399900p-7),  float_f(0x1.5e13ddbc4e7e0p-9),
    float_f(0x1.7a3778e87c380p-12),  float_f(-0x1.05ceab2cb7f40p-14),
    float_f(-0x1.a8e19390777a0p-18), float_f(0x1.c72a4747352a0p-21),
    float_f(0x1.2788c80000000p-24),  float_f(-0x1.0357c00000000p-27),
    float_f(-0x1.167cb20000000p-31), float_f(0x1.d0a5da0000000p-35),
    float_f(0x1.5e3f0559d7e00p-25),  float_f(-0x1.5a61dd1ca6940p-2),
    float_f(0x1.1c776dda7bf60p-5),   float_f(0x1.e7db18adc3e80p-6),
    float_f(0x1.118cedadf5e80p-11),  float_f(-0x1.402f6aaf5b760p-10),
    float_f(-0x1.545e4d0107620p-14), float_f(0x1.ce050d42bee80p-16),
    float_f(0x1.19f875e9dc1e0p-19),  float_f(-0x1.9600a42a9b3c0p-22),
    float_f(-0x1.dc41580000000p-26), float_f(0x1.d5d3880000000p-29),
    float_f(0x1.e90a720000000p-33),  float_f(-0x1.4307cc0000000p-36),
    float_f(-0x1.78a944d27fd40p-26), float_f(0x1.17c2242b05de0p-2),
    float_f(-0x1.1ce4ab49598c0p-6),  float_f(-0x1.1ee4a88298380p-5),
    float_f(0x1.82c4210a851a0p-10),  float_f(0x1.533a615fc1500p-10),
    float_f(-0x1.c497e1d99ffe0p-17), float_f(-0x1.a9bc466652860p-16),
    float_f(-0x1.82a8a82775360p-22), float_f(0x1.51faaf2bfe9a0p-22),
    float_f(0x1.2efb480000000p-27),  float_f(-0x1.8f94460000000p-29),
    float_f(-0x1.7021180000000p-33), float_f(0x1.4bf6f60000000p-38),
};

/*
 * θ - x + 1π/4 = A(1/x² - BES_A_C)/x for x >= BES_B, relative error 2^-50,
 * from:
 *
 *   ./bgen a 0 7 0 0x1.4p-7 18 7 f | sollya
 */
#define BES_A_N  18
#define BES_A_NP 0
#define BES_A_C  float_f(0x1.4p-7)
static const float_t bes_a_coef[BES_A_N + 1 + BES_A_NP] = {
    float_f(-0x1.fd78e04dd0480p-4),  float_f(0x1.f7125d55f7860p-5),
    float_f(-0x1.5f60523d13ca0p-3),  float_f(0x1.09fdd1cf1ec60p+0),
    float_f(-0x1.44ca125646f00p+3),  float_f(0x1.1417d66355120p+7),
    float_f(-0x1.2b487644c7e00p+11), float_f(0x1.87ea800000000p+15),
    float_f(-0x1.35b50a0000000p+20), float_f(0x1.dfb8b20000000p+24),
    float_f(0x1.f70a8c0000000p+27),  float_f(0x1.f5663a0000000p+35),
    float_f(-0x1.1b51220000000p+44), float_f(-0x1.2c615c0000000p+48),
    float_f(0x1.157d540000000p+57),  float_f(0x1.eb74860000000p+60),
    float_f(-0x1.45d1860000000p+69), float_f(-0x1.0585a40000000p+72),
    float_f(0x1.3b4eee0000000p+80),
};

/*
 * M √(πx/2) - 1 = U(1/x² - BES_M_C) for x ≥ BES_B, error 2^-38, from:
 *
 *   ./bgen m 0 7 0 0x1.4p-7 7 0 f | sollya
 */
#define BES_M_N 7
#define BES_M_C float_f(0x1.4p-7)
static const float_t bes_m_coef[BES_M_N + 1] = {
    float_f(-0x1.3b10bc0000000p-11), float_f(-0x1.f08fdc0000000p-5),
    float_f(0x1.7199580000000p-4),   float_f(-0x1.873c100000000p-2),
    float_f(0x1.7861600000000p+1),   float_f(-0x1.18214a0000000p+5),
    float_f(0x1.f2e87a0000000p+8),   float_f(-0x1.ceefc20000000p+10),
};

#include "bessel_inc.c"

float
j0f(float x)
{
    return (float)bes_j((double)x);
}

_MATH_ALIAS_f_f(j0)

    float y0f(float x)
{
    float r = (float)bes_y((double)x);

    return r;
}

_MATH_ALIAS_f_f(y0)

#endif
