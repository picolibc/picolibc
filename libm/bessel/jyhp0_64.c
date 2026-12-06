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
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-109, from:
 *
 *   nickle bgen.5c s 0 0 2 0 14 9 d |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  14
#define BES_S_NP 9
static const __rodata float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p+0),
    float_f(0.0),
    float_f(-0x1p-2),
    float_f(0x1.6cp-103),
    float_f(0x1p-6),
    float_f(-0x1.e1cp-99),
    float_f(-0x1.c71c71c71c71cp-12),
    float_f(-0x1.c71c71c015358p-66),
    float_f(0x1.c71c71c71c71cp-18),
    float_f(0x1.c71c6b1a95a0bp-72),
    float_f(-0x1.23456789abcdfp-24),
    float_f(-0x1.2253a98fe5ap-84),
    float_f(0x1.02e85c0898b71p-31),
    float_f(-0x1.c20c7e5bd240cp-87),
    float_f(-0x1.522a43f654869p-39),
    float_f(0x1.6d54259bdf2ep-96),
    float_f(0x1.522a43f6547eap-47),
    float_f(-0x1.1726b85cfcf9p-103),
    float_f(-0x1.0b313289b9f63p-55),
    float_f(0x1.5601885b608dcp-64),
    float_f(-0x1.69ca9b5cafcb8p-73),
    float_f(0x1.4197121c3e672p-82),
    float_f(-0x1.e6dc32ef4ae3fp-92),
    float_f(0x1.337b06b041f77p-101),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 2.4048255576957729 22 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-104, degree 22 padded to 24)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 5.5200781102863106 24 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-94)
 */
#define BES_J_K  2
#define BES_J_N  24
#define BES_J_NP 18
static const __rodata float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea75575af6f09p+1) };
static const __rodata float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.33d152e971b4p+1), float_f(0x1.6148f5b2c2e45p+2) };
static const __rodata float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.19b7921f03c8ep-54),
    float_f(-0x1.ece5cfc3b5051p-111),
    float_f(-0x1.09cdb3655128p-1),
    float_f(-0x1.8483706037fc7p-56),
    float_f(0x1.ba1deea029495p-4),
    float_f(0x1.a910f111318p-63),
    float_f(0x1.cfae864368d7p-5),
    float_f(-0x1.39860605c5a02p-60),
    float_f(-0x1.1bb1cbe1a4072p-7),
    float_f(0x1.8dc18c52cbce8p-64),
    float_f(-0x1.1f992590d12bdp-9),
    float_f(0x1.d83092e64f6f4p-63),
    float_f(0x1.15382ba06cc48p-12),
    float_f(-0x1.36fc52544238cp-66),
    float_f(0x1.6ed3b9f07eb28p-15),
    float_f(-0x1.3dfd97b1218dfp-69),
    float_f(-0x1.232c77d228ab7p-18),
    float_f(0x1.2abaaaa383ce4p-72),
    float_f(-0x1.1cce302821845p-21),
    float_f(-0x1.c43e121705f7p-77),
    float_f(0x1.7ff99166c20b8p-25),
    float_f(0x1.9a381056bbfefp-79),
    float_f(0x1.2951bd4726a82p-28),
    float_f(0x1.44cba8591f9fep-83),
    float_f(-0x1.5c2c38b2a2484p-32),
    float_f(0x1.1efbda383386p-87),
    float_f(-0x1.bdc468c1a805bp-36),
    float_f(-0x1.f4f734867777ep-91),
    float_f(0x1.cd41cf23cee7dp-40),
    float_f(-0x1.cb85e56b66968p-97),
    float_f(0x1.f70b02148bf72p-44),
    float_f(0x1.42e89dbfd98cfp-98),
    float_f(-0x1.d22d8f0e1fed6p-48),
    float_f(0x1.2f7cd3228cb66p-102),
    float_f(-0x1.baa3765ee3b86p-52),
    float_f(-0x1.937de6118ae0ep-107),
    float_f(0x1.7364f9d2e64b4p-56),
    float_f(0x1.37f1a352bca84p-60),
    float_f(-0x1.da7d416ebb4d1p-65),
    float_f(-0x1.80949ca0fa582p-69),
    float_f(0x1.563c1b2f19a11p-73),
    float_f(0.0),
    float_f(0.0),
    float_f(-0x1.fbb40985f6e34p-56),
    float_f(0x1.1ac8a875e231p-110),
    float_f(0x1.5c6e60a097823p-2),
    float_f(-0x1.ee4aa18eb042fp-58),
    float_f(-0x1.f8f72e7a848dcp-6),
    float_f(-0x1.c302af0b928ep-60),
    float_f(-0x1.b2150cb41e8c1p-5),
    float_f(-0x1.40a8ff8e6037p-63),
    float_f(0x1.2f7ffe90256bap-8),
    float_f(-0x1.2b46cf8558563p-62),
    float_f(0x1.27e31fe9a9779p-9),
    float_f(0x1.206c6e05001cep-64),
    float_f(-0x1.6f641f41956f6p-13),
    float_f(-0x1.8135557dd048fp-67),
    float_f(-0x1.863f481a43036p-15),
    float_f(-0x1.dd18ecb02bf7ap-69),
    float_f(0x1.ad77d748a06dap-19),
    float_f(0x1.89a09182fef7bp-73),
    float_f(0x1.32e6d99c6af7dp-21),
    float_f(0x1.f9bf45a240858p-75),
    float_f(-0x1.2da37e38435b7p-25),
    float_f(0x1.63475a678141p-81),
    float_f(-0x1.41d72d9392e0ep-28),
    float_f(-0x1.57186db7753cp-84),
    float_f(0x1.1d0433d9a0d15p-32),
    float_f(0x1.433eece1a5f82p-86),
    float_f(0x1.e2f3389aa5d51p-36),
    float_f(-0x1.c130d1dd2b3f8p-91),
    float_f(-0x1.8498ffdea962ap-40),
    float_f(0x1.c0ca119b26448p-94),
    float_f(-0x1.10477aeac8a6fp-43),
    float_f(0x1.98fbe5f4c58cp-100),
    float_f(0x1.911a8d6988dfp-48),
    float_f(-0x1.cc4df5959a458p-102),
    float_f(0x1.de68af173aa3bp-52),
    float_f(-0x1.e32a8dec0aebfp-106),
    float_f(-0x1.44b3813ccf92fp-56),
    float_f(-0x1.50be66882b061p-60),
    float_f(0x1.a79fa7ebf1cfep-65),
    float_f(0x1.8449e81cc9de6p-69),
    float_f(-0x1.c5a8f402288b5p-74),
    float_f(-0x1.6e749ea45d747p-78),
    float_f(0x1.5d49d2eedb3a6p-83),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0.89357696627916749 26 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-117)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 3.957678419314858 26 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-104)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 7.0860510603017728 26 20 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-128)
 */
