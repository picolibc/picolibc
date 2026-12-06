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
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-90, from:
 *
 *   nickle bgen.5c s 0 0 2 0x0.0p+0 12 5 l |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  12
#define BES_S_NP 5
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p+0),
    float_f(0.0),
    float_f(-0x1p-2),
    float_f(0x1.6d3cdf85028p-84),
    float_f(0x1p-6),
    float_f(-0x1.66d7d46b1bcf9cp-80),
    float_f(-0x1.c71c71c71c71c71cp-12),
    float_f(0x1.4b8665ae51f893cp-81),
    float_f(0x1.c71c71c71c71c6c6p-18),
    float_f(-0x1.8723c7038b597da8p-84),
    float_f(-0x1.23456789abcdcc4p-24),
    float_f(0x1.02e85c0898a4228ap-31),
    float_f(-0x1.522a43f647228c88p-39),
    float_f(0x1.522a43efd67fccbcp-47),
    float_f(-0x1.0b31305fbd414014p-55),
    float_f(0x1.56008e8d6af5bf88p-64),
    float_f(-0x1.6981c08c5609c984p-73),
    float_f(0x1.35292dba88d5981ap-82),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 0x1.33d152e971b40p+1 21 7 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-97)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 0x1.6148f5b2c2e45p+2 21 7 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-80)
 */
#define BES_J_K  2
#define BES_J_N  21
#define BES_J_NP 7
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea75575af6f09p+1) };
static const float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.33d152e971b4p+1), float_f(0x1.6148f5b2c2e45p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.19b7921f03c8e0f6p-54),  float_f(-0x1.cb9f876a0a131de8p-120),
    float_f(-0x1.09cdb3655128030ap-1),   float_f(0x1.f23e7f200e5a9964p-66),
    float_f(0x1.ba1deea029495036p-4),    float_f(-0x1.bbc3d098bddc9708p-69),
    float_f(0x1.cfae864368d6fd8cp-5),    float_f(0x1.e7e77d862b12129cp-70),
    float_f(-0x1.1bb1cbe1a4071f3ap-7),   float_f(0x1.c1c992501719e9p-72),
    float_f(-0x1.1f992590d12bc8ap-9),    float_f(0x1.84f90ecd3776c528p-74),
    float_f(0x1.15382ba06cc47b24p-12),   float_f(-0x1.a007e0f7c53a042p-78),
    float_f(0x1.6ed3b9f07eb27b0cp-15),   float_f(-0x1.232c77d228ab69cap-18),
    float_f(-0x1.1cce302821846ec4p-21),  float_f(0x1.7ff99166c207bcf4p-25),
    float_f(0x1.2951bd472735bda2p-28),   float_f(-0x1.5c2c38b2a6314c08p-32),
    float_f(-0x1.bdc468c38ecce3b4p-36),  float_f(0x1.cd41cf60f4a37c04p-40),
    float_f(0x1.f70b010157f7114p-44),    float_f(-0x1.d22df487e436164cp-48),
    float_f(-0x1.ba9765fa773f6a52p-52),  float_f(0x1.72af835340ada24cp-56),
    float_f(0x1.3e6f660805355a82p-60),   float_f(-0x1.120c81d2d919ce52p-64),
    float_f(-0x1.22d850cf3c0dd3ep-70),   float_f(-0x1.fbb40985f6e33b94p-56),
    float_f(-0x1.babc50ee77ca0bbcp-121), float_f(0x1.5c6e60a097822e12p-2),
    float_f(-0x1.2a863ac10bc11848p-68),  float_f(-0x1.f8f72e7a848dc70cp-6),
    float_f(-0x1.fe911553d383f5p-76),    float_f(-0x1.b2150cb41e8c105p-5),
    float_f(-0x1.165c9dc706bbba68p-71),  float_f(0x1.2f7ffe90256b9b52p-8),
    float_f(-0x1.44f5a6e4a6e0b96p-75),   float_f(0x1.27e31fe9a9779258p-9),
    float_f(0x1.36539a79a3437958p-75),   float_f(-0x1.6f641f41956f64f2p-13),
    float_f(0x1.5a6a9473d73d3504p-78),   float_f(-0x1.863f481a43038568p-15),
    float_f(0x1.ad77d748a06c8e7ap-19),   float_f(0x1.32e6d99c6b0b6edcp-21),
    float_f(-0x1.2da37e3842b75ffap-25),  float_f(-0x1.41d72d93a1c68f54p-28),
    float_f(0x1.1d0433d92972ccbp-32),    float_f(0x1.e2f338a8924876b6p-36),
    float_f(-0x1.8498ff6fb04ad13cp-40),  float_f(-0x1.10477ef6a3c9372p-43),
    float_f(0x1.911a4b8616f4d288p-48),   float_f(0x1.de6b842502cfe7a2p-52),
    float_f(-0x1.449b5b4476ebaf02p-56),  float_f(-0x1.51474210615bfab2p-60),
    float_f(0x1.9dab7f718d99c66cp-65),   float_f(0x1.971e75c8d3867ef6p-69),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0x1.c982eb8d417eap-1 23 10 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-102)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 0x1.fa9534d98569cp+1 23 10 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-89)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 0x1.c581dc4e72103p+2 23 10 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-113)
 */
