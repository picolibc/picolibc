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
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-129, from:
 *
 *   nickle bgen.5c s 0 0 2 0x0.0p+0 16 10 l |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  16
#define BES_S_NP 10
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p+0),
    float_f(0.0),
    float_f(-0x1p-2),
    float_f(0x1.a4p-123),
    float_f(0x1p-6),
    float_f(-0x1.673dp-118),
    float_f(-0x1.c71c71c71c71c71cp-12),
    float_f(-0x1.c71c71c70edd1cdp-78),
    float_f(0x1.c71c71c71c71c71cp-18),
    float_f(0x1.c71c71b6542d4408p-84),
    float_f(-0x1.23456789abcdf012p-24),
    float_f(-0x1.a2b3abf183ce449p-91),
    float_f(0x1.02e85c0898b70e4ap-31),
    float_f(-0x1.dbde1cb1ae0455ecp-96),
    float_f(-0x1.522a43f654869a7ep-39),
    float_f(-0x1.8a4b87431ed809d8p-104),
    float_f(0x1.522a43f654869a7ap-47),
    float_f(0x1.9a1af6f4ff0c2b0cp-112),
    float_f(-0x1.0b313289be0b8706p-55),
    float_f(0x1.51a0afd6671c2468p-120),
    float_f(0x1.5601885e63e2c484p-64),
    float_f(-0x1.69ca9cf3b587ca1ep-73),
    float_f(0x1.4197a7f3a3dcf4cap-82),
    float_f(-0x1.e725580c7e0fed2ep-92),
    float_f(0x1.3e2272ccbdeae1cep-101),
    float_f(-0x1.69cdc682c570ad78p-111),
    float_f(0x1.5f45e7be5b390bep-121),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 0x1.33d152e971b40p+1 25 20 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-120, degree 25 padded to 26)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 0x1.6148f5b2c2e45p+2 26 20 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-105)
 */
