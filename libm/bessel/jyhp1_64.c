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

#if defined(float_t)

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-114, from:
 *
 *   nickle bgen.5c s 1 0 2 0 14 9 d |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  14
#define BES_S_NP 9
static const __rodata float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),
    float_f(0.0),
    float_f(-0x1p-4),
    float_f(0x1p-108),
    float_f(0x1.5555555555555p-9),
    float_f(0x1.5555555554a47p-63),
    float_f(-0x1.c71c71c71c71cp-15),
    float_f(-0x1.c71c71c5c544ap-69),
    float_f(0x1.6c16c16c16c17p-21),
    float_f(-0x1.f49f4c9717f06p-76),
    float_f(-0x1.845c8a0ce5129p-28),
    float_f(-0x1.5b653db3adaffp-82),
    float_f(0x1.27e4fb7789f5cp-35),
    float_f(0x1.ca91dad88936cp-89),
    float_f(-0x1.522a43f654869p-43),
    float_f(-0x1.6b2d786a0075p-97),
    float_f(0x1.2c9758daf5c97p-51),
    float_f(0x1.b15777521d0e9p-105),
    float_f(-0x1.ab81ea75f9316p-60),
    float_f(0x1.f17697cc57619p-69),
    float_f(-0x1.e2637a71e565cp-78),
    float_f(0x1.8bcdc97a5fa4bp-87),
    float_f(-0x1.163af82d5287ep-96),
    float_f(0x1.48d607242d089p-106),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 24 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-92)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 24 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-117)
 */
#define BES_J_K  2
#define BES_J_N  24
#define BES_J_NP 18
static const __rodata float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365bc032467p+2) };
static const __rodata float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea75575af6f09p+1), float_f(0x1.c0ff5f3b47250p+2) };
static const __rodata float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.1b9c1c3fb286fp-54), float_f(-0x1.a19826dc75c7bp-109),
    float_f(-0x1.9c6cf582cbf7fp-2),  float_f(0x1.bf0186d1fe382p-56),
    float_f(0x1.ae8a39f51ad07p-5),   float_f(0x1.5dfd162c67c6ep-60),
    float_f(0x1.b589d1da13904p-5),   float_f(0x1.6b752f3ceaf7ap-60),
    float_f(-0x1.537544c331da9p-8),  float_f(0x1.1664bcbda47e6p-62),
    float_f(-0x1.24b3409959064p-9),  float_f(0x1.8aecf13ee6528p-63),
    float_f(0x1.6e4c2d5354226p-13),  float_f(0x1.01940a77349ap-71),
    float_f(0x1.83a06e30c4109p-15),  float_f(-0x1.6d4330e913969p-69),
    float_f(-0x1.9799d4c9f254bp-19), float_f(0x1.2f07db184f007p-73),
    float_f(-0x1.33825cd2e2c16p-21), float_f(-0x1.0553b76ed29dap-76),
    float_f(0x1.17069233e916bp-25),  float_f(-0x1.a6b64ef71abp-86),
    float_f(0x1.4569b22afc3ddp-28),  float_f(0x1.809b4e0d38efp-85),
    float_f(-0x1.03b9e9651038ap-32), float_f(0x1.bde149a5210dcp-87),
    float_f(-0x1.ec62310af76a1p-36), float_f(0x1.8a768d9d8e7ep-95),
    float_f(0x1.5ec84e47969abp-40),  float_f(-0x1.464b2ec8ffd7ap-95),
    float_f(0x1.17a40c949f07ap-43),  float_f(-0x1.f597a20a46193p-97),
    float_f(-0x1.67cb1ce8f00e1p-48), float_f(-0x1.239bc57361932p-102),
    float_f(-0x1.ee7ff978b0f0dp-52), float_f(0x1.c7f6bcdb4165ep-106),
    float_f(0x1.21fb80cc74cfep-56),  float_f(0x1.5e05276c07eb6p-60),
    float_f(-0x1.791ee3769d355p-65), float_f(-0x1.95a204cd8f333p-69),
    float_f(0x1.91e05fcc7832p-74),   float_f(0x1.82ab70902d19p-78),
    float_f(-0x1.0ca04108bb04fp-83), float_f(0x1.049770ce74c2ep-55),
    float_f(0x1.f3497c929687ap-111), float_f(0x1.33518b3874e8ap-2),
    float_f(0x1.64d8bfa2c3ccep-56),  float_f(-0x1.5e70dc60362c3p-6),
    float_f(0x1.7062efc4e3c7p-64),   float_f(-0x1.80c83bdeee5bp-5),
    float_f(-0x1.91c80ab266192p-60), float_f(0x1.9a4b292e3de45p-9),
    float_f(-0x1.9e1e387a3b1abp-63), float_f(0x1.13fbc7d698217p-9),
    float_f(-0x1.d951a44da9ce4p-65), float_f(-0x1.07358bbdbff92p-13),
    float_f(-0x1.a2ce93cd8afacp-68), float_f(-0x1.796a751f89051p-15),
    float_f(0x1.f97334e34c4c4p-70),  float_f(0x1.4255b015aded5p-19),
    float_f(-0x1.6406e5f38dd39p-73), float_f(0x1.3026e0ce97ab8p-21),
    float_f(0x1.41141f856bd99p-75),  float_f(-0x1.d48dcdae92f48p-26),
    float_f(-0x1.33c0322c7bd4cp-82), float_f(-0x1.44639d7eeb1c9p-28),
    float_f(0x1.4a7c453df064p-82),   float_f(0x1.c62ccb4a2ddfep-33),
    float_f(0x1.24f8ae6e6d8aap-87),  float_f(0x1.ecae92e80bf61p-36),
    float_f(0x1.3da5ca9949918p-90),  float_f(-0x1.3bb68994092c6p-40),
    float_f(-0x1.84aff55985102p-95), float_f(-0x1.183edbf787d63p-43),
    float_f(-0x1.450e5168ef009p-97), float_f(0x1.4ae3e04d41bbep-48),
    float_f(0x1.8d617da273242p-103), float_f(0x1.efbabe6fe3cf5p-52),
    float_f(0x1.7d8d8c11be3b4p-106), float_f(-0x1.0f2cb16be6f99p-56),
    float_f(-0x1.5ee2a415d07c2p-60), float_f(0x1.63bc7bf6980e5p-65),
    float_f(0x1.8e357863333fp-69),   float_f(-0x1.be72da274df17p-74),
    float_f(-0x1.10d4fb2b32c33p-77), float_f(-0x1.0f6d4759b1906p-84),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 2.1971413260310171 26 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-93)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 5.4296810407941347 26 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-98)
 */