#define BES_Y_K  3
#define BES_Y_N  23
#define BES_Y_NP 10
static const float_t bes_y_bnd[BES_Y_K - 1]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982eb8d417eap-1), float_f(0x1.fa9534d98569cp+1),
        float_f(0x1.c581dc4e72103p+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(-0x1.af74bfa0f1304446p-56), float_f(0x1.bc819b5c860d7c7p-123),
    float_f(0x1.3582afcd83afc392p-2),   float_f(-0x1.e79d562bc880dc48p-68),
    float_f(0x1.e52db13e9c88082p-4),    float_f(0x1.6697eba98f9a5b48p-70),
    float_f(-0x1.b764e92760b00eb2p-5),  float_f(0x1.148f58f3c8210578p-71),
    float_f(-0x1.6205e65d735159b2p-7),  float_f(0x1.1b7bb865518efd08p-72),
    float_f(0x1.5e13dda4f97ac79cp-9),   float_f(0x1.9729ad3dabc6a6b8p-75),
    float_f(0x1.7a37794b35669df8p-12),  float_f(-0x1.1df57f62c6ce0c4p-77),
    float_f(-0x1.05cea955011292f6p-14), float_f(-0x1.8e0b7474b093d7c8p-79),
    float_f(-0x1.a8e17a0608b7b57ap-18), float_f(0x1.595db75f557f292cp-83),
    float_f(0x1.c72852f4e2af928ap-21),  float_f(0x1.9e5ba01cacb5b63p-88),
    float_f(0x1.278525d2c78e734cp-24),  float_f(-0x1.02d626fe002f9dbap-27),
    float_f(-0x1.1806561263f664d2p-31), float_f(0x1.9f66430fe891067ep-35),
    float_f(0x1.810e58cbed24fd6ap-39),  float_f(-0x1.efb45d4e76cce094p-43),
    float_f(-0x1.91e3985422e82d68p-47), float_f(0x1.c92d93dd88197f66p-51),
    float_f(0x1.4955427a2105628ep-55),  float_f(-0x1.4fb16c4e1980c5e8p-59),
    float_f(-0x1.b32285ba35335e82p-64), float_f(0x1.92276d6e16db360ap-68),
    float_f(0x1.db2a032b48a7c8dep-73),  float_f(-0x1.c3200f4a33c417p-77),
    float_f(-0x1.8fa8956b4b481554p-55), float_f(0x1.820996ba22f14e8p-120),
    float_f(-0x1.5a61dc95db6ab2cp-2),   float_f(0x1.f707eb1c230dbbe8p-67),
    float_f(0x1.1c77746750248298p-5),   float_f(-0x1.41bc1aab604fcb1p-72),
    float_f(0x1.e7db187e2acf312ap-6),   float_f(0x1.4242251622124e3p-73),
    float_f(0x1.118cd1943fbdd72ap-11),  float_f(-0x1.d047a3fa2bf4cf2cp-76),
    float_f(-0x1.402f6bd729acf79ep-10), float_f(0x1.c022b18f1202b898p-76),
    float_f(-0x1.545e4bb2e3a3fafap-14), float_f(0x1.af54a592bd1a3254p-79),
    float_f(0x1.ce055cb0e4d4d002p-16),  float_f(-0x1.5739b86c6efc8fa4p-81),
    float_f(0x1.19f9830eef9f67ap-19),   float_f(0x1.8091c770dede6ea4p-84),
    float_f(-0x1.9610d7666230f854p-22), float_f(0x1.aa09baacbeba2d68p-88),
    float_f(-0x1.dcaa92d23bf5b8ccp-26), float_f(0x1.d906a98fa812701ap-29),
    float_f(0x1.fcfb7499cfe4a90cp-33),  float_f(-0x1.859fcd1221d0959ap-36),
    float_f(-0x1.7ba43ba5c943b63p-40),  float_f(0x1.dcaf177f7fd54c4cp-44),
    float_f(0x1.a48306ea3a1897eep-48),  float_f(-0x1.c1c22324d4ad74eep-52),
    float_f(-0x1.68a57fa5f85cd52p-56),  float_f(0x1.510f7b04d229e11p-60),
    float_f(0x1.edf26bf0fc3291bcp-65),  float_f(-0x1.9960a726d815d9b6p-69),
    float_f(-0x1.10105b33acfe5c32p-73), float_f(0x1.59de1345df4bb78ap-78),
    float_f(0x1.e91b198d39ce27b8p-56),  float_f(0x1.b6e264023d5a1ccp-122),
    float_f(0x1.17c223fd00a1491ep-2),   float_f(0x1.10be430c6eb64334p-67),
    float_f(-0x1.1ce4b4929e6e2beep-6),  float_f(0x1.d999936a2c09cddp-71),
    float_f(-0x1.1ee4a83dd5e20042p-5),  float_f(0x1.2ff0cca8d3e68d2cp-70),
    float_f(0x1.82c42a99bcde699ap-10),  float_f(-0x1.cb0057542e8647ap-76),
    float_f(0x1.533a61f5e373a21cp-10),  float_f(0x1.1deb6db76e9372cp-77),
    float_f(-0x1.c496b3ae037513f6p-17), float_f(-0x1.c77bf082b3ed928cp-82),
    float_f(-0x1.a9bacea18296e714p-16), float_f(-0x1.9445ca4ae0ec93c8p-82),
    float_f(-0x1.82184cd1dbef1d0cp-22), float_f(-0x1.d6714d2aae422178p-88),
    float_f(0x1.5294e3eb21a4786ap-22),  float_f(-0x1.46702e7800bf0584p-87),
    float_f(0x1.3d47ac2a686c267ep-27),  float_f(-0x1.72d0c30eb71bfcbap-29),
    float_f(-0x1.b81399f5c3328468p-34), float_f(0x1.26b7ea4c286bca1ap-36),
    float_f(0x1.7c1f10a2e78646e4p-41),  float_f(-0x1.6192b3e039bac1ap-44),
    float_f(-0x1.cf1b2ca7e7582dfap-49), float_f(0x1.4a582d11c634cbb8p-52),
    float_f(0x1.a906db28d4be840ep-57),  float_f(-0x1.eb6a6309b913955ap-61),
    float_f(-0x1.28c4ccdac92f8524p-65), float_f(0x1.4f436ba04404ce3p-69),
    float_f(0x1.0e247a2c3c5049d2p-73),  float_f(-0x1.83dc9681ad882e16p-83),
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
 *   nickle bgen.5c m 0 7 0 0x1.4p-7 20 0 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-71)
 */
