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
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-94, from:
 *
 *   nickle bgen.5c s 1 0 2 0x0.0p+0 12 5 l |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  12
#define BES_S_NP 5
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),
    float_f(0.0),
    float_f(-0x1p-4),
    float_f(0x1.29d8144993ap-89),
    float_f(0x1.5555555555555556p-9),
    float_f(-0x1.557ba40b6f5f1188p-74),
    float_f(-0x1.c71c71c71c71c71cp-15),
    float_f(-0x1.58a6e68458d644bp-81),
    float_f(0x1.6c16c16c16c16c02p-21),
    float_f(0x1.6f1a5fda8d263e4cp-86),
    float_f(-0x1.845c8a0ce5128456p-28),
    float_f(0x1.27e4fb7789ec794ep-35),
    float_f(-0x1.522a43f64dc1f35ep-43),
    float_f(0x1.2c9758d7985e3beap-51),
    float_f(-0x1.ab81e82a48cd8664p-60),
    float_f(0x1.f1758918fad29e6p-69),
    float_f(-0x1.e212f7587c9b24d4p-78),
    float_f(0x1.7dd1c2c92fa14408p-87),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 0x1.ea75575af6f09p+1 21 7 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-79)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 0x1.c0ff5f3b47250p+2 21 7 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-101)
 */
#define BES_J_K  2
#define BES_J_N  21
#define BES_J_NP 7
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365bc032467p+2) };
static const float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea75575af6f09p+1), float_f(0x1.c0ff5f3b47250p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.1b9c1c3fb286f344p-54), float_f(0x1.9f648e28e15e5c8cp-119),
    float_f(-0x1.9c6cf582cbf7e904p-2),  float_f(0x1.86d1fe381be2358p-72),
    float_f(0x1.ae8a39f51ad072bcp-5),   float_f(0x1.fd2c89332099ep-80),
    float_f(0x1.b589d1da139042d8p-5),   float_f(-0x1.c3afc16019d6baep-70),
    float_f(-0x1.537544c331da8baap-8),  float_f(-0x1.d7af293fb06a2f6p-75),
    float_f(-0x1.24b34099590639fep-9),  float_f(0x1.1536eee70045cf08p-74),
    float_f(0x1.6e4c2d5354226324p-13),  float_f(-0x1.143657c8561006ep-81),
    float_f(0x1.83a06e30c410bba6p-15),  float_f(-0x1.9799d4c9f256a11ep-19),
    float_f(-0x1.33825cd2e2e00c18p-21), float_f(0x1.17069233e9c0ecdcp-25),
    float_f(0x1.4569b22b129c6e1p-28),   float_f(-0x1.03b9e965448df638p-32),
    float_f(-0x1.ec62311f30d0de4p-36),  float_f(0x1.5ec84e45d822d7acp-40),
    float_f(0x1.17a4124ea294d4d8p-43),  float_f(-0x1.67cb05d024105a1p-48),
    float_f(-0x1.ee83e881b8e797a8p-52), float_f(0x1.21ed2f7b88f86fd6p-56),
    float_f(0x1.5ec1a8e7edf1b83ep-60),  float_f(-0x1.717fee8e38838368p-65),
    float_f(-0x1.b067c54f9b5c6524p-69), float_f(0x1.049770ce74c2e1f4p-55),
    float_f(-0x1.6d06dad2f0bad51p-120), float_f(0x1.33518b3874e8a594p-2),
    float_f(-0x1.3a02e9e198f35a18p-67), float_f(-0x1.5e70dc60362c2fa4p-6),
    float_f(0x1.8bb9634a3b1cbaep-74),   float_f(-0x1.80c83bdeee5b0324p-5),
    float_f(0x1.bf7d4d4b36767f3p-71),   float_f(0x1.9a4b292e3de44988p-9),
    float_f(-0x1.15c4bfcc27863358p-74), float_f(0x1.13fbc7d698216e26p-9),
    float_f(-0x1.40313e303bfbe6f8p-75), float_f(-0x1.07358bbdbff923d4p-13),
    float_f(-0x1.961dee0afdcd0598p-79), float_f(-0x1.796a751f890519dp-15),
    float_f(0x1.4255b015ade9763p-19),   float_f(0x1.3026e0ce9778a31ep-21),
    float_f(-0x1.d48dcdaea31609aap-26), float_f(-0x1.44639d7f69f8c8b8p-28),
    float_f(0x1.c62ccb31c8cee56ap-33),  float_f(0x1.ecae91fc3ae5b038p-36),
    float_f(-0x1.3bb6978a65b21ed4p-40), float_f(-0x1.183f2e2f6576f6bcp-43),
    float_f(0x1.4ade1d1cff15722ap-48),  float_f(0x1.ef94ef7ada061682p-52),
    float_f(-0x1.0fd1691df9bf6092p-56), float_f(-0x1.6027cf4f49dd5998p-60),
    float_f(0x1.6bad80b08ed7c87p-65),   float_f(0x1.d844d4de2e506888p-69),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 0x1.193bed4dff243p+1 23 10 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-80)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 0x1.5b7fe4e87b02ep+2 23 10 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-83)
 */
