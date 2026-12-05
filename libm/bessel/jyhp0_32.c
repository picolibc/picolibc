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
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-61, from:
 *
 *   nickle bgen.5c s 0 0 2 0 9 8 f |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  9
#define BES_S_NP 8
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p0),           float_f(0.0),
    float_f(-0x1p-2),         float_f(0.0),
    float_f(0x1p-6),          float_f(0.0),
    float_f(-0x1.c71c72p-12), float_f(0x1.c71ddp-39),
    float_f(0x1.c71c72p-18),  float_f(-0x1.c83ap-45),
    float_f(-0x1.234568p-24), float_f(0x1.042a74p-49),
    float_f(0x1.02e858p-31),  float_f(-0x1.0916ep-59),
    float_f(-0x1.52289ep-39), float_f(-0x1.4160ap-67),
    float_f(0x1.51c7c2p-47),  float_f(-0x1.fd7948p-56),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 2.4048255576957729 12 8 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-50)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 5.5200781102863106 12 8 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-39)
 */
#define BES_J_K  2
#define BES_J_N  12
#define BES_J_NP 8
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea7558p+1) };
static const float_t bes_j_ctr[BES_J_K] = { float_f(0x1.33d152p+1), float_f(0x1.6148f6p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(0x1.e4c48ep-25),  float_f(0x1.3e2b5cp-50),  float_f(-0x1.09cdb4p-1),
    float_f(-0x1.772fbp-28),  float_f(0x1.ba1deap-4),   float_f(-0x1.5143bp-30),
    float_f(0x1.cfae88p-5),   float_f(0x1.2323f8p-31),  float_f(-0x1.1bb1cap-7),
    float_f(0x1.59d79p-32),   float_f(-0x1.1f9926p-9),  float_f(-0x1.fdc97p-34),
    float_f(0x1.15382ap-12),  float_f(0x1.f4614p-40),   float_f(0x1.6ed39cp-15),
    float_f(0x1.0fe5bp-41),   float_f(-0x1.232bd4p-18), float_f(-0x1.1cbcc6p-21),
    float_f(0x1.7d8f5ap-25),  float_f(0x1.3aa434p-28),  float_f(-0x1.db3a7ep-32),
    float_f(0x1.a4817cp-26),  float_f(-0x1.eb6fp-57),   float_f(0x1.5c6e6p-2),
    float_f(0x1.51a84p-28),   float_f(-0x1.f8f73ap-6),  float_f(-0x1.6dd864p-31),
    float_f(-0x1.b2150cp-5),  float_f(0x1.bd484p-34),   float_f(0x1.2f8p-8),
    float_f(0x1.96f25cp-33),  float_f(0x1.27e31cp-9),   float_f(0x1.11ec4p-38),
    float_f(-0x1.6f63c8p-13), float_f(0x1.601c4p-40),   float_f(-0x1.863de8p-15),
    float_f(0x1.b4efap-41),   float_f(0x1.ad6202p-19),  float_f(0x1.32a17cp-21),
    float_f(-0x1.2b3c74p-25), float_f(-0x1.34da92p-28), float_f(0x1.ce403ap-33),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0.89357696627916749 13 10 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-50)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 3.957678419314858 13 10 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-43)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 7.0860510603017728 13 10 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-57)
 */