#define BES_J_K  2
#define BES_J_N  26
#define BES_J_NP 20
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea75575af6f09p+1) };
static const float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.33d152e971b4p+1), float_f(0x1.6148f5b2c2e45p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.19b7921f03c8e0f6p-54),
    float_f(-0x1.cb9f876a0a131de8p-120),
    float_f(-0x1.09cdb3655128030ap-1),
    float_f(0x1.f23e7f200e5a9964p-66),
    float_f(0x1.ba1deea029495036p-4),
    float_f(-0x1.bbc3bbcd7531e3ecp-69),
    float_f(0x1.cfae864368d6fd8cp-5),
    float_f(0x1.e7e7ea9453026b3cp-70),
    float_f(-0x1.1bb1cbe1a4071f3ap-7),
    float_f(0x1.c18c9e5c8194292cp-72),
    float_f(-0x1.1f992590d12bc8ap-9),
    float_f(0x1.848f11e6c2303cfp-74),
    float_f(0x1.15382ba06cc47b24p-12),
    float_f(0x1.c8a76e81b4f9f44p-81),
    float_f(0x1.6ed3b9f07eb27b08p-15),
    float_f(0x1.383fb0cd5f07ep-82),
    float_f(-0x1.232c77d228ab6b54p-18),
    float_f(-0x1.4cd08757b4158f44p-83),
    float_f(-0x1.1cce302821845226p-21),
    float_f(0x1.83776dca677f2714p-86),
    float_f(0x1.7ff99166c20b8ddap-25),
    float_f(0x1.cec607e16664324p-94),
    float_f(0x1.2951bd4726a92dbap-28),
    float_f(-0x1.a30edce882fd2bcp-97),
    float_f(-0x1.5c2c38b2a278d164p-32),
    float_f(-0x1.ea80b8c349a695b8p-98),
    float_f(-0x1.bdc468c1a81772a4p-36),
    float_f(-0x1.0706584c3fac3368p-102),
    float_f(0x1.cd41cf248a1cb562p-40),
    float_f(-0x1.68df8da6c855398p-109),
    float_f(0x1.f70b0201c14dc1eep-44),
    float_f(-0x1.d41d075d8d4c6028p-109),
    float_f(-0x1.d22d8ef6fcc1a348p-48),
    float_f(-0x1.21a30ccbe9b1357p-115),
    float_f(-0x1.baa352daa63b118p-52),
    float_f(-0x1.70ef28f115e7b1ccp-117),
    float_f(0x1.73612b0c6808ca26p-56),
    float_f(0x1.92fe2d282021d82p-122),
    float_f(0x1.382936462259aac8p-60),
    float_f(-0x1.c5df9d61c10f7598p-125),
    float_f(-0x1.de7e98a7f0dc1f52p-65),
    float_f(-0x1.68aea20475455fb6p-69),
    float_f(0x1.fbcb220f14a2754ep-74),
    float_f(0x1.635491c1cd4e6444p-78),
    float_f(-0x1.04ea92b2603c347ap-82),
    float_f(-0x1.bd1f7c501b371896p-89),
    float_f(0.0),
    float_f(-0x1.fbb40985f6e33b94p-56),
    float_f(-0x1.babc50ee77ca0bbcp-121),
    float_f(0x1.5c6e60a097822e12p-2),
    float_f(-0x1.2a863ac10bc11848p-68),
    float_f(-0x1.f8f72e7a848dc70cp-6),
    float_f(-0x1.578ef77ec3c73a8p-75),
    float_f(-0x1.b2150cb41e8c105p-5),
    float_f(-0x1.51fe93ad797de2bp-72),
    float_f(0x1.2f7ffe90256b9b52p-8),
    float_f(0x1.c9bf3bd119404ebp-73),
    float_f(0x1.27e31fe9a977924p-9),
    float_f(0x1.b19a827c15a0c28cp-74),
    float_f(-0x1.6f641f41956f6604p-13),
    float_f(-0x1.ecc8240cc0293c5p-78),
    float_f(-0x1.863f481a43036774p-15),
    float_f(-0x1.4fb105f2d8cef1a8p-81),
    float_f(0x1.ad77d748a06da64cp-19),
    float_f(-0x1.c53279daa1d9ad24p-84),
    float_f(0x1.32e6d99c6af7d7e4p-21),
    float_f(-0x1.ace2f82ca2093e64p-86),
    float_f(-0x1.2da37e38435b862ep-25),
    float_f(-0x1.2245f1df57a04ab8p-91),
    float_f(-0x1.41d72d9392e0ea5cp-28),
    float_f(-0x1.f19b2ca397a6f488p-93),
    float_f(0x1.1d0433d9a0e474eap-32),
    float_f(0x1.06896918fa33462p-97),
    float_f(0x1.e2f3389aa5f6a638p-36),
    float_f(-0x1.7c0f33dff3495cdp-102),
    float_f(-0x1.8498ffdebdc79e9cp-40),
    float_f(-0x1.ad2a09cc50fb2348p-105),
    float_f(-0x1.10477aeae34449d4p-43),
    float_f(0x1.36c1b8da1c9fe04p-110),
    float_f(0x1.911a8d780ddd4c42p-48),
    float_f(0x1.1be4dde1db201358p-113),
    float_f(0x1.de68af47e5e6715ep-52),
    float_f(-0x1.62caffb134ba4f7p-118),
    float_f(-0x1.44b38815a9b1ce08p-56),
    float_f(-0x1.5a065dde50fd6f8p-121),
    float_f(-0x1.50be81e29d5d5412p-60),
    float_f(-0x1.63f5df849358ab3p-126),
    float_f(0x1.a7a3c6745fd24f82p-65),
    float_f(0x1.845c981bd6888d3ep-69),
    float_f(-0x1.c71a35befa1a934cp-74),
    float_f(-0x1.7596d11d4d4626e8p-78),
    float_f(0x1.98891a2cd38fac0ap-83),
    float_f(0x1.2b274f5c51165108p-87),
    float_f(-0x1.0c69b5e21747a7b2p-92),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0x1.c982eb8d417eap-1 28 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-129)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 0x1.fa9534d98569cp+1 28 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-114)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 0x1.c581dc4e72103p+2 28 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-149)
 */
