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
#define WANT_FLOAT80
#include "local-math.h"

#if defined(float_t)

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-134, from:
 *
 *   nickle bgen.5c s 1 0 2 0x0.0p+0 16 10 l |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  16
#define BES_S_NP 10
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),
    float_f(0.0),
    float_f(-0x1p-4),
    float_f(0x1p-128),
    float_f(0x1.5555555555555556p-9),
    float_f(-0x1.555555555555c7ecp-74),
    float_f(-0x1.c71c71c71c71c71cp-15),
    float_f(-0x1.c71c71c71a31b008p-81),
    float_f(0x1.6c16c16c16c16c16p-21),
    float_f(0x1.82d82d81680a82dcp-86),
    float_f(-0x1.845c8a0ce512956ep-28),
    float_f(0x1.93882bd7169f4d2p-94),
    float_f(0x1.27e4fb7789f5c72ep-35),
    float_f(0x1.e02b744b69b61de8p-100),
    float_f(-0x1.522a43f654869a7ep-43),
    float_f(-0x1.8f6fc20f6f287dbp-108),
    float_f(0x1.2c9758daf5ccfb1ap-51),
    float_f(-0x1.3ca6c275d0e3cafp-118),
    float_f(-0x1.ab81ea75fcdf40c6p-60),
    float_f(0x1.55c007a16034d06p-127),
    float_f(0x1.f17697cf1ceec1bcp-69),
    float_f(-0x1.e2637bef9df99b12p-78),
    float_f(0x1.8bce588ee92d218ep-87),
    float_f(-0x1.165e7ba5bade3c48p-96),
    float_f(0x1.53580757574a17bcp-106),
    float_f(-0x1.69d36ca18587c4dap-116),
    float_f(0x1.4b498d4b720b3f8p-126),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 0x1.ea75575af6f09p+1 26 20 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-103)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 0x1.c0ff5f3b47250p+2 26 20 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-129)
 */