#define BES_Y_K  2
#define BES_Y_N  23
#define BES_Y_NP 10
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4affba175p+1) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.fd52a9b5d67777b2p-55),  float_f(0x1.4ff9ce11af972aep-121),
    float_f(0x1.9480ef7f8cc111f6p-1),   float_f(0x1.966234dcb1bca54p-68),
    float_f(0x1.1433054bb1ef1d1ep-2),   float_f(-0x1.866802aca02360b8p-67),
    float_f(-0x1.37d71c727f091ba2p-5),  float_f(0x1.e7e8cdf2b161956p-71),
    float_f(-0x1.35f4193c6875db62p-5),  float_f(-0x1.25edb874861a5de8p-70),
    float_f(-0x1.5dfd7833147b1834p-9),  float_f(-0x1.76eb97afa8488e4p-74),
    float_f(0x1.c75a58b2963555dp-10),   float_f(-0x1.217120bdbda5c07p-76),
    float_f(0x1.5d972cd4641600fcp-13),  float_f(-0x1.02717a364e4357cp-82),
    float_f(-0x1.4847d3c4c4b6b968p-15), float_f(-0x1.8ea9fd5b71c50028p-80),
    float_f(-0x1.ed16a66cf94d38d6p-19), float_f(0x1.fdf80858d63985ep-85),
    float_f(0x1.180866e41f5ccfbp-21),   float_f(0x1.840f1d7b7409ffaep-25),
    float_f(-0x1.3b348cdb3953efc8p-28), float_f(-0x1.8dfb3aabd68bfc4cp-32),
    float_f(0x1.f6e53748658591b2p-36),  float_f(0x1.21471f75fca274bcp-39),
    float_f(-0x1.2b1109b92034229cp-43), float_f(-0x1.3abc17a3c9f78718p-47),
    float_f(0x1.1357e47307460dc4p-51),  float_f(0x1.0a6ade174c4c8b9cp-55),
    float_f(-0x1.943e3ce0cb3a4c4p-60),  float_f(-0x1.6abc981be8576da6p-64),
    float_f(0x1.e66921573fe95958p-69),  float_f(0x1.dff9d2a04448bef2p-73),
    float_f(0x1.bb638a8d0bb1c9c8p-51),  float_f(0x1.8b6603982bf152ep-116),
    float_f(-0x1.a0e485a4ac48705p+0),   float_f(-0x1.22306200aa0f94d8p-65),
    float_f(-0x1.5d783db51237317ep-3),  float_f(0x1.8ff98ed873b3caap-69),
    float_f(0x1.9b3495289b111fb4p-3),   float_f(0x1.54098967f3eef3p-73),
    float_f(0x1.cd42acfdb1ca6c8p-6),    float_f(0x1.4fc605b1d7c9f16p-71),
    float_f(-0x1.ce25038511bc357ap-8),  float_f(-0x1.973655303bd74be4p-73),
    float_f(-0x1.5f3e64ef796f830ep-10), float_f(-0x1.dc97dffa180372fp-77),
    float_f(0x1.a014a186c522647ap-14),  float_f(-0x1.a01df2961201e3e8p-80),
    float_f(0x1.00c0679f136f499ep-15),  float_f(0x1.3414e06e14a7675p-80),
    float_f(-0x1.df4a3374e66dd412p-22), float_f(0x1.e727deb9b69a80fp-88),
    float_f(-0x1.b9afe813e0fd063cp-22), float_f(-0x1.2105206bde87d018p-28),
    float_f(0x1.f46e8b7bd4cc1614p-29),  float_f(0x1.59dd006a1c79fd82p-34),
    float_f(-0x1.9188c2a87f83abbcp-36), float_f(-0x1.5a04339cf9278252p-41),
    float_f(0x1.e02616b9ef1233d8p-44),  float_f(0x1.c1f2c561016f9b5p-49),
    float_f(-0x1.bc4980aba1e0e582p-52), float_f(-0x1.abc960cccd44bb04p-57),
    float_f(0x1.4765231e560ec7ap-60),   float_f(0x1.3c265d9c735d765ep-65),
    float_f(-0x1.7eea458341a7122p-69),  float_f(-0x1.988d8ed8e32e75a6p-74),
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
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 20 0 l |
 *       sollya | nickle bgen.5c
 *   (error 2^-71)
 */
static const float_t     bes_m_bnd[] = { float_f(0.0) };
static const float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const signed char bes_m_n[] = { 20 };
static const float_t     bes_m_coef[] = {
    float_f(0x1.db58bea77586f77ap-10),  float_f(0x1.78b0229838c31fa2p-3),
    float_f(-0x1.62e3ccf8b0f5b2cp-3),   float_f(0x1.2d3a270ea88418c2p-1),
    float_f(-0x1.030412618d5984bep+2),  float_f(0x1.5b45a458394e1c0cp+5),
    float_f(-0x1.3c4a4611e7a974a4p+9),  float_f(0x1.68fe6db4508469bcp+13),
    float_f(-0x1.ea32420689f4ce84p+17), float_f(0x1.7e1e9ce18806163p+22),
    float_f(-0x1.4d8e067c4dfb47e6p+27), float_f(0x1.410ae87b96323dp+32),
    float_f(-0x1.4b4e6e5cf2694598p+37), float_f(0x1.578a29a62b9a7e9p+42),
    float_f(-0x1.b09bc5aca2bf530ep+47), float_f(0x1.a0ddfe83cc25010ep+53),
    float_f(-0x1.a63715aeef29b11ep+58), float_f(-0x1.078b297c55b11564p+64),
    float_f(0x1.4d3e3a29b41b4ef6p+67),  float_f(0x1.0f07d5546e514bd4p+77),
    float_f(-0x1.4d2c54345e0c90a8p+82),
};

const BES(_bes_tab_t) BES(_bes_tab1) = {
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
    .m_k = 1,
    .nu = 1,
};

float_t
name(j1)(float_t x)
{
    return BES(_bes_j)(x, &BES(_bes_tab1));
}

#endif
