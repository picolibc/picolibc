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
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-71, from:
 *
 *   nickle bgen.5c s 0 0 2 0 10 10 d |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  10
#define BES_S_NP 10
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p0),           float_f(0.0),
    float_f(-0x1p-2),         float_f(0x1.7edef2p-66),
    float_f(0x1p-6),          float_f(-0x1.099766p-62),
    float_f(-0x1.c71c72p-12), float_f(0x1.c71c7ap-39),
    float_f(0x1.c71c72p-18),  float_f(-0x1.c7206p-45),
    float_f(-0x1.234568p-24), float_f(0x1.d9dea4p-50),
    float_f(0x1.02e85cp-31),  float_f(-0x1.edab6p-62),
    float_f(-0x1.522a3ep-39), float_f(-0x1.5a6fd8p-65),
    float_f(0x1.5228a2p-47),  float_f(-0x1.6ccb42p-72),
    float_f(-0x1.0ae556p-55), float_f(0x1.acea7ep-82),
    float_f(0x1.466168p-64),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 0x1.33d1520000000p+1 18 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-82)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 0x1.6148f60000000p+2 18 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-65)
 */
#define BES_J_K  2
#define BES_J_N  18
#define BES_J_NP 18
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea7558p+1) };
static const float_t bes_j_ctr[BES_J_K] = { float_f(0x1.33d152p+1), float_f(0x1.6148f6p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(0x1.e4c48ep-25),  float_f(0x1.3e2b5cp-50),  float_f(-0x1.09cdb4p-1),
    float_f(-0x1.772fa8p-28), float_f(0x1.ba1deap-4),   float_f(-0x1.51486p-30),
    float_f(0x1.cfae88p-5),   float_f(0x1.2339eep-31),  float_f(-0x1.1bb1cap-7),
    float_f(0x1.5c0296p-32),  float_f(-0x1.1f9928p-9),  float_f(0x1.e7fbeap-34),
    float_f(0x1.15382ap-12),  float_f(-0x1.51ec3p-37),  float_f(0x1.6ed3bcp-15),
    float_f(0x1.c4258p-46),   float_f(-0x1.232c76p-18), float_f(0x1.d8c57ap-44),
    float_f(-0x1.1cce32p-21), float_f(0x1.1158bcp-48),  float_f(0x1.7ff98ep-25),
    float_f(0x1.f4c34p-51),   float_f(0x1.2951cp-28),   float_f(-0x1.a0482p-53),
    float_f(-0x1.5c2c38p-32), float_f(0x1.3d5c8cp-57),  float_f(-0x1.bdc46ep-36),
    float_f(-0x1.6d7e8p-64),  float_f(0x1.cd44c4p-40),  float_f(-0x1.2557a8p-68),
    float_f(0x1.f6c238p-44),  float_f(-0x1.fa1a7ep-69), float_f(-0x1.ce81d2p-48),
    float_f(-0x1.38048p-83),  float_f(-0x1.d71302p-52), float_f(0x1.48b518p-79),
    float_f(0x1.f5c88cp-56),  float_f(0x1.a4817cp-26),  float_f(-0x1.eb6f24p-57),
    float_f(0x1.5c6e6p-2),    float_f(0x1.51a84p-28),   float_f(-0x1.f8f73ap-6),
    float_f(-0x1.83869cp-31), float_f(-0x1.b2150cp-5),  float_f(0x1.82ac64p-36),
    float_f(0x1.2f8002p-8),   float_f(0x1.9c1b52p-37),  float_f(0x1.27e32p-9),
    float_f(-0x1.793786p-34), float_f(-0x1.6f6422p-13), float_f(-0x1.e71fb8p-39),
    float_f(-0x1.863f48p-15), float_f(0x1.d1cbecp-40),  float_f(0x1.ad77dap-19),
    float_f(0x1.1300fcp-44),  float_f(0x1.32e6d8p-21),  float_f(0x1.6fd03p-46),
    float_f(-0x1.2da38p-25),  float_f(-0x1.2158a6p-52), float_f(-0x1.41d72cp-28),
    float_f(0x1.8b8edep-57),  float_f(0x1.1d0426p-32),  float_f(-0x1.79826p-57),
    float_f(0x1.e2f2cp-36),   float_f(0x1.e7099ep-62),  float_f(-0x1.849188p-40),
    float_f(0x1.d09286p-67),  float_f(-0x1.102d1ep-43), float_f(-0x1.13c018p-71),
    float_f(0x1.8f3e58p-48),  float_f(0x1.686316p-74),  float_f(0x1.d19ae6p-52),
    float_f(0x1.eb3968p-77),  float_f(-0x1.10412ap-56),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0x1.c982ec0000000p-1 20 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-85)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 0x1.fa95340000000p+1 20 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-74)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 0x1.c581dc0000000p+2 20 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-99)
 */