#define BES_J_K  2
#define BES_J_N  26
#define BES_J_NP 20
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365bc032467p+2) };
static const float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea75575af6f09p+1), float_f(0x1.c0ff5f3b47250p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.1b9c1c3fb286f344p-54),  float_f(0x1.9f648e28e15e5c8cp-119),
    float_f(-0x1.9c6cf582cbf7e904p-2),   float_f(0x1.86d1fe381be2358p-72),
    float_f(0x1.ae8a39f51ad072bcp-5),    float_f(-0x1.74dc649204e5248p-75),
    float_f(0x1.b589d1da139042d6p-5),    float_f(0x1.d4ba1feb94b9e448p-70),
    float_f(-0x1.537544c331da8ba6p-8),   float_f(-0x1.b4eaa07080d9cc7p-74),
    float_f(-0x1.24b34099590639d4p-9),   float_f(-0x1.2b59f21d00eced6p-75),
    float_f(0x1.6e4c2d535422604p-13),    float_f(0x1.308cfe3e92d08764p-78),
    float_f(0x1.83a06e30c4108a48p-15),   float_f(0x1.cfff9dc064315048p-80),
    float_f(-0x1.9799d4c9f254ab7cp-19),  float_f(-0x1.8fe025338c6f1f98p-84),
    float_f(-0x1.33825cd2e2c1608p-21),   float_f(-0x1.cd0960d137e0d4e4p-86),
    float_f(0x1.17069233e916d4b6p-25),   float_f(0x1.dfe446488375df7p-92),
    float_f(0x1.4569b22afc3c77b8p-28),   float_f(0x1.4d7ab8fb8c293358p-94),
    float_f(-0x1.03b9e9651056a06ep-32),  float_f(0x1.8424918056883p-100),
    float_f(-0x1.ec62310af5f66b6ap-36),  float_f(-0x1.1a3f4dd7b5373828p-102),
    float_f(0x1.5ec84e47b6e02638p-40),   float_f(-0x1.66b92ac5e3e39dp-111),
    float_f(0x1.17a40c942378ede4p-43),   float_f(0x1.f1ab601c2220d29p-109),
    float_f(-0x1.67cb1d001d675942p-48),  float_f(-0x1.f4b5557b5c7e23p-116),
    float_f(-0x1.ee7ff919a947e97ep-52),  float_f(0x1.4184a28fe0ef6548p-118),
    float_f(0x1.21fb8bcff6c5ed02p-56),   float_f(0x1.93fc9e2dfdf3ecp-126),
    float_f(0x1.5e05181b2e74ea6cp-60),   float_f(0x1.8ab0851e100434bp-127),
    float_f(-0x1.79258b09ebecddb8p-65),  float_f(-0x1.95a69792c403f362p-69),
    float_f(0x1.9432e61bf1cae2cap-74),   float_f(0x1.87f478aa1edd7d3cp-78),
    float_f(-0x1.695af08b296ebbp-83),    float_f(-0x1.3ceead7366b9af5p-87),
    float_f(0x1.9c8b5fc0477ed0d6p-93),   float_f(0x1.049770ce74c2e1f4p-55),
    float_f(-0x1.6d06dad2f0bad51p-120),  float_f(0x1.33518b3874e8a594p-2),
    float_f(-0x1.3a02e9e198f35a18p-67),  float_f(-0x1.5e70dc60362c2fa4p-6),
    float_f(0x1.8bbf139fc13b7cap-74),    float_f(-0x1.80c83bdeee5b0324p-5),
    float_f(0x1.bfaa6d6e14e5109p-71),    float_f(0x1.9a4b292e3de44988p-9),
    float_f(-0x1.e3866039b595d798p-75),  float_f(0x1.13fbc7d698216e26p-9),
    float_f(0x1.5cc302e5cbab9374p-74),   float_f(-0x1.07358bbdbff92346p-13),
    float_f(0x1.9c8f6fe90113d93p-79),    float_f(-0x1.796a751f89050c0cp-15),
    float_f(-0x1.18f71ffe7262aa88p-80),  float_f(0x1.4255b015aded4aa4p-19),
    float_f(0x1.8853ed7814d13918p-84),   float_f(0x1.3026e0ce97ab88c2p-21),
    float_f(0x1.53dbd90c2eac4a38p-86),   float_f(-0x1.d48dcdae92f2dc82p-26),
    float_f(-0x1.ee2e303aab9afa9p-93),   float_f(-0x1.44639d7eeb0a518ap-28),
    float_f(-0x1.b6044dcf1b2143p-94),    float_f(0x1.c62ccb4a32ed9872p-33),
    float_f(-0x1.341c5a6e2930207p-99),   float_f(0x1.ecae92e8546c59ecp-36),
    float_f(-0x1.74377d0de67e744p-105),  float_f(-0x1.3bb6898d6f709adap-40),
    float_f(-0x1.9aafa2eb6baab5f8p-105), float_f(-0x1.183edbb8bbc0c3eap-43),
    float_f(-0x1.7d319ce8ec12efp-113),   float_f(0x1.4ae3e7ecb0cce2f2p-48),
    float_f(0x1.36dd520fc153dca8p-114),  float_f(0x1.efbb1ef0064364a4p-52),
    float_f(0x1.ce0e24964e63587cp-117),  float_f(-0x1.0f28d389248ab4dep-56),
    float_f(0x1.173dc825404f75b4p-121),  float_f(-0x1.5ec2ceaa047ab544p-60),
    float_f(0x1.3d5b3bff5031b558p-125),  float_f(0x1.655ae8465bafd0e4p-65),
    float_f(0x1.965a313d625b2bap-69),    float_f(-0x1.8154a07768cec9e4p-74),
    float_f(-0x1.803237d809ec7244p-78),  float_f(0x1.947439cec0d4d976p-83),
    float_f(0x1.bf3631e3b212f1b8p-87),   float_f(0x1.8e7bc8da3e12007cp-94),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 0x1.193bed4dff243p+1 28 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-103)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 0x1.5b7fe4e87b02ep+2 28 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-108)
 */