#define BES_Y_K  3
#define BES_Y_N  28
#define BES_Y_NP 22
static const float_t bes_y_bnd[BES_Y_K - 1]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982eb8d417eap-1), float_f(0x1.fa9534d98569cp+1),
        float_f(0x1.c581dc4e72103p+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(-0x1.af74bfa0f1304446p-56),  float_f(0x1.bc819b5c860d7c7p-123),
    float_f(0x1.3582afcd83afc392p-2),    float_f(-0x1.e79d562bc880dc48p-68),
    float_f(0x1.e52db13e9c88082p-4),     float_f(0x1.6697eb7a52c7c94p-70),
    float_f(-0x1.b764e92760b00eb2p-5),   float_f(0x1.148f50655c72d72p-71),
    float_f(-0x1.6205e65d735159b2p-7),   float_f(0x1.1b7be86716b33848p-72),
    float_f(0x1.5e13dda4f97ac79cp-9),    float_f(0x1.973c2f40a9b13478p-75),
    float_f(0x1.7a37794b35669df8p-12),   float_f(-0x1.1e7cdbad53d5cdd4p-77),
    float_f(-0x1.05cea955011292f6p-14),  float_f(-0x1.9ccddf5da8dee92p-79),
    float_f(-0x1.a8e17a0608b7b578p-18),  float_f(-0x1.28dd74fd77ef01c8p-83),
    float_f(0x1.c72852f4e2af92a2p-21),   float_f(-0x1.9f3d41ac3886172p-89),
    float_f(0x1.278525d2c78e7218p-24),   float_f(-0x1.dcc635f965d2d348p-89),
    float_f(-0x1.02d626fe002fb314p-27),  float_f(0x1.fd394e9dab079198p-92),
    float_f(-0x1.1806561263f400e2p-31),  float_f(0x1.3a1a66d9d7e4b438p-96),
    float_f(0x1.9f66430fe8bcb2a8p-35),   float_f(-0x1.137478ff85ee2918p-101),
    float_f(0x1.810e58cbe73177b6p-39),   float_f(-0x1.e4e628e64d757aacp-104),
    float_f(-0x1.efb45d4ea2fd7044p-43),  float_f(-0x1.ffb32aaf4642327p-108),
    float_f(-0x1.91e3984adf797494p-47),  float_f(-0x1.6dff1a8acedf64e4p-112),
    float_f(0x1.c92d93ded99c792ap-51),   float_f(-0x1.b4435bfef47a47p-122),
    float_f(0x1.495539e4399b2278p-55),   float_f(0x1.980dfe11818cccf8p-120),
    float_f(-0x1.4fb13f23850c04c6p-59),  float_f(-0x1.501bcfcd7970c89p-125),
    float_f(-0x1.b31a5e13ea7431bp-64),   float_f(-0x1.1214c8eff5b80fbp-129),
    float_f(0x1.91d201a4cbaba1b6p-68),   float_f(-0x1.c278a13c6b69bdb4p-133),
    float_f(0x1.d94b000493254a9cp-73),   float_f(-0x1.8f98078d9c70b8fep-77),
    float_f(-0x1.af4d2e9108a100bp-82),   float_f(0x1.4f70984bdd1341p-86),
    float_f(0x1.4dbe293e8ac23d5cp-91),   float_f(-0x1.e7537993a1a245p-96),
    float_f(-0x1.42cc4662ed7cc738p-101), float_f(-0x1.8fa8956b4b481554p-55),
    float_f(0x1.820996ba22f14e8p-120),   float_f(-0x1.5a61dc95db6ab2cp-2),
    float_f(0x1.f707eb1c230dbbe8p-67),   float_f(0x1.1c77746750248298p-5),
    float_f(-0x1.41a280729bd1951p-72),   float_f(0x1.e7db187e2acf312ap-6),
    float_f(0x1.439e5a43a82f625p-73),    float_f(0x1.118cd1943fbdd72ap-11),
    float_f(-0x1.f8fe5eb41f9eaef4p-76),  float_f(-0x1.402f6bd729acf79ep-10),
    float_f(0x1.121b38a423a4b93p-76),    float_f(-0x1.545e4bb2e3a3faf4p-14),
    float_f(-0x1.35b8d2ddb51e332p-82),   float_f(0x1.ce055cb0e4d4d044p-16),
    float_f(-0x1.00db8965dd6dc6a8p-81),  float_f(0x1.19f9830eef9f654p-19),
    float_f(-0x1.3cb19d37425e3ccp-84),   float_f(-0x1.9610d76662312d1ep-22),
    float_f(0x1.235f243f2f2ef3c8p-87),   float_f(-0x1.dcaa92d23bf3472ap-26),
    float_f(-0x1.8a649b0b249279p-95),    float_f(0x1.d906a98fa844cdacp-29),
    float_f(-0x1.dc24907dbd9d648p-94),   float_f(0x1.fcfb7499ce6edba2p-33),
    float_f(-0x1.95d12c3d17795148p-98),  float_f(-0x1.859fcd12406e61acp-36),
    float_f(0x1.82b7e0d250b259f8p-101),  float_f(-0x1.7ba43ba54963d3c4p-40),
    float_f(0x1.d93cd09bf96f5548p-105),  float_f(0x1.dcaf1797db034aa2p-44),
    float_f(-0x1.d6ea15cebffd5f6p-110),  float_f(0x1.a48306c0fdc43986p-48),
    float_f(-0x1.5a549eba5778204p-116),  float_f(-0x1.c1c22fccc7a24c8ep-52),
    float_f(-0x1.fbef76c4f320e4d8p-117), float_f(-0x1.68a582d2d52f15d8p-56),
    float_f(0x1.bf6743ff940c5184p-121),  float_f(0x1.5113a1dca209b27ap-60),
    float_f(0x1.ff1ec4a8502e683p-125),   float_f(0x1.ee0136e6c570997p-65),
    float_f(-0x1.189ec1ce2b8a7d4p-134),  float_f(-0x1.9af3608d56260a4cp-69),
    float_f(-0x1.ed2e6b51a7e5fd3p-135),  float_f(-0x1.14b8484de06ed2b2p-73),
    float_f(0x1.9f75a0b1cdea9916p-78),   float_f(0x1.027343d5c6255b7ep-82),
    float_f(-0x1.61e7b77f5cf2117cp-87),  float_f(-0x1.99cf6cd4c419daf8p-92),
    float_f(0x1.fc01c3464311670ap-97),   float_f(0x1.3551bed966f7ed3cp-101),
    float_f(0x1.e91b198d39ce27b8p-56),   float_f(0x1.b6e264023d5a1ccp-122),
    float_f(0x1.17c223fd00a1491ep-2),    float_f(0x1.10be430c6eb64334p-67),
    float_f(-0x1.1ce4b4929e6e2beep-6),   float_f(0x1.d999916e6c929f5p-71),
    float_f(-0x1.1ee4a83dd5e20042p-5),   float_f(0x1.2ff099bef42c9c74p-70),
    float_f(0x1.82c42a99bcde699ap-10),   float_f(-0x1.cc23f0d57ea27fe8p-76),
    float_f(0x1.533a61f5e373a21cp-10),   float_f(0x1.fda7cd290e2909ep-78),
    float_f(-0x1.c496b3ae03751408p-17),  float_f(-0x1.622d231e1132d298p-82),
    float_f(-0x1.a9bacea18296e74ep-16),  float_f(-0x1.b84de918072a5c2p-81),
    float_f(-0x1.82184cd1dbef64d2p-22),  float_f(-0x1.2316fa7eac66d5fp-87),
    float_f(0x1.5294e3eb21a36946p-22),   float_f(0x1.bb6157828e94a6p-87),
    float_f(0x1.3d47ac2a6807a2dcp-27),   float_f(0x1.503ec9f897fc6df8p-92),
    float_f(-0x1.72d0c30ebad1e2b2p-29),  float_f(0x1.744dd086ea92daacp-94),
    float_f(-0x1.b81399f6a4fe8446p-34),  float_f(-0x1.40f1636692aaf9cp-99),
    float_f(0x1.26b7ea46b87a17d2p-36),   float_f(-0x1.a29fd1a779121d9p-103),
    float_f(0x1.7c1f0fc8c40b5b7ep-41),   float_f(0x1.902deeed603d045p-108),
    float_f(-0x1.6192bad59a05e9c8p-44),  float_f(-0x1.7e6a25b6088be878p-109),
    float_f(-0x1.cf1be55270b76164p-49),  float_f(-0x1.b634d81d0a39daap-116),
    float_f(0x1.4a544f4712446ca6p-52),   float_f(0x1.08be183e4f659354p-117),
    float_f(0x1.a8c48c95757bdec6p-57),   float_f(-0x1.dba8359d08888c28p-122),
    float_f(-0x1.ed2a159f18efc69p-61),   float_f(-0x1.f6a99a46b565142p-126),
    float_f(-0x1.31d77466972c0758p-65),  float_f(0x1.a23cb1bb28a886c8p-130),
    float_f(0x1.2c7bab47210b145ap-69),   float_f(0x1.17e80ce96c100d08p-134),
    float_f(0x1.642d979aaa2e8dcp-74),    float_f(-0x1.304c0a606b8af78ap-78),
    float_f(-0x1.574e8cd5a2edf7aap-83),  float_f(0x1.02fd6611ea344b5cp-87),
    float_f(0x1.0e96c1f2164af052p-92),   float_f(-0x1.a966e972d2706d1ap-97),
    float_f(-0x1.1fa9bdab15f3dceap-101),
};