#define BES_Y_K  3
#define BES_Y_N  26
#define BES_Y_NP 20
static const __rodata float_t bes_y_bnd[BES_Y_K - 1]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const __rodata float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982eb8d417eap-1), float_f(0x1.fa9534d98569cp+1),
        float_f(0x1.c581dc4e72103p+2) };
static const __rodata float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(-0x1.af74bfa0f1304p-56),  float_f(-0x1.11721bf3251bdp-110),
    float_f(0x1.3582afcd83afcp-2),    float_f(0x1.c8c30c553a86fp-57),
    float_f(0x1.e52db13e9c881p-4),    float_f(-0x1.f7e99681485acp-58),
    float_f(-0x1.b764e92760b01p-5),   float_f(0x1.4e4523d41958p-61),
    float_f(-0x1.6205e65d73516p-7),   float_f(0x1.93a36f7d0cbbap-61),
    float_f(0x1.5e13dda4f97acp-9),    float_f(0x1.e71973c2f36eep-63),
    float_f(0x1.7a37794b3566ap-12),   float_f(-0x1.04479f360e428p-67),
    float_f(-0x1.05cea95501129p-14),  float_f(-0x1.7b673376013d8p-69),
    float_f(-0x1.a8e17a0608b7bp-18),  float_f(-0x1.5e251ce7c72a3p-72),
    float_f(0x1.c72852f4e2af9p-21),   float_f(0x1.50f30305fe1a8p-76),
    float_f(0x1.278525d2c78e7p-24),   float_f(0x1.0b8cd98610346p-79),
    float_f(-0x1.02d626fe002fbp-27),  float_f(-0x1.8985b2067c47p-82),
    float_f(-0x1.1806561263f4p-31),   float_f(-0x1.e44e6eb854148p-88),
    float_f(0x1.9f66430fe8bcbp-35),   float_f(0x1.8cb8ad00e9bc6p-90),
    float_f(0x1.810e58cbe731ap-39),   float_f(0x1.29afb2a883cbep-93),
    float_f(-0x1.efb45d4ea2ff5p-43),  float_f(-0x1.6b0731c454288p-97),
    float_f(-0x1.91e3984adfc6ep-47),  float_f(0x1.1597e897f32f9p-101),
    float_f(0x1.c92d93dede2f1p-51),   float_f(0x1.2bb6f14930f6p-107),
    float_f(0x1.495539e48a316p-55),   float_f(-0x1.b1a1104c0b151p-109),
    float_f(-0x1.4fb13f2a39299p-59),  float_f(0x1.e77bb3b783a5ep-114),
    float_f(-0x1.b31a5e63b246ap-64),  float_f(0x1.91d20d67a140fp-68),
    float_f(0x1.d94ae844727fp-73),    float_f(-0x1.8fa3175b48a0bp-77),
    float_f(-0x1.aec7cbaf2ada7p-82),  float_f(0x1.530e7b790a25fp-86),
    float_f(0x1.e48e4ed3df8a3p-92),   float_f(-0x1.8fa8956b4b481p-55),
    float_f(-0x1.54cfbecd28bbap-109), float_f(-0x1.5a61dc95db6abp-2),
    float_f(-0x1.5f823e0538f74p-57),  float_f(0x1.1c77746750248p-5),
    float_f(0x1.4bebe5d7f4bdap-60),   float_f(0x1.e7db187e2acf3p-6),
    float_f(0x1.2a2873cb9b5e8p-62),   float_f(0x1.118cd1943fbddp-11),
    float_f(0x1.ca40e044f8b7ep-65),   float_f(-0x1.402f6bd729acfp-10),
    float_f(-0x1.e76ede6573ff2p-64),  float_f(-0x1.545e4bb2e3a4p-14),
    float_f(0x1.42fb2366826f3p-68),   float_f(0x1.ce055cb0e4d4dp-16),
    float_f(0x1.0e0119e3f9a6p-74),    float_f(0x1.19f9830eef9f6p-19),
    float_f(0x1.4fdc4147fc5edp-73),   float_f(-0x1.9610d76662313p-22),
    float_f(0x1.70f529c14d186p-77),   float_f(-0x1.dcaa92d23bf34p-26),
    float_f(-0x1.d08efaeb3687fp-80),  float_f(0x1.d906a98fa844dp-29),
    float_f(-0x1.9ee8067e428cp-85),   float_f(0x1.fcfb7499ce6efp-33),
    float_f(0x1.f562c9ba50538p-88),   float_f(-0x1.859fcd12406eep-36),
    float_f(0x1.da4beb37a24c2p-91),   float_f(-0x1.7ba43ba549742p-40),
    float_f(-0x1.095386e05bfd1p-94),  float_f(0x1.dcaf1797db6a3p-44),
    float_f(-0x1.6fe8c7a77992ep-98),  float_f(0x1.a48306c10cc2ep-48),
    float_f(-0x1.a78335002f899p-102), float_f(-0x1.c1c22fccf998p-52),
    float_f(0x1.80369862a4272p-106),  float_f(-0x1.68a582dc4a0f3p-56),
    float_f(0x1.b7591a0344acfp-110),  float_f(0x1.5113a1e5b275cp-60),
    float_f(0x1.b70ac3dfa07b6p-114),  float_f(0x1.ee013ef074698p-65),
    float_f(-0x1.9af358c8215f6p-69),  float_f(-0x1.14ba798d5dbc5p-73),
    float_f(0x1.9f6a60341e287p-78),   float_f(0x1.0322e7cb7eb0bp-82),
    float_f(-0x1.5c736237a4b84p-87),  float_f(-0x1.c744e63782d95p-92),
    float_f(0x1.e91b198d39ce2p-56),   float_f(0x1.ee1b6e264023dp-110),
    float_f(0x1.17c223fd00a15p-2),    float_f(-0x1.b85de8379e723p-56),
    float_f(-0x1.1ce4b4929e6e3p-6),   float_f(0x1.04bb33322db3p-60),
    float_f(-0x1.1ee4a83dd5e2p-5),    float_f(-0x1.05a01ecc99afp-63),
    float_f(0x1.82c42a99bcde7p-10),   float_f(-0x1.999cc24237314p-64),
    float_f(0x1.533a61f5e373ap-10),   float_f(0x1.0e0fecf4994e2p-65),
    float_f(-0x1.c496b3ae03751p-17),  float_f(-0x1.022ce1c2a40ep-71),
    float_f(-0x1.a9bacea18296ep-16),  float_f(-0x1.d3b8fcbf07f7ep-70),
    float_f(-0x1.82184cd1dbef6p-22),  float_f(-0x1.37104c8bc9118p-76),
    float_f(0x1.5294e3eb21a37p-22),   float_f(-0x1.b7d4ae8a4cf0bp-76),
    float_f(0x1.3d47ac2a68079p-27),   float_f(0x1.d98aa43548e16p-82),
    float_f(-0x1.72d0c30ebad28p-29),  float_f(0x1.50996bb35d1cp-87),
    float_f(-0x1.b81399f6a5284p-34),  float_f(-0x1.5796f04a25ee8p-90),
    float_f(0x1.26b7ea46b7548p-36),   float_f(-0x1.c61d793f1e65cp-91),
    float_f(0x1.7c1f0fc88e7a5p-41),   float_f(-0x1.70c8164abdb44p-97),
    float_f(-0x1.6192bad7a20ccp-44),  float_f(-0x1.bb21e41e62a7ap-98),
    float_f(-0x1.cf1be5940179p-49),   float_f(0x1.b2cbb8dfbd974p-104),
    float_f(0x1.4a544d90715aep-52),   float_f(-0x1.718a607eb7b5ep-106),
    float_f(0x1.a8c466c4733cp-57),    float_f(-0x1.5e74ab38bf8bcp-112),
    float_f(-0x1.ed2b6ae8495c8p-61),  float_f(0x1.f7ca658d6d663p-115),
    float_f(-0x1.31e12a7d587c6p-65),  float_f(0x1.2c43b2d915c25p-69),
    float_f(0x1.623f10d700c8dp-74),   float_f(-0x1.367c7a9f2b784p-78),
    float_f(-0x1.70d724da01a1dp-83),  float_f(0x1.dadfde5ab17bp-88),
    float_f(0x1.556161624ebd9p-92),
};

