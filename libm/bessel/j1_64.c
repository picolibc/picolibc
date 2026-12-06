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
#include "local-math.h"
#include "bessel_path.h"

#if defined(float_t) && BES_PATH_64 == BES_IN_SAME

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-75, from:
 *
 *   nickle bgen.5c s 1 0 2 0 10 5 d |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  10
#define BES_S_NP 5
static const __rodata float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),
    float_f(0x0p+0),
    float_f(-0x1p-4),
    float_f(0x1.7031269bddp-71),
    float_f(0x1.5555555555555p-9),
    float_f(0x1.447fc946c5303p-63),
    float_f(-0x1.c71c71c71c718p-15),
    float_f(-0x1.3e75ea6215fdcp-70),
    float_f(0x1.6c16c16c169eap-21),
    float_f(0x1.a83aec07067bap-76),
    float_f(-0x1.845c8a0cd0bccp-28),
    float_f(0x1.27e4fb7029f3p-35),
    float_f(-0x1.522a40889a48dp-43),
    float_f(0x1.2c9652d494ab6p-51),
    float_f(-0x1.ab20ae51f52a2p-60),
    float_f(0x1.dd01058bf14a8p-69),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 18 7 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-64)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 18 7 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-82)
 */
#define BES_J_K  2
#define BES_J_N  18
#define BES_J_NP 7
static const __rodata float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365bc032467p+2) };
static const __rodata float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea75575af6f09p+1), float_f(0x1.c0ff5f3b47250p+2) };
static const __rodata float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.1b9c1c3fb286fp-54), float_f(-0x1.a19826dc75c7bp-109),
    float_f(-0x1.9c6cf582cbf7fp-2),  float_f(0x1.bf0186d1fe382p-56),
    float_f(0x1.ae8a39f51ad07p-5),   float_f(-0x1.c3e0d3e56e0c2p-60),
    float_f(0x1.b589d1da13905p-5),   float_f(-0x1.63e461616763bp-59),
    float_f(-0x1.537544c331d7cp-8),  float_f(0x1.2e844ae5f9138p-65),
    float_f(-0x1.24b34099590ap-9),   float_f(-0x1.d16196b18181cp-64),
    float_f(0x1.6e4c2d5352783p-13),  float_f(0x1.a46a02a7dd8p-74),
    float_f(0x1.83a06e30c6a01p-15),  float_f(-0x1.9799d4c8fe0afp-19),
    float_f(-0x1.33825cd39af7cp-21), float_f(0x1.170691e631e5ep-25),
    float_f(0x1.4569b245fd039p-28),  float_f(-0x1.03b9cc64dd61ap-32),
    float_f(-0x1.ec6210e983b8ep-36), float_f(0x1.5ebba335329b6p-40),
    float_f(0x1.179400edf0974p-43),  float_f(-0x1.64c6579bd8568p-48),
    float_f(-0x1.e38025aae1a19p-52), float_f(0x1.a45d8d6e9e8c9p-57),
    float_f(0x1.049770ce74c2ep-55),  float_f(0x1.f3497c929687ap-111),
    float_f(0x1.33518b3874e8ap-2),   float_f(0x1.64d8bfa2c3ccep-56),
    float_f(-0x1.5e70dc60362c3p-6),  float_f(0x1.7784b015282fp-64),
    float_f(-0x1.80c83bdeee5bp-5),   float_f(-0x1.7c64f8fc59c5ep-60),
    float_f(0x1.9a4b292e3de48p-9),   float_f(-0x1.81fe627d5c96ap-64),
    float_f(0x1.13fbc7d698239p-9),   float_f(-0x1.e3ef64eb20d8p-70),
    float_f(-0x1.07358bbdbf149p-13), float_f(0x1.3eb34d0b5a16ep-68),
    float_f(-0x1.796a751f78b36p-15), float_f(0x1.4255b01903102p-19),
    float_f(0x1.3026e0eeb9985p-21),  float_f(-0x1.d48dc664a1319p-26),
    float_f(-0x1.4463752d9aa75p-28), float_f(0x1.c6322215e773dp-33),
    float_f(0x1.ecd131ef9f60bp-36),  float_f(-0x1.3a61f3f0b5a83p-40),
    float_f(-0x1.135f246bebfb6p-43), float_f(0x1.7e5bc24fa70d4p-48),
    float_f(0x1.5415cab225979p-51),  float_f(0x1.f50a854fec446p-58),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 2.1971413260310171 20 9 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-65)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 5.4296810407941347 20 9 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-70)
 */