/*
 * θ - x + 1π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 0 7 16 0x1.9p-7 45 22 l |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-128, for x < 16.0)
 *
 *   nickle bgen.5c a 0 16 0 0x1p-9 34 16 l |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-128)
 */
static const float_t     bes_a_bnd[] = { float_f(16.0) };
static const float_t     bes_a_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const signed char bes_a_n[] = { 45, 34 };
static const signed char bes_a_np[] = { 22, 16 };
static const float_t     bes_a_coef[] = {
    float_f(-0x1.fcdcb91cdb929b8ap-4),   float_f(0x1.3e1a3d7b3ed1194p-73),
    float_f(0x1.f05b41c43f313f22p-5),    float_f(0x1.cc9665b54af5064p-71),
    float_f(-0x1.507ed9076e01ab7p-3),    float_f(0x1.b7c2f18ee42fe608p-69),
    float_f(0x1.e51ea9803f72ba8p-1),     float_f(-0x1.a6348a3844dc3d64p-66),
    float_f(-0x1.14fcca2adbe7d676p+3),   float_f(0x1.3c2de20805e1226p-63),
    float_f(0x1.b17877fbd3044928p+6),    float_f(0x1.2b39f6bf44fe953cp-59),
    float_f(-0x1.aaef3e4eb6e0ddfp+10),   float_f(0x1.92d469c2001d3cap-57),
    float_f(0x1.f52631cd0aea6e24p+14),   float_f(0x1.513060043101d2p-53),
    float_f(-0x1.51bd76c2306c7b7ap+19),  float_f(-0x1.8d20a34c18d085cp-50),
    float_f(0x1.fd10b52630b2038cp+23),   float_f(-0x1.f2358e74c767c5d8p-43),
    float_f(-0x1.a4bfc0f5194293e6p+28),  float_f(0x1.421ff0fa2db12f6p-37),
    float_f(0x1.77ce5d87aa678414p+33),   float_f(0x1.527b9bd9179be2ap-33),
    float_f(-0x1.669fe71cc07bee4cp+38),  float_f(0x1.32173a97eeb9d56p-28),
    float_f(0x1.6a5b30a3585cfe7ep+43),   float_f(0x1.093b0822e2a0da6p-25),
    float_f(-0x1.80dbeb6ec49341p+48),    float_f(0x1.f685e8f519a4fdb8p-17),
    float_f(0x1.ab232ea659161458p+53),   float_f(-0x1.5f0017a4fff5c2ep-13),
    float_f(-0x1.ecf476a109149dcap+58),  float_f(0x1.e989a108ba7028dp-7),
    float_f(0x1.2695d533cc0309f6p+64),   float_f(0x1.674b76da50e892ep-2),
    float_f(-0x1.6b5b9192a52910c6p+69),  float_f(0x1.cd972ef292aadbp+2),
    float_f(0x1.cd2bfe8823039124p+74),   float_f(-0x1.84ecfb4d30f41e34p+9),
    float_f(-0x1.2c5f7fd996a77adcp+80),  float_f(0x1.bc596d71067337fp+13),
    float_f(0x1.90b5c62d0fcf91e8p+85),   float_f(0x1.7730b36bf8af5c3cp+20),
    float_f(-0x1.1131f8c18f96c988p+91),  float_f(0x1.7c1d19aa60a3fb26p+96),
    float_f(-0x1.0d6f53a77ca189f6p+102), float_f(0x1.84abb11302fbc72ap+107),
    float_f(-0x1.1cc9e8ecc9159a2cp+113), float_f(0x1.a78448b33a656c94p+118),
    float_f(-0x1.4114d3b53d50e118p+124), float_f(0x1.ef1455babbda9d74p+129),
    float_f(-0x1.6f964b4fb5ca2db4p+135), float_f(0x1.0dec0ee7a2f22b4ep+141),
    float_f(-0x1.1c657eeb23991ac4p+147), float_f(0x1.265ad59e5ee5c468p+153),
    float_f(0x1.5d83892b9d666c9ap+154),  float_f(-0x1.8f4cb2f4e8044552p+164),
    float_f(-0x1.061bbfc2552d5808p+172), float_f(0x1.aa5e96d8d1b2f744p+178),
    float_f(0x1.73d11e6ec2d71188p+184),  float_f(-0x1.44ffed0440dfe9a2p+191),
    float_f(-0x1.259655f75912c5c8p+197), float_f(0x1.b77ffc06166dc19ap+203),
    float_f(0x1.e20b3c98b2821c2p+208),   float_f(-0x1.5396a97c13ff6d56p+215),
    float_f(-0x1.e8a5fc69f4190584p+219), float_f(0x1.2b1c43b19aea47d6p+226),
    float_f(-0x1.ff7b7e14118779b8p-4),   float_f(-0x1.7696361bd54b65ep-72),
    float_f(0x1.07633a5317c4864ep-4),    float_f(-0x1.55b43f51d900dc5cp-69),
    float_f(-0x1.9a91a8c2fd8420a8p-3),   float_f(0x1.066bb198494f175cp-68),
    float_f(0x1.7908f97963c19e74p+0),    float_f(-0x1.ac7be4469d3f60fcp-65),
    float_f(-0x1.317784758133fe6p+4),    float_f(-0x1.bd41d84ec7360c28p-62),
    float_f(0x1.7896102146b67d68p+8),    float_f(-0x1.681e28d77738092cp-57),
    float_f(-0x1.4209b569db79505ap+13),  float_f(0x1.aaae896483009b1p-53),
    float_f(0x1.667f1c009ff753d4p+18),   float_f(0x1.cb54c0c96575536p-47),
    float_f(-0x1.effe8a6f4ec2f4d2p+23),  float_f(-0x1.4c1552331425db8cp-42),
    float_f(0x1.9bc484d7545e2c62p+29),   float_f(0x1.19929901ff28fcp-44),
    float_f(-0x1.8f404cd0af8f13bcp+35),  float_f(-0x1.f804ff845980dc24p-30),
    float_f(0x1.ba7f7b5c73a37cd6p+41),   float_f(-0x1.d129d70c1e29e2ep-27),
    float_f(-0x1.1379a58b14f7248ap+48),  float_f(0x1.e71b7587d8940b9p-18),
    float_f(0x1.7be3d2a45170d36ap+54),   float_f(0x1.2c8e02f1bf65f8dp-13),
    float_f(-0x1.1ebb441a611f59cp+61),   float_f(-0x1.baeb5dcaac298c6p-4),
    float_f(0x1.d52a2e27cb04453ep+67),   float_f(-0x1.1ced90d1400ef4ep+2),
    float_f(-0x1.9c9c151ac8ecf72ep+74),  float_f(0x1.8352751b1313f056p+81),
    float_f(-0x1.81ba9c1ce8aa74c2p+88),  float_f(0x1.95641a2615908fp+95),
    float_f(-0x1.bf910e91a4a39a28p+102), float_f(0x1.02a63194ef1c3a2ap+110),
    float_f(-0x1.37c61546aca2a59ap+117), float_f(0x1.82fa708e5c679e68p+124),
    float_f(-0x1.f12c7be5dcea9106p+131), float_f(0x1.6c39965e171b223ep+139),
    float_f(-0x1.0dd588d40c49e7e8p+147), float_f(0x1.5b7f4eb533a55228p+153),
    float_f(-0x1.1ba10674b664046cp+159), float_f(0x1.0f26e57d5681f8c8p+171),
    float_f(-0x1.2003be96aea5ae78p+179), float_f(-0x1.8fe73570b2a81edep+186),
    float_f(0x1.e756727d630d1e68p+194),  float_f(0x1.c6edaae0a425405p+202),
    float_f(-0x1.cb73c5418925574cp+210),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 0 7 16 0x1.9p-7 30 30 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-105, for x < 16.0)
 *
 *   nickle bgen.5c m 0 16 0 0x1p-9 22 22 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-108)
 */
