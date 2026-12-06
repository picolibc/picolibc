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
#define WANT_FLOAT128
#include "local-libm.h"

#if defined(float_t)

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/* the centers come from zq.5c, in j0_128.c */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-134, from:
 *
 *   nickle bgen.5c s 1 0 2 0x0.0p+0 16 6 q |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  16
#define BES_S_NP 6
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p-1),
    float_f(0.0),
    float_f(-0x1p-4),
    float_f(0x1.063cd51480fcda338f1c2d2d7cp-128),
    float_f(0x1.5555555555555555555555555555p-9),
    float_f(0x1.b21fa5404f35da68f7e753f9f58p-125),
    float_f(-0x1.c71c71c71c71c71c71c71c71c68bp-15),
    float_f(0x1.9ed525642828bd203546bbf3d078p-130),
    float_f(0x1.6c16c16c16c16c16c16c16c0b276p-21),
    float_f(0x1.9a381534ee6e120654c206a3b7f4p-136),
    float_f(-0x1.845c8a0ce512956d9b1df50861cdp-28),
    float_f(0x1.879ac667ec819d93f09b3eb4175cp-143),
    float_f(0x1.27e4fb7789f5c72ef015b8b036a8p-35),
    float_f(-0x1.522a43f654869a7ec7b643990d6p-43),
    float_f(0x1.2c9758daf5ccfb19d720fc3b649bp-51),
    float_f(-0x1.ab81ea75fcdf40c45228f88c672cp-60),
    float_f(0x1.f17697cf1ceec06c5afbea7ce6ep-69),
    float_f(-0x1.e2637bef9df8c45b3e5727e28ad2p-78),
    float_f(0x1.8bce588ee8c91e599e99fb9f1581p-87),
    float_f(-0x1.165e7ba599e5c94be7eeada18bfdp-96),
    float_f(0x1.53580748c407bd1d8f206da314b1p-106),
    float_f(-0x1.69d368c1a79e2b07be7224996687p-116),
    float_f(0x1.4b49157771046f68a1f1d99535efp-126),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 0x1.ea75575af6f08a7faa958b936a7p1 32 8 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-134)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 0x1.c0ff5f3b4724fe4dd9262dbc7d8ep2 32 8 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-166)
 */
#define BES_J_K  2
#define BES_J_N  32
#define BES_J_NP 8
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365bc032467p+2) };
static const float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea75575af6f08a7faa958b936a7p1), float_f(0x1.c0ff5f3b4724fe4dd9262dbc7d8ep2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(0x1.d5569ccdfd2a7675bfb1cbc096afp-116),
    float_f(0x1.c26b468bab4d2b0805efcba4864p-233),
    float_f(-0x1.9c6cf582cbf7eda43dd79134ad3fp-2),
    float_f(0x1.7f92586187eb8fb75bd43141ccc6p-116),
    float_f(0x1.ae8a39f51ad03a51ca3335946b5p-5),
    float_f(-0x1.bcc2568204dfef3d474ab770606p-122),
    float_f(0x1.b589d1da13904a22609a59d2b287p-5),
    float_f(0x1.a4f492cef9cd052fcca31d6619ecp-120),
    float_f(-0x1.537544c331da6c33437c0e9d521fp-8),
    float_f(-0x1.9882ebd4a97630ed00762659b8f8p-124),
    float_f(-0x1.24b3409959063fbba0ba9be31f57p-9),
    float_f(-0x1.0d184c5999f7c807bcc73149a3aap-123),
    float_f(0x1.6e4c2d535422431903606b09c87cp-13),
    float_f(-0x1.3bc54dbe111b35b62ea5e8a1eac8p-128),
    float_f(0x1.83a06e30c410930b3d1815c7011p-15),
    float_f(-0x1.bc66edd612426e20a8baca34ebp-132),
    float_f(-0x1.9799d4c9f2548dc032e236405894p-19),
    float_f(-0x1.33825cd2e2c167fec47f697a4249p-21),
    float_f(0x1.17069233e916c18a5cec4a860fb5p-25),
    float_f(0x1.4569b22afc3c7f21224b32685b45p-28),
    float_f(-0x1.03b9e96510569e9dc95ad206b849p-32),
    float_f(-0x1.ec62310af5f5261498446904a88cp-36),
    float_f(0x1.5ec84e47b6f4f18c07ae8cbba9aep-40),
    float_f(0x1.17a40c9422e173e2d35e2e0deb15p-43),
    float_f(-0x1.67cb1d0030c9b88f2bb61f792a9dp-48),
    float_f(-0x1.ee7ff918f9b6982a8503abc70ee9p-52),
    float_f(0x1.21fb8bdc4d7f9d74bd87816b39f3p-56),
    float_f(0x1.5e0517dd0b5cd5da460cf3df26a1p-60),
    float_f(-0x1.792595a1eec31274f7a149bddf0dp-65),
    float_f(-0x1.95a682022e1e430be34e01b0bc64p-69),
    float_f(0x1.9438c4649bce7e4a688998f03982p-74),
    float_f(0x1.87f5c943c7ad7b09a0151834882fp-78),
    float_f(-0x1.6b418eb5eaafa7a22238a713e5f2p-83),
    float_f(-0x1.4098ce59d4af6cd10a932c1ba827p-87),
    float_f(0x1.15affd0a828f2f0570556cfc7bd7p-92),
    float_f(0x1.c1b00425a6d9a45789f5ffdb3397p-97),
    float_f(-0x1.6d92aae163d2334d7194a65d302fp-102),
    float_f(-0x1.116b2db3cf1074a7d9029dcd616dp-106),
    float_f(0x1.a128b94da25dac62a65b9a481099p-112),
    float_f(0x1.2106532a9feb51c6954248684924p-116),
    float_f(-0x1.3c282428b49104492a199a383ce6p-122),
    float_f(0x1.2486465f26a5fcbc7f73071f471ep-113),
    float_f(-0x1.fec3ffa58cf11d9ade3bcf3ed384p-228),
    float_f(0x1.33518b3874e8a6bc8b40cfb8291ep-2),
    float_f(-0x1.facf6ac655f49d66b9c5e2f40fp-122),
    float_f(-0x1.5e70dc60362bf2769ac5308e564dp-6),
    float_f(-0x1.68f58c4867fb0b63013217aaa7ep-123),
    float_f(-0x1.80c83bdeee5b05db61c577da0b23p-5),
    float_f(-0x1.f77df0f72c8c2d2cfb83a6f3bbb8p-120),
    float_f(0x1.9a4b292e3de424f6b082ac8b5443p-9),
    float_f(0x1.1a249d87333b4cb698f3b43b0adp-125),
    float_f(0x1.13fbc7d6982170c43f76b734404bp-9),
    float_f(-0x1.a7037c307ae55f4ab7a114a341e8p-123),
    float_f(-0x1.07358bbdbff911c52a925910e778p-13),
    float_f(0x1.3799c9ab873933b19ffb5b8fdfeap-127),
    float_f(-0x1.796a751f89051051d8f409b4c98ep-15),
    float_f(-0x1.a859f8752d40eba584772a6a95d4p-129),
    float_f(0x1.4255b015aded3882683808adbbaap-19),
    float_f(0x1.3026e0ce97ab8ca2fd25b30e445fp-21),
    float_f(-0x1.d48dcdae92f2c55ece20ef49ba45p-26),
    float_f(-0x1.44639d7eeb0a5cb675e954eb5c0ep-28),
    float_f(0x1.c62ccb4a32eb4809c32330c3e717p-33),
    float_f(0x1.ecae92e854456bf34c083ac876b6p-36),
    float_f(-0x1.3bb6898d73cd26fafa9ff085e8fcp-40),
    float_f(-0x1.183edbb8ef55e3ae710d61848a33p-43),
    float_f(0x1.4ae3e7e4cce3d5930d265f863441p-48),
    float_f(0x1.efbb1e700730826561da9e3c5cf1p-52),
    float_f(-0x1.0f28da3efa3f3c04b98c264f2102p-56),
    float_f(-0x1.5ec318df9b80494f632298792d4fp-60),
    float_f(0x1.6555a9522c4d2c77c8916e7a8968p-65),
    float_f(0x1.9633c7f0b84313c1a5b34801df88p-69),
    float_f(-0x1.83145fa069717b616ec5d578172cp-74),
    float_f(-0x1.881cba2b8290e2a543c9c85aff2bp-78),
    float_f(0x1.5ee830f89e4f3e7fec46f615fc99p-83),
    float_f(0x1.405fdcaf70d97074746910292226p-87),
    float_f(-0x1.0e3b8d121d876cd271eadbc3a98dp-92),
    float_f(-0x1.c10face1b8d1344d7dd7808255a5p-97),
    float_f(0x1.64492bcf06a741268838449952bfp-102),
    float_f(0x1.0abbe176e324e2e1df8bdaeb215cp-106),
    float_f(-0x1.dad11f7c17fb432b7c31300ac624p-112),
    float_f(-0x1.97dfc396f14c524e0988d94f7ab6p-116),
    float_f(-0x1.1385f3e6874fbb4556e4c53a4ap-123),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 0x1.193bed4dff242e42e1af2de6403p1 32 10 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-123)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 0x1.5b7fe4e87b02e77f9eeb08a3a2fcp2 32 10 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-129)
 */
