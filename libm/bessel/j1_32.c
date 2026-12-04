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

#if defined(float_t) && !(defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8)

#include "../trigonometric/trig.h"
#include "../trigonometric/rem_pio2_32.h"
#include "../trigonometric/sin_kernel_32.h"
#include "../trigonometric/cos_kernel_32.h"
#include "../exponential/log_core_32.h"

#define BES_NU     1
#define BES_TINY   float_f(0x1p-12)
#define BES_Y_TINY float_f(0x1p-18)
#define BES_B      float_f(7.0)
#define BES_A_HI   float_f(0x1p60)
#define BES_S_HI   float_f(2.0)

/* 2/pi and sqrt(2/pi) as pairs, and log of the first zero of Y1 */
#define BES_TWO_PI      ((ff_t) { .hi = float_f(0x1.45f306p-1), .lo = float_f(0x1.b9391p-26) })
#define BES_SQRT_TWO_PI ((ff_t) { .hi = float_f(0x1.988454p-1), .lo = float_f(-0x1.857936p-26) })
#define BES_Y_LNC_HI    float_f(0x1.930644p-1)
#define BES_Y_LNC_LO    float_f(-0x1.7aae6ap-26)

/* the tables come from bgen, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-41, from:
 *
 *   ./bgen s 1 0 2 0 6 4 f | sollya
 */
#define BES_S_N  6
#define BES_S_NP 4
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),          float_f(0.0),
    float_f(-0x1p-4),         float_f(0x1.9c6p-38),
    float_f(0x1.555556p-9),   float_f(-0x1.cc857cp-34),
    float_f(-0x1.c71c5ap-15), float_f(-0x1.2248cp-40),
    float_f(0x1.6c129p-21),   float_f(-0x1.8396f2p-28),
    float_f(0x1.15d5b6p-35),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   ./bgen j 1 2 5.3314427735250325 3.8317059702075125 11 7 f | sollya
 *   (error 2^-35)
 *
 *   ./bgen j 1 5.3314427735250325 7 7.0155866698156188 11 7 f | sollya
 *   (error 2^-47)
 */
#define BES_J_K  2
#define BES_J_N  11
#define BES_J_NP 7
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365cp+2) };
static const float_t bes_j_ctr[BES_J_K] = { float_f(0x1.ea7558p+1), float_f(0x1.c0ff6p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.09e0d2p-25), float_f(-0x1.99c4b4p-50), float_f(-0x1.9c6cf4p-2),
    float_f(-0x1.f00998p-27), float_f(0x1.ae8a4p-5),    float_f(0x1.95dec8p-31),
    float_f(0x1.b589d2p-5),   float_f(-0x1.fffb28p-31), float_f(-0x1.53754p-8),
    float_f(0x1.2b06fp-34),   float_f(-0x1.24b35ap-9),  float_f(-0x1.d99048p-34),
    float_f(0x1.6e49fcp-13),  float_f(-0x1.f133fp-38),  float_f(0x1.83a7b8p-15),
    float_f(-0x1.971bbp-19),  float_f(-0x1.343fe8p-21), float_f(0x1.0a0f12p-25),
    float_f(0x1.4da0fp-28),   float_f(0x1.d850bp-25),   float_f(-0x1.7a6b2p-52),
    float_f(0x1.33518ap-2),   float_f(0x1.639e5p-27),   float_f(-0x1.5e70f8p-6),
    float_f(-0x1.5f0e2p-34),  float_f(-0x1.80c83ap-5),  float_f(-0x1.16bd84p-30),
    float_f(0x1.9a4b44p-9),   float_f(0x1.aba548p-35),  float_f(0x1.13fbeep-9),
    float_f(0x1.00153p-35),   float_f(-0x1.07302p-13),  float_f(-0x1.bcaf5cp-38),
    float_f(-0x1.794cap-15),  float_f(0x1.43ea84p-19),  float_f(0x1.33397ep-21),
    float_f(-0x1.c26ad6p-26), float_f(-0x1.5ba662p-28),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   ./bgen g 1 0 3.6830228565851777 2.1971413260310171 13 10 f | sollya
 *   (error 2^-37)
 *
 *   ./bgen g 1 3.6830228565851777 7 5.4296810407941347 13 10 f | sollya
 *   (error 2^-38)
 */
#define BES_Y_K  2
#define BES_Y_N  13
#define BES_Y_NP 10
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4ap+1) };
static const float_t bes_y_ctr[BES_Y_K] = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.975b8cp-24),  float_f(-0x1.3bc78p-52),  float_f(0x1.9480f2p-1),
    float_f(-0x1.9b37p-26),   float_f(0x1.143304p-2),   float_f(-0x1.d0159p-29),
    float_f(-0x1.37d724p-5),  float_f(-0x1.87ce94p-30), float_f(-0x1.35f41ap-5),
    float_f(0x1.be81f8p-31),  float_f(-0x1.5dfd7ap-9),  float_f(0x1.ab2838p-34),
    float_f(0x1.c75a72p-10),  float_f(-0x1.2f2a38p-35), float_f(0x1.5d9842p-13),
    float_f(-0x1.7ad28p-41),  float_f(-0x1.4849d2p-15), float_f(0x1.756658p-41),
    float_f(-0x1.ed4e2p-19),  float_f(-0x1.c387ap-44),  float_f(0x1.1817bep-21),
    float_f(0x1.89289cp-25),  float_f(-0x1.342c3p-28),  float_f(-0x1.e31daap-32),
    float_f(0x1.ad94eep-22),  float_f(0x1.ccfcdp-47),   float_f(-0x1.a0e484p0),
    float_f(-0x1.53e618p-26), float_f(-0x1.5d7852p-3),  float_f(-0x1.5bfadp-29),
    float_f(0x1.9b3492p-3),   float_f(-0x1.abc058p-29), float_f(0x1.cd42b6p-6),
    float_f(0x1.d96fp-31),    float_f(-0x1.ce24fap-8),  float_f(0x1.3a4544p-33),
    float_f(-0x1.5f3e58p-10), float_f(-0x1.2a86ep-35),  float_f(0x1.a013cep-14),
    float_f(-0x1.4ab67cp-39), float_f(0x1.00be0ap-15),  float_f(-0x1.2aap-43),
    float_f(-0x1.debbe6p-22), float_f(-0x1.9fd07p-48),  float_f(-0x1.b8fb46p-22),
    float_f(-0x1.2cad5ap-28), float_f(0x1.d9cabcp-29),  float_f(0x1.ad5d26p-34),
};