static const float_t     bes_m_bnd[] = { float_f(16.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const signed char bes_m_n[] = { 30, 22 };
static const float_t     bes_m_coef[] = {
    float_f(-0x1.885fc1fad7beaf08p-11),  float_f(0x1.a65e4f85ec0eba9p-76),
    float_f(-0x1.ed01d6f43f8830ep-5),    float_f(-0x1.c2199ee0e188acecp-70),
    float_f(0x1.668bf84893b2b9fcp-4),    float_f(-0x1.095bf0b0eb3eddacp-69),
    float_f(-0x1.6be242c0e579d5aep-2),   float_f(-0x1.15ba02763ac6f114p-67),
    float_f(0x1.489659e16e8d9884p+1),    float_f(0x1.02daad64dfc6bdecp-64),
    float_f(-0x1.b1356f5e5143f2acp+4),   float_f(-0x1.c16705b2ccde482p-62),
    float_f(0x1.75bf4bc3350e0c42p+8),    float_f(-0x1.b1321e7879d2a6p-64),
    float_f(-0x1.8a656f2a11282b68p+12),  float_f(0x1.0eb768ef7081048p-56),
    float_f(0x1.e6b21ab2669b5f86p+16),   float_f(0x1.8a99d47a6267d2dcp-49),
    float_f(-0x1.545868f390c96baap+21),  float_f(-0x1.d7762243aff2439cp-44),
    float_f(0x1.07b065f9a24fcd46p+26),   float_f(0x1.77eb9dd4226bc9a8p-40),
    float_f(-0x1.bd13f7f6b20219d6p+30),  float_f(-0x1.b7431f1d4aee76ap-35),
    float_f(0x1.93de96e4e33dd33ap+35),   float_f(0x1.543c766b023b9cp-37),
    float_f(-0x1.8609fe7c3dc628f4p+40),  float_f(-0x1.5860069ec885ebbp-25),
    float_f(0x1.8da67497fcf3a87cp+45),   float_f(0x1.e5845ac349f00568p-20),
    float_f(-0x1.a928519ac92f0c42p+50),  float_f(-0x1.f7fac3254652c3ecp-15),
    float_f(0x1.da1fb79ecc61bb1ap+55),   float_f(0x1.c9a22e04dd7ca7p-16),
    float_f(-0x1.12866d7496ba238ap+61),  float_f(-0x1.0b6b07ae03c0506p-6),
    float_f(0x1.48e055364f29bc5ap+66),   float_f(0x1.2f6c67a9d7125958p+1),
    float_f(-0x1.955406b32b4de8bap+71),  float_f(0x1.e750c383324dd5dp+4),
    float_f(0x1.0077783255eaa25ep+77),   float_f(-0x1.05eb8ed09e61d33p+12),
    float_f(-0x1.5621d57c9fc87122p+82),  float_f(0x1.38cbfe0dd0aa816p+14),
    float_f(0x1.d555c3b79f9dd46ep+87),   float_f(0x1.daa25847f43d06f4p+22),
    float_f(-0x1.02c4e8692f604204p+93),  float_f(0x1.1f860ff319ed2f44p+28),
    float_f(0x1.1e0671384bb0a488p+98),   float_f(-0x1.46c473fd6e111ad4p+33),
    float_f(-0x1.03f2e310afbd81e8p+105), float_f(-0x1.8db7cf6529487a2p+37),
    float_f(0x1.fbe044abcc022b24p+110),  float_f(-0x1.37933ccd143cae48p+45),
    float_f(0x1.683ac22a8fef986ep+115),  float_f(-0x1.575c0e90cdc05f84p+50),
    float_f(-0x1.167e9dddeedcae66p+122), float_f(0x1.f7e38a671d3fb23p+57),
    float_f(-0x1.6a0a5bde09d17efp+128),  float_f(0x1.4b2c59b74fdfd2ap+62),
    float_f(0x1.5a9c3804960861ccp+134),  float_f(-0x1.fe5c4125eb3ecbp-14),
    float_f(0x1.d8099504039d5dfp-81),    float_f(-0x1.fcbcad989cd79532p-5),
    float_f(-0x1.7938497e1e0ad18p-72),   float_f(0x1.9b7d621dfc435fa6p-4),
    float_f(-0x1.e3e6b9133549ecap-70),   float_f(-0x1.006e1976aefe7cp-1),
    float_f(-0x1.d6673589a042c218p-67),  float_f(0x1.3cc329c555cb7c0cp+2),
    float_f(-0x1.5d3740c7fa792bfp-64),   float_f(-0x1.3dd1d164ad074068p+6),
    float_f(-0x1.55fcc364149120cp-63),   float_f(0x1.cd5262b7e1104a34p+10),
    float_f(0x1.d4697c7920737e2p-56),    float_f(-0x1.c0b7189bb47e70ep+15),
    float_f(-0x1.50508fa77ac5dfp-51),    float_f(0x1.150f2c0a51c2b0cap+21),
    float_f(-0x1.281ffdb7b02b11d8p-45),  float_f(-0x1.a14d55b4c109b26ep+26),
    float_f(0x1.0c882f52b47df86p-40),    float_f(0x1.73b8565aac0137bap+32),
    float_f(0x1.e3dbdce6dbc08c1p-35),    float_f(-0x1.7e5702c3e5fd037p+38),
    float_f(-0x1.5b612d67fb4de42p-29),   float_f(0x1.bd734afde42147dcp+44),
    float_f(-0x1.ffb8c9baf184883p-23),   float_f(-0x1.215fa1cdf7d26636p+51),
    float_f(0x1.cbe9ee35f99235ap-17),    float_f(0x1.9de908af8b92e3d6p+57),
    float_f(-0x1.c8bac8a158d63d94p-8),   float_f(-0x1.423155449a6c36bcp+64),
    float_f(-0x1.9c501c2451400dbp-3),    float_f(0x1.0ea65d8db0058e82p+71),
    float_f(-0x1.a174fdb991a9446cp+6),   float_f(-0x1.ef61ab29b51f04cp+77),
    float_f(0x1.5b001e01810ec6acp+12),   float_f(0x1.e0feb26e2de72764p+84),
    float_f(0x1.406502ccd1edcd1cp+19),   float_f(-0x1.8fa88abac3097fc8p+91),
    float_f(-0x1.0c41cc92f303ca8p+24),   float_f(0x1.800f637ea68ac7d4p+98),
    float_f(-0x1.5ebb42be3f44e024p+33),  float_f(-0x1.f17da31c948a92f2p+106),
    float_f(-0x1.4445874683e5fac4p+41),  float_f(0x1.42e72d1790cad9d8p+114),
};

const BES(_bes_tab_t) BES(_bes_hp0) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(-0x1.cce4b73e6f02775cp-4),
    .lnc_lo = float_f(0x1.d2125717bc8ec93p-69),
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
    .nu = 0,
};

#endif