#define BES_Y_K  3
#define BES_Y_N  20
#define BES_Y_NP 20
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982ecp-1), float_f(0x1.fa9534p+1), float_f(0x1.c581dcp+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.93a234p-27),  float_f(0x1.fcab02p-56),  float_f(0x1.3582bp-2),
    float_f(-0x1.f0eb8ep-29), float_f(0x1.e52dbp-4),    float_f(0x1.adad76p-31),
    float_f(-0x1.b764eap-5),  float_f(0x1.950406p-30),  float_f(-0x1.6205e6p-7),
    float_f(0x1.e5ba5ap-34),  float_f(0x1.5e13dep-9),   float_f(-0x1.1abac2p-35),
    float_f(0x1.7a3778p-12),  float_f(0x1.678802p-37),  float_f(-0x1.05ceaap-14),
    float_f(0x1.3034cep-39),  float_f(-0x1.a8e17ap-18), float_f(0x1.39a97p-43),
    float_f(0x1.c72854p-21),  float_f(-0x1.cc55cep-46), float_f(0x1.278526p-24),
    float_f(-0x1.36fb8p-49),  float_f(-0x1.02d628p-27), float_f(0x1.d692fep-52),
    float_f(-0x1.180656p-31), float_f(0x1.4fd748p-57),  float_f(0x1.9f6644p-35),
    float_f(-0x1.60f19cp-60), float_f(0x1.810e58p-39),  float_f(0x1.696538p-67),
    float_f(-0x1.efb47ap-43), float_f(0x1.1cd6e6p-68),  float_f(-0x1.91e2e2p-47),
    float_f(-0x1.74623ap-72), float_f(0x1.c93d5cp-51),  float_f(-0x1.2afaf4p-76),
    float_f(0x1.48a4a4p-55),  float_f(-0x1.f0c2bap-81), float_f(-0x1.523d3p-59),
    float_f(-0x1.878efep-84), float_f(-0x1.3ad192p-64), float_f(0x1.5e3f06p-25),
    float_f(-0x1.4c503ep-50), float_f(-0x1.5a61dep-2),  float_f(0x1.c6b2d6p-27),
    float_f(0x1.1c776ep-5),   float_f(-0x1.2cd4a4p-32), float_f(0x1.e7db18p-6),
    float_f(0x1.5fb404p-31),  float_f(0x1.118ceep-11),  float_f(-0x1.ad9f7ep-39),
    float_f(-0x1.402f6cp-10), float_f(0x1.47fba6p-35),  float_f(-0x1.545e52p-14),
    float_f(-0x1.3f103p-39),  float_f(0x1.ce055cp-16),  float_f(-0x1.44358p-41),
    float_f(0x1.19f986p-19),  float_f(0x1.b75beep-44),  float_f(-0x1.9610d6p-22),
    float_f(0x1.c7a314p-50),  float_f(-0x1.dcaa98p-26), float_f(-0x1.bd3a1ap-54),
    float_f(0x1.d906a8p-29),  float_f(-0x1.d328acp-55), float_f(0x1.fcfb7ap-33),
    float_f(-0x1.1947b8p-60), float_f(-0x1.859fccp-36), float_f(0x1.f48aa2p-61),
    float_f(-0x1.7ba45p-40),  float_f(0x1.4c123ep-69),  float_f(0x1.dcaed8p-44),
    float_f(0x1.985204p-72),  float_f(0x1.a48962p-48),  float_f(0x1.ac134ap-75),
    float_f(-0x1.c1a3e6p-52), float_f(-0x1.978292p-77), float_f(-0x1.69f356p-56),
    float_f(0x1.17f166p-81),  float_f(0x1.49607p-60),   float_f(0x1.ee7ea8p-85),
    float_f(0x1.11ec66p-64),  float_f(-0x1.78a944p-26), float_f(-0x1.a4ffaap-51),
    float_f(0x1.17c224p-2),   float_f(0x1.582efp-29),   float_f(-0x1.1ce4acp-6),
    float_f(0x1.6d519ap-31),  float_f(-0x1.1ee4a8p-5),  float_f(-0x1.04f61ap-30),
    float_f(0x1.82c422p-10),  float_f(-0x1.a23474p-35), float_f(0x1.533a62p-10),
    float_f(0x1.31860ep-37),  float_f(-0x1.c49692p-17), float_f(-0x1.bad33p-44),
    float_f(-0x1.a9bacep-16), float_f(-0x1.1a7d4cp-41), float_f(-0x1.82185ep-22),
    float_f(0x1.39e7cp-50),   float_f(0x1.5294e4p-22),  float_f(-0x1.a8e7c4p-48),
    float_f(0x1.3d47b2p-27),  float_f(-0x1.328288p-54), float_f(-0x1.72d0c2p-29),
    float_f(-0x1.e03fa2p-55), float_f(-0x1.b813ap-34),  float_f(-0x1.e4a672p-59),
    float_f(0x1.26b7e2p-36),  float_f(-0x1.17d48ep-62), float_f(0x1.7c1e28p-41),
    float_f(-0x1.3e4c0ap-66), float_f(-0x1.619836p-44), float_f(0x1.33051cp-71),
    float_f(-0x1.cf82d2p-49), float_f(-0x1.9eab44p-74), float_f(0x1.48dcep-52),
    float_f(-0x1.eb9754p-79), float_f(0x1.98823ap-57),  float_f(-0x1.f62fe8p-84),
    float_f(-0x1.178a46p-60), float_f(-0x1.63b768p-85), float_f(-0x1.e88ddep-65),
};

