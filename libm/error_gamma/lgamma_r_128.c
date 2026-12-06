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

#define _ADD_UNDER_R_TO_FUNCS
#define _GNU_SOURCE
#define WANT_FLOAT128
#include "local-math.h"

#ifdef float_t

/*
 * lgamma(x) = -log|x| below LG_TINY, every x from LG_INT up is an integer
 */
#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_TINY float_f(0x1p-130)
#define LG_INT  float_f(0x1p112)
#define LG_STIR float_f(16.0)
/* the kernel covers [LG_LO, LG_HI), the product [LG_HI, LG_STIR) */
#define LG_PRODUCT

/* x in (-LG_NEG_N - 1, 0) uses the product */
#define LG_NEG_N 32

/* log(pi) as a pair */
#define LG_LNPI_HI float_f(0x1.250d048e7a1bd0bd5f956c6a843fp+0)
#define LG_LNPI_LO float_f(0x1.266179b76fcecfc981b8ce00bb2cp-114)

/*
 * The zeros z of lgamma in (-n - 1, -n) for n = LG_ZERO_N0 ... LG_ZERO_N0
 * + LG_ZERO_K - 1 that have binary128 values within w = 2^-64 / |digamma(z)| of
 * them, where lgamma(x) is under 2^-64: z = z0 + z1 + z2 and lgamma(x) =
 * c1 d + c2 d^2 with d = x - z, c1 = digamma(z) as a pair and c2 =
 * trigamma(z) / 2; w = 0 where no value is that close. From (zgen.5c in
 * lgamma_r_ff_inc.c):
 *
 *   nickle zgen.5c 113 -64 12
 */
