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
#include "bessel_fixed.h"

#if defined(float_t)                                                                \
    && !(defined(_NEED_FLOAT64) && (defined(__FLOAT64_HW) || !defined(__FLOAT_HW))) \
    && !defined(BES_FIXED_32)

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-41, from:
 *
 *   nickle bgen.5c s 1 0 2 0 6 4 f |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  6
#define BES_S_NP 4
static const __rodata float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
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
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 11 7 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-35)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 11 7 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-47)
 */
#define BES_J_K  2
#define BES_J_N  11
#define BES_J_NP 7
static const __rodata float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365cp+2) };
static const __rodata float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea7558p+1), float_f(0x1.c0ff6p+2) };
static const __rodata float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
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
static const __rodata float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4ap+1) };
static const __rodata float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const __rodata float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.975b8cp-24),  float_f(-0x1.3bc78p-52),  float_f(0x1.9480f2p-1),
    float_f(-0x1.9b37p-26),   float_f(0x1.143304p-2),   float_f(-0x1.d0159p-29),
    float_f(-0x1.37d724p-5),  float_f(-0x1.87ce94p-30), float_f(-0x1.35f41ap-5),
    float_f(0x1.be81f8p-31),  float_f(-0x1.5dfd7ap-9),  float_f(0x1.ab2838p-34),
    float_f(0x1.c75a72p-10),  float_f(-0x1.2f2a38p-35), float_f(0x1.5d9842p-13),
    float_f(-0x1.7ad28p-41),  float_f(-0x1.4849d2p-15), float_f(0x1.756658p-41),
    float_f(-0x1.ed4e2p-19),  float_f(-0x1.c387ap-44),  float_f(0x1.1817bep-21),
    float_f(0x1.89289cp-25),  float_f(-0x1.342c3p-28),  float_f(-0x1.e31daap-32),
    float_f(0x1.ad94eep-22),  float_f(0x1.ccfcdp-47),   float_f(-0x1.a0e484p+0),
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
static const __rodata float_t     bes_a_bnd[] = { float_f(0.0) };
static const __rodata float_t     bes_a_ctr[] = { float_f(0x1.4p-7) };
static const __rodata signed char bes_a_n[] = { 18 };
static const __rodata signed char bes_a_np[] = { 7 };
static const __rodata float_t     bes_a_coef[] = {
    float_f(0x1.7e64c2p-2),   float_f(-0x1.63d4ap-27),  float_f(-0x1.425d48p-3),
    float_f(0x1.51abecp-28),  float_f(0x1.424594p-2),   float_f(0x1.19569p-28),
    float_f(-0x1.92055ap+0),  float_f(0x1.157c2p-28),   float_f(0x1.bbe70cp+3),
    float_f(-0x1.e639ap-22),  float_f(-0x1.646a44p+7),  float_f(0x1.d9d9bp-20),
    float_f(0x1.742c4p+11),   float_f(-0x1.3be02cp-14), float_f(-0x1.dd8322p+15),
    float_f(0x1.9c160cp+20),  float_f(-0x1.d95ceep+24), float_f(-0x1.0ba9f6p+32),
    float_f(-0x1.68eba4p+37), float_f(0x1.2e5fap+46),   float_f(0x1.781772p+50),
    float_f(-0x1.38a874p+59), float_f(-0x1.13ab6cp+63), float_f(0x1.6b8a1cp+71),
    float_f(0x1.3a0c2ap+74),  float_f(-0x1.63811p+82),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 7 0 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-35)
 */
static const __rodata float_t     bes_m_bnd[] = { float_f(0.0) };
static const __rodata float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const __rodata signed char bes_m_n[] = { 7 };
static const __rodata float_t     bes_m_coef[] = {
    float_f(0x1.db58bep-10), float_f(0x1.78b022p-3),  float_f(-0x1.62e252p-3),
    float_f(0x1.2d5522p-1),  float_f(-0x1.06523ep+2), float_f(0x1.4675bp+5),
    float_f(-0x1.80adaap+8), float_f(0x1.4b3f1ap+14),
};

const __rodata BES(_bes_tab_t) BES(_bes_tab1) = {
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

float
j1f(float x)
{
    return BES(_bes_j)(x, &BES(_bes_tab1));
}

_MATH_ALIAS_f_f(j1)

#endif
