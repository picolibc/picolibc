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

#if defined(float_t) && __SIZEOF_DOUBLE__ != 8

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-75, from:
 *
 *   nickle bgen.5c s 1 0 2 0 10 10 d |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  10
#define BES_S_NP 10
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),          float_f(0.0),
    float_f(-0x1p-4),         float_f(0x1.703126p-71),
    float_f(0x1.555556p-9),   float_f(-0x1.555556p-34),
    float_f(-0x1.c71c72p-15), float_f(0x1.c71c74p-42),
    float_f(0x1.6c16c2p-21),  float_f(-0x1.27d2c2p-46),
    float_f(-0x1.845c8ap-28), float_f(-0x1.9a1798p-57),
    float_f(0x1.27e4fcp-35),  float_f(-0x1.1fac1ap-60),
    float_f(-0x1.522a4p-43),  float_f(-0x1.113492p-68),
    float_f(0x1.2c9652p-51),  float_f(0x1.a92956p-76),
    float_f(-0x1.ab20aep-60), float_f(-0x1.47d4a8p-86),
    float_f(0x1.dd0106p-69),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 0x1.ea75580000000p+1 18 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-64)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 0x1.c0ff600000000p+2 18 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-82)
 */
#define BES_J_K  2
#define BES_J_N  18
#define BES_J_NP 18
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365cp+2) };
static const float_t bes_j_ctr[BES_J_K] = { float_f(0x1.ea7558p+1), float_f(0x1.c0ff6p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.09e0d2p-25), float_f(-0x1.99c4b6p-50), float_f(-0x1.9c6cf4p-2),
    float_f(-0x1.f0099ap-27), float_f(0x1.ae8a4p-5),    float_f(0x1.230564p-30),
    float_f(0x1.b589dp-5),    float_f(0x1.fe79ecp-30),  float_f(-0x1.537548p-8),
    float_f(-0x1.caad36p-34), float_f(-0x1.24b34p-9),   float_f(0x1.7c202cp-37),
    float_f(0x1.6e4c3p-13),   float_f(0x1.7be1c8p-38),  float_f(0x1.83a06ep-15),
    float_f(-0x1.abfbe8p-40), float_f(-0x1.9799d8p-19), float_f(-0x1.145276p-45),
    float_f(-0x1.33825cp-21), float_f(0x1.a7cd72p-50),  float_f(0x1.170694p-25),
    float_f(0x1.38cd4cp-52),  float_f(0x1.4569b2p-28),  float_f(-0x1.6a553ap-53),
    float_f(-0x1.03b9cep-32), float_f(-0x1.a2b624p-58), float_f(-0x1.ec621p-36),
    float_f(0x1.4411aap-61),  float_f(0x1.5ebba6p-40),  float_f(-0x1.3a8c18p-67),
    float_f(0x1.1794p-43),    float_f(0x1.8a3d68p-72),  float_f(-0x1.64c65ap-48),
    float_f(-0x1.bb844cp-77), float_f(-0x1.e38026p-52), float_f(0x1.40e7acp-77),
    float_f(0x1.a45d84p-57),  float_f(0x1.d850bp-25),   float_f(-0x1.7a6b1cp-52),
    float_f(0x1.33518ap-2),   float_f(0x1.639e52p-27),  float_f(-0x1.5e70f8p-6),
    float_f(-0x1.8a1c7p-34),  float_f(-0x1.80c83ap-5),  float_f(-0x1.474908p-30),
    float_f(0x1.9a4b3ap-9),   float_f(-0x1.00c42ep-35), float_f(0x1.13fbc6p-9),
    float_f(0x1.4e6712p-34),  float_f(-0x1.073594p-13), float_f(0x1.505ac6p-39),
    float_f(-0x1.796a74p-15), float_f(0x1.9fd816p-40),  float_f(0x1.4255b8p-19),
    float_f(0x1.421e44p-45),  float_f(0x1.3026ep-21),   float_f(-0x1.a6b216p-46),
    float_f(-0x1.d48dd2p-26), float_f(0x1.cab02ep-51),  float_f(-0x1.446374p-28),
    float_f(0x1.bbd964p-53),  float_f(0x1.c6322cp-33),  float_f(-0x1.3302bcp-59),
    float_f(0x1.ecd12ep-36),  float_f(0x1.41dd94p-61),  float_f(-0x1.3a61fap-40),
    float_f(-0x1.620546p-67), float_f(-0x1.135f22p-43), float_f(-0x1.b868b6p-70),
    float_f(0x1.7e5bcap-48),  float_f(0x1.59c5aap-74),  float_f(0x1.5415cap-51),
    float_f(0x1.a22472p-76),  float_f(0x1.f50a8p-58),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 0x1.193bee0000000p+1 20 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-65)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 0x1.5b7fe40000000p+2 20 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-70)
 */