/*
 * θ - x + 1π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 0 7 16 0x1.9p-7 32 16 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-102, for x < 16.0)
 *
 *   nickle bgen.5c a 0 16 0 0x1p-9 24 10 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-106)
 */
static const __rodata float_t     bes_a_bnd[] = { float_f(16.0) };
static const __rodata float_t     bes_a_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const __rodata signed char bes_a_n[] = { 32, 24 };
static const __rodata signed char bes_a_np[] = { 16, 10 };
static const __rodata float_t     bes_a_coef[] = {
    float_f(-0x1.fcdcb91cdb92ap-4),   float_f(0x1.1d827c347af54p-58),
    float_f(0x1.f05b41c43f314p-5),    float_f(-0x1.bb19b4ceb02dp-62),
    float_f(-0x1.507ed9076e01bp-3),   float_f(0x1.241b7c796cd1p-57),
    float_f(0x1.e51ea9803f72cp-1),    float_f(-0x1.60344a17e4d5p-55),
    float_f(-0x1.14fcca2adbe7dp+3),   float_f(-0x1.9d83984d55532p-51),
    float_f(0x1.b17877fbd3045p+6),    float_f(-0x1.c1883678e6a7bp-48),
    float_f(-0x1.aaef3e4eb6e0ep+10),  float_f(0x1.f87a3d801a5fp-44),
    float_f(0x1.f52631cd0aeb7p+14),   float_f(0x1.45876103567d5p-40),
    float_f(-0x1.51bd76c23078bp+19),  float_f(-0x1.3e0e9f2fd5ac4p-37),
    float_f(0x1.fd10b5262f0c8p+23),   float_f(0x1.b5b2e3d97dc28p-32),
    float_f(-0x1.a4bfc0f509babp+28),  float_f(-0x1.62ab052aa3756p-26),
    float_f(0x1.77ce5d88806d8p+33),   float_f(0x1.addbe92886266p-21),
    float_f(-0x1.669fe723413cfp+38),  float_f(-0x1.27d58051c622ap-16),
    float_f(0x1.6a5b3059e3c0ap+43),   float_f(0x1.3234c1d7751e8p-13),
    float_f(-0x1.80dbe98b5a52fp+48),  float_f(0x1.8d29fed10c87p-6),
    float_f(0x1.ab2340683adafp+53),   float_f(0x1.a3d68dad9eb3ap-2),
    float_f(-0x1.ecf4db4b89794p+58),  float_f(0x1.2694480fb45eep+64),
    float_f(-0x1.6b53e50bc82a8p+69),  float_f(0x1.cd5edf74278a6p+74),
    float_f(-0x1.2cce550cc3157p+80),  float_f(0x1.8e4f55eba0d45p+85),
    float_f(-0x1.0c8f58979d2bp+91),   float_f(0x1.91558c918ec6bp+96),
    float_f(-0x1.31ec15d555c8ap+102), float_f(0x1.fbc683b001974p+106),
    float_f(-0x1.38354b3fa6739p+111), float_f(0x1.fb8029ec69ee1p+119),
    float_f(-0x1.1a56c060aea08p+126), float_f(-0x1.23176c07dbb61p+131),
    float_f(0x1.985c3b2b9053bp+137),  float_f(0x1.7b940f9850c79p+143),
    float_f(-0x1.803bfee606b25p+149), float_f(-0x1.ff7b7e1411878p-4),
    float_f(0x1.91fa25a727909p-58),   float_f(0x1.07633a5317c48p-4),
    float_f(0x1.935549780b9f7p-58),   float_f(-0x1.9a91a8c2fd842p-3),
    float_f(-0x1.4ef992966488p-60),   float_f(0x1.7908f97963c1ap+0),
    float_f(-0x1.8cd225b62f2ccp-56),  float_f(-0x1.317784758134p+4),
    float_f(0x1.9e39fd7751598p-52),   float_f(0x1.7896102146b68p+8),
    float_f(-0x1.23525c8e85c1ep-46),  float_f(-0x1.4209b569db792p+13),
    float_f(0x1.5948e18c5edf9p-41),   float_f(0x1.667f1c00a013p+18),
    float_f(0x1.fe58237213fe8p-38),   float_f(-0x1.effe8a6f50f91p+23),
    float_f(-0x1.face2f1df8dep-36),   float_f(0x1.9bc484d6e6dc1p+29),
    float_f(-0x1.5d154a67ef1e4p-26),  float_f(-0x1.8f404ccd34108p+35),
    float_f(0x1.ba7f7be204711p+41),   float_f(-0x1.1379a74e95d4fp+48),
    float_f(0x1.7be39d9f48419p+54),   float_f(-0x1.1ebaaaeb24ea5p+61),
    float_f(0x1.d5384004eb0f3p+67),   float_f(-0x1.9cbf8ca767e21p+74),
    float_f(0x1.821184eef9298p+81),   float_f(-0x1.7eedfc20fa697p+88),
    float_f(0x1.a8385812ae25fp+95),   float_f(-0x1.e5384a1b3a4a4p+102),
    float_f(0x1.55726b4e5e5bp+109),   float_f(-0x1.325def176af48p+116),
    float_f(0x1.9ee848fd851fbp+125),  float_f(-0x1.30ccb7a33c667p+133),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 0 7 16 0x1.9p-7 24 24 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-92, for x < 16.0)
 *
 *   nickle bgen.5c m 0 16 0 0x1p-9 18 18 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-97)
 */