#define BES_Y_K  2
#define BES_Y_N  32
#define BES_Y_NP 10
static const float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4affba175p+1) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193bed4dff242e42e1af2de6403p1), float_f(0x1.5b7fe4e87b02e77f9eeb08a3a2fcp2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.18b91c97c81aca140ea57efc6dfcp-113),
    float_f(-0x1.49b352d50928c607ac86082cd98p-228),
    float_f(0x1.9480ef7f8cc10db6d29c9b97af74p-1),
    float_f(-0x1.fa0b8b027188aa797840706a76ep-117),
    float_f(0x1.1433054bb1ef20f0c65187687b8ep-2),
    float_f(0x1.81c46dad0faff8c6136ec3a426ap-120),
    float_f(-0x1.37d71c727f09067a3665489a0cd8p-5),
    float_f(-0x1.bf32234d15627521240c91c5b692p-119),
    float_f(-0x1.35f4193c6875db949ea675bd90e7p-5),
    float_f(0x1.77a3405dcd4ff543246bb8ebfb1p-119),
    float_f(-0x1.5dfd7833147b2fe55d9fda7653d2p-9),
    float_f(0x1.d5ebd2a7dbc3a6d06b9247b6d15ap-123),
    float_f(0x1.c75a58b2963553894987e326076ep-10),
    float_f(0x1.4affb6afe4ad60a21b0bce8c80ccp-125),
    float_f(0x1.5d972cd464161106b03fe0e4b703p-13),
    float_f(0x1.2ee19519ba6464d5dd3f51b3215p-127),
    float_f(-0x1.4847d3c4c4b6a5d742a8f55eaaddp-15),
    float_f(0x1.9ebc24cc8a42b0d4a9371c7f3b4p-129),
    float_f(-0x1.ed16a66cf94ffa834fb063762e8fp-19),
    float_f(0x1.00a7aeaa5cab6397c5449d6b5e1cp-133),
    float_f(0x1.180866e41f52a428879184ada638p-21),
    float_f(0x1.840f1d7b74e9b760ee73ad775e82p-25),
    float_f(-0x1.3b348cdb31f8e35f7b7c691960bep-28),
    float_f(-0x1.8dfb3aac27dee41c714edffd0802p-32),
    float_f(0x1.f6e53741be5bea9c9495723bc4b7p-36),
    float_f(0x1.21471f842b6b1bec3d2dc97119e6p-39),
    float_f(-0x1.2b1107dab595a4fb82811c24cc81p-43),
    float_f(-0x1.3abc172cbe1742596632a72ecd18p-47),
    float_f(0x1.1357460dc2a29aa01027d246e333p-51),
    float_f(0x1.0a689e76aa8cc83691797bc9dc14p-55),
    float_f(-0x1.940a0f4c951d4cd784284ac7c437p-60),
    float_f(-0x1.69466b8feab1b6b9ab54f78e49e6p-64),
    float_f(0x1.e3912f4300517280cfc9fb28d052p-69),
    float_f(0x1.918a5e86c3614e9269e7201c534ap-73),
    float_f(-0x1.e1069bf22ba211781020c209ff45p-78),
    float_f(-0x1.749bfc31c519b1997e00eb756b29p-82),
    float_f(0x1.93fcb3ebe9e5ee0e34785c5e5524p-87),
    float_f(0x1.251ef263ee3bef8ead5e97ec91bp-91),
    float_f(-0x1.224760464697183d2ef9dddcfe42p-96),
    float_f(-0x1.8c596d08a61779fa2003aafd238fp-101),
    float_f(0x1.67f7b6940d67a4d6801da0675596p-106),
    float_f(0x1.e6a80e7f49a010c2225551e6547p-111),
    float_f(-0x1.7d04e9eaeea6a3ffe0221f677a1fp-117),
    float_f(-0x1.0993cfc01fcf423864cd5c2b4ab4p-111),
    float_f(-0x1.3e17b9dab7a22a01ac4cc6c7258p-230),
    float_f(-0x1.a0e485a4ac487b2477e05151a359p0),
    float_f(-0x1.f3da0d2a69ffe8acc5e3696abebp-115),
    float_f(-0x1.5d783db5123687136f0e2f629f3dp-3),
    float_f(0x1.30bedf06326380724f57873fadcp-118),
    float_f(0x1.9b3495289b113d20fcfd09193f9ap-3),
    float_f(0x1.3887f4540250a7a63214d880a744p-118),
    float_f(0x1.cd42acfdb1ca17430fc75b447c26p-6),
    float_f(-0x1.379b0458cc4b08e882b78bd61dc2p-120),
    float_f(-0x1.ce25038511bc79839280910be664p-8),
    float_f(0x1.9914f9145c6d729684616e1bbf5p-124),
    float_f(-0x1.5f3e64ef796f63f57e92f43a2e01p-10),
    float_f(-0x1.2e78131b38ad2f3996aedd29a1dap-124),
    float_f(0x1.a014a186c522ebb02838248d3201p-14),
    float_f(0x1.fefc0fbe550ff5f9d00d3878d236p-128),
    float_f(0x1.00c0679f136f4341de354b4cc5d1p-15),
    float_f(0x1.a4cd3064002fc87171070bdd1d74p-130),
    float_f(-0x1.df4a3374e6760937ad71672e8497p-22),
    float_f(0x1.d3c6a53aab4223e23afd321a33p-137),
    float_f(-0x1.b9afe813e10135484db2ae65feebp-22),
    float_f(-0x1.2105206bdbfb9e71aaa60a306f3cp-28),
    float_f(0x1.f46e8b7bd7fd1aff9f200e9da8p-29),
    float_f(0x1.59dd00696de7fa2dae30598c2d15p-34),
    float_f(-0x1.9188c2aa18484617d51002e2cfecp-36),
    float_f(-0x1.5a0433605a33f237498b8e62fdccp-41),
    float_f(0x1.e02617cad56c5522843c882fec68p-44),
    float_f(0x1.c1f2aa3854856e043862be877197p-49),
    float_f(-0x1.bc49f907919fd7e27e0fe5037f79p-52),
    float_f(-0x1.abc1d5dc9f197e1bad3a530f4aa4p-57),
    float_f(0x1.4786ceaa90c34113ad571957007fp-60),
    float_f(0x1.3afc5db80feaef52d93cda0c787bp-65),
    float_f(-0x1.89bfc25692c85b60b75a656e9b99p-69),
    float_f(-0x1.748243acd219dc2bbca1a40c60acp-74),
    float_f(0x1.89554a91c2f7fbb08de38b51411ap-78),
    float_f(0x1.6ae3676a76a9ca63d2f0d6529accp-83),
    float_f(-0x1.4ba78a733b603bf8a25d3d7f144ap-87),
    float_f(-0x1.28e60fb6e2c1398fa498dd18524ep-92),
    float_f(0x1.de60203d1e7f8c74d762d9fd9bc7p-97),
    float_f(0x1.9e45f7beaa8e69f071419b0c9cffp-102),
    float_f(-0x1.29e9174fe7b89ca6ad61e3c5f344p-106),
    float_f(-0x1.ea2d7bcc6f808fecb0a249027265p-112),
    float_f(0x1.258ca6dd081e41662ea1f84894cp-116),
};