/*
 * θ - x + 1π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 0 7 10 0x1.fp-7 16 16 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-81, for x < 10.0)
 *
 *   nickle bgen.5c a 0 10 16 0x1.cp-8 13 13 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-74, for x < 16.0)
 *
 *   nickle bgen.5c a 0 16 32 0x1.4p-9 11 11 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-74, for x < 32.0)
 *
 *   nickle bgen.5c a 0 32 0 0x1p-11 8 8 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-73)
 */
static const float_t bes_a_bnd[] = { float_f(10.0), float_f(16.0), float_f(32.0) };
static const float_t bes_a_ctr[]
    = { float_f(0x1.fp-7), float_f(0x1.cp-8), float_f(0x1.4p-9), float_f(0x1p-11) };
static const signed char bes_a_n[] = { 16, 13, 11, 8 };
static const signed char bes_a_np[] = { 16, 13, 11, 8 };
static const float_t     bes_a_coef[] = {
    float_f(-0x1.fc240cp-4),  float_f(0x1.90319ap-29),  float_f(0x1.e8a9b4p-5),
    float_f(-0x1.820c7cp-32), float_f(-0x1.404d1cp-3),  float_f(-0x1.de4c0cp-30),
    float_f(0x1.b58baep-1),   float_f(-0x1.f593dap-27), float_f(-0x1.d0d8fap2),
    float_f(0x1.2d5406p-24),  float_f(0x1.4d28ep6),     float_f(-0x1.b6d294p-19),
    float_f(-0x1.28af1ep10),  float_f(-0x1.cd0134p-16), float_f(0x1.37841ep14),
    float_f(-0x1.e82a08p-12), float_f(-0x1.743fdcp18),  float_f(0x1.c28e3ep-9),
    float_f(0x1.edb9ecp22),   float_f(0x1.ff9dbep-5),   float_f(-0x1.64d1d4p27),
    float_f(0x1.d95b8p0),     float_f(0x1.15336ep32),   float_f(0x1.d8509ap7),
    float_f(-0x1.c9f0e2p36),  float_f(0x1.dbc60ep10),   float_f(0x1.8cb0cap41),
    float_f(0x1.44009ap16),   float_f(-0x1.6a77f6p46),  float_f(-0x1.34a0c6p21),
    float_f(0x1.85eb3cp51),   float_f(-0x1.4260fcp25),  float_f(-0x1.7a9b74p56),
    float_f(-0x1.fe371ap-4),  float_f(0x1.275cacp-30),  float_f(0x1.ff88fcp-5),
    float_f(-0x1.53a3a6p-35), float_f(-0x1.7339eep-3),  float_f(0x1.09233cp-28),
    float_f(0x1.2bd1cap0),    float_f(-0x1.df6dc8p-25), float_f(-0x1.910388p3),
    float_f(-0x1.af8034p-22), float_f(0x1.7e8d3cp7),    float_f(-0x1.6dddcap-19),
    float_f(-0x1.dba67cp11),  float_f(-0x1.b921cp-15),  float_f(0x1.6b182p16),
    float_f(-0x1.39886ap-9),  float_f(-0x1.467a42p21),  float_f(0x1.1f985ap-4),
    float_f(0x1.4f79f8p26),   float_f(-0x1.65f42ap1),   float_f(-0x1.8094ccp31),
    float_f(0x1.ada088p5),    float_f(0x1.e6b596p36),   float_f(-0x1.2a975ep7),
    float_f(-0x1.65b458p42),  float_f(0x1.187998p17),   float_f(0x1.ee487p47),
    float_f(-0x1.ff5a9ep-4),  float_f(-0x1.d67c3p-30),  float_f(0x1.06970ap-4),
    float_f(-0x1.64051ap-32), float_f(-0x1.9634a6p-3),  float_f(0x1.ff414cp-30),
    float_f(0x1.6fb68ep0),    float_f(0x1.47f01ep-28),  float_f(-0x1.2352bcp4),
    float_f(-0x1.81576cp-21), float_f(0x1.5c220cp8),    float_f(0x1.f5cb24p-19),
    float_f(-0x1.1df906p13),  float_f(0x1.d928dp-13),   float_f(0x1.2f1184p18),
    float_f(0x1.8a7234p-9),   float_f(-0x1.8ba5e4p23),  float_f(-0x1.abfa6ap-2),
    float_f(0x1.335ee2p29),   float_f(-0x1.cfe6dap4),   float_f(-0x1.1dbc8p35),
    float_f(0x1.038b7cp10),   float_f(0x1.280ec4p41),   float_f(-0x1.ffdeb8p-4),
    float_f(-0x1.d02e6ep-34), float_f(0x1.09d548p-4),   float_f(0x1.5cade2p-29),
    float_f(-0x1.a85a74p-3),  float_f(0x1.2c4da4p-30),  float_f(0x1.97ec8cp0),
    float_f(-0x1.e4172ap-25), float_f(-0x1.63a62p4),    float_f(-0x1.60d19ep-21),
    float_f(0x1.e72cfap8),    float_f(-0x1.c4281ap-29), float_f(-0x1.df698ap13),
    float_f(-0x1.d8416cp-12), float_f(0x1.3f4052p19),   float_f(0x1.a20e08p-7),
    float_f(-0x1.124d72p25),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 0 7 0 0x1.4p-7 14 14 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-60)
 */