#define BES_Y_K  2
#define BES_Y_N  20
#define BES_Y_NP 20
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4ap+1) };
static const float_t bes_y_ctr[BES_Y_K] = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.975b8cp-24),  float_f(-0x1.3bc77p-52),  float_f(0x1.9480f2p-1),
    float_f(-0x1.9b3702p-26), float_f(0x1.143304p-2),   float_f(-0x1.e02fap-29),
    float_f(-0x1.37d724p-5),  float_f(-0x1.d01aa8p-30), float_f(-0x1.35f41ap-5),
    float_f(0x1.af4ee8p-30),  float_f(-0x1.5dfd6ep-9),  float_f(-0x1.80ccp-34),
    float_f(0x1.c75a5ap-10),  float_f(-0x1.c6484ap-36), float_f(0x1.5d9728p-13),
    float_f(0x1.2ed408p-39),  float_f(-0x1.4847d4p-15), float_f(-0x1.8a6f06p-40),
    float_f(-0x1.ed16a2p-19), float_f(0x1.8788dap-45),  float_f(0x1.180868p-21),
    float_f(-0x1.6ceb2ap-50), float_f(0x1.840f1ap-25),  float_f(0x1.89e19ap-51),
    float_f(-0x1.3b348ep-28), float_f(-0x1.0742bcp-53), float_f(-0x1.8dfb44p-32),
    float_f(0x1.a752cep-58),  float_f(0x1.f6e53cp-36),  float_f(0x1.42c7eap-61),
    float_f(0x1.21498ep-39),  float_f(-0x1.e16506p-64), float_f(-0x1.2b09d6p-43),
    float_f(-0x1.6f689p-68),  float_f(-0x1.3b3fc6p-47), float_f(0x1.3d4f14p-73),
    float_f(0x1.105c8p-51),   float_f(-0x1.82b22ap-79), float_f(0x1.132abap-55),
    float_f(-0x1.7ae928p-80), float_f(-0x1.977cecp-61), float_f(0x1.ad94eep-22),
    float_f(0x1.ccfccep-47),  float_f(-0x1.a0e484p0),   float_f(-0x1.53e618p-26),
    float_f(-0x1.5d7852p-3),  float_f(-0x1.621d8ap-29), float_f(0x1.9b3492p-3),
    float_f(-0x1.9ec5b8p-29), float_f(0x1.cd42b8p-6),   float_f(-0x1.5f14c8p-31),
    float_f(-0x1.ce24fcp-8),  float_f(0x1.701b68p-33),  float_f(-0x1.5f3e68p-10),
    float_f(-0x1.68c946p-35), float_f(0x1.a01492p-14),  float_f(-0x1.323c8p-39),
    float_f(0x1.00c068p-15),  float_f(0x1.a08b0ep-40),  float_f(-0x1.df49eep-22),
    float_f(-0x1.e3dee4p-51), float_f(-0x1.b9afe8p-22), float_f(-0x1.c2fb3ap-48),
    float_f(-0x1.21055p-28),  float_f(0x1.fec604p-54),  float_f(0x1.f46e8ap-29),
    float_f(0x1.6b0178p-55),  float_f(0x1.59dd12p-34),  float_f(0x1.efe49ep-59),
    float_f(-0x1.9188bp-36),  float_f(-0x1.5c81dap-62), float_f(-0x1.5a035p-41),
    float_f(-0x1.4a8632p-68), float_f(0x1.e02016p-44),  float_f(-0x1.315e8cp-69),
    float_f(0x1.c1a1d4p-49),  float_f(-0x1.d5d85ap-75), float_f(-0x1.bb10aep-52),
    float_f(0x1.a9238ap-78),  float_f(-0x1.9c98d6p-57), float_f(0x1.bf4f82p-83),
    float_f(0x1.28e444p-60),
};

/*
 * θ - x + 3π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 1 7 10 0x1.fp-7 16 16 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-82, for x < 10.0)
 *
 *   nickle bgen.5c a 1 10 16 0x1.cp-8 13 13 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-75, for x < 16.0)
 *
 *   nickle bgen.5c a 1 16 32 0x1.4p-9 11 11 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-75, for x < 32.0)
 *
 *   nickle bgen.5c a 1 32 0 0x1p-11 8 8 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-75)
 */
static const float_t bes_a_bnd[] = { float_f(10.0), float_f(16.0), float_f(32.0) };
static const float_t bes_a_ctr[]
    = { float_f(0x1.fp-7), float_f(0x1.cp-8), float_f(0x1.4p-9), float_f(0x1p-11) };