/*
 * θ - x + 3π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 1 7 10 0x1.fp-7 65 42 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-227, for x < 10.0)
 *
 *   nickle bgen.5c a 1 10 16 0x1.cp-8 65 42 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-228, for x < 16.0)
 *
 *   nickle bgen.5c a 1 16 32 0x1.4p-9 65 36 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-227, for x < 32.0)
 *
 *   nickle bgen.5c a 1 32 0 0x1p-11 65 25 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-227)
 */
static const float_t bes_a_bnd[] = { float_f(10.0), float_f(16.0), float_f(32.0) };
static const float_t bes_a_ctr[]
    = { float_f(0x1.fp-7), float_f(0x1.cp-8), float_f(0x1.4p-9), float_f(0x1p-11) };
static const signed char bes_a_n[] = { 65, 65, 65, 65 };
static const signed char bes_a_np[] = { 42, 42, 36, 25 };
static const float_t     bes_a_coef[] = {
    float_f(0x1.7d8972ddf5d8ca25b6b8d24f1bp-2),     float_f(0x1.cf1bfa6eb5680a1b08969f20de4cp-116),
    float_f(-0x1.3bb3e261404f334408183ddc6832p-3),  float_f(0x1.981f20ea0a33b2de08e52c071ea8p-117),
    float_f(0x1.2a91c3898bfa710e6a1627ceb381p-2),   float_f(0x1.0686f125bd0a3083c8586113e46p-117),
    float_f(-0x1.50e5d18994363b35da52a27311e6p0),   float_f(0x1.e14f422e1e99b6fd5af638fcea78p-116),
    float_f(0x1.43a40803d85b3a90ecc7f7f8d8aep3),    float_f(0x1.f797b6e187ccb2e0bae5cc93d95p-113),
    float_f(-0x1.b5e7e9a11a7c1a6cb9daa594e7c5p6),   float_f(-0x1.312afae27573024bea309e9b482p-108),
    float_f(0x1.77ecd5e308c4de423eecbf19505cp10),   float_f(-0x1.9f14380ff29eb639da3d31752524p-104),
    float_f(-0x1.80dadf02050349f537cd6fce673p14),   float_f(0x1.a994ca6e87520bbaa070f933f0e8p-102),
    float_f(0x1.c36b55b3772428e7904eedd05321p18),   float_f(0x1.e1e8a03782bc6d6959413588c53p-98),
    float_f(-0x1.271e2c164dc6373c8128860dfc66p23),  float_f(0x1.e0b498c2ae3020ae374242003578p-92),
    float_f(0x1.a5bccdb3df761242b176b79b176ap27),   float_f(-0x1.eff265690a60d2ad7a23e7e7fcp-94),
    float_f(-0x1.448f05ff8b6f29143298a881baa9p32),  float_f(0x1.4bb0fdf576c3f5352457ef6e12a4p-82),
    float_f(0x1.0a0408492cebee2c345b20e9f498p37),   float_f(0x1.6303576d43549bc6de2e7c061bbp-80),
    float_f(-0x1.cc5ce82d9a96f1ff5302d6f73486p41),  float_f(0x1.11f0b531648829b83107611b5046p-73),
    float_f(0x1.a19b235ac583b69bad2e7ef859a9p46),   float_f(0x1.1ace276ff212074f9106ae8aa05p-70),
    float_f(-0x1.8ae110b3cc6d1770362e07159eebp51),  float_f(0x1.7ca7d5790e2938fd21b8e50fc378p-64),
    float_f(0x1.8365ba2699b97611430c4b7c2fa9p56),   float_f(-0x1.9a457089fcedb2e340796bb1cce6p-58),
    float_f(-0x1.88c6efcdd641750397a93e86805cp61),  float_f(0x1.34345fa4cd11ebaa898d925792b6p-53),
    float_f(0x1.9a347f4d6033ccc56e703a568f2p66),    float_f(0x1.e51190c4414a7de7286a578c2eeep-48),
    float_f(-0x1.b80cdddb9ddba6f26ce7d50583efp71),  float_f(-0x1.dacb325901422cc6f97f8f2f5ab8p-44),
    float_f(0x1.e3bad9f8990c0fa06a22f03c4793p76),   float_f(0x1.c98864a59e548b1a863a2e49643p-39),
    float_f(-0x1.0fdf90273f1657ec586eefcb13e1p82),  float_f(-0x1.ece6aa0902e3258700b97f06d90ep-32),
    float_f(0x1.37ef2373f994e52d715b919fa93ep87),   float_f(0x1.0cd87e16a1eb578d251bc257c6a8p-29),
    float_f(-0x1.6cba3fcc4f6567b567a6a265667cp92),  float_f(0x1.d1aa4f45c48a3f8077e68749e32ap-22),
    float_f(0x1.b1fb51f2da4248c168437f1f6ea1p97),   float_f(0x1.a29c7a88365702d194cbc2cb335p-18),
    float_f(-0x1.066bbf6760ed5c9541854a095005p103), float_f(0x1.e09b04a5120b0654325301137eep-11),
    float_f(0x1.42331c09150700149b43f2a97e58p108),  float_f(-0x1.bb2b305c9a8d65e55119070c6166p-6),
    float_f(-0x1.913979fb34f55a16a138cce50e5ep113), float_f(-0x1.4b59cd639f7080449db2ad61277ap-1),
    float_f(0x1.fa4901924ed241714a2042b051c3p118),  float_f(0x1.101c98430d5284e73b4dcf575a8p1),
    float_f(-0x1.436b4d07a5eb560cbe3d3514da92p124), float_f(0x1.b5f9b0fe3c7f53e2941f3f72fe9p7),
    float_f(0x1.a20f8bc3b5d0b274c2a09f9ff04dp129),  float_f(0x1.d0331ff7bb6efa354c6cdeb2d4ep14),
    float_f(-0x1.1130bfc027ba57b0c47cd0faffe6p135), float_f(-0x1.8b6fa4e161d861c53daa560336f8p19),
    float_f(0x1.68c6e74a9cc0417ca0ccf73ff008p140),  float_f(0x1.4732f911c4a383b03150343a8fd8p26),
    float_f(-0x1.e12825b770041857251d844ba8a5p145), float_f(0x1.7d3f31b723b004312ba056bcd24cp30),
    float_f(0x1.43dbf7c4c2c319cd5072ef7da89ep151),  float_f(-0x1.7dfe6d1c526d4f781bf2f7c6e528p35),
    float_f(-0x1.b7d92571e3c13b0b40dc1f0c51adp156), float_f(-0x1.57afcac8caff2f110b8bc964363cp41),
    float_f(0x1.2d372a030c24ab55585cc7cf6a8fp162),  float_f(-0x1.f05efebb9ad9e3b0ef913203886p47),
    float_f(-0x1.9fe084cc7258b02cb58b2a84ae1ep167), float_f(0x1.305119cc75cb2677e3f2fa54a4p49),
    float_f(0x1.214c06d1cf5cffe2451efa85ef4ap173),  float_f(-0x1.c5d83a2757e5a07ec610a6dac436p59),
    float_f(-0x1.95700031085ade4bb2f87d4b403fp178), float_f(0x1.6e74b5fbcd2dabf287901e7690fp64),
    float_f(0x1.1e17779ec6aeb5e758e9651f7cefp184),  float_f(0x1.854f22add4bc39ee776c2370ef4cp69),
    float_f(-0x1.9675af01b7aaab4f4fed8556fdccp189), float_f(0x1.a6d769959471f2e7b17792848bcp75),
    float_f(0x1.2296c7cbb2308082ff30acfc23d1p195),  float_f(-0x1.a20ed22b8f7ba47b86bd4106f35fp200),
    float_f(0x1.2e7f8aa1f72a5a64774e7024827bp206),  float_f(-0x1.b83fba723bb508fe3805f536e3b6p211),
    float_f(0x1.421d0ebc6305ee9f7561d8534b7ap217),  float_f(-0x1.d9d599d540469fc6b7fa2768f23bp222),
    float_f(0x1.5e46976cca96bdb9663a0f917cc9p228),  float_f(-0x1.04332417c60a979b7bd61983a5bcp234),
    float_f(0x1.845ee672abaa17344ae4c226af2p239),   float_f(-0x1.232c49691aa7e2e9eec7447f481p245),
    float_f(0x1.b6d34dfeed2ffa12d1e9dda273c3p250),  float_f(-0x1.4be2000aa76904b6bd84f5b4699ap256),
    float_f(0x1.f50c318cccb2e017df0ff13cb22ap261),  float_f(-0x1.7db705a458063158de1cfc0f42bcp267),
    float_f(0x1.3012091c2ca0bc0517d19b1bc8c6p273),  float_f(-0x1.d50f828f327e3e5fb422e0d56d4bp278),
    float_f(0x1.1dfafa9f4b3a2798ad723b383d7ep284),  float_f(-0x1.b018eee9ff06fb69a7c851fd73bep289),
    float_f(0x1.5d9cf62c77c703f296e7a1c8f34ep296),  float_f(-0x1.1a6baa810db6b94c273ed8ee2483p302),
    float_f(-0x1.6d09097f54cd746f3f50944e3105p306), float_f(0x1.500c2d172057f6b12b5a5a6a2001p312),
    float_f(0x1.11a7479a323376df2bb027cf5d83p320),  float_f(-0x1.be45670a942d75e2bc9120666534p325),
    float_f(0x1.7ede5c48a34cc372a4c42d9ff079p-2),   float_f(-0x1.808aace6c3f0aa3558239cfe06bcp-117),
    float_f(-0x1.463a0fffcd2d5f040784bc90b181p-3),  float_f(-0x1.0a7ebea831cf9d68ff9e411154fap-117),
    float_f(0x1.512fbaa3006676664c3b73a7d62p-2),    float_f(0x1.34785b1731c989cff069469fae26p-116),
    float_f(-0x1.bffb4e2bcd2db7d31594b877ded2p0),   float_f(0x1.37abfa0f759c8580a6f29547304p-118),
    float_f(0x1.0edc4c349163e21813051b9dbcbep4),    float_f(0x1.d8b19ddf8387d8a4f453ea8d5c38p-112),
    float_f(-0x1.e8372d57cb9cfa68d700072dab46p7),   float_f(-0x1.5687990f622a3d7831ebfd550dd8p-108),
    float_f(0x1.24dd453accf14beb0926566d5256p12),   float_f(-0x1.75a0f2e5930361c62f4ac3e2335p-104),
    float_f(-0x1.b454fabc8242c038e96fe1074f8ap16),  float_f(-0x1.8e1a50300458fd31b2ef7c6227ep-101),
    float_f(0x1.8167565db6ebfd80752d8af0bc54p21),   float_f(-0x1.e4ab9e60bb47e18cfc6ff8588f1cp-94),
    float_f(-0x1.86b40622b5b42cd7c6302f83bf03p26),  float_f(-0x1.40b5d73977d2a3ddfe254934139p-89),
    float_f(0x1.bbd94092372ca93e13fc92b00f57p31),   float_f(-0x1.b31944a922582716c8a16ab6b04ap-83),
    float_f(-0x1.1575aed85759f6a03476f7afa2fap37),  float_f(0x1.ee4c96aad1039549d71caa636478p-77),
    float_f(0x1.7874caf26ea2f542e481facd0697p42),   float_f(-0x1.2ca546fb8aa3f9bfbe92376c4244p-72),
    float_f(-0x1.1218215ff2e8f102bb379edc0bbcp48),  float_f(0x1.9317e0de9db2e1cff4e691752966p-66),
    float_f(0x1.a88e6af999adbd7aaf514d75592fp53),   float_f(0x1.0fc32b4835bded5dab5f392fa08ep-61),
    float_f(-0x1.5b34dc30614f65b1a2b035685d36p59),  float_f(-0x1.17ea93b2b68d9b949da970ad7814p-55),
    float_f(0x1.2a07a0aefe7f34f5f0bce6e714b3p65),   float_f(0x1.a8d46222aa2df0f6346b1bcff06p-49),
    float_f(-0x1.0b257a4cff821992db1f8a5c35e7p71),  float_f(0x1.12ba5b2355c4c2d5ef1b4be41feep-43),
    float_f(0x1.f1fe408422f076be4a352c3e1c02p76),   float_f(-0x1.62bdb373ec6ce2ba3a7957019aep-39),
    float_f(-0x1.e0df7ab1eecce5aefc8f956f20b8p82),  float_f(-0x1.40167b64d49f8d0cfee2a45ad3cp-34),
    float_f(0x1.df8b9c2211d8551c38e58f526fa4p88),   float_f(0x1.8ad2f0942171b715c4cccb7cbb6p-26),
    float_f(-0x1.ec87924225fec7d53b549927f6f3p94),  float_f(-0x1.70c306d477dfd0058e48057166a8p-21),
    float_f(0x1.03e0cc6147b69a7e6908e7c77d53p101),  float_f(-0x1.6b09207cce501e529fe38e04776ep-13),
    float_f(-0x1.192edf021538bbdc75de181a0d3p107),  float_f(-0x1.87e4d801d9a54e24a1c9c348110cp-7),
    float_f(0x1.375a93488777f45b60abbff026ebp113),  float_f(0x1.dd0d40916dab353b4b17e2eb5ed2p-1),
    float_f(-0x1.603f67a78dc13d5d2183e8228c0ap119), float_f(0x1.deaea394636f0182d63911d71b1cp4),
    float_f(0x1.9690ff9f4873a6a47761c7239637p125),  float_f(0x1.0d52cbadf5059db4be2a47052e9p9),
    float_f(-0x1.de1d0219413ddb60ba4bb0a0c476p131), float_f(-0x1.8f90b07c3c6c8cfe1f39ffc5d74ap17),
    float_f(0x1.1e1697b816c48b7960c51b8b7036p138),  float_f(0x1.90e81f3717b0ea5807a09ddb2b8p21),
    float_f(-0x1.5c0af2bd252c1f99e9fb51219318p144), float_f(-0x1.115f91ad6aa79682ac3ff7b81d1p29),
    float_f(0x1.ae01d172d347d9a5b098b762674p150),   float_f(0x1.50249580b9a338a63d54b2d5412ap36),
    float_f(-0x1.0d88d01739afd738bc859f4cea3cp157), float_f(0x1.2c9a958b9f84898af4d30486c428p42),
    float_f(0x1.56938352728af4f15c3e61c94deep163),  float_f(-0x1.10ebffdf8a783621cd7f34e16dep47),
    float_f(-0x1.b91dc3cac9191a4a5184cc00e431p169), float_f(-0x1.4dcc53255e4eeae5daad2130c21p53),
    float_f(0x1.1f8698504aeda5888211da0037e1p176),  float_f(0x1.d7532999c72be9864236ecbb9034p61),
    float_f(-0x1.7b3e06d5a9357a9239c641d05ee2p182), float_f(-0x1.0808054d908130fa789dbaad8478p68),
    float_f(0x1.f9d0eb3f63ef0d7ae70db2c38735p188),  float_f(-0x1.754e9e5b050eaba89510ed667b68p72),
    float_f(-0x1.54e996678dc355633ec02f671b9p195),  float_f(-0x1.249a8291dad8af3cbcbd773b4094p81),
    float_f(0x1.d0355333b79af773524fb9d0a81ap201),  float_f(-0x1.d25aa9e685c96390db42c5c9f9a2p87),
    float_f(-0x1.3f1cc243934f65c4d8b94aeb2061p208), float_f(0x1.290ca6bd7dd4926407aa6f339efap94),
    float_f(0x1.bacd564eac4d3006bef4d031ab21p214),  float_f(-0x1.1647395a1d0892bb8c5a544247fep100),
    float_f(-0x1.35f0caf08f352ec4fa51ba201e31p221), float_f(-0x1.679c3bd07a8e5e97ee7971c6a7a6p107),
    float_f(0x1.b5923d9537bc8244aa13500a5ae4p227),  float_f(-0x1.3764cdc854e3a0182670f5bd174bp234),
    float_f(0x1.bea9e335f673941b621729f7cb2fp240),  float_f(-0x1.42c053bd0efb303b00f9100b42f4p247),
    float_f(0x1.d5cb9b673d021cd1e3662e58678bp253),  float_f(-0x1.584b96ec2eb303b4add494fb0e4fp260),
    float_f(0x1.fc027d0ee3337e1ffe7b35b9719ep266),  float_f(-0x1.792506a3bf0a31185918a569c673p273),
    float_f(0x1.19c54f0a3648bbcb09efd65d245p280),   float_f(-0x1.a82775e3cf22f839d5a1ef690ff5p286),
    float_f(0x1.40cd0d7dc56c80b16bc43dfd99e2p293),  float_f(-0x1.e2e467ecee2acc8769b2db57894ap299),
    float_f(0x1.6f1f7ddb65aa5da63d87073d0323p306),  float_f(-0x1.2a6ae9f7d11de91fece640c4ebcap313),
    float_f(0x1.deb1e387dda9a18116d41fcf3bbfp319),  float_f(-0x1.1cf15aa0d59df36ef77e7cdebc5fp326),
    float_f(0x1.47f8cfd18149f91bf529a042dec2p332),  float_f(-0x1.2e94568ef793a6a18ab7130734afp340),
    float_f(0x1.77dca86fb552093f05a185d2063cp347),  float_f(-0x1.7a6c08ff6f62f860e07b30fb95f3p351),
    float_f(-0x1.77072a00679bee25cbd906e35a02p360), float_f(-0x1.3875ed06338ca8c668434133eefep366),
    float_f(0x1.22badebe2ba9bbc194f57930a06bp375),  float_f(-0x1.0d3d1deb787b7066296baa31d032p381),
    float_f(0x1.7f97921d6de665e9c97fb922a227p-2),   float_f(-0x1.10ac41008b8932d136763f8b7da2p-116),
    float_f(-0x1.4c5fd5b489801a36bfe68a1540d3p-3),  float_f(-0x1.061547abaabae0531af74a557f4p-122),
    float_f(0x1.6b1015e9a7bf7ee4f30834dd1c94p-2),   float_f(-0x1.c936a3770a763e78d744fb6e0316p-116),
    float_f(-0x1.0d5de983849daafa1384dfa749dcp1),   float_f(-0x1.d6532a060bfe8b1b9cac1a040e14p-113),
    float_f(0x1.817d235c0e6f194465b9abf6f97ap4),    float_f(-0x1.23959f70c97d7fe4e7dfa2479a56p-110),
    float_f(-0x1.b30e37ceef04b35d791c8d22ab1fp8),   float_f(0x1.45d826b695d01f1698bade98bb18p-108),
    float_f(0x1.58ca065beed05db91e3bb32b2c1ap13),   float_f(0x1.82f2e22b29f13233b8806b45153cp-102),
    float_f(-0x1.6490844e194b69af8f68f04183f2p18),  float_f(0x1.d82a701e3613fbadd3773f1ff188p-96),
    float_f(0x1.c962205876e456cee71a358cdccdp23),   float_f(-0x1.ae009cc0de58b7275a339e251538p-91),
    float_f(-0x1.5ea9364a022fbf4f1ecad8f35a66p29),  float_f(-0x1.90575d4ee8df262a5a8f1116e58ep-85),
    float_f(0x1.387a0a3754fcfbd0aef10e992da5p35),   float_f(-0x1.139c55f7e1edfa00607743540a06p-79),
    float_f(-0x1.3ca89a88caa6ec98033b957498b5p41),  float_f(0x1.83ec5511c5b6ead6e7c62cc926e8p-73),
    float_f(0x1.66a5dd38bc93514327332a2a1104p47),   float_f(-0x1.07c70eec956ae825c7a7d129a5e2p-67),
    float_f(-0x1.bfa9029c58eaf3d4d4c37827d5c6p53),  float_f(-0x1.932ac698f8a14f850fcf4b04f30ep-61),
    float_f(0x1.305d9f711917e184224c54c03b5ap60),   float_f(-0x1.fe04a2925ddca89d4e3d256942eap-54),
    float_f(-0x1.be979c11218031aadb69ac5a7dc9p66),  float_f(-0x1.73fc2f197e1666362edb25201dd8p-49),
    float_f(0x1.5eb497f1bfb80751c12a0e18e39ap73),   float_f(-0x1.ee0c5e88d59aac78c0ac00c462cp-43),
    float_f(-0x1.24cac19cb93dc771cc018480d025p80),  float_f(0x1.d8d834f1dc4146baa7281549da5ap-34),
    float_f(0x1.025ce3c034b269c7c0be0d55fbbep87),   float_f(0x1.8a0df6829ecd9d07e64fa811ef9p-27),
    float_f(-0x1.df845c73a55dfb3ff9d32171fe78p93),  float_f(0x1.97487aef47308bd3cbaa6371dcep-25),
    float_f(0x1.d1f0504ba5b2db5ca527c23ae241p100),  float_f(-0x1.ee198fa9b8ffbd747a2b3d1f004p-16),
    float_f(-0x1.d842c341e1cfc44af495ce14691fp107), float_f(0x1.4720c5d1b5b1739f9e2a37be9ebp-7),
    float_f(0x1.f1a2d1d5b58f89c69b20eaeb5d23p114),  float_f(0x1.0140993acd20d1ae4a65c6acb4p-3),
    float_f(-0x1.0fc5f2c7bd27b90e2ffdb7cfeb1ep122), float_f(-0x1.5e901981fa0e5a935b1c854d4f48p6),
    float_f(0x1.32e4eff049d976dcbb39239a05f4p129),  float_f(0x1.0ee37a8425adeec25a554c3718ap11),
    float_f(-0x1.6572dbbdf948ce2f38d6bf8b99c9p136), float_f(-0x1.a3818b37325f5c3803233c1b01cp19),
    float_f(0x1.ac858f2f060c3587f542e16d6a07p143),  float_f(0x1.b3c8f443e1d44be2ebb1b41e993p28),
    float_f(-0x1.07e34c61ae4368e2e9f91066e4c5p151), float_f(-0x1.176dbd71e8fb9d71b459b7765f48p35),
    float_f(0x1.4d54dd46b2b23a017b9bbcf824a4p158),  float_f(-0x1.0b5a8c6c74449f05e4364bf00788p42),
    float_f(-0x1.af2adde4560746e0f9f62769d2c6p165), float_f(-0x1.cc33cf765d3be6bfc7e6c79f4aap49),
    float_f(0x1.1d297abc35faec191add63383c06p173),  float_f(0x1.9d9c6558ec4f3c577714f31a0152p59),
    float_f(-0x1.813b043fd0f24e16ae237074337ap180), float_f(0x1.fe5a77dfcefa63f0a0cdeafa85e8p66),
    float_f(0x1.0970d81a4a17d2692fdeeb9469c2p188),  float_f(-0x1.cb4d57be84ecc854078fda8a4c6p73),
    float_f(-0x1.74c2980cd8c5c5a579bedc53b0c6p195), float_f(-0x1.1be993038901eca59b60bb0a74c4p81),
    float_f(0x1.0a73f27d2fd51b8699989ee15aap203),   float_f(-0x1.5217e44a079e5c50d3ae4b434bfp89),
    float_f(-0x1.83719d3b64bf2c2dcc5b5dc6f56ap210), float_f(-0x1.e7c09ed2e22304e0d6a7de46e44p94),
    float_f(0x1.1e4483eca92456473315c5ade02ap218),  float_f(-0x1.ad927d2631b82c44e0c99fb5dbaap225),
    float_f(0x1.470fdcd4932f758d6e6935fc19e3p233),  float_f(-0x1.f90a1c613f09c7874c2c1ac38ce5p240),
    float_f(0x1.8b2dc7c1316a8f642e8d6d3d443fp248),  float_f(-0x1.3931e3f48b54812b33b4a739479p256),
    float_f(0x1.f68e28f1ff4b34f9fa8f69e81a33p263),  float_f(-0x1.97f7216d12b531db0dc293c64a5dp271),
    float_f(0x1.4ef0b1008cc2eea360864b8826adp279),  float_f(-0x1.15faad42c662026f07e184d02d6cp287),
    float_f(0x1.d21ec281afd839a9dba5c3119fe6p294),  float_f(-0x1.8ac42c57018c7cdeb8e5aeab28dap302),
    float_f(0x1.526cc9197cc58e88645619f70a57p310),  float_f(-0x1.248aec1b939ac9880d7e3dbf974bp318),
    float_f(0x1.f43b551d8cc5844daca7a12fd02p325),   float_f(-0x1.b38899b6f091de3c16c03226dc4ap333),
    float_f(0x1.b0980d773d97c18934a865dadc03p341),  float_f(-0x1.932269248833dbb6adddd79f06a3p349),
    float_f(0x1.574ff7a2477bd4309fc1cc7506edp356),  float_f(-0x1.8b84ac4baa9456782f5f80932a4fp363),
    float_f(0x1.6a742f52124145209c1d983d55b9p374),  float_f(-0x1.99a560b430b1cfc2c780d76927dcp382),
    float_f(-0x1.c3684387229a6daff185a8c2a435p390), float_f(0x1.1fd4eddb8d2aaf184ec78355d12p399),
    float_f(0x1.1623c58ff34061d7247edece9ad8p408),  float_f(-0x1.3ec0c7a8f8b66785f092fae67ee7p416),
    float_f(-0x1.1b794979d57e3485f7533c5ec6cep424), float_f(0x1.4283caff1aebd3156729c40fdbfp432),
    float_f(0x1.b53594401bc73bb6e08d3e4302f9p439),  float_f(-0x1.d4008bc4ea91bf3f15865736f21fp447),
    float_f(0x1.7feb05ea7da523907e79d27d29fp-2),    float_f(-0x1.7e2f3745dcc4e4ed73c5667471ap-117),
    float_f(-0x1.4f42fb2c41ab012dc648d6abc4aap-3),  float_f(-0x1.2fd6493489b9dad68153e3dd5d58p-117),
    float_f(0x1.784a3d18784fb2691edd1d912f42p-2),   float_f(-0x1.29b62218a0c191d3daff8de13e1p-118),
    float_f(-0x1.27d26f7786e0f3157d2b936773d4p1),   float_f(-0x1.92252718b72de16c34577c400674p-113),
    float_f(0x1.d1631a0556a32b9a102baa0cedb2p4),    float_f(-0x1.0dedc57618b5aa98060d99ef40f8p-112),
    float_f(-0x1.2ccc3976832de01a0bc9c2322e25p9),   float_f(-0x1.efb38e06eb483cec5cb26ce2a2bp-107),
    float_f(0x1.1d61b5f22f9ffd20f7cf84282292p14),   float_f(-0x1.1a9e8478a771a04037ea950a5958p-100),
    float_f(-0x1.71e871a118dfe397dc5083f8f46ap19),  float_f(0x1.4a5f59f31b10094a0ec9bd99f8c8p-95),
    float_f(0x1.3783a63b39f71f466659d3a76ed9p25),   float_f(-0x1.d35fb3848b628b408efd85658468p-90),
    float_f(-0x1.486708245c842f2a49febc381c07p31),  float_f(-0x1.c4c5f4528b7f3bfa369bc987a4f4p-83),
    float_f(0x1.a50190f1990b3b3f6bdd0803729ap37),   float_f(0x1.ecd4b8a3fded9696e9e3d0dd13b8p-77),
    float_f(-0x1.40a16d7708d3761d7a4418203b71p44),  float_f(-0x1.fe65b7592176270981062570ae8p-76),
    float_f(0x1.1ca7075516dd8b950c9f90537684p51),   float_f(0x1.9264285c96596ce01a4d2bb8f816p-63),
    float_f(-0x1.21f223e7aac673efac118b3f473ep58),  float_f(-0x1.55d26bbbf2f1e65dcd344651770cp-57),
    float_f(0x1.4e538cd05f11f3be7d8227094c4p65),    float_f(-0x1.998315a303745882637971569782p-49),
    float_f(-0x1.af6592d40ea444fb6f6acc154494p72),  float_f(-0x1.cba7265c336b4c43d06a40fd5e38p-43),
    float_f(0x1.3461209d9e6d58e26bc8be60215cp80),   float_f(0x1.3563c6850d53b6393631c62e8e24p-35),
    float_f(-0x1.e44664f8c5cb8f6af46280f684a9p87),  float_f(0x1.27943c1b5b770340a158417edf8p-27),
    float_f(0x1.9e827760f056acbabe13d7ce2543p95),   float_f(-0x1.e0c573f9d2c471ef0bd93b71ed58p-19),
    float_f(-0x1.802c9e4b98d007bd9274eb5c7ca4p103), float_f(0x1.ed54e42c3268644a10b684ed818p-11),
    float_f(0x1.7f40ec4084ec97f622cb189017a2p111),  float_f(0x1.f13eb3303a12e0a49c372e6b054p-3),
    float_f(-0x1.995b47e77eb49c35322eb2fed596p119), float_f(0x1.3e0bf2c5224fb240d57f964cde42p5),
    float_f(0x1.d1ead8738d2141070a2d666bf3d8p127),  float_f(0x1.2be3cb3d005bb5b96d19c46245ep10),
    float_f(-0x1.19552443f3474abfc21696917733p136), float_f(-0x1.37e16262dac19868a30c25f21678p20),
    float_f(0x1.671a4fd1ce17077a55d2a0b8967fp144),  float_f(0x1.8b9b22e0eabaa457a1b511a4426p26),
    float_f(-0x1.e2c9ecbf9689714e0eccc9401b19p152), float_f(0x1.54be1cd36f760c37f812cc4e8f5cp161),
    float_f(-0x1.f7894678bb8e37f1703740ad0d2ep169), float_f(0x1.847983db0a826cfae2d0299560abp178),
    float_f(-0x1.382d79b0c6cdea5af62d390d310bp187), float_f(0x1.04b9bb2cbdfd5c72843d43d5cabfp196),
    float_f(-0x1.c3b3514f766e84e0e43029a38308p204), float_f(0x1.9510a0d0d8bd6714fea34fa9f828p213),
    float_f(-0x1.77632f48edea366340e90b150abep222), float_f(0x1.66ee341c7c27dac5733c5319876dp231),
    float_f(-0x1.6191ca0c690aa752bbfef2c6edc2p240), float_f(0x1.667b2d23542b9d4cfab7070f93ecp249),
    float_f(-0x1.755ba621d8578e51c8118f9a33e8p258), float_f(0x1.89f2b65705be10f393272b16ff5ap267),
    float_f(-0x1.ad62861cdbaab29e4ef8079104dcp276), float_f(0x1.33a413dd99a2bcadffb6d83f937cp286),
    float_f(-0x1.780ffb024256bec1c078f15a9a94p295), float_f(-0x1.0ef5983a4c61affd1698347f36d9p306),
    float_f(0x1.ab551a45ce07a7cbfd186eeb51dp315),   float_f(0x1.af93629d8e24fb32a4ae9683615p328),
    float_f(-0x1.3b2181537bfe7c699b98e1063c1ep338), float_f(-0x1.aec745a84a4c7df130ec2ff16d15p350),
    float_f(0x1.36984397d1e87a0f7e2e1dccc283p360),  float_f(0x1.71fddec7d9f9401893d5e3338281p372),
    float_f(-0x1.06e5a0ef1af871ca50334948e1b8p382), float_f(-0x1.089e8f87f8f59944c808bdcb4bf2p394),
    float_f(0x1.73050f245dbc300e2c7160180cdcp403),  float_f(0x1.37ea7e575fc2c4af44038cac8a64p415),
    float_f(-0x1.afdb1f9847488c9330db2cad1c23p424), float_f(-0x1.2977abf3f3cb79a27ede25edc4ffp436),
    float_f(0x1.970622d4ffa025548acabba945f1p445),  float_f(0x1.bf65dcd4bac87e8d721ac82513c4p456),
    float_f(-0x1.2eba69671dad7f992e5667067fbep466), float_f(-0x1.fe824b11c0c36ec285d27574efaep476),
    float_f(0x1.55e1f150e2ce00091452e97d6c3bp486),  float_f(0x1.9f2edf2018927c519f043753104fp496),
    float_f(-0x1.135e47ef84c6c0f159c4b0e1b157p506), float_f(-0x1.aca991ce8c313c090cbe5780999dp515),
    float_f(0x1.19bed995e58ef816a15260deb26fp525),  float_f(0x1.a6280d34ed067da96691f23ae762p533),
    float_f(-0x1.13204f1f2aadba1d80b8d031bd9fp543),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 10 0x1.fp-7 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-124, for x < 10.0)
 *
 *   nickle bgen.5c m 1 10 16 0x1.cp-8 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-124, for x < 16.0)
 *
 *   nickle bgen.5c m 1 16 32 0x1.4p-9 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-129, for x < 32.0)
 *
 *   nickle bgen.5c m 1 32 0 0x1p-11 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-129)
 */
