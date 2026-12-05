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

#if defined(float_t) && __SIZEOF_DOUBLE__ != 8

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-62, from:
 *
 *   nickle bgen.5c s 1 0 2 0 9 8 f |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  9
#define BES_S_NP 8
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),          float_f(0.0),
    float_f(-0x1p-4),         float_f(0.0),
    float_f(0x1.555556p-9),   float_f(-0x1.555554p-34),
    float_f(-0x1.c71c72p-15), float_f(0x1.c717fp-42),
    float_f(0x1.6c16c2p-21),  float_f(-0x1.27761cp-46),
    float_f(-0x1.845c8ap-28), float_f(-0x1.b0f06p-56),
    float_f(0x1.27e4fep-35),  float_f(-0x1.1fa21p-60),
    float_f(-0x1.522a4ep-43), float_f(0x1.a70d8p-73),
    float_f(0x1.2c7a04p-51),  float_f(-0x1.9e11d8p-60),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 12 8 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-38)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 12 8 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-50)
 */
#define BES_J_K  2
#define BES_J_N  12
#define BES_J_NP 8
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365cp+2) };
static const float_t bes_j_ctr[BES_J_K] = { float_f(0x1.ea7558p+1), float_f(0x1.c0ff6p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.09e0d2p-25), float_f(-0x1.99c4b4p-50), float_f(-0x1.9c6cf4p-2),
    float_f(-0x1.f00998p-27), float_f(0x1.ae8a4p-5),    float_f(0x1.0725fcp-30),
    float_f(0x1.b589dp-5),    float_f(0x1.ee4988p-30),  float_f(-0x1.537546p-8),
    float_f(0x1.447528p-34),  float_f(-0x1.24b33ep-9),  float_f(0x1.20a288p-34),
    float_f(0x1.6e4b7ep-13),  float_f(0x1.06056p-38),   float_f(0x1.839f4cp-15),
    float_f(0x1.35742cp-40),  float_f(-0x1.9772cap-19), float_f(-0x1.33449ep-21),
    float_f(0x1.1318a8p-25),  float_f(0x1.38f4e8p-28),  float_f(-0x1.68f192p-33),
    float_f(0x1.d850bp-25),   float_f(-0x1.7a6b2p-52),  float_f(0x1.33518ap-2),
    float_f(0x1.639e5p-27),   float_f(-0x1.5e70f8p-6),  float_f(-0x1.9086ap-34),
    float_f(-0x1.80c83ap-5),  float_f(-0x1.50248cp-30), float_f(0x1.9a4b38p-9),
    float_f(-0x1.5796bp-34),  float_f(0x1.13fbbcp-9),   float_f(-0x1.794294p-34),
    float_f(-0x1.0737ap-13),  float_f(0x1.f08328p-39),  float_f(-0x1.7979c6p-15),
    float_f(-0x1.066ccp-44),  float_f(0x1.412124p-19),  float_f(0x1.2c0954p-21),
    float_f(-0x1.0fdf1p-25),  float_f(-0x1.b228c8p-28), float_f(-0x1.1779bap-33),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 2.1971413260310171 13 10 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-37)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 5.4296810407941347 13 10 f |
 *       sollya | nickle bgen.5c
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
 * θ - x + 3π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 1 7 0 0x1.4p-7 18 7 f |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-49)
 */
static const float_t     bes_a_bnd[] = { float_f(0.0) };
static const float_t     bes_a_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_a_n[] = { 18 };
static const signed char bes_a_np[] = { 7 };
static const float_t     bes_a_coef[] = {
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
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 10 10 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-51)
 */
static const float_t     bes_m_bnd[] = { float_f(0.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_m_n[] = { 10 };
static const float_t     bes_m_coef[] = {
    float_f(0x1.db58bep-10),  float_f(0x1.4eead8p-35),  float_f(0x1.78b022p-3),
    float_f(0x1.3081fp-28),   float_f(-0x1.62e3ccp-3),  float_f(-0x1.edd70cp-28),
    float_f(0x1.2d3a22p-1),   float_f(-0x1.d4478p-26),  float_f(-0x1.03042p2),
    float_f(0x1.80817p-25),   float_f(0x1.5b5918p5),    float_f(0x1.b054acp-20),
    float_f(-0x1.3c4a14p9),   float_f(-0x1.36639cp-16), float_f(0x1.62947ap13),
    float_f(-0x1.ca93c8p-13), float_f(-0x1.e5218ap17),  float_f(0x1.58b9b8p-9),
    float_f(0x1.f0ebecp22),   float_f(0x1.c2797p-3),    float_f(-0x1.a11052p27),
};

const BES(_bes_tab_t) BES(_bes_hp1) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(0x1.930644p-1),
    .lnc_lo = float_f(-0x1.7aae6ap-26),
    .ab = bes_a_bnd,
    .ac = bes_a_ctr,
    .a = bes_a_coef,
    .a_n = bes_a_n,
    .a_np = bes_a_np,
    .mb = bes_m_bnd,
    .mc = bes_m_ctr,
    .m = bes_m_coef,
    .m_n = bes_m_n,
    .s_n = BES_S_N,
    .s_np = BES_S_NP,
    .j_k = BES_J_K,
    .j_n = BES_J_N,
    .j_np = BES_J_NP,
    .y_k = BES_Y_K,
    .y_n = BES_Y_N,
    .y_np = BES_Y_NP,
    .a_k = 1,
    .m_k = 1,
    .nu = 1,
};

#endif