#define BES_Y_K  3
#define BES_Y_N  13
#define BES_Y_NP 10
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982ecp-1), float_f(0x1.fa9534p+1), float_f(0x1.c581dcp+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.93a234p-27),  float_f(0x1.fcabp-56),    float_f(0x1.3582bp-2),
    float_f(-0x1.f0eb9p-29),  float_f(0x1.e52dbp-4),    float_f(0x1.adb1fp-31),
    float_f(-0x1.b764eap-5),  float_f(0x1.94fcacp-30),  float_f(-0x1.6205e6p-7),
    float_f(0x1.e3338p-34),   float_f(0x1.5e13dep-9),   float_f(-0x1.0ec608p-35),
    float_f(0x1.7a3778p-12),  float_f(0x1.d0f87p-37),   float_f(-0x1.05ceacp-14),
    float_f(0x1.a69018p-39),  float_f(-0x1.a8e194p-18), float_f(0x1.be2218p-44),
    float_f(0x1.c72a48p-21),  float_f(-0x1.7195acp-46), float_f(0x1.2788c8p-24),
    float_f(-0x1.0357cp-27),  float_f(-0x1.167cb2p-31), float_f(0x1.d0a5dap-35),
    float_f(0x1.5e3f06p-25),  float_f(-0x1.4c504p-50),  float_f(-0x1.5a61dep-2),
    float_f(0x1.c6b2d8p-27),  float_f(0x1.1c776ep-5),   float_f(-0x1.2c205p-32),
    float_f(0x1.e7db18p-6),   float_f(0x1.5b87dp-31),   float_f(0x1.118ceep-11),
    float_f(-0x1.48286p-37),  float_f(-0x1.402f6ap-10), float_f(-0x1.5eb6ecp-35),
    float_f(-0x1.545e4ep-14), float_f(0x1.fdf13cp-39),  float_f(0x1.ce050ep-16),
    float_f(-0x1.7a823p-41),  float_f(0x1.19f876p-19),  float_f(-0x1.623e2p-47),
    float_f(-0x1.9600a4p-22), float_f(-0x1.54d9ep-49),  float_f(-0x1.dc4158p-26),
    float_f(0x1.d5d388p-29),  float_f(0x1.e90a72p-33),  float_f(-0x1.4307ccp-36),
    float_f(-0x1.78a944p-26), float_f(-0x1.a4ffa8p-51), float_f(0x1.17c224p-2),
    float_f(0x1.582efp-29),   float_f(-0x1.1ce4acp-6),  float_f(0x1.6d4ce8p-31),
    float_f(-0x1.1ee4a8p-5),  float_f(-0x1.05307p-30),  float_f(0x1.82c422p-10),
    float_f(-0x1.eaf5ccp-35), float_f(0x1.533a62p-10),  float_f(-0x1.407d6p-35),
    float_f(-0x1.c497e2p-17), float_f(0x1.33001p-44),   float_f(-0x1.a9bc46p-16),
    float_f(-0x1.994a18p-42), float_f(-0x1.82a8a8p-22), float_f(-0x1.3ba9bp-49),
    float_f(0x1.51fabp-22),   float_f(-0x1.a802ccp-47), float_f(0x1.2efb48p-27),
    float_f(-0x1.8f9446p-29), float_f(-0x1.702118p-33), float_f(0x1.4bf6f6p-38),
};

/*
 * θ - x + 1π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 0 7 0 0x1.4p-7 18 7 f |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-50)
 */
static const float_t     bes_a_bnd[] = { float_f(0.0) };
static const float_t     bes_a_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_a_n[] = { 18 };
static const signed char bes_a_np[] = { 7 };
static const float_t     bes_a_coef[] = {
    float_f(-0x1.fd78ep-4),   float_f(-0x1.37412p-30), float_f(0x1.f7125ep-5),
    float_f(-0x1.5410f4p-30), float_f(-0x1.5f6052p-3), float_f(-0x1.e89e5p-30),
    float_f(0x1.09fdd2p0),    float_f(-0x1.8709dp-27), float_f(-0x1.44ca12p3),
    float_f(-0x1.591bcp-23),  float_f(0x1.1417d6p7),   float_f(0x1.8d5448p-19),
    float_f(-0x1.2b4876p11),  float_f(-0x1.131f8p-15), float_f(0x1.87ea8p15),
    float_f(-0x1.35b50ap20),  float_f(0x1.dfb8b2p24),  float_f(0x1.f70a8cp27),
    float_f(0x1.f5663ap35),   float_f(-0x1.1b5122p44), float_f(-0x1.2c615cp48),
    float_f(0x1.157d54p57),   float_f(0x1.eb7486p60),  float_f(-0x1.45d186p69),
    float_f(-0x1.0585a4p72),  float_f(0x1.3b4eeep80),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 0 7 0 0x1.4p-7 10 10 f |
 *       sollya | nickle bgen.5c
 *   (error 2^-51)
 */
static const float_t     bes_m_bnd[] = { float_f(0.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_m_n[] = { 10 };
static const float_t     bes_m_coef[] = {
    float_f(-0x1.3b10bcp-11), float_f(-0x1.48dd5p-38), float_f(-0x1.f08fdcp-5),
    float_f(0x1.97d314p-30),  float_f(0x1.7199b8p-4),  float_f(-0x1.4a01d8p-30),
    float_f(-0x1.8753c4p-2),  float_f(-0x1.14019p-29), float_f(0x1.77a034p1),
    float_f(-0x1.badd8cp-24), float_f(-0x1.0bb6bep5),  float_f(0x1.c91e4p-24),
    float_f(0x1.fa65aap8),    float_f(-0x1.cfeap-24),  float_f(-0x1.22f3ap13),
    float_f(0x1.d84f8p-15),   float_f(0x1.95be8p17),   float_f(0x1.4fc918p-8),
    float_f(-0x1.a83e78p22),  float_f(-0x1.ee1abp-3),  float_f(0x1.67e736p27),
};

const BES(_bes_tab_t) BES(_bes_hp0) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(-0x1.cce4b4p-4),
    .lnc_lo = float_f(0x1.89b114p-29),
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
    .nu = 0,
};

#endif