static const float_t     bes_m_bnd[] = { float_f(0.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_m_n[] = { 20 };
static const float_t     bes_m_coef[] = {
    float_f(-0x1.3b10bc291bd9a6cep-11), float_f(-0x1.f08fdb33f9d83f1ap-5),
    float_f(0x1.7199b7b08a2405ccp-4),   float_f(-0x1.8753ce8af065f1fp-2),
    float_f(0x1.77a01c7d80935f36p+1),   float_f(-0x1.0ba5cb8a348ba8c4p+5),
    float_f(0x1.fa6511670875b6cap+8),   float_f(-0x1.28891489a3f7f694p+13),
    float_f(0x1.9a4687cd60c4b42cp+17),  float_f(-0x1.44685dc5846fd03p+22),
    float_f(0x1.1e632ef7ca6d5d36p+27),  float_f(-0x1.163d75d51554ebaap+32),
    float_f(0x1.2144b6276cbee54ep+37),  float_f(-0x1.2d049b14d729a74ap+42),
    float_f(0x1.7ddde74800e276cep+47),  float_f(-0x1.75c68daeeba3b064p+53),
    float_f(0x1.7b51422ca53838dep+58),  float_f(0x1.e8d30cdcb1997f4cp+63),
    float_f(-0x1.4f484969f2629ddap+67), float_f(-0x1.ec93eac150996f46p+76),
    float_f(0x1.2fbc9e273e57bbeep+82),
};

const BES(_bes_tab_t) BES(_bes_tab0) = {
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
    .m_k = 1,
    .nu = 0,
};

float_t
name(j0)(float_t x)
{
    return BES(_bes_j)(x, &BES(_bes_tab0));
}

#endif