#define BES_Y_K  2
#define BES_Y_N  28
#define BES_Y_NP 22
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4affba175p+1) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.fd52a9b5d67777b2p-55),   float_f(0x1.4ff9ce11af972aep-121),
    float_f(0x1.9480ef7f8cc111f6p-1),    float_f(0x1.966234dcb1bca54p-68),
    float_f(0x1.1433054bb1ef1d1ep-2),    float_f(-0x1.86bb8d09e6e23054p-67),
    float_f(-0x1.37d71c727f091ba2p-5),   float_f(0x1.1e4c413adb08c22cp-70),
    float_f(-0x1.35f4193c6875db62p-5),   float_f(-0x1.cedd3ff8e0109cep-71),
    float_f(-0x1.5dfd7833147b1846p-9),   float_f(0x1.aac0d9e2531dfeacp-74),
    float_f(0x1.c75a58b2963555bp-10),    float_f(-0x1.f1096de8a54aa49cp-75),
    float_f(0x1.5d972cd4641605bp-13),    float_f(0x1.02473185d11c21c8p-79),
    float_f(-0x1.4847d3c4c4b6a858p-15),  float_f(-0x1.feb5d868497c5fb8p-81),
    float_f(-0x1.ed16a66cf94fee7cp-19),  float_f(-0x1.6dbd02f046bbd8p-86),
    float_f(0x1.180866e41f52a6dp-21),    float_f(-0x1.31a64f47e087718p-87),
    float_f(0x1.840f1d7b74e9af4p-25),    float_f(-0x1.7b8b1f64249dce4p-94),
    float_f(-0x1.3b348cdb31f8e7aep-28),  float_f(0x1.178587ff33e2f9bp-95),
    float_f(-0x1.8dfb3aac27ded57ap-32),  float_f(0x1.22260075917f4004p-97),
    float_f(0x1.f6e53741be5d26bp-36),    float_f(-0x1.40d9ff4e012d2b4p-103),
    float_f(0x1.21471f842b695f5ap-39),   float_f(0x1.74f48d0566397618p-105),
    float_f(-0x1.2b1107dab61df44cp-43),  float_f(0x1.641a0f1b1403b14p-112),
    float_f(-0x1.3abc172cbe8fea74p-47),  float_f(0x1.90886bf138cfd87p-114),
    float_f(0x1.1357460e12821a9cp-51),   float_f(0x1.be727aff768ed66p-119),
    float_f(0x1.0a689e77e720dfdcp-55),   float_f(-0x1.e32f1acd0e180d6p-120),
    float_f(-0x1.940a0f883ee6d95cp-60),  float_f(-0x1.b2fd8dc20183b3f8p-126),
    float_f(-0x1.69466d313074caf6p-64),  float_f(0x1.e975249c2edb838p-132),
    float_f(0x1.e391480c736f9a2ap-69),   float_f(0x1.918b7b4889cdc69ep-73),
    float_f(-0x1.e1094e3a2aca1612p-78),  float_f(-0x1.7500475946d64b3ap-82),
    float_f(0x1.921e29ccd9bb0696p-87),   float_f(0x1.320e8bbe15e1c7dp-91),
    float_f(-0x1.1cc9085acb845fe8p-97),  float_f(0x1.bb638a8d0bb1c9c8p-51),
    float_f(0x1.8b6603982bf152ep-116),   float_f(-0x1.a0e485a4ac48705p+0),
    float_f(-0x1.22306200aa0f94d8p-65),  float_f(-0x1.5d783db51237317ep-3),
    float_f(0x1.8fb9ce1dd1d05c3p-69),    float_f(0x1.9b3495289b111fb4p-3),
    float_f(0x1.87383b241d26f5p-73),     float_f(0x1.cd42acfdb1ca6c8p-6),
    float_f(0x1.69547c3a720de73p-71),    float_f(-0x1.ce25038511bc357cp-8),
    float_f(-0x1.20f94ebeb168e99p-74),   float_f(-0x1.5f3e64ef796f8314p-10),
    float_f(-0x1.e740c3f874d107dp-75),   float_f(0x1.a014a186c522668cp-14),
    float_f(-0x1.56da4146a33216fp-80),   float_f(0x1.00c0679f136f4d1ap-15),
    float_f(-0x1.28bdc7a81e5bp-83),      float_f(-0x1.df4a3374e673cc3p-22),
    float_f(0x1.86504c9f3f00286p-90),    float_f(-0x1.b9afe813e101384ap-22),
    float_f(-0x1.d646ddda451e74bp-87),   float_f(-0x1.2105206bdbfd23b4p-28),
    float_f(-0x1.3fc0981713600488p-93),  float_f(0x1.f46e8b7bd7fd1364p-29),
    float_f(-0x1.e572135514af14e4p-94),  float_f(0x1.59dd00696de8af7ap-34),
    float_f(-0x1.0ebc3521fc25ab98p-100), float_f(-0x1.9188c2aa18481f5ap-36),
    float_f(-0x1.4afb1dc6eaf465p-104),   float_f(-0x1.5a0433605a33dda8p-41),
    float_f(-0x1.948610ba6b051b4cp-106), float_f(0x1.e02617cad5526408p-44),
    float_f(0x1.ad6652516146822p-109),   float_f(0x1.c1f2aa3853df520ap-49),
    float_f(0x1.dc4cfafa59cb0004p-114),  float_f(-0x1.bc49f9077fbbe84p-52),
    float_f(0x1.64282ac9d44d7148p-117),  float_f(-0x1.abc1d5dc1c52e0c6p-57),
    float_f(0x1.34f418b695bcc79p-123),   float_f(0x1.4786cea1db543deep-60),
    float_f(-0x1.5b86b5229722075cp-125), float_f(0x1.3afc5d71a7d51e76p-65),
    float_f(0x1.5a534edde40440dp-132),   float_f(-0x1.89bfbc7c1acfd5fep-69),
    float_f(-0x1.748210768a9c28d6p-74),  float_f(0x1.8952b1358355e5ecp-78),
    float_f(0x1.6acb55bc93e5ae32p-83),   float_f(-0x1.4af56db354ab0f38p-87),
    float_f(-0x1.224a9b45a16187cp-92),   float_f(0x1.b01a5a6811389844p-97),
};