static const signed char bes_a_n[] = { 16, 13, 11, 8 };
static const signed char bes_a_np[] = { 16, 13, 11, 8 };
static const float_t     bes_a_coef[] = {
    float_f(0x1.7d8972p-2),   float_f(0x1.bbebb2p-27),  float_f(-0x1.3bb3e2p-3),
    float_f(-0x1.85013cp-29), float_f(0x1.2a91c4p-2),   float_f(-0x1.d9d016p-28),
    float_f(-0x1.50e5d2p0),   float_f(0x1.d9af26p-26),  float_f(0x1.43a408p3),
    float_f(0x1.ec2d56p-28),  float_f(-0x1.b5e7eap6),   float_f(0x1.7ba8c6p-20),
    float_f(0x1.77ecd6p10),   float_f(-0x1.cf375cp-18), float_f(-0x1.80daep14),
    float_f(0x1.dadfc6p-11),  float_f(0x1.c36b56p18),   float_f(-0x1.3918e6p-8),
    float_f(-0x1.271e1cp23),  float_f(-0x1.2d668p-2),   float_f(0x1.a5bcc6p27),
    float_f(0x1.d79e8cp2),    float_f(-0x1.44973ep32),  float_f(-0x1.d401c4p6),
    float_f(0x1.0a07bcp37),   float_f(-0x1.beafc6p9),   float_f(-0x1.c9e412p41),
    float_f(-0x1.c0615ep7),   float_f(0x1.9ffa2cp46),   float_f(0x1.d5aa8ep20),
    float_f(-0x1.bcbec2p51),  float_f(0x1.0acc3cp23),   float_f(0x1.adf844p56),
    float_f(0x1.7ede5cp-2),   float_f(0x1.228d34p-28),  float_f(-0x1.463a1p-3),
    float_f(0x1.969508p-38),  float_f(0x1.512fbap-2),   float_f(0x1.4600ccp-27),
    float_f(-0x1.bffb4ep0),   float_f(-0x1.5e69fep-27), float_f(0x1.0edc4cp4),
    float_f(0x1.a4f2f4p-23),  float_f(-0x1.e8372ep7),   float_f(0x1.547422p-18),
    float_f(0x1.24dd44p12),   float_f(0x1.726df2p-13),  float_f(-0x1.b455p16),
    float_f(-0x1.568d52p-9),  float_f(0x1.81688cp21),   float_f(-0x1.6781c4p-5),
    float_f(-0x1.86b022p26),  float_f(-0x1.e2163p0),    float_f(0x1.bb1b6cp31),
    float_f(0x1.e447b4p5),    float_f(-0x1.15ee02p37),  float_f(0x1.74659ep12),
    float_f(0x1.953afep42),   float_f(0x1.e53266p15),   float_f(-0x1.165a56p48),
    float_f(0x1.7f9792p-2),   float_f(0x1.d6de66p-30),  float_f(-0x1.4c5fd6p-3),
    float_f(0x1.2ddap-29),    float_f(0x1.6b1016p-2),   float_f(-0x1.658402p-30),
    float_f(-0x1.0d5deap1),   float_f(0x1.f1ed4cp-25),  float_f(0x1.817d24p4),
    float_f(-0x1.48d9e6p-21), float_f(-0x1.b30e38p8),   float_f(0x1.b89ad6p-19),
    float_f(0x1.58ca0ep13),   float_f(-0x1.673094p-13), float_f(-0x1.6490a6p18),
    float_f(0x1.97816p-7),    float_f(0x1.c9494p23),    float_f(0x1.2caf4ap-2),
    float_f(-0x1.5e7d02p29),  float_f(-0x1.2426c4p4),   float_f(0x1.4235aap35),
    float_f(0x1.e11a2ep10),   float_f(-0x1.4af61p41),   float_f(0x1.7feb06p-2),
    float_f(-0x1.5825aep-30), float_f(-0x1.4f42fcp-3),  float_f(0x1.a77caap-28),
    float_f(0x1.784a3ep-2),   float_f(-0x1.cf0f6p-27),  float_f(-0x1.27d27p1),
    float_f(0x1.10deeap-24),  float_f(0x1.d1631ap4),    float_f(0x1.8f7422p-26),
    float_f(-0x1.2ccc3p9),    float_f(-0x1.8a2ffap-16), float_f(0x1.1d6192p14),
    float_f(0x1.bc588p-12),   float_f(-0x1.72a1b6p19),  float_f(-0x1.ac708p-7),
    float_f(0x1.38a63p25),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 14 14 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-60)
 */
static const float_t     bes_m_bnd[] = { float_f(0.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_m_n[] = { 14 };
static const float_t     bes_m_coef[] = {
    float_f(0x1.db58bep-10),  float_f(0x1.4eeb0ep-35),  float_f(0x1.78b022p-3),
    float_f(0x1.30719p-28),   float_f(-0x1.62e3ccp-3),  float_f(-0x1.f15cb6p-28),
    float_f(0x1.2d3a28p-1),   float_f(-0x1.f00e6cp-26), float_f(-0x1.030412p2),
    float_f(-0x1.213a82p-23), float_f(0x1.5b45cep5),    float_f(0x1.7b568p-21),
    float_f(-0x1.3c4a04p9),   float_f(0x1.972894p-17),  float_f(0x1.68e154p13),
    float_f(-0x1.71d904p-12), float_f(-0x1.ea3d68p17),  float_f(-0x1.30315ep-8),
    float_f(0x1.8343c8p22),   float_f(0x1.2340f2p-4),   float_f(-0x1.4edc82p27),
    float_f(0x1.01425cp2),    float_f(0x1.0391eep32),   float_f(0x1.02bd44p5),
    float_f(-0x1.25a21p37),   float_f(-0x1.d61b2cp12),  float_f(0x1.611ed8p43),
    float_f(-0x1.3a32a4p17),  float_f(-0x1.7b841ep48),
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
    .a_k = 4,
    .m_k = 1,
    .nu = 1,
};

#endif