/*
 * θ - x + 3π/4 = A(1/x² - BES_A_C)/x for x >= BES_B, relative error 2^-49,
 * from:
 *
 *   ./bgen a 1 7 0 0x1.4p-7 18 7 f | sollya
 */
#define BES_A_N  18
#define BES_A_NP 7
#define BES_A_C  float_f(0x1.4p-7)
static const float_t bes_a_coef[BES_A_N + 1 + BES_A_NP] = {
    float_f(0x1.7e64c2p-2),  float_f(-0x1.63d4ap-27),  float_f(-0x1.425d48p-3),
    float_f(0x1.51abecp-28), float_f(0x1.424594p-2),   float_f(0x1.19569p-28),
    float_f(-0x1.92055ap0),  float_f(0x1.157c2p-28),   float_f(0x1.bbe70cp3),
    float_f(-0x1.e639ap-22), float_f(-0x1.646a44p7),   float_f(0x1.d9d9bp-20),
    float_f(0x1.742c4p11),   float_f(-0x1.3be02cp-14), float_f(-0x1.dd8322p15),
    float_f(0x1.9c160cp20),  float_f(-0x1.d95ceep24),  float_f(-0x1.0ba9f6p32),
    float_f(-0x1.68eba4p37), float_f(0x1.2e5fap46),    float_f(0x1.781772p50),
    float_f(-0x1.38a874p59), float_f(-0x1.13ab6cp63),  float_f(0x1.6b8a1cp71),
    float_f(0x1.3a0c2ap74),  float_f(-0x1.63811p82),
};

/*
 * M √(πx/2) - 1 = U(1/x² - BES_M_C) for x ≥ BES_B, error 2^-35, from:
 *
 *   ./bgen m 1 7 0 0x1.4p-7 7 0 f | sollya
 */
#define BES_M_N 7
#define BES_M_C float_f(0x1.4p-7)
static const float_t bes_m_coef[BES_M_N + 1] = {
    float_f(0x1.db58bep-10), float_f(0x1.78b022p-3), float_f(-0x1.62e252p-3),
    float_f(0x1.2d5522p-1),  float_f(-0x1.06523ep2), float_f(0x1.4675bp5),
    float_f(-0x1.80adaap8),  float_f(0x1.4b3f1ap14),
};

#include "bessel_inc.c"

float
j1f(float x)
{
    return bes_j(x);
}

_MATH_ALIAS_f_f(j1)

    float y1f(float x)
{
    return bes_y(x);
}

_MATH_ALIAS_f_f(y1)

#endif