#define BES_Y_K  2
#define BES_Y_N  20
#define BES_Y_NP 9
static const __rodata float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4affba175p+1) };
static const __rodata float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const __rodata float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.fd52a9b5d6777p-55),  float_f(0x1.ec94ff9ce11bp-109),
    float_f(0x1.9480ef7f8cc11p-1),   float_f(0x1.f632cc469b963p-57),
    float_f(0x1.1433054bb1ef2p-2),   float_f(-0x1.4fae38f2d664ap-57),
    float_f(-0x1.37d71c727f091p-5),  float_f(-0x1.86146625cf432p-59),
    float_f(-0x1.35f4193c6876p-5),   float_f(0x1.6101bef7f908p-59),
    float_f(-0x1.5dfd7833147eap-9),  float_f(0x1.3f5591e9cadap-65),
    float_f(0x1.c75a58b296475p-10),  float_f(0x1.14ca3733c31ebp-64),
    float_f(0x1.5d972cd464f45p-13),  float_f(0x1.3b0ab5e7fbefap-68),
    float_f(-0x1.4847d3c4c96f7p-15), float_f(0x1.87c92da0a8946p-69),
    float_f(-0x1.ed16a66d6b485p-19), float_f(0x1.180866e55f429p-21),
    float_f(0x1.840f1d9d34ef9p-25),  float_f(-0x1.3b348d29d7a97p-28),
    float_f(-0x1.8dfb469339f67p-32), float_f(0x1.f6e53a4aa389fp-36),
    float_f(0x1.21498f147651dp-39),  float_f(-0x1.2b09d53d2ba69p-43),
    float_f(-0x1.3b3fc7bec5f5p-47),  float_f(0x1.105c7e6589e44p-51),
    float_f(0x1.132ab9ec5d501p-55),  float_f(-0x1.977cf04a8e722p-61),
    float_f(0x1.bb638a8d0bb1dp-51),  float_f(-0x1.8dce933f8cfa8p-105),
    float_f(-0x1.a0e485a4ac487p+0),  float_f(-0x1.424460c401542p-58),
    float_f(-0x1.5d783db512373p-3),  float_f(-0x1.748574db3c01cp-59),
    float_f(0x1.9b3495289b112p-3),   float_f(-0x1.fa0c35cc6f2ap-62),
    float_f(0x1.cd42acfdb1ca6p-6),   float_f(0x1.e57e89eacfdecp-60),
    float_f(-0x1.ce25038511bc4p-8),  float_f(-0x1.ecad7b88c4a98p-62),
    float_f(-0x1.5f3e64ef796dcp-10), float_f(0x1.34700e7c1e648p-67),
    float_f(0x1.a014a186c5368p-14),  float_f(0x1.f5b152b5d343dp-68),
    float_f(0x1.00c0679f12d2ap-15),  float_f(0x1.504905450ef11p-69),
    float_f(-0x1.df4a33751543ap-22), float_f(-0x1.b9afe81366ba3p-22),
    float_f(-0x1.2105205bb6ca1p-28), float_f(0x1.f46e8b4234054p-29),
    float_f(0x1.59dcfceef538dp-34),  float_f(-0x1.9188b1d6d0f23p-36),
    float_f(-0x1.5a03412144a6fp-41), float_f(0x1.e02017e644a68p-44),
    float_f(0x1.c1a1c3f4812dap-49),  float_f(-0x1.bb10b04ea0584p-52),
    float_f(-0x1.9c98c9ceb8461p-57), float_f(0x1.28e4441cf6ff1p-60),
};

/*
 * θ - x + 3π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 1 7 16 0x1.9p-7 32 16 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-104, for x < 16.0)
 *
 *   nickle bgen.5c a 1 16 0 0x1p-9 24 10 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-107)
 */