static const __rodata float_t     bes_m_bnd[] = { float_f(16.0) };
static const __rodata float_t     bes_m_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const __rodata signed char bes_m_n[] = { 24, 18 };
static const __rodata float_t     bes_m_coef[] = {
    float_f(-0x1.885fc1fad7bebp-11), float_f(0x1.f1a65f52a15a8p-68),
    float_f(-0x1.ed01d6f43f883p-5),  float_f(-0x1.c1c1ccf8c8ap-62),
    float_f(0x1.668bf84893b2cp-4),   float_f(-0x1.8132c83456847p-58),
    float_f(-0x1.6be242c0e579dp-2),  float_f(-0x1.87584fcb73e01p-56),
    float_f(0x1.489659e16e8dbp+1),   float_f(0x1.f21f7280eb2c4p-55),
    float_f(-0x1.b1356f5e51382p+4),  float_f(0x1.faceb89a11f92p-50),
    float_f(0x1.75bf4bc334273p+8),   float_f(-0x1.f2979719090ep-47),
    float_f(-0x1.8a656f2a36bc8p+12), float_f(0x1.0e6ac37fa7458p-45),
    float_f(0x1.e6b21ab486bf1p+16),  float_f(0x1.af009f0e8c1e4p-40),
    float_f(-0x1.545868d245716p+21), float_f(-0x1.8e245778fe112p-34),
    float_f(0x1.07b0653b3576p+26),   float_f(0x1.823376edfebdcp-28),
    float_f(-0x1.bd140a26af997p+30), float_f(0x1.b43cd39ecc382p-24),
    float_f(0x1.93deec278e367p+35),  float_f(-0x1.27cea6ad852bap-20),
    float_f(-0x1.8606c2c1ca3e5p+40), float_f(0x1.e843554777b17p-14),
    float_f(0x1.8d99bb3024b08p+45),  float_f(0x1.638745d3d259dp-9),
    float_f(-0x1.a98ab14b7d85bp+50), float_f(-0x1.f2138fbf45bf8p-6),
    float_f(0x1.db69f59abcb09p+55),  float_f(-0x1.e8b5d20bdb14dp+1),
    float_f(-0x1.0e992357197e2p+61), float_f(-0x1.29f0b63bbfb0cp+6),
    float_f(0x1.3d825ab9ade1bp+66),  float_f(-0x1.6000b66fb903ap+11),
    float_f(-0x1.ca3fafd4d49cdp+71), float_f(0x1.f03f39995828fp+17),
    float_f(0x1.42fd63304109cp+77),  float_f(0x1.b2c6ad449b6ap+20),
    float_f(-0x1.dc53f2fa8893bp+80), float_f(-0x1.7756417cee8fcp+26),
    float_f(-0x1.4a33cfce61dd7p+83), float_f(-0x1.db59dea3fe8cp+23),
    float_f(-0x1.8674d889cdf25p+94), float_f(-0x1.542ae4709cc1p+39),
    float_f(0x1.45f273554d771p+100), float_f(-0x1.fe5c4125eb3edp-14),
    float_f(0x1.400ec0496d18bp-68),  float_f(-0x1.fcbcad989cd79p-5),
    float_f(-0x1.4c8bca94fb791p-59), float_f(0x1.9b7d621dfc436p-4),
    float_f(-0x1.69bf8b2b34cfp-62),  float_f(-0x1.006e1976aefe8p-1),
    float_f(0x1.0c293faf9b1ap-55),   float_f(0x1.3cc329c555cb7p+2),
    float_f(-0x1.3ecb76e29ac25p-52), float_f(-0x1.3dd1d164ad221p+6),
    float_f(-0x1.297265b4b875cp-49), float_f(0x1.cd5262b7e42d4p+10),
    float_f(-0x1.fe8a5684b217p-47),  float_f(-0x1.c0b7189a0b312p+15),
    float_f(-0x1.560144a07f9e4p-39), float_f(0x1.150f2c0107676p+21),
    float_f(0x1.d14a40daabda3p-33),  float_f(-0x1.a14d59434669ap+26),
    float_f(-0x1.84a5cd8bbd88p-30),  float_f(0x1.73b8664fe3c97p+32),
    float_f(0x1.351f91ce6d93cp-24),  float_f(-0x1.7e54c91328c5bp+38),
    float_f(-0x1.e5722f006f959p-16), float_f(0x1.bd6af5894352cp+44),
    float_f(-0x1.881c1dc36afb2p-11), float_f(-0x1.21ca6350b97dep+51),
    float_f(-0x1.e110a6d36da6p-3),   float_f(0x1.9f3f7923a4b82p+57),
    float_f(0x1.5a5d1b0faf37ap+3),   float_f(-0x1.368641640cbf9p+64),
    float_f(0x1.e67518ad7598ep+9),   float_f(0x1.fcbce465d8d3cp+70),
    float_f(-0x1.f597b77cd27ap+13),  float_f(-0x1.4c87133baaceap+78),
    float_f(-0x1.f233db1e18d7cp+23), float_f(0x1.578bef5e9ce66p+85),
};

const __rodata BES(_bes_tab_t) BES(_bes_hp0) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(-0x1.cce4b73e6f027p-4),
    .lnc_lo = float_f(-0x1.d6c5bdb51d087p-58),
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