static const float_t     bes_m_bnd[] = { float_f(0.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_m_n[] = { 14 };
static const float_t     bes_m_coef[] = {
    float_f(-0x1.3b10bcp-11), float_f(-0x1.48deccp-38), float_f(-0x1.f08fdcp-5),
    float_f(0x1.980c2cp-30),  float_f(0x1.7199b8p-4),   float_f(-0x1.3de968p-30),
    float_f(-0x1.8753cep-2),  float_f(-0x1.fbf968p-28), float_f(0x1.77a01cp1),
    float_f(0x1.9e70a4p-24),  float_f(-0x1.0ba5f2p5),   float_f(0x1.d0f356p-20),
    float_f(0x1.fa649ep8),    float_f(0x1.363764p-17),  float_f(-0x1.286f12p13),
    float_f(-0x1.f59d98p-12), float_f(0x1.9a4f9ep17),   float_f(0x1.99d522p-9),
    float_f(-0x1.490138p22),  float_f(-0x1.de74f6p-3),  float_f(0x1.1f9bbp27),
    float_f(0x1.958b68p1),    float_f(-0x1.bea778p31),  float_f(-0x1.b83a7ep6),
    float_f(0x1.fe5182p36),   float_f(-0x1.abfb76p11),  float_f(-0x1.388394p43),
    float_f(-0x1.b3bfc8p18),  float_f(0x1.51a8e4p48),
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
    .a_k = 4,
    .m_k = 1,
    .nu = 0,
};

#endif