/*
 * θ - x + 3π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 1 7 16 0x1.9p-7 45 22 l |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-129, for x < 16.0)
 *
 *   nickle bgen.5c a 1 16 0 0x1p-9 34 16 l |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-129)
 */
static const float_t     bes_a_bnd[] = { float_f(16.0) };
static const float_t     bes_a_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const signed char bes_a_n[] = { 45, 34 };
static const signed char bes_a_np[] = { 22, 16 };
static const float_t     bes_a_coef[] = {
    float_f(0x1.7e00808a954c5bd6p-2),    float_f(0x1.f9277b564b96dfd8p-67),
    float_f(-0x1.3f45ea0414a6f62cp-3),   float_f(0x1.3de77716b8b23e8p-70),
    float_f(0x1.36fa101e8b640c58p-2),    float_f(0x1.f4ac8a25ef47300cp-67),
    float_f(-0x1.71db20a5dff19b1cp+0),   float_f(-0x1.5933b4bac46ecce8p-65),
    float_f(0x1.7deeada034e9a52cp+3),    float_f(-0x1.1c8218cf2c6c2ac4p-62),
    float_f(-0x1.1a34a3c1da0e191ap+7),   float_f(-0x1.e49c6ea41e42feep-60),
    float_f(0x1.0c0cdf77c9c5c93cp+11),   float_f(-0x1.bc9e260a765cf748p-55),
    float_f(-0x1.32e402c7597f71d4p+15),  float_f(0x1.4cc6f6834178eb4p-54),
    float_f(0x1.96278c67d76624ecp+19),   float_f(-0x1.988165aaafc49194p-46),
    float_f(-0x1.2dd43441e6aa8598p+24),  float_f(-0x1.b6a4295c8a2d129p-41),
    float_f(0x1.ed65e2743dfecffcp+28),   float_f(-0x1.31b65fa0402ef1e8p-38),
    float_f(-0x1.b4b22e1ac99c3146p+33),  float_f(0x1.2b83cc8bc6b0594p-35),
    float_f(0x1.9d91816d619bc61p+38),    float_f(-0x1.3489e1b9ce48abc8p-28),
    float_f(-0x1.9f2c276bc41991acp+43),  float_f(-0x1.385fdec7600aacp-24),
    float_f(0x1.b67eb14788d9ea1ap+48),   float_f(0x1.28440fe3fa3933acp-17),
    float_f(-0x1.e44a6664e9d0a4bep+53),  float_f(-0x1.3e01a5ce8a98c2p-15),
    float_f(0x1.164094fc41f1a564p+59),   float_f(0x1.777a7aeb4f77a47cp-6),
    float_f(-0x1.4b48707a0fba816p+64),   float_f(-0x1.fab708eda8cf336p-4),
    float_f(0x1.9735cb47c2a16c44p+69),   float_f(0x1.60724f5d14f6bfe4p+4),
    float_f(-0x1.019b2c11f0fb6136p+75),  float_f(0x1.3707100605991bap+9),
    float_f(0x1.4e9d72ce4184db3p+80),    float_f(-0x1.75d9b14a5a4c5e3p+13),
    float_f(-0x1.bd39e25bc98ce04cp+85),  float_f(0x1.42ef7b8c786f02d4p+20),
    float_f(0x1.2ed126568519197p+91),    float_f(-0x1.a464f919679d996cp+96),
    float_f(0x1.295fcee294f5ded8p+102),  float_f(-0x1.ac26d6189765fee6p+107),
    float_f(0x1.3927f2426e27531p+113),   float_f(-0x1.d0f14c2ca5f78ff8p+118),
    float_f(0x1.5fef9d2c59ad3c5ap+124),  float_f(-0x1.0ed068814fdb891cp+130),
    float_f(0x1.9194e99dfc7ad7f4p+135),  float_f(-0x1.2778a1d05b76e5fp+141),
    float_f(0x1.368deea08ef7abacp+147),  float_f(-0x1.3d755c48e4d533d6p+153),
    float_f(-0x1.acbcf7218f148f0ep+154), float_f(0x1.a1382fd362dc9c3ap+164),
    float_f(0x1.1e1526396f9bea38p+172),  float_f(-0x1.c596c411225da578p+178),
    float_f(-0x1.955062b6fd535b5cp+184), float_f(0x1.5900a13357711c1cp+191),
    float_f(0x1.3edaab18d5f5b59p+197),   float_f(-0x1.d398cc72ec2b48ep+203),
    float_f(-0x1.05242d37697ee7a4p+209), float_f(0x1.697a67dd8eb63276p+215),
    float_f(0x1.07f4a8f2e8736d32p+220),  float_f(-0x1.3f27ec0bc0efe24ap+226),
    float_f(0x1.7fac5dcb45120366p-2),    float_f(0x1.bcda062cf2d39f3p-67),
    float_f(-0x1.4d16294bbab6d304p-3),   float_f(-0x1.75b143c2c854f4c4p-68),
    float_f(0x1.6e415b37834ff144p-2),    float_f(-0x1.13825b71a04ed9cp-67),
    float_f(-0x1.1386b8f7735d64cap+1),   float_f(0x1.f8b0760372117c8p-66),
    float_f(0x1.9323a991e2ef05f4p+4),    float_f(-0x1.4679bac78a01855p-63),
    float_f(-0x1.d54f970b4c042cd4p+8),   float_f(-0x1.7f552f7599f9933p-58),
    float_f(0x1.83281683489e68bap+13),   float_f(-0x1.4eb9e62879ba067p-53),
    float_f(-0x1.a4872b90cd7281a8p+18),  float_f(0x1.149fc36c55f4b2fp-49),
    float_f(0x1.1dc2bf498c155574p+24),   float_f(0x1.08779153c97d0508p-42),
    float_f(-0x1.d412792fa4cabc8p+29),   float_f(0x1.ac754d9ba9ad3ae8p-37),
    float_f(0x1.c106390d3d641426p+35),   float_f(0x1.66225ff713718cd4p-30),
    float_f(-0x1.ed63b57d159a2f8p+41),   float_f(-0x1.544ecd3b2b785d28p-25),
    float_f(0x1.30fae06249efca3ep+48),   float_f(0x1.1b533b861cfdc324p-17),
    float_f(-0x1.a212c7cf76f68108p+54),  float_f(0x1.70c8bb67b60023c8p-12),
    float_f(0x1.39f3126b775751e8p+61),   float_f(-0x1.47b6122d17d2154p-8),
    float_f(-0x1.ff730bf4ae06e708p+67),  float_f(-0x1.e69641b6c6ed0294p+2),
    float_f(0x1.c013e3e4e8e56e6p+74),    float_f(-0x1.a33344d7fb573806p+81),
    float_f(0x1.a03a54937821e30cp+88),   float_f(-0x1.b446595d54b9624ap+95),
    float_f(0x1.e080cafbbcc26bc8p+102),  float_f(-0x1.15132e8948ac80f6p+110),
    float_f(0x1.4d535539418c7afep+117),  float_f(-0x1.9d06695b986556ep+124),
    float_f(0x1.08d2db295c1cab64p+132),  float_f(-0x1.83155df552f14a7p+139),
    float_f(0x1.1ec69c2886b02488p+147),  float_f(-0x1.745054760f754e0ep+153),
    float_f(0x1.2620abd62c1ee71ep+159),  float_f(-0x1.1d617a8795d99c68p+171),
    float_f(0x1.312f7904c0d5078cp+179),  float_f(0x1.a30fee34ffbbb9f6p+186),
    float_f(-0x1.01d8d74d73fbf1eep+195), float_f(-0x1.de0046bc9f097b18p+202),
    float_f(0x1.e4a2a3b92b672b8ep+210),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 16 0x1.9p-7 30 30 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-105, for x < 16.0)
 *
 *   nickle bgen.5c m 1 16 0 0x1p-9 22 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-108)
 */