#define BES_Y_K  2
#define BES_Y_N  26
#define BES_Y_NP 20
static const __rodata float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4affba175p+1) };
static const __rodata float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const __rodata float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.fd52a9b5d6777p-55),   float_f(0x1.ec94ff9ce11bp-109),
    float_f(0x1.9480ef7f8cc11p-1),    float_f(0x1.f632cc469b963p-57),
    float_f(0x1.1433054bb1ef2p-2),    float_f(-0x1.7161aedfb5adp-57),
    float_f(-0x1.37d71c727f092p-5),   float_f(0x1.17a3c961d42f9p-59),
    float_f(-0x1.35f4193c6875ep-5),   float_f(0x1.276310c2dc573p-59),
    float_f(-0x1.5dfd7833147b2p-9),   float_f(0x1.eeb579f054a26p-63),
    float_f(0x1.c75a58b296355p-10),   float_f(0x1.6bc3612d32359p-64),
    float_f(0x1.5d972cd46416p-13),    float_f(0x1.6c05a1007ebe9p-67),
    float_f(-0x1.4847d3c4c4b6bp-15),  float_f(0x1.e9131e6e1765cp-69),
    float_f(-0x1.ed16a66cf94ffp-19),  float_f(0x1.9b9465ab7c338p-75),
    float_f(0x1.180866e41f52bp-21),   float_f(-0x1.cdd437f6f9267p-75),
    float_f(0x1.840f1d7b74e9bp-25),   float_f(-0x1.88f2c98d8f414p-79),
    float_f(-0x1.3b348cdb31fa7p-28),  float_f(0x1.4a8373382862ap-83),
    float_f(-0x1.8dfb3aac27e03p-32),  float_f(0x1.87fd50db9ac98p-86),
    float_f(0x1.f6e53741bfe2ap-36),   float_f(0x1.d81c627186edp-92),
    float_f(0x1.21471f842e57p-39),    float_f(0x1.0c0dcfca3d4ap-94),
    float_f(-0x1.2b1107db33f04p-43),  float_f(-0x1.bf35b5704c734p-99),
    float_f(-0x1.3abc172ffd869p-47),  float_f(0x1.05f04ee8641d3p-101),
    float_f(0x1.1357464031c4dp-51),   float_f(0x1.e1e79211de2f8p-107),
    float_f(0x1.0a68a063e9592p-55),   float_f(-0x1.a7c96456c3e64p-111),
    float_f(-0x1.940a2449bd26dp-60),  float_f(-0x1.6947babb4808dp-64),
    float_f(0x1.e391fed13bdadp-69),   float_f(0x1.9202dd17211c4p-73),
    float_f(-0x1.de356ba011b27p-78),  float_f(-0x1.844197e37447dp-82),
    float_f(0x1.8e5cbf15013e8p-88),   float_f(0x1.bb638a8d0bb1dp-51),
    float_f(-0x1.8dce933f8cfa8p-105), float_f(-0x1.a0e485a4ac487p+0),
    float_f(-0x1.424460c401542p-58),  float_f(-0x1.5d783db512373p-3),
    float_f(-0x1.7d9c118bc9cecp-59),  float_f(0x1.9b3495289b112p-3),
    float_f(-0x1.2fe78c7b65eap-61),   float_f(0x1.cd42acfdb1ca7p-6),
    float_f(-0x1.bfa5ab2b2e16p-61),   float_f(-0x1.ce25038511bc3p-8),
    float_f(-0x1.5f120fbb59796p-62),  float_f(-0x1.5f3e64ef796f8p-10),
    float_f(-0x1.8a79a48376626p-65),  float_f(0x1.a014a186c5226p-14),
    float_f(0x1.a2eae4ee4d0b2p-68),   float_f(0x1.00c0679f136f5p-15),
    float_f(-0x1.7322fe1bdde9p-70),   float_f(-0x1.df4a3374e673dp-22),
    float_f(0x1.e50a49dc82e82p-77),   float_f(-0x1.b9afe813e1014p-22),
    float_f(0x1.ff049a0ebbd3fp-76),   float_f(-0x1.2105206bdbfd2p-28),
    float_f(0x1.23f19601542ep-85),    float_f(0x1.f46e8b7bd7fcdp-29),
    float_f(0x1.3ccf5a8003c1ap-83),   float_f(0x1.59dd00696de6bp-34),
    float_f(0x1.9e1d1acf36311p-88),   float_f(-0x1.9188c2aa18237p-36),
    float_f(-0x1.b9b174043292p-95),   float_f(-0x1.5a04336058fa9p-41),
    float_f(-0x1.bbca68160e1bcp-95),  float_f(0x1.e02617cab7d4fp-44),
    float_f(-0x1.d01257865392cp-100), float_f(0x1.c1f2aa374a0e2p-49),
    float_f(0x1.9661036e21c7p-104),   float_f(-0x1.bc49f8f7321b1p-52),
    float_f(0x1.94cc1a6ce4284p-106),  float_f(-0x1.abc1d541b364ep-57),
    float_f(-0x1.0b3e854230d3p-112),  float_f(0x1.4786c88518383p-60),
    float_f(0x1.3afc211c26f19p-65),   float_f(-0x1.89bcc033cddcdp-69),
    float_f(-0x1.7463c3c6ac434p-74),  float_f(0x1.887423529e43p-78),
    float_f(0x1.61f74d0757aa4p-83),   float_f(-0x1.2bc6d6c0aa399p-87),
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
 *   nickle bgen.5c m 1 7 16 0x1.9p-7 24 24 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-91, for x < 16.0)
 *
 *   nickle bgen.5c m 1 16 0 0x1p-9 18 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-97)
 */