static const __rodata float_t     bes_a_bnd[] = { float_f(16.0) };
static const __rodata float_t     bes_a_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const __rodata signed char bes_a_n[] = { 32, 24 };
static const __rodata signed char bes_a_np[] = { 16, 10 };
static const __rodata float_t     bes_a_coef[] = {
    float_f(0x1.7e00808a954c6p-2),    float_f(-0x1.0a40db1095364p-56),
    float_f(-0x1.3f45ea0414a6fp-3),   float_f(-0x1.8af610c439e81p-57),
    float_f(0x1.36fa101e8b641p-2),    float_f(-0x1.d382d52b32a26p-57),
    float_f(-0x1.71db20a5dff1ap+0),   float_f(0x1.38d49606dd5cbp-54),
    float_f(0x1.7deeada034e9ap+3),    float_f(0x1.4af537d22f83ap-51),
    float_f(-0x1.1a34a3c1da0e2p+7),   float_f(0x1.bfc6515dfd208p-47),
    float_f(0x1.0c0cdf77c9c5cp+11),   float_f(0x1.881583bc41407p-43),
    float_f(-0x1.32e402c7598p+15),    float_f(-0x1.c3d178cc42ap-43),
    float_f(0x1.96278c67d7734p+19),   float_f(-0x1.92d6ff081930ep-35),
    float_f(-0x1.2dd43441e5c5fp+24),  float_f(0x1.b4008dfccdf4bp-30),
    float_f(0x1.ed65e2742d51bp+28),   float_f(-0x1.0428e97fb7717p-26),
    float_f(-0x1.b4b22e1bb1c64p+33),  float_f(-0x1.5660629f75ab4p-21),
    float_f(0x1.9d91817460023p+38),   float_f(-0x1.ca560b67fc93cp-18),
    float_f(-0x1.9f2c271c15486p+43),  float_f(0x1.f582b6714a7b4p-13),
    float_f(0x1.b67eaf3f02686p+48),   float_f(-0x1.38ba51cb8211p-8),
    float_f(-0x1.e44a79a84707fp+53),  float_f(-0x1.11cd79c2e0e64p-1),
    float_f(0x1.1640cb3bdf94bp+59),   float_f(-0x1.4b46c1a5fae35p+64),
    float_f(0x1.972d844413ee3p+69),   float_f(-0x1.01b6c52dff6dcp+75),
    float_f(0x1.4f1513d362e2bp+80),   float_f(-0x1.ba9f46822a29bp+85),
    float_f(0x1.29cf957733142p+91),   float_f(-0x1.bb6b0649344a4p+96),
    float_f(0x1.50cd73035c625p+102),  float_f(-0x1.19e76e56a3e78p+107),
    float_f(0x1.668dc205011f6p+111),  float_f(-0x1.14b417bceb8bcp+120),
    float_f(0x1.3291d1be4cc59p+126),  float_f(0x1.3add5eabde1e2p+131),
    float_f(-0x1.b90b52b8c71b4p+137), float_f(-0x1.9c9b6c5fc9d96p+143),
    float_f(0x1.a0ae1a00bf81bp+149),  float_f(0x1.7fac5dcb4512p-2),
    float_f(0x1.b36f36818b3ccp-57),   float_f(-0x1.4d16294bbab6dp-3),
    float_f(-0x1.825d6c50e5ee4p-58),  float_f(0x1.6e415b37834ffp-2),
    float_f(0x1.43763e67e1e8cp-58),   float_f(-0x1.1386b8f7735d6p+1),
    float_f(-0x1.3270c58249d4ep-53),  float_f(0x1.9323a991e2efp+4),
    float_f(0x1.7d4babb8c7e27p-50),   float_f(-0x1.d54f970b4c043p+8),
    float_f(0x1.4fb0df44031cdp-46),   float_f(0x1.83281683489e3p+13),
    float_f(0x1.f93f3ed4f2554p-43),   float_f(-0x1.a4872b90cd8fep+18),
    float_f(-0x1.1ca904f8ce72p-39),   float_f(0x1.1dc2bf498d387p+24),
    float_f(0x1.d08c1708140dp-31),    float_f(-0x1.d412792f3097ap+29),
    float_f(-0x1.2d27bcef57d94p-25),  float_f(0x1.c1063909a2929p+35),
    float_f(-0x1.ed63b60ad11dcp+41),  float_f(0x1.30fae237e3437p+48),
    float_f(-0x1.a2128f8bcfd44p+54),  float_f(0x1.39f2727f0bbdep+61),
    float_f(-0x1.ff81fa79eceaap+67),  float_f(0x1.c03908711300cp+74),
    float_f(-0x1.a1dea4268f7ddp+81),  float_f(0x1.9d49d24dab055p+88),
    float_f(-0x1.c842eb234f28ep+95),  float_f(0x1.0411ab8fe3d6ep+103),
    float_f(-0x1.6f740ef9d239bp+109), float_f(0x1.4bffbff788bffp+116),
    float_f(-0x1.b9a9e359b1a23p+125), float_f(0x1.43583ade2ce5bp+133),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 14 0 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-60)
 */
static const __rodata float_t     bes_m_bnd[] = { float_f(0.0) };
static const __rodata float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const __rodata signed char bes_m_n[] = { 14 };
static const __rodata float_t     bes_m_coef[] = {
    float_f(0x1.db58bea77586ep-10),  float_f(0x1.78b0229838c81p-3),
    float_f(-0x1.62e3ccf8ae5b3p-3),  float_f(0x1.2d3a2707f8c9ep-1),
    float_f(-0x1.030412909d414p+2),  float_f(0x1.5b45ce5ed59fcp+5),
    float_f(-0x1.3c4a039a35db3p+9),  float_f(0x1.68e15347137e8p+13),
    float_f(-0x1.ea3d689818af6p+17), float_f(0x1.8343c848d03c7p+22),
    float_f(-0x1.4edc817f5ed21p+27), float_f(0x1.0391ee2057a86p+32),
    float_f(-0x1.25a210eb0d95ep+37), float_f(0x1.611ed7b17356dp+43),
    float_f(-0x1.7b841ddc99437p+48),
};

const __rodata BES(_bes_tab_t) BES(_bes_tab1) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(0x1.930641fe98869p-1),
    .lnc_lo = float_f(0x1.3375fdf1cbcf9p-56),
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
    .a_k = 2,
    .m_k = 1,
    .nu = 1,
};

float_t
name(j1)(float_t x)
{
    return BES(_bes_j)(x, &BES(_bes_tab1));
}

_MATH_ALIAS_d_d(j1)

#endif