static const float_t     bes_m_bnd[] = { float_f(16.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const signed char bes_m_n[] = { 30, 22 };
static const float_t     bes_m_coef[] = {
    float_f(0x1.286584d302c6b392p-9),    float_f(-0x1.34d99ed8131f25acp-74),
    float_f(0x1.76f9eb388aa6f9d8p-3),    float_f(-0x1.47a6c92f53a74f78p-68),
    float_f(-0x1.5a5955cb7c437242p-3),   float_f(-0x1.7e2ac6d7d1584cp-72),
    float_f(0x1.1a3a9291d26dc1ep-1),     float_f(0x1.70372dddf7a69eb4p-66),
    float_f(-0x1.c8c373806954670ap+1),   float_f(-0x1.5e060a7db790e7e8p-65),
    float_f(0x1.1b45285813c9047ep+5),    float_f(-0x1.49a23c9b7e3c868p-62),
    float_f(-0x1.d683d504a20e1518p+8),   float_f(-0x1.ee82a2ab924c4af8p-57),
    float_f(0x1.e3c9b1e90c0b65dep+12),   float_f(-0x1.fcfff1866f7dfd1p-53),
    float_f(-0x1.24eb97a56a91609ep+17),  float_f(0x1.a480676bc3f09dbcp-48),
    float_f(0x1.93d0978fabc63fe4p+21),   float_f(0x1.da72a251752cc718p-44),
    float_f(-0x1.355033e19183dfb8p+26),  float_f(0x1.89808366e67bd3p-41),
    float_f(0x1.02a0c65aecfbccccp+31),   float_f(-0x1.11b76808ca49271cp-34),
    float_f(-0x1.d1be54a744f9a262p+35),  float_f(-0x1.e1942e61a8447258p-30),
    float_f(0x1.bed8eb9ef282ce1ep+40),   float_f(0x1.aead97ad0661662cp-25),
    float_f(-0x1.c4fe881df8167314p+45),  float_f(0x1.a9f81d064fd9da2p-22),
    float_f(0x1.e1f13623a5ada0c2p+50),   float_f(0x1.0a2004db82161b9p-16),
    float_f(-0x1.0b8e2fb97e6f6248p+56),  float_f(-0x1.1082635b840f0dbp-10),
    float_f(0x1.34a2d479c2872bep+61),    float_f(-0x1.9fe6084eab0a642p-7),
    float_f(-0x1.7073bab6beb81e52p+66),  float_f(-0x1.aed2474406d557f8p+1),
    float_f(0x1.c4b32dbd78e5ab7ep+71),   float_f(-0x1.590117b66384a744p+6),
    float_f(-0x1.1da4d0534c727826p+77),  float_f(-0x1.d064edad090b55fp+12),
    float_f(0x1.7bdbd1ab6389df56p+82),   float_f(0x1.b47725b501c7ba8p+13),
    float_f(-0x1.03c7344dbfb722d4p+88),  float_f(0x1.e0b605520cc025d8p+22),
    float_f(0x1.1eecab777bd0ba12p+93),   float_f(-0x1.828fdf838af869ecp+28),
    float_f(-0x1.3df304579dc8ebep+98),   float_f(0x1.08fcf9627421b01cp+33),
    float_f(0x1.1cbf75dbe3c77238p+105),  float_f(-0x1.5011ed6cd81d278p+35),
    float_f(-0x1.15369d82e4311fbap+111), float_f(0x1.e8a66d7c8ab4476p+44),
    float_f(-0x1.84d8303565a643c4p+115), float_f(-0x1.287f79d645d58fdp+49),
    float_f(0x1.2d6fa28d0371e38cp+122),  float_f(-0x1.dda3381c4dfb639cp+57),
    float_f(0x1.8a85e38a586f7156p+128),  float_f(-0x1.00e5278b9849e444p+63),
    float_f(-0x1.7912451397dd1898p+134), float_f(0x1.7f3b94d1ba4004a2p-12),
    float_f(-0x1.2f69187680b22ap-79),    float_f(0x1.7e78b7330e27c3b8p-3),
    float_f(-0x1.a8cd3ffe07007a8cp-68),  float_f(-0x1.82ae2fbcc3a1f03p-3),
    float_f(-0x1.6b53d6462b67b85p-68),   float_f(0x1.7fb4b3ee5b845a12p-1),
    float_f(-0x1.d4279a7b75135cd8p-67),  float_f(-0x1.a777f7e672bb9762p+2),
    float_f(0x1.a2e1ae08d6fd606p-65),    float_f(0x1.8f440208b0e1b194p+6),
    float_f(0x1.ca53f053ec01e8p-64),     float_f(-0x1.16cf4e5327c0c266p+11),
    float_f(0x1.64e5189baaf9084p-56),    float_f(0x1.0832b43f65cbf3b6p+16),
    float_f(-0x1.7e9ae60ff34e598p-50),   float_f(-0x1.402a055542027966p+21),
    float_f(0x1.8c3fd605018773acp-44),   float_f(0x1.db66be465218b994p+26),
    float_f(0x1.df73a12d236a51a8p-39),   float_f(-0x1.a2c66399cc7a882ep+32),
    float_f(0x1.0442f7ff8e8e4f14p-33),   float_f(0x1.aae43a79e3ea6dd2p+38),
    float_f(0x1.3853f38ae92e4cdp-29),    float_f(-0x1.edb376d937e6cb78p+44),
    float_f(0x1.6265835ff4284748p-22),   float_f(0x1.3ebe8e3ff565ddb6p+51),
    float_f(-0x1.77b72132a4f9636p-16),   float_f(-0x1.c5893046ac60a3cap+57),
    float_f(0x1.47b412075c04dc4cp-8),    float_f(0x1.5f7410709cd729a6p+64),
    float_f(-0x1.065d416a7eaa287p-1),    float_f(-0x1.2613d1f7b85422cp+71),
    float_f(-0x1.e27c5e15386f53acp+6),   float_f(0x1.0c21ea470f175a16p+78),
    float_f(0x1.766400a42b1c12e8p+13),   float_f(-0x1.0381602926c233d8p+85),
    float_f(0x1.83a0cf7387522d5p+18),    float_f(0x1.af118dfd1433f36ap+91),
    float_f(0x1.76f65fc85e65fbap+24),    float_f(-0x1.9db4d69113c8e69ep+98),
    float_f(0x1.ba220a72a5d95cb8p+32),   float_f(0x1.09eef3fa1e0c6c38p+107),
    float_f(-0x1.d744817775d8d1fcp+42),  float_f(-0x1.5872ff5ce40aafbep+114),
};

const BES(_bes_tab_t) BES(_bes_hp1) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(0x1.930641fe98869266p-1),
    .lnc_lo = float_f(0x1.d7f7c72f3e4b440cp-66),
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