static const __rodata float_t     bes_m_bnd[] = { float_f(16.0) };
static const __rodata float_t     bes_m_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const __rodata signed char bes_m_n[] = { 24, 18 };
static const __rodata float_t     bes_m_coef[] = {
    float_f(0x1.286584d302c6bp-9),    float_f(0x1.c8b2c9868d0dp-64),
    float_f(0x1.76f9eb388aa7p-3),     float_f(-0x1.8a28f779df752p-57),
    float_f(-0x1.5a5955cb7c437p-3),   float_f(-0x1.20f2ae07cb1e8p-58),
    float_f(0x1.1a3a9291d26dcp-1),    float_f(0x1.0ec28d2f99806p-56),
    float_f(-0x1.c8c3738069548p+1),   float_f(-0x1.7268f0213a2c4p-54),
    float_f(0x1.1b45285813c28p+5),    float_f(0x1.e5bcfffa876fp-50),
    float_f(-0x1.d683d504a1113p+8),   float_f(0x1.5d7342cbc0a18p-48),
    float_f(0x1.e3c9b1e93546bp+12),   float_f(-0x1.ed225f9295107p-42),
    float_f(-0x1.24eb97a69498fp+17),  float_f(-0x1.affab15badd2p-41),
    float_f(0x1.93d0976b23be6p+21),   float_f(0x1.ec740436b160ep-33),
    float_f(-0x1.35503310f83dcp+26),  float_f(0x1.5125cf547951cp-28),
    float_f(0x1.02a0d05561785p+31),   float_f(-0x1.96bc76a641ba8p-24),
    float_f(-0x1.d1beb20d7cbe7p+35),  float_f(-0x1.069fe6d6d4823p-19),
    float_f(0x1.bed55f528944ap+40),   float_f(-0x1.0bfaac82e9988p-14),
    float_f(-0x1.c4f097ae0a77dp+45),  float_f(0x1.0bdda4d9a7da4p-10),
    float_f(0x1.e25d2b1b9f344p+50),   float_f(-0x1.912a51b68e95cp-5),
    float_f(-0x1.0c431434024afp+56),  float_f(-0x1.e5e7f9927344ep+2),
    float_f(0x1.305383cdf375dp+61),   float_f(0x1.90529f7c85499p+7),
    float_f(-0x1.63ffb56ae02a5p+66),  float_f(-0x1.8e36b32791cp+8),
    float_f(0x1.fec967b1d5bf1p+71),   float_f(0x1.e48399216e76fp+17),
    float_f(-0x1.66865bcb9f006p+77),  float_f(-0x1.3d3c84cc790aep+22),
    float_f(0x1.0e048ec137239p+81),   float_f(0x1.4479c458e1d3dp+27),
    float_f(0x1.13a0b406327c7p+83),   float_f(0x1.477ef81dc3c7cp+28),
    float_f(0x1.ae078760afc96p+94),   float_f(-0x1.0b30e224c5d22p+40),
    float_f(-0x1.661fab36ffd31p+100), float_f(0x1.7f3b94d1ba4p-12),
    float_f(0x1.287684b819daap-66),   float_f(0x1.7e78b7330e27cp-3),
    float_f(0x1.db95cd213002ap-58),   float_f(-0x1.82ae2fbcc3a1fp-3),
    float_f(-0x1.85d44563f452p-62),   float_f(0x1.7fb4b3ee5b846p-1),
    float_f(-0x1.88cdf86b46808p-55),  float_f(-0x1.a777f7e672bb8p+2),
    float_f(-0x1.48ac4781c3b95p-52),  float_f(0x1.8f440208b0fe8p+6),
    float_f(0x1.8ecadab0f0ad2p-49),   float_f(-0x1.16cf4e53296bdp+11),
    float_f(0x1.82d75d41200f2p-44),   float_f(0x1.0832b43e814a2p+16),
    float_f(0x1.8476fbb78c20fp-38),   float_f(-0x1.402a054b4d0aep+21),
    float_f(-0x1.01662973eb273p-33),  float_f(0x1.db66c218cb066p+26),
    float_f(-0x1.785606c9ac661p-28),  float_f(-0x1.a2c674b45e872p+32),
    float_f(-0x1.f29f686b149p-22),    float_f(0x1.aae1d6377a837p+38),
    float_f(0x1.b88c9f2d76378p-19),   float_f(-0x1.edaa87f713af3p+44),
    float_f(-0x1.b0f2c1b00b36p-14),   float_f(0x1.3f314ded0773fp+51),
    float_f(-0x1.153e6e9be7177p-3),   float_f(-0x1.c6f84ff08a885p+57),
    float_f(0x1.8e01dea66aec2p+2),    float_f(0x1.52e88ee20a5aep+64),
    float_f(0x1.2968f2e1f2484p+8),    float_f(-0x1.149e2df78633fp+71),
    float_f(-0x1.26738b2f2d6e3p+17),  float_f(0x1.67650d29bfeb3p+78),
    float_f(-0x1.3db914a656728p+24),  float_f(-0x1.72170c2628cc3p+85),
};

const __rodata BES(_bes_tab_t) BES(_bes_hp1) = {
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
    .m_k = 2,
    .nu = 1,
};

#endif