static const float_t bes_m_bnd[] = { float_f(10.0), float_f(16.0), float_f(32.0) };
static const float_t bes_m_ctr[]
    = { float_f(0x1.fp-7), float_f(0x1.cp-8), float_f(0x1.4p-9), float_f(0x1p-11) };
static const signed char bes_m_n[] = { 27, 27, 27, 27 };
static const float_t     bes_m_coef[] = {
    float_f(0x1.6e84213c58f2cb1123d571100e75p-9),   float_f(0x1.74f9a7c2e9aad8bc3f9a7493e2bbp-3),
    float_f(-0x1.50c9363aa66784c0564be716d95ep-3),  float_f(0x1.064324b11ae29ab6bc5d7c128b13p-1),
    float_f(-0x1.8d57b44c4f2aef6f7f95ec4070fcp1),   float_f(0x1.c594edd581646804707529f3a829p4),
    float_f(-0x1.55e5a0e1b4caccfb247c2102a538p8),   float_f(0x1.3b6da932d585ae6cde6df5ad2c1ep12),
    float_f(-0x1.537f7370d1b1c1dfa178309eafccp16),  float_f(0x1.9cb6de407d1a9051354f9307005ap20),
    float_f(-0x1.14eaf1623993ce250028bd0172a3p25),  float_f(0x1.9357f25d4ae9e9a82bb44da9ea07p29),
    float_f(-0x1.3ac7ffb4ee86fa6c8029459e99ecp34),  float_f(0x1.04a7cddf593f8ca4d1a684040c93p39),
    float_f(-0x1.c66b4ff9d59d688216d09c855a82p43),  float_f(0x1.9e56cae1d0047aec1d3192d7e0aap48),
    float_f(-0x1.892012826a4eb5d46c56da265c8dp53),  float_f(0x1.82756bef3693876f5e11d9b84438p58),
    float_f(-0x1.883065e5e9f48ba15ecc829095aep63),  float_f(0x1.999ad633859c7349f425a30e1aafp68),
    float_f(-0x1.b70c8f402a8a2dfb906b80fb2f0fp73),  float_f(0x1.e2102c64cb78b5fad7ff72930e6ep78),
    float_f(-0x1.0f53b9fbe4a230e0f787a03f77b8p84),  float_f(0x1.3622d9054f603aa0259d9f145d5cp89),
    float_f(-0x1.58c3236a994bd703815af51305a5p94),  float_f(0x1.9f8f6ef73d8bc421e1b68d9c024p99),
    float_f(-0x1.5cac2b28b0c5648d749a253f1df8p105), float_f(0x1.9872955c9d19ce87936ed6efccd5p110),
    float_f(0x1.4db1de29543faee392e5c4959792p-10),  float_f(0x1.7acca27a81653afe40c9227a3a3bp-3),
    float_f(-0x1.6dee3c9fb1fe01d9ff528972204dp-3),  float_f(0x1.4798ef5eee630637bc4d248f3baep-1),
    float_f(-0x1.31ab979223e2e02c8cdab95187acp2),   float_f(0x1.c844ef20495dc4019dabe2f81f56p5),
    float_f(-0x1.d9326eff8edd90ca10719365ecbbp9),   float_f(0x1.3988a2df20040b6702603843012ep14),
    float_f(-0x1.f6a9821d3f46287006ffd221e90cp18),  float_f(0x1.d55d7a2da3cc64736ed551a7344cp23),
    float_f(-0x1.f0b6ea7e384a1afa91f76299781cp28),  float_f(0x1.23d1fb784f7653a9328bd065b187p34),
    float_f(-0x1.76bf7e876d089cf7b38fc0f74fabp39),  float_f(0x1.03bc2af35839e17b932befec3d13p45),
    float_f(-0x1.80cd293b0f366f72d692670075b6p50),  float_f(0x1.2e32b64c6a1e42bca75e529cee45p56),
    float_f(-0x1.f3e151c5d7f11f82a2c1539a1948p61),  float_f(0x1.b1003c6796db68dd3becc5b1e231p67),
    float_f(-0x1.86fbd6cafaae5abdcb3232b1d041p73),  float_f(0x1.6e8be53092949802e1b2d0d7650ap79),
    float_f(-0x1.638909673ef80895da92c614ff8ap85),  float_f(0x1.641d3951a03a0f4f4bde31850d23p91),
    float_f(-0x1.6fff5f79a9171230ea5e80f210b9p97),  float_f(0x1.8092f84a539378f740b346db80a5p103),
    float_f(-0x1.8c97044a1e7933ecc5db64e4704ap109), float_f(0x1.e1ec83dcf4d3d1d8ea714304629fp115),
    float_f(-0x1.6f3601d5f5f0f9fa0ca900745e71p122), float_f(0x1.4fad93a72cd202be74e84ad1b886p128),
    float_f(0x1.decdb325412b7a2260e105e03f6p-12),   float_f(0x1.7e1853301909cae415aac52d8511p-3),
    float_f(-0x1.807387be240bfc7c7e76973b804cp-3),  float_f(0x1.79355b7f5ee927348cc5156079b6p-1),
    float_f(-0x1.985da727372f1009962ca6cd9d6dp2),   float_f(0x1.766ab0c14b9e82178d4bc8babdep6),
    float_f(-0x1.f7eb1db7e70b400daf4cc8df84a7p10),  float_f(0x1.c801bba54ec70f632d66d87c5087p15),
    float_f(-0x1.058b0872c1a62aa268dcf28662c4p21),  float_f(0x1.6c88e173f90c73813acf5127869cp26),
    float_f(-0x1.2b0b06cdbe354741713023d0a8b3p32),  float_f(0x1.19cd7c2f5d4690f855e97f966634p38),
    float_f(-0x1.2b3a02b5a0a8339383a1d96558ep44),   float_f(0x1.608276b55fa55207183ff28426d2p50),
    float_f(-0x1.c6f451ef957efbb685e64429af83p56),  float_f(0x1.3e4a3a3ca07296d2670c2b08fdd5p63),
    float_f(-0x1.dea1fbae51f679260fba0536bdeep69),  float_f(0x1.7fec3eded98d6311ce91bfa060c4p76),
    float_f(-0x1.4677a2c62c7f1c77d189617b4d45p83),  float_f(0x1.24ab7b5877591ee3525abe7f3f42p90),
    float_f(-0x1.137e5d5d1e7e88cb2b2dae3b8dc2p97),  float_f(0x1.10340fa5ab297929a4cc25f13f56p104),
    float_f(-0x1.1588faccd51636e867c3052aea5cp111), float_f(0x1.146edd0b46bfcf6ec2d7a0e75863p118),
    float_f(-0x1.3cc6afcf01568435d94c3ad19b2ep125), float_f(0x1.08bbe3cd78ffaa26d2c65c7e9e78p133),
    float_f(-0x1.1d16747733a6866bf6577e40dd13p140), float_f(0x1.ae6ea94baeb4df570f718496112cp140),
    float_f(0x1.7fce99a64bd1967e4e2f2080f2c4p-14),  float_f(0x1.7f9d4cd46ff8f255db5b10fcddcap-3),
    float_f(-0x1.899b41b8edf96930bfcd22400fdep-3),  float_f(0x1.94bb0330cd1c84e3d3a67d207fdap-1),
    float_f(-0x1.db63f1055f99438728340e4cd6ebp2),   float_f(0x1.ec10cc25c1159553cb6b4734d65dp6),
    float_f(-0x1.866363aa4f2a155b3afc0f51ff0ap11),  float_f(0x1.b3e61db7f0fc9924ba9dfccf324dp16),
    float_f(-0x1.4328182fbc7cee00bdbd275cb429p22),  float_f(0x1.30eaefb041899fd4ab5e0923bebdp28),
    float_f(-0x1.627a70c1c8d72ed1247a54bd6b91p34),  float_f(0x1.eed6cf1870cb16cd26828745d51p40),
    float_f(-0x1.962ab6cf6389e36fd166622a660ep47),  float_f(0x1.8152f1ae8936fd92f84cb7ed1259p54),
    float_f(-0x1.a0287971f90212a1765efcc48aebp61),  float_f(0x1.fb3391d591e5481fb36634c802a1p68),
    float_f(-0x1.91823ca4e2f84bc8af48a2561eb2p76),  float_f(0x1.32db3f3fb721718e5e74a9508477p83),
    float_f(0x1.220e09db7424162d7cf25734c0bap96),   float_f(0x1.fe98f03d0f989b090c4574dbedc6p104),
    float_f(-0x1.09bede566e7bbe90966eb7d67bbfp118), float_f(-0x1.a147de34491c129109a65022b701p126),
    float_f(0x1.2e4cf0fc4bf40a83a1e571d4e214p139),  float_f(0x1.c84dc20c531452d205d809eac16p147),
    float_f(-0x1.9311e53eda14d5ca5695116bf06dp159), float_f(-0x1.2574f98437bbedb43f2dd0b5c686p168),
    float_f(0x1.ddb4755878b437f6945304ef1b5p178),   float_f(0x1.50d3fde022834092b150839b545bp187),
};

const BES(_bes_tab_t) BES(_bes_tab1) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(0x1.930641fe98868f3c90077cc898b1p-1),
    .lnc_lo = float_f(-0x1.3b01d4efe94d12a546c0cf41341bp-115),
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
    .m_k = 4,
    .nu = 1,
};

float_t
name(j1)(float_t x)
{
    return BES(_bes_j)(x, &BES(_bes_tab1));
}

#endif