#define LG_ZERO_N0 2
#define LG_ZERO_K  15
static const struct lg_zero_ent {
    float_t z0, z1, z2, w, c1h, c1l, c2;
} lg_zeros[LG_ZERO_K][2] = {
    {
     { float_f(-0x1.5fb410a1bd900cbccad25a320f57p+1),
          float_f(-0x1.7e960169053f2c3c850a67cd5a09p-113),
          float_f(-0x1.a19091ca6daad3315682efec8147p-227), float_f(0x1.0b8p-65),
          float_f(-0x1.ea12da904b18c48804c3e66cb3acp+0),
          float_f(0x1.b754a11a815cd4191fcc6dde0568p-118),
          float_f(0x1.3267f3c265a51b8e73c03988f2b4p+3) },
     { float_f(-0x1.3a7fc9600f86c155f64f98af8d04p+1),
          float_f(0x1.da7996ff64cb0c694573ed657502p-113),
          float_f(-0x1.dabefee803249432507a9a308567p-227), float_f(0x1.51ep-65),
          float_f(0x1.83fe966af535ed114decb92b2b9p+0),
          float_f(-0x1.d1ac0db4d94f64fa7c822ab0e0c2p-114),
          float_f(0x1.36eebb002f55c9cad37b6d70f52cp+2) },
     },
    {
     { float_f(-0x1.fa471547c2fe50b86a2b094891b6p+1),
          float_f(-0x1.86414910fa39698e230514ebaaebp-113),
          float_f(-0x1.e43a3ee3c43ba397e9cf393137dep-229), float_f(0x1.8b4p-69),
          float_f(-0x1.4b99d966c564698d176ebd400324p+4),
          float_f(-0x1.37c83c54be261fb8335832d0b114p-111),
          float_f(0x1.f76deae0436bda941997942a3a29p+7) },
     { float_f(-0x1.9260dbc9e59af7dc5f34cd69ecddp+1),
          float_f(-0x1.951532dfeb1838fc5b675e1030b8p-114),
          float_f(0x1.1143e19efe21874c52e1b6e311ap-229), float_f(0x1.072p-67),
          float_f(0x1.f20a65f2fac54dc5b4e369e82f7ep+2),
          float_f(0x1.003bfeadfbec39319a6b2916ca45p-112),
          float_f(0x1.9d4d2977150ef68102255e23062cp+4) },
     },
    {
     { float_f(-0x1.3f7577a6eeafcd44342a901da621p+2),
          float_f(-0x1.01d7d78125286f78d1e501f14966p-112),
          float_f(-0x1.e510c2cb930ea8ffe507cd160f2bp-226), float_f(0x1.192p-71),
          float_f(-0x1.d224a3ef9e41f66f89ca84eeaf0bp+6),
          float_f(-0x1.cf31a302334aad9024ee11d4a9e2p-108),
          float_f(0x1.b533c678a3955d904b2ba7b7b481p+12) },
     { float_f(-0x1.0284e78599580c30e7c2c3786045p+2),
          float_f(0x1.53e84029416e1242006b2b3d1cfp-112),
          float_f(0x1.5f0fd648cc7038652cd97cec886ep-227), float_f(0x1.31cp-69),
          float_f(0x1.aca5cf4921642348d45c1b1fc206p+4),
          float_f(0x1.27fc626c8fd5fcbab15acb380b03p-110),
          float_f(0x1.44415cd813f8e0d7ee133939098cp+8) },
     },
    {
     { float_f(-0x1.7fe92f591f40d5f753b58b2f4c7bp+2),
          float_f(-0x1.f8e3f8e5deba2d67dbd70dd96ce1p-112),
          float_f(0x1.6800d68d45b464f6f6e6e3cfb00fp-228), float_f(0x1.6ep-74),
          float_f(-0x1.661f6a43a5e124310dee0ef0399bp+9),
          float_f(0x1.566a134c87905b9229e37546dbf1p-107),
          float_f(0x1.f79dcb794f26ef292bff394f023cp+17) },
     { float_f(-0x1.4086a57f0b6d90ca9315b9654e53p+2),
          float_f(-0x1.ecc6af0430d4fe5746fa7233356fp-112),
          float_f(-0x1.64c22d23eb5ddc7e145cb6d07187p-228), float_f(0x1.09ap-71),
          float_f(0x1.ed72e0829ae01e023e7a6515b8d6p+6),
          float_f(-0x1.72a00da7da42b9f09fd393b9bbb2p-112),
          float_f(0x1.cecc32ec22f9b36dd98ef1c88e1dp+12) },
     },
    {
     { float_f(-0x1.bffcbf76b86effcf589ad9708ff5p+2),
          float_f(0x1.e0bfcff5c457ebcf4d3ad9674167p-112),
          float_f(-0x1.047c36197d46b5a898e718f6ad45p-228), float_f(0x1.a06p-77),
          float_f(-0x1.3abf7a5cea91b6095ee2af41444ep+12),
          float_f(-0x1.bcfae727430fe5eb0bc73a71dd98p-102),
          float_f(0x1.8349a2550422c8e43442fbb1848ep+23) },
     { float_f(-0x1.8016b25897c8ced81f0b65b458e1p+2),
          float_f(-0x1.cb86ac569340cf1e5f24df7aab7bp-112),
          float_f(0x1.5deabb49e4aae36ccac224153fafp-229), float_f(0x1.6a4p-74),
          float_f(0x1.69de49e3af2aa1954b690943b334p+9),
          float_f(-0x1.b85343c44e1dbe0c2867450cac2p-106),
          float_f(0x1.fce23484cfd106099b9d5ee78d97p+17) },
     },
    {
     { float_f(-0x1.ffff97f8159cf0f2a7a0ad48ac33p+2),
          float_f(0x1.62d177c832e0eb42c2faffd1b145p-112),
          float_f(0x1.fae23d4661b2738f59f0562e3ddp-226), float_f(0x1.a02p-80),
          float_f(-0x1.3af76fe4c2fab2f9925e1732d49fp+15),
          float_f(0x1.b71a24fc9d6f05283b1096735402p-100),
          float_f(0x1.838e76caaf1234a4b857d4a4dd46p+29) },
     { float_f(-0x1.c0033fdedfe1eb7d120b736e61e1p+2),
          float_f(0x1.54d99e35a74d6407b80292df199fp-112),
          float_f(0x1.0aa41aa7e718c7e8eda9ecccdb1fp-226), float_f(0x1.9fcp-77),
          float_f(0x1.3b407aa387bd13b43cae68763ddbp+12),
          float_f(-0x1.162df75b3925c581c7d81268fd47p-104),
          float_f(0x1.83e85daafbad58322b1c988ed03fp+23) },
     },
    {
     { float_f(-0x1.1ffffa3884bd01ff90c9d2ae924bp+3),
          float_f(-0x1.e7e20210e7f81cf781b44e9d2b02p-112),
          float_f(0x1.7b66e971821a8bb57d521eb1ead7p-227), float_f(0x1.71ep-83),
          float_f(-0x1.625edfc63db2ec4b0078252d7313p+18),
          float_f(-0x1.6ab6a9d5d3ade486b43bc1fe0a33p-96),
          float_f(0x1.ea8c150480a7a4d13932fd4533f8p+35) },
     { float_f(-0x1.000034028b3f93ec19679d839d91p+3),
          float_f(0x1.44cc41ad6393bfbde77b3e23f8c4p-111),
          float_f(-0x1.68d43841e7904556235f558e7276p-226), float_f(0x1.ap-80),
          float_f(0x1.3b088fed67717abea7b1175973b5p+15),
          float_f(0x1.0f832f6589fd2891e202365a66b2p-102),
          float_f(0x1.83a3893550edc7d4b8ec90d0a205p+29) },
     },
    {
     { float_f(-0x1.3fffff6c0d7bfb9a0c55cef4a0a9p+3),
          float_f(0x1.cb168a48661747818e3803f550dp-115),
          float_f(-0x1.dbb826f4c09b2119f185de1e90f5p-229), float_f(0x1.27ep-86),
          float_f(-0x1.baf7da5f3795d45a9e546320489bp+21),
          float_f(-0x1.77c8339afcb04b9772091a808d39p-93),
          float_f(0x1.7f3e8791fa0d1b544dfb8e3f79d3p+42) },
     { float_f(-0x1.200005c7768fb0dadb087fdb86a4p+3),
          float_f(0x1.0a4297b09d0b148ba8e955ba8fbfp-111),
          float_f(-0x1.8ccf4c71b64d6805b7cba6b0e208p-225), float_f(0x1.71ep-83),
          float_f(0x1.626120391944017d5e8272cda811p+18),
          float_f(0x1.29ff9bdb4ccbc7728341fca5a25ap-96),
          float_f(0x1.ea8f32fb7f585b2e938cf75b671ep+35) },
     },
    {
     { float_f(-0x1.5ffffff28cdd3e366db59a55b7a3p+3),
          float_f(-0x1.a0b49c8b00c5e7f2a68b49b3936cp-113),
          float_f(0x1.173558ca2f4f9b901ed9bdc437ebp-227), float_f(0x1.ae6p-90),
          float_f(-0x1.308a7d8eadb7be56a59f6788688ep+25),
          float_f(0x1.2f9ca2e4a63f4e2e38b80a8ce463p-90),
          float_f(0x1.6a4938065bfd2059d417f227911p+49) },
     { float_f(-0x1.40000093f2777324f68bb2bc2a88p+3),
          float_f(-0x1.e03086db9146a9287bd4f2172d5ap-112),
          float_f(0x1.87e53430572483e4ccb77d4e87dp-227), float_f(0x1.27ep-86),
          float_f(0x1.baf825a0c63b1edfcdc0efe9a0d9p+21),
          float_f(0x1.99138ac1d5badabc02f6870ccd27p-93),
          float_f(0x1.7f3ec8ae05f2e4abb203498acdf5p+42) },
     },
    {
     { float_f(-0x1.7ffffffee11270e70fbc835987a8p+3),
          float_f(0x1.b43a13e31b9deba5081837085147p-111),
          float_f(0x1.ff6041aaa13c2abb9245d08c2837p-225), float_f(0x1.1eep-93),
          float_f(-0x1.c8cfbfaf2b0c7d02d7fce7270e58p+28),
          float_f(0x1.17625b0be0aa726699f6b1646efep-86),
          float_f(0x1.97926203e98abb086c0200c4bbe9p+56) },
     { float_f(-0x1.6000000d7322a62bb2cb4dffd482p+3),
          float_f(0x1.b415c6fff233e7b7fdc3a094246fp-112),
          float_f(-0x1.1771e84384af2b0cc11b3083cd99p-226), float_f(0x1.ae6p-90),
          float_f(0x1.308a82715244fbb7313235009865p+25),
          float_f(0x1.6c0a1b6b85d20b121e4f455c5ef2p-89),
          float_f(0x1.6a493dd62402dfa62be80dd2fc3dp+49) },
     },
    {
     { float_f(-0x1.9fffffffe9edb9ec2ff2f4bff8ebp+3),
          float_f(0x1.55b96bb7997577168d2176a8ae9dp-115),
          float_f(-0x1.c5309a19c727b478e5e19fbd93cdp-229), float_f(0x1.612p-97),
          float_f(-0x1.7328cbfacb4e51eae875d913774ap+32),
          float_f(0x1.8a8fa1ca2443ae51b993dc2558c3p-82),
          float_f(0x1.0d0fa2e06b2f0f7f6d7c1d170282p+64) },
     { float_f(-0x1.800000011eed8ee62acf81e04a1ep+3),
          float_f(-0x1.c3c906fab3ac19c2c8c87589477bp-111),
          float_f(-0x1.55f88391db4e17f319a29581894ep-225), float_f(0x1.1eep-93),
          float_f(0x1.c8cfc050d4f37a043e364ac614f6p+28),
          float_f(-0x1.d10a7edc954adc299f757fddc1a4p-87),
          float_f(0x1.97926294267544f793fdff3b4401p+56) },
     },
    {
     { float_f(-0x1.bffffffffe6c68b573c30947c13ap+3),
          float_f(-0x1.176dc48e47f62d917973dd44e553p-112),
          float_f(0x1.99f4e4f86558385c0f38f0b4a32p-226), float_f(0x1.93ap-101),
          float_f(-0x1.44c3b27faa6bc08cb96058b05958p+36),
          float_f(-0x1.864b7a33d51e4571602ad78d0c4p-78),
          float_f(0x1.9bfff16cfee53419eff9932f0d2ap+71) },
     { float_f(-0x1.a00000001612461380cd07ba372p+3),
          float_f(-0x1.f1b8042bd0ae0cd62d308ef4b445p-111),
          float_f(-0x1.608fc88782c3ba0844c0790afff2p-225), float_f(0x1.612p-97),
          float_f(0x1.7328cc0534b1ae09c3c5ad3ed40ep+32),
          float_f(0x1.a69e69adb4fd2b52fcd736817bc1p-85),
          float_f(0x1.0d0fa2e7f760f0809283e2e8fd7ep+64) },
     },
    {
     { float_f(-0x1.dfffffffffe5180c18cc09de606ep+3),
          float_f(-0x1.f89d37357c9e3dc17c6c6e63becap-112),
          float_f(-0x1.6de35d34bfc80383b5bbf139fc5bp-228), float_f(0x1.ae8p-105),
          float_f(-0x1.30777757fa8499e6a9d6b2d38ca4p+40),
          float_f(0x1.8313e319ab0418a62682e76a2193p-76),
          float_f(0x1.6a1bf33124edd617350f9f9fc1dp+79) },
     { float_f(-0x1.c00000000193974a8bd29cebd8aep+3),
          float_f(-0x1.8f753e2501e757a17cf2ecbeeb89p-112),
          float_f(0x1.f7b9524f74e19bcf6def97bc02b5p-226), float_f(0x1.93ap-101),
          float_f(0x1.44c3b28055943f73395e7a83a8d6p+36),
          float_f(0x1.9da3a73f173363b6e7fa6fc7aaa3p-78),
          float_f(0x1.9bfff16dd8074be610066cd0f2d6p+71) },
     },
    {
     { float_f(-0x1.fffffffffffe5180c18cc43ea25dp+3),
          float_f(0x1.a365dd93b2c17b35b8b7cbebf4ap-113),
          float_f(-0x1.efd4593c2d5a044c4870a884d86dp-228), float_f(0x1.ae8p-109),
          float_f(-0x1.30777757ffa6499e6a9dd76c6a05p+44),
          float_f(-0x1.e6e06ce841fbbbbc543dcd3d470cp-74),
          float_f(0x1.6a1bf3312b083bce84a0f9f9fc1dp+87) },
     { float_f(-0x1.e0000000001ae7f3e7337a1c841fp+3),
          float_f(-0x1.7a7b8c6c2e241d13f038fef00412p-114),
          float_f(0x1.c584ef816b831041e2ab47a5c66p-228), float_f(0x1.ae8p-105),
          float_f(0x1.30777758057b6619561ad93505bbp+40),
          float_f(-0x1.e8bce9bd49d4b2b3dc0a90bb0a55p-78),
          float_f(0x1.6a1bf33131f80668caf060603e3p+79) },
     },
    {
     { float_f(-0x1.0ffffffffffff3569c47e7a93e1cp+4),
          float_f(-0x1.1a8228b8022a663aeaee021fbe8bp-110),
          float_f(0x1.cc2c19d69c79d02377b28d0bc5a4p-224), float_f(0.0),
          float_f(-0x1.437eeecd7ffa467bc88bbfc79ce3p+48),
          float_f(0x1.3f3f3c0bdf744c3596f4c408e139p-66),
          float_f(0x1.98c98d8a8205830dc7e3b09999bep+95) },
     { float_f(-0x1.000000000000d73f9f399da1424cp+4),
          float_f(0x1.b11b83a20c174a003c39053141aap-114),
          float_f(-0x1.b4aa7268112f745a946417998989p-228), float_f(0x1.ae8p-109),
          float_f(0x1.307777580059b661956219d28196p+44),
          float_f(0x1.d7830652636a5c569133a458864fp-70),
          float_f(0x1.6a1bf3312bdda0b17b5f060603e3p+87) },
     },
};

#include "../exponential/log_core_128.h"
#include "../trigonometric/trig.h"
#include "../trigonometric/sinpi_kernel_128.h"
#include "../trigonometric/cospi_kernel_128.h"
#include "../trigonometric/pi_reduce_inc.c"
#include "lgamma_r_ff_inc.c"

#endif
