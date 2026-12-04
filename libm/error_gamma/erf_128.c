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

#define WANT_FLOAT128
#include "local-libm.h"

#if defined(float_t)

#define ERF_SMALL_N   19
#define ERF_MID_LO    float_f(0.75)
#define ERF_MID_INVW  float_f(16.0)
#define ERF_MID_K     20
#define ERF_MID_N     17
#define ERF_TAIL_LO   float_f(2.0)
#define ERF_TAIL_INVW float_f(32.0)
#define ERF_TAIL_K    16
#define ERF_TAIL_N    19
/* erfc(x) < 2^-114 above ERF_ONE, under half the smallest subnormal above ERFC_MAX */
#define ERF_ONE  float_f(8.7334302606065055)
#define ERFC_MAX float_f(106.90284567872422)

/*
 * erf(x) = x + x P(x^2), P from Sollya:
 * fpminimax(erf(sqrt(x))/sqrt(x) - 1,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
 * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
 * [8.673617379884035e-19; 0.5625], floating, absolute)
 * error 2^-117.28125
 */
static const float_t erf_small_coef[ERF_SMALL_N + 1] = {
    float_f(0x1.06eba8214db688d71d48a7f6bfecp-3),  float_f(-0x1.812746b0379e6c23da36c6a91fccp-2),
    float_f(0x1.ce2f21a042be1b5e390e87fdb90ap-4),  float_f(-0x1.b82ce31288b50ddfd4d0e29629f2p-6),
    float_f(0x1.565bcd0e6a53ee58c1f785c4b363p-8),  float_f(-0x1.c02db40040b858996d694dac6557p-11),
    float_f(0x1.f9a326f9b89b77a66a4ed2b63be3p-14), float_f(-0x1.f4d25c3e0c2eb5dad4aab0e2e67fp-17),
    float_f(0x1.b9e6c9dc651a248c258d1eaa367ep-20), float_f(-0x1.5f742ec43e70d91bc0303a267d57p-23),
    float_f(0x1.fcc57206247dc2ae38c5e17a5e55p-27), float_f(-0x1.51d7181c541a060ec06bcb2a11bep-30),
    float_f(0x1.9e6ad5e36fba74095267d999d0ccp-34), float_f(-0x1.d8453c5fc24f78340517df83cbep-38),
    float_f(0x1.f683a3d948f7c9b5e6cc47514a0ep-42), float_f(-0x1.f56dfcf7e0d70499f6e578056dfap-46),
    float_f(0x1.d6f7239561b37fbae5d4eb389db9p-50), float_f(-0x1.a0e43f2ac53918ff37ae761dda09p-54),
    float_f(0x1.548a2f8257d17b0a290876f8d4dfp-58), float_f(-0x1.a9e481986099616b9f8b81a0ced4p-63),
};

/*
 * erf(x) = E + Q(x - c) for each interval, with E = round(erf(c)) and Q
 * from Sollya
 */
static const float_t erf_mid_coef[ERF_MID_K][ERF_MID_N + 2] = {
    /*
     * E = 0x1.762870f720c6f446286e0873df06p-1;
     * fpminimax(erf((x + (0.78125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-122.84375
     */
    {
     float_f(0x1.762870f720c6f446286e0873df06p-1),
     float_f(-0x1.f4e5839e7b06a1b12091fbe72457p-117),
     float_f(0x1.39ccc1b136d5a0fd293ebd9945e7p-1),
     float_f(-0x1.ea4feea4e5adcb8b9072083f7d42p-2),
     float_f(0x1.715e595343362029fde1d9dadff4p-5),
     float_f(0x1.22cdbdb4cce393e39bd64c95e3a8p-3),
     float_f(-0x1.da50ae5494464f4f8229e18b236ep-5),
     float_f(-0x1.75578f3e30674785c13a655f7eb8p-6),
     float_f(0x1.35331b5e89cad1ec34ebc1a9bae6p-6),
     float_f(0x1.39c7ec725becdc1d4241ad65cd85p-10),
     float_f(-0x1.fc37138b356f35b32afd80ec764p-9),
     float_f(0x1.9c22c43371c5764f8aa7ee1b65cp-12),
     float_f(0x1.2f60ffbaf5befc37ff180cc6c9bdp-11),
     float_f(-0x1.1ae64486abfc8df52a24c6b599p-13),
     float_f(-0x1.1244da0728fcec1bbd722fed108dp-14),
     float_f(0x1.a4e285c961cac7281497fed7643ap-16),
     float_f(0x1.6ff6af61184bb2c714c7e14764b7p-18),
     float_f(-0x1.d0763f9bbb0cb9147a7a5a2fe6f5p-19),
     float_f(-0x1.77ca2a7234d0ee6fa9eb7c525585p-22),
     },
    /*
     * E = 0x1.88d1cd474a2e05bd5e869177de0bp-1;
     * fpminimax(erf((x + (0.84375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-123.125
     */
    {
     float_f(0x1.88d1cd474a2e05bd5e869177de0bp-1),
     float_f(0x1.8a725c41fe68352a9ecfc9c901c2p-115),
     float_f(0x1.1b7e98fe2621732a252139072db3p-1),
     float_f(-0x1.de65a22ce05872571ea8103c1d25p-2),
     float_f(0x1.40686a3f3dc3237e4ca18c728f4ep-4),
     float_f(0x1.f6b0cb6927bcf0258b36991bd083p-4),
     float_f(-0x1.09c7caecdcbd8218f5f9063fef51p-4),
     float_f(-0x1.da668fc2db935753aa46ff4a8aa2p-7),
     float_f(0x1.364e735a3699ac246f3cbc037f46p-6),
     float_f(-0x1.d40d5497244af9e764c3c78b7001p-11),
     float_f(-0x1.ccc24c5c5bad46c26841f0c6c0edp-9),
     float_f(0x1.8a38b8a0528d75d4d8bfb6b95f5bp-11),
     float_f(0x1.e238965efb2089695b17e6f46061p-12),
     float_f(-0x1.768bfd186301431bc49df628dd93p-13),
     float_f(-0x1.5d91694a4257bb510c9880848554p-15),
     float_f(0x1.df65aaf3037c71e2ad1cf15c21bap-16),
     float_f(0x1.04fd5e3ea94458341bb2a68fcccp-19),
     float_f(-0x1.dac1942b1632a3458ee45a2ead48p-19),
     float_f(0x1.94eacec3a39022c766f27708a04cp-23),
     },
    /*
     * E = 0x1.999d4192a57148dde3aa24ab3e8dp-1;
     * fpminimax(erf((x + (0.90625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-124
     */
    {
     float_f(0x1.999d4192a57148dde3aa24ab3e8dp-1),
     float_f(0x1.8f9a1c2a76b40afa6bb95c9a95d2p-115),
     float_f(0x1.fc3ee5d1524afed7c7ff6dcd72d1p-2),
     float_f(-0x1.cc990045b293f6f38d3f7b823014p-2),
     float_f(0x1.b37338e6ac8196578aaf82bedb5p-4),
     float_f(0x1.a0d11fe9bd453bcfbc27c82461d2p-4),
     float_f(-0x1.19bb2ca3885cc5fbf7699e15f459p-4),
     float_f(-0x1.a0b7db13258920236e8a4e14a18ap-8),
     float_f(0x1.274a5a689a959cec36d60085e3c9p-6),
     float_f(-0x1.649ed3b0d13d8c58b0e338bf741ep-9),
     float_f(-0x1.838573c7ff37053fa1241594189ep-9),
     float_f(0x1.0b465bfe7a77502cedf9462173bcp-10),
     float_f(0x1.4b246692750c6f0b20f9d31268ccp-12),
     float_f(-0x1.a80085c403a1274c76fb0e81c907p-13),
     float_f(-0x1.12446cbea78a2d4fdb101d426b88p-16),
     float_f(0x1.e2ce7faea9e27260412b87398df9p-16),
     float_f(-0x1.8615396e25f4cb3b8430deb7c33fp-20),
     float_f(-0x1.ac5b168ead93e3d518d6368fac3bp-19),
     float_f(0x1.fb40cc3493cf346073fbcdab167dp-22),
     },
    /*
     * E = 0x1.a89c850b7d54c8762fe59194220fp-1;
     * fpminimax(erf((x + (0.96875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-126.75
     */
    {
     float_f(0x1.a89c850b7d54c8762fe59194220fp-1),
     float_f(0x1.ad7582083e95fe09a4ab4772ba85p-117),
     float_f(0x1.c40b0729ed5478ecba0c1a79643p-2),
     float_f(-0x1.b5eaaef09de9d525543bb9a59912p-2),
     float_f(0x1.0847c7dad86b0d5d10c5137a5c8cp-3),
     float_f(0x1.47de0a4f7b9011ea4810b759a156p-4),
     float_f(-0x1.1d9de8b54e880ef5d2c98b169186p-4),
     float_f(0x1.33252a6791a558c27a60363ff34cp-10),
     float_f(0x1.0ab3e3b3edd8013c79672be91cbcp-6),
     float_f(-0x1.12d28b6e23ed8a84dc4a645b4563p-8),
     float_f(-0x1.288b662c0610d8b2ff8bd415fb5p-9),
     float_f(0x1.36571d962302697e49fb9b4c31fdp-10),
     float_f(0x1.531c1bff1ffd7504fe920cfca581p-13),
     float_f(-0x1.aeec12907599af0e8b9087518143p-13),
     float_f(0x1.0669ab62dd8ce05ce4b8563fc4e6p-17),
     float_f(0x1.b470ef25c18be7efadc6758adf8p-16),
     float_f(-0x1.2278c81c955c33b7902ffb1746abp-18),
     float_f(-0x1.50e3dfded00788770b9deb1b6c71p-19),
     float_f(0x1.979834532bc75aa18e0ccbad522ep-21),
     },
    /*
     * E = 0x1.b5e62fce160953787b41e3a1cef9p-1;
     * fpminimax(erf((x + (1.03125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-123.875
     */
    {
     float_f(0x1.b5e62fce160953787b41e3a1cef9p-1),
     float_f(0x1.61840eda78262993d5f5987f805fp-115),
     float_f(0x1.8eed36b886d937aa027c45717b67p-2),
     float_f(-0x1.9b64a06e4b1001675290279d0743p-2),
     float_f(0x1.2bb6e2c74d4fdcd20fde082bcaafp-3),
     float_f(0x1.dee322c06360a1a2461bce21280ep-5),
     float_f(-0x1.169960d5a948a5d44e61317a4bbap-4),
     float_f(0x1.feab4a742cec151be64de1356ccp-8),
     float_f(0x1.c76eb949ab10bd539a9d43dec24ap-7),
     float_f(-0x1.5842f0a2e142a624ad437fabceeap-8),
     float_f(-0x1.88e0a7329f2b20886c721eed2655p-10),
     float_f(0x1.45d6d34ae380919ba9e5bc22bc74p-10),
     float_f(0x1.98dbe85207f7022c08a3eec6fe56p-17),
     float_f(-0x1.8f593dd3d20f33c962a2b44bef0ap-13),
     float_f(0x1.de0925bf9035608842f7ba004092p-16),
     float_f(0x1.5eddac9f6cac534cbd5ac2373cf2p-16),
     float_f(-0x1.adba14b0a68753911f07125ee8cap-18),
     float_f(-0x1.b14cac7ec7efc5d4f53218f1d339p-20),
     float_f(0x1.f4e49df4f034478c05a54a530a85p-21),
     },
    /*
     * E = 0x1.c194b1d49a183e9889496b8945a6p-1;
     * fpminimax(erf((x + (1.09375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-125.5
     */
    {
     float_f(0x1.c194b1d49a183e9889496b8945a6p-1),
     float_f(-0x1.644c6d4f64a6f6110b59de825aeep-115),
     float_f(0x1.5d4fd33729014a4937fcec1228fp-2),
     float_f(-0x1.7e0f4f0454d96940153ca233dcc5p-2),
     float_f(0x1.444bc66c35bc32a1f9a5247f604dp-3),
     float_f(0x1.356dbb542cb814933bddc604b879p-5),
     float_f(-0x1.0643de6e8a05fc7afe1525a3338fp-4),
     float_f(0x1.b2e1f8689e99e852364b17bb5aa5p-7),
     float_f(0x1.6ba6d94a3cf53607672d39df0bc2p-7),
     float_f(-0x1.814017016f980f6684bdc93e52d2p-8),
     float_f(-0x1.7e435ad5f2e1673a4a374d0a91d1p-11),
     float_f(0x1.3bc40d956646ce66db8769c59bdbp-10),
     float_f(-0x1.f84ad4e3def90bbb574b41653d5dp-14),
     float_f(-0x1.50c84626e1374253768314dc1a86p-13),
     float_f(0x1.70eaacf2a6ffb947058116b90048p-15),
     float_f(0x1.e00031e4d7b66629d5abc7893636p-17),
     float_f(-0x1.f9680484aa5259c08ffc82f554eep-18),
     float_f(-0x1.57526109cd547b5208f4c5a07a6dp-21),
     float_f(0x1.ef4a32fd1abc6879bd1283e586a1p-21),
     },
    /*
     * E = 0x1.cbc54b476248d469412b7781a963p-1;
     * fpminimax(erf((x + (1.15625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-124.15625
     */
    {
     float_f(0x1.cbc54b476248d469412b7781a963p-1),
     float_f(0x1.2481177fa7c8ab794adadd17190cp-119),
     float_f(0x1.2f7cc3fe6f42367f20b5f0922f56p-2),
     float_f(-0x1.5ee8429e30a48f02fdd25e2906b9p-2),
     float_f(0x1.52a8395f9626e2cfdc2b061e2c94p-3),
     float_f(0x1.313759f197a4770e9a1af9d33f96p-6),
     float_f(-0x1.dcf844d8f8d97ee8023d545bbcc8p-5),
     float_f(0x1.1e45f26b17623213368266cdbc56p-6),
     float_f(0x1.091cb53598fa7334ececa181d3d2p-7),
     float_f(-0x1.8ea51f67ebe987d09131f9cf1dd8p-8),
     float_f(-0x1.56ce94486acd49dbae0171c4e0c4p-17),
     float_f(0x1.1c19a85d69f6eb9766e536871054p-10),
     float_f(-0x1.da4c879b31a95e2da120b2e564bcp-13),
     float_f(-0x1.f9ecd36869b2ceaf810716efc12p-14),
     float_f(0x1.bf8bbbb2f10b3b0e5824942b0a9dp-15),
     float_f(0x1.dc0bed12604cf4e9a0c06b18292fp-18),
     float_f(-0x1.02554ee85e1ba473eaffb8c70f7ep-17),
     float_f(0x1.318e745c617aa0d773438e102f5ep-22),
     float_f(0x1.a52e9cb38b22810a76dcce18f45dp-21),
     },
    /*
     * E = 0x1.d4970f9ce00d8d531f6068457055p-1;
     * fpminimax(erf((x + (1.21875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-125.59375
     */
    {
     float_f(0x1.d4970f9ce00d8d531f6068457055p-1),
     float_f(0x1.5268099cc0590dd07ecf5b53f1edp-115),
     float_f(0x1.059f59af7a905bcc9ddda167006dp-2),
     float_f(-0x1.3eda354ddd5fefe160661cb58881p-2),
     float_f(0x1.57b85ad436065345d367830cda85p-3),
     float_f(0x1.8e90c2a154b7ebd9b87fa248c349p-10),
     float_f(-0x1.a2893b28e938646b9b9876fae8f6p-5),
     float_f(0x1.4d6af44a48e12742bc6e09f14b84p-6),
     float_f(0x1.4ccee5911fdc795a9e16b18801acp-8),
     float_f(-0x1.83306d9f9abf4ea1eb86b07797bp-8),
     float_f(0x1.41354f86486401ba52bd630d44ecp-11),
     float_f(0x1.d85fe1976acc1f6da78f19186a01p-11),
     float_f(-0x1.3a7872f3205b9b0993b8d05aad88p-12),
     float_f(-0x1.3d116297ec0f8e4720238d06cbf1p-14),
     float_f(0x1.d9b00d435873b53f721768b53284p-15),
     float_f(0x1.26604a09972161a8df2d11aa5021p-23),
     float_f(-0x1.d6ac859d42c7af721e3dfd214177p-18),
     float_f(0x1.1a4b400ae8d6d866a5d9e6c8b21p-20),
     float_f(0x1.531b564d3aff3ac80b087c75eddbp-21),
     },
    /*
     * E = 0x1.dc29fb60715af6ac0387490eedc1p-1;
     * fpminimax(erf((x + (1.28125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-127.28125
     */
    {
     float_f(0x1.dc29fb60715af6ac0387490eedc1p-1),
     float_f(0x1.998e2cf5068d06b7882fa74a8b34p-116),
     float_f(0x1.bf8e1b1ca22790049edc1a9e1dc8p-3),
     float_f(-0x1.1eb7095e57e15842f5c5010d4b0fp-2),
     float_f(0x1.549ea6f7a013c6c62ee72e41f80ap-3),
     float_f(-0x1.b10f20d12a11b2a52336e483395ep-7),
     float_f(-0x1.61420b5b26b3dd3d762bf5b4e39cp-5),
     float_f(0x1.677b7f2469de2087511ee1b12701p-6),
     float_f(0x1.24f98c3fd74d5945710912bbf0cp-9),
     float_f(-0x1.630cad956fa77f2f7a802ea75ccdp-8),
     float_f(0x1.226d647c07e0aee21f1d7443f78ap-10),
     float_f(0x1.641d85dd7fbd705fc4215a9e8335p-11),
     float_f(-0x1.6403e71f5d42cffb54f1a9c8186bp-12),
     float_f(-0x1.fe3bfd12e9039622cfd460d0e033p-16),
     float_f(0x1.c3f21c4522b0873d1a3d4c73cd88p-15),
     float_f(-0x1.88a49a9c5b1d58f0dbb58fb018f8p-18),
     float_f(-0x1.7c90ce686840efbb39eddaa0f59fp-18),
     float_f(0x1.aac56f922362832d26282d6e70cap-20),
     float_f(0x1.a0953f343a73f772c1ca4ee87fe8p-22),
     },
    /*
     * E = 0x1.e29e22a89d7666f327bd37db8fb4p-1;
     * fpminimax(erf((x + (1.34375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-124.875
     */
    {
     float_f(0x1.e29e22a89d7666f327bd37db8fb4p-1),
     float_f(-0x1.8233da379d9270d85492bbf6497p-116),
     float_f(0x1.7bd5c7df3fe9c522a9edbacb6106p-3),
     float_f(-0x1.fe674493fde220e6945773014a56p-3),
     float_f(0x1.4a9feacf7e21fbc301946e17cd1dp-3),
     float_f(-0x1.a0082c90a0f0fc269ce9f287851bp-6),
     float_f(-0x1.1cf0e76552819d8c6e1fe2bcdb1fp-5),
     float_f(0x1.6e3396e8cd5ce8e92a622fcca7f1p-6),
     float_f(-0x1.3a2d69e6d7645c86898a0d071744p-12),
     float_f(-0x1.334a5f89c065555827b62e652913p-8),
     float_f(0x1.7e506026de7fb67e920a14cea9e2p-10),
     float_f(0x1.cf15530e65daf47d031434061871p-12),
     float_f(-0x1.6b61ac89786f62702ff59a36467ap-12),
     float_f(0x1.66fb64b9338d2e64550746911a76p-17),
     float_f(0x1.876a6f42f7aab385e1cd4b56ee9fp-15),
     float_f(-0x1.5be3bdc88f46d4c59d2ef0197728p-17),
     float_f(-0x1.07083225ebbc30575400ff66fe2dp-18),
     float_f(0x1.f529f3fc6e8956315cff4a7b034bp-20),
     float_f(0x1.4732d7cf506696c2ae58bed08d1ep-23),
     },
    /*
     * E = 0x1.e812fc64db3694f197b6a3114154p-1;
     * fpminimax(erf((x + (1.40625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-125.1875
     */
    {
     float_f(0x1.e812fc64db3694f197b6a3114154p-1),
     float_f(0x1.5a07412b406ade0ff395f24f6b72p-115),
     float_f(0x1.3fda6bc016994562361e846d33fbp-3),
     float_f(-0x1.c1cb27861fc789921c1aea399111p-3),
     float_f(0x1.3b1051230b97f9d83da464c6b795p-3),
     float_f(-0x1.1e645a2a663c0c9807e5232f49ap-5),
     float_f(-0x1.b1f643b1359c630f24a883207c61p-6),
     float_f(0x1.64297daf8bebffd13f8b4605b44fp-6),
     float_f(-0x1.3e36624a5589a440dc432174e436p-9),
     float_f(-0x1.f2b1269ecdcb52cf2f72d2cef122p-9),
     float_f(0x1.b36e890745711081ec5ebbba37acp-10),
     float_f(0x1.b6c7b98a1aa5309b6406a8f950c5p-13),
     float_f(-0x1.551a9c51e8453116b64c482b665p-12),
     float_f(0x1.75a47c68941ed84eb414429ad54p-15),
     float_f(0x1.2fffc516cf22d3aa5f1e78b86d5ep-15),
     float_f(-0x1.b95f00efd0807247e28c195fcfa8p-17),
     float_f(-0x1.0f2fc7465bedf0e685f6a05f12b1p-19),
     float_f(0x1.fb11127bdea2c1e98ff2e389b11fp-20),
     float_f(-0x1.4c1568f35f4d0eea8dccc62b86e9p-24),
     },
    /*
     * E = 0x1.eca6ccd7095441f3df164d9badap-1;
     * fpminimax(erf((x + (1.46875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-125.375
     */
    {
     float_f(0x1.eca6ccd7095441f3df164d9badap-1),
     float_f(0x1.fa1eeb2f23c9952c1ad9e56e9c62p-117),
     float_f(0x1.0b3f52ce8c383744cfe86ff15f2bp-3),
     float_f(-0x1.8885019f5df2912d115d646a83c1p-3),
     float_f(0x1.274275fc87eac6653108a257ada9p-3),
     float_f(-0x1.57f7386bfca8e537d38cd7082182p-5),
     float_f(-0x1.30769f4596ed020476b56a398c88p-6),
     float_f(0x1.4c823166dce8c78106b0abdcd225p-6),
     float_f(-0x1.0c2c9cc2c498d30e4e7b87d25815p-8),
     float_f(-0x1.7512ff48292ed1e0aeb0a5eb1408p-9),
     float_f(0x1.c41d52585e7570a0df2a146daf29p-10),
     float_f(-0x1.47c221b2c91a741fcd2ad8991834p-21),
     float_f(-0x1.27c2315c08cd644dbc52f54c04c7p-12),
     float_f(0x1.21fc226e6f3bde7a4be77cdd4a1cp-14),
     float_f(0x1.95403ca7e9eec2f1ec5335c02a5ap-16),
     float_f(-0x1.dbfa8fc6a011401878ec71eac994p-17),
     float_f(-0x1.c8c343d33a5b3177a201f874414fp-23),
     float_f(0x1.c691dada80401cf0ff51a3b23123p-20),
     float_f(-0x1.155fd69ec044f069288d4a610bd1p-22),
     },
    /*
     * E = 0x1.f0762fde45ee6670d546d67f1cccp-1;
     * fpminimax(erf((x + (1.53125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-126.78125
     */
    {
     float_f(0x1.f0762fde45ee6670d546d67f1cccp-1),
     float_f(-0x1.71ebc09607d2c52ca679531d6ebap-116),
     float_f(0x1.bb1c972f23e506ea253dede2aa0cp-4),
     float_f(-0x1.5341e3c0177b594b44836a218a2ep-3),
     float_f(0x1.107929f6e7526a007a667f5c853ep-3),
     float_f(-0x1.7e1b362eafc7ed9270d5588e97b5p-5),
     float_f(-0x1.73b61e485ae1c38eb714a74caa5dp-7),
     float_f(0x1.2aa76417a1be60e130c659808c8ep-6),
     float_f(-0x1.59a38b686cba095e7a46ed3ff8f5p-8),
     float_f(-0x1.eeb2576b68a224ad957a448de341p-10),
     float_f(0x1.b52a1bf3fd80c0b5b9c3f764c8c5p-10),
     float_f(-0x1.6f7c03e36ac191d8f0185f2bc08p-13),
     float_f(-0x1.d5fa200508ea8403ae8baff3c2dp-13),
     float_f(0x1.5f3e37d3143f512ac5da6bfb9702p-14),
     float_f(0x1.8e80c4b785a3419ebac5c8ff3267p-17),
     float_f(-0x1.c9b6f146885c22d615200e84ad39p-17),
     float_f(0x1.60e5ba27afa50899273f8bdc319ep-20),
     float_f(0x1.67910654e80053e71e175878d68p-20),
     float_f(-0x1.a2dcba5a6094e4de757673fb049fp-22),
     },
    /*
     * E = 0x1.f39bc242e43e58914874375a8755p-1;
     * fpminimax(erf((x + (1.59375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-127.03125
     */
    {
     float_f(0x1.f39bc242e43e58914874375a8755p-1),
     float_f(0x1.d6f6bff4f896fcb3eee7249df7d7p-116),
     float_f(0x1.6c7e64e7281cb6aa8a2eebdd5c9fp-4),
     float_f(-0x1.2274b86833f6e18fe61d63f465cep-3),
     float_f(0x1.efb890e5b6630d18f04425c81eb2p-4),
     float_f(-0x1.92c7dbb8800f5aca8c1ac19ce7fbp-5),
     float_f(-0x1.45477088118d23085057f6904957p-8),
     float_f(0x1.02047aa9ce18aacedcdc761ac203p-6),
     float_f(-0x1.888356ea394e5f891db214743b13p-8),
     float_f(-0x1.0310520a0991f3a7c5d58f6a2e8bp-10),
     float_f(0x1.8d0a27c4654b51bdb20c9638dbbbp-10),
     float_f(-0x1.4200a19bccd54fb4ff89fe5fd827p-12),
     float_f(-0x1.4d255d619236691f865671648494p-13),
     float_f(0x1.7423054011580055e5dc9f7d8f3ap-14),
     float_f(0x1.5c0d8e13cbb5811ca94900ffea11p-21),
     float_f(-0x1.8d8960d0dd9acd70fcb96dd1f71bp-17),
     float_f(0x1.472186da1dc1d6e41c63dab2b641p-19),
     float_f(0x1.e15886f33806d0ec6fa760e63417p-21),
     float_f(-0x1.d12b1fa24b9b0e97ef5b7b91d308p-22),
     },
    /*
     * E = 0x1.f62fe80272418920f684dd2fa45bp-1;
     * fpminimax(erf((x + (1.65625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-125.84375
     */
    {
     float_f(0x1.f62fe80272418920f684dd2fa45bp-1),
     float_f(-0x1.e02711f15ff991ef3d4e56917243p-115),
     float_f(0x1.297db960e4f62b755ce135a8cbd9p-4),
     float_f(-0x1.ecb83b087b37b7fa61d500df91a3p-4),
     float_f(0x1.bce18363bbbb7752ad101f142901p-4),
     float_f(-0x1.985aaf97877402fa02bf5d8c46ddp-5),
     float_f(0x1.cd95f2ac8c96ca03641ceea03aebp-12),
     float_f(0x1.ab9d42e5055313db40bf352087f5p-7),
     float_f(-0x1.9b93422908a7ba5ebdf443139f34p-8),
     float_f(-0x1.9b0d8d5c040e18984179d0be9c01p-13),
     float_f(0x1.53067dbd427950e1379167ef2191p-10),
     float_f(-0x1.9caba9af08c8ec455243eda41c46p-12),
     float_f(-0x1.868cb12e2133f25a737a7e2c077ap-14),
     float_f(0x1.65e94c98a72bfa3e0bc346a1f058p-14),
     float_f(-0x1.20f7eb5a8551fda8d527e8e26879p-17),
     float_f(-0x1.35346d84826c5519f22baa7c07fep-17),
     float_f(0x1.a03e5f0e6d06a042466d6cd47f1fp-19),
     float_f(0x1.d12004278b7a1967ebec8da2e9efp-22),
     float_f(-0x1.d2230df8afbf2e4aa2a4969e4ee9p-22),
     },
    /*
     * E = 0x1.f848acb544e949361674a61362f7p-1;
     * fpminimax(erf((x + (1.71875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-128.125
     */
    {
     float_f(0x1.f848acb544e949361674a61362f7p-1),
     float_f(0x1.e1ba71139928ca71e5f18900d60dp-115),
     float_f(0x1.e1d4cf1e24509a1eea0eb501fa7dp-5),
     float_f(-0x1.9e12e1fde73544729124a38db349p-4),
     float_f(0x1.8a27806de834ef68c9f787e75301p-4),
     float_f(-0x1.91674e13a24ccdda65090487b519p-5),
     float_f(0x1.3bc75e8fa20ebbd3c8a72be01e5ep-8),
     float_f(0x1.51b4d075ee6e3cb48dbf2fe1b35bp-7),
     float_f(-0x1.96dc7ba236da717c253a169b68eep-8),
     float_f(0x1.e17885adfabc2bf9aa2c26e6c5b5p-12),
     float_f(0x1.0e794fd6e32a99e2d4234db5b832p-10),
     float_f(-0x1.c97f130e38d7699055dc41102141p-12),
     float_f(-0x1.108f006495842962dd2be08fd507p-15),
     float_f(0x1.3c4f12932f821ea10d584d0ca8dp-14),
     float_f(-0x1.01ae9529d996ff3a30bd7586eba3p-16),
     float_f(-0x1.9e4be8014b3b36b3a12f5b8fa3a5p-18),
     float_f(0x1.bd1ce2db5b0fa33df406c8ba51e4p-19),
     float_f(0x1.1482d0549e930b6eaa767b746581p-27),
     float_f(-0x1.88b8693db29da283d100431d0d19p-22),
     },
    /*
     * E = 0x1.f9f9ba8d3c7337355d84bd7d3dbcp-1;
     * fpminimax(erf((x + (1.78125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-126.875
     */
    {
     float_f(0x1.f9f9ba8d3c7337355d84bd7d3dbcp-1),
     float_f(-0x1.a9f2925461d6a659afb03ebb55f2p-120),
     float_f(0x1.83298d717210e5d0271a206ecacdp-5),
     float_f(-0x1.58d101f909970cad62d344e2aca7p-4),
     float_f(0x1.58f1456f7db5e36b342bdc657d1ap-4),
     float_f(-0x1.808d17b33c31f4a35db69d4c3b87p-5),
     float_f(0x1.0c1bdce6710d0a9d1aabd4ef5aafp-7),
     float_f(0x1.f5ff1c3dc91a04c1f3f32524ab93p-8),
     float_f(-0x1.7f26b8534615bccf049c6ff3682p-8),
     float_f(0x1.f8692df59a131f5a6c473e14502bp-11),
     float_f(0x1.8c59b56cc396adfecb6465fa8d23p-11),
     float_f(-0x1.cdbeea23c0b7f9fdd96344e44d5ap-12),
     float_f(0x1.3d3f645a822146aa0cfedc63b695p-16),
     float_f(0x1.004cd97474e607aa7316f78bc0e9p-14),
     float_f(-0x1.45af3ae85ce7c2b9d50a16827131p-16),
     float_f(-0x1.a287aeb03ec34a9194fb5c873e5bp-19),
     float_f(0x1.a5fc5b2360036882d20e70e4b37ap-19),
     float_f(-0x1.689b15b574be1e8211b65e0528e7p-22),
     float_f(-0x1.2ca3ec742e1bd613b97a6b22459bp-22),
     },
    /*
     * E = 0x1.fb54641aebbc8a19a3501db08955p-1;
     * fpminimax(erf((x + (1.84375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-127.1875
     */
    {
     float_f(0x1.fb54641aebbc8a19a3501db08955p-1),
     float_f(-0x1.61d02ffc86fd8ba2cf724e65b8b5p-115),
     float_f(0x1.34ac36ad8dafe063964c313dcefep-5),
     float_f(-0x1.1c8ec267fe9e22dbce8e3d64fadap-4),
     float_f(0x1.2a52c5d83c05101d94d77897107p-4),
     float_f(-0x1.68541b2c04ea93ceab63c80c9713p-5),
     float_f(0x1.5afe42214b4173c1146158cfd3e5p-7),
     float_f(0x1.56303be1c8a72e1b9158f393dc32p-8),
     float_f(-0x1.597eacbfefd2aa13a0d2c918df56p-8),
     float_f(0x1.57b3a452a3e6421197b866a49468p-10),
     float_f(0x1.ff9576cdb2d60c43217e7bd841c4p-12),
     float_f(-0x1.b10e8131a3d4f193e26c3e400124p-12),
     float_f(0x1.ebab61dbeaad33e88468a6cd8f1cp-15),
     float_f(0x1.75d4cbbd6c7e44e8ce78ff1dd207p-15),
     float_f(-0x1.5ec0daa5468611e18d590e65279p-16),
     float_f(-0x1.8d3e8a97ceee4299e08dfd67ced3p-22),
     float_f(0x1.679e38bb6eb69a91a81d49d8d9a4p-19),
     float_f(-0x1.3420aa3008f39f6b49c89820f125p-21),
     float_f(-0x1.68b9dc7a85b063997bd6b323b486p-23),
     },
    /*
     * E = 0x1.fc67bcf2d7b8ebcb632f9e2396c6p-1;
     * fpminimax(erf((x + (1.90625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-127.8125
     */
    {
     float_f(0x1.fc67bcf2d7b8ebcb632f9e2396c6p-1),
     float_f(-0x1.63ac672193d161f29f62bab60544p-115),
     float_f(0x1.e85c449e377f28d12ca12b8b49fcp-6),
     float_f(-0x1.d177f166cce532e75e899d80c293p-5),
     float_f(0x1.fe23b75845ce148dd6095b91a3dp-5),
     float_f(-0x1.4b120f9dde3c054a107db6c060abp-5),
     float_f(0x1.8d9906d12ba62aaae4a7797c23ccp-7),
     float_f(0x1.9201b7b4543136ebc9aba7de137p-9),
     float_f(-0x1.2aceabbfc291dccc446658ce53bbp-8),
     float_f(0x1.8d50166166d0f55e4ed2cac0a307p-10),
     float_f(0x1.0065f0686f1c9fcc7a90c8471178p-12),
     float_f(-0x1.7c490f4dca3b855228bd2ddb5fe3p-12),
     float_f(0x1.6763ba2fa1ff86bbd4a9e66e1aadp-14),
     float_f(0x1.d12e03a41f3dabeab0dfe26e87b7p-16),
     float_f(-0x1.5327cd5c93d365b32e262dba233ap-16),
     float_f(0x1.f04541fd0306dfc7d1b750c9ba95p-20),
     float_f(0x1.10db4aff2650a5f9dd7c6c5514eap-19),
     float_f(-0x1.77a853d162ac242cc0d3594c006dp-21),
     float_f(-0x1.18ee4bebc652b4386e15c0baf9c4p-24),
     },
    /*
     * E = 0x1.fd40bd6d7a78558350a3c87eede7p-1;
     * fpminimax(erf((x + (1.96875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.03125; 0.03125], floating, absolute)
     * error 2^-128.1875
     */
    {
     float_f(0x1.fd40bd6d7a78558350a3c87eede7p-1),
     float_f(0x1.3cfcae2e3746672e2555f28e8199p-115),
     float_f(0x1.7f5188610ddc7a7b85e95b75d27dp-6),
     float_f(-0x1.7954423f89a5089197d1b607fb3fp-5),
     float_f(0x1.af5baae337ae86d52b9c5a56ecp-5),
     float_f(-0x1.2ad77b77d24374894efd56e5eb5ap-5),
     float_f(0x1.a7b8c4a8c6b6407d847bf04301acp-7),
     float_f(0x1.4593aebb99ad7644ffbc74fe877ep-10),
     float_f(-0x1.ef1cef1ad5cdfa7df998398e16ep-9),
     float_f(0x1.a19c43a3ee1abb87489ec42a5655p-10),
     float_f(0x1.3adc5e56ed70880f2f4adb4eb60dp-15),
     float_f(-0x1.3876e69c186dc9b84a90224e3f1bp-12),
     float_f(0x1.a5a185f6a4b0d6b59c2019773751p-14),
     float_f(0x1.9832ac07e2d3a9dd491f236ee22fp-17),
     float_f(-0x1.2ba95a8e9ebbf18d3600a1c387eap-16),
     float_f(0x1.caecd9023454ed456c3cae0e81b5p-19),
     float_f(0x1.60ae5ffc62af7eee5008d9803879p-20),
     float_f(-0x1.839545b6c006b09b7e583b5102dcp-21),
     float_f(0x1.670fe1f0287842e0ab6cb69c4222p-26),
     },
};

/*
 * x e^(x^2) erfc(x) = G(1/x - c) for each interval of 1/x, G from Sollya
 * with its constant term to twice the precision, split in two
 */
static const float_t erf_tail_coef[ERF_TAIL_K][ERF_TAIL_N + 2] = {
    /*
     * fpminimax(exp(1/((x + (0.015625)))^2) * erfc(1/((x + (0.015625)))) /
     * ((x + (0.015625))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.006364254940179488; 0.015625], floating, relative)
     * relative error 2^-129.8
     */
    {
     float_f(0x1.20d46ef105dab8660533e6ce0257p-1),
     float_f(0x1.ac60894a28b499770a234449a8bep-115),
     float_f(-0x1.20a7582c41c975f6dcc193ee9688p-7),
     float_f(-0x1.203b37d121280d32d7559dbf8841p-2),
     float_f(0x1.affa7adb6b6dbba25c60647009bep-6),
     float_f(0x1.ad58ae41af4828d324a4d60157ecp-2),
     float_f(-0x1.92fe25f9a16fc4420527c965c3ccp-4),
     float_f(-0x1.08627c587ef61e0126d6f1b6a541p+0),
     float_f(0x1.d22d94345c003adc708847a0792bp-2),
     float_f(0x1.c2d5090dc55dac71b4ea08b49192p+1),
     float_f(-0x1.43857801ecd2f692da572b41cc69p+1),
     float_f(-0x1.e7079bea981f199a61a0d16fd31cp+3),
     float_f(0x1.05f6a35e25e0e9c1bb074b6c982dp+4),
     float_f(0x1.3b832239395f4d6706d64a74cf78p+6),
     float_f(-0x1.e432bf5fa2071096f37ab8cfb481p+6),
     float_f(-0x1.d77cd0ff97849491432faeece754p+8),
     float_f(0x1.f5d81db5c7c0b0bcabce243223b2p+9),
     float_f(0x1.89a13c6f6416ac9e4f54fbc0b75p+11),
     float_f(-0x1.1f553a0e5bfc37112df02ff0ca6p+13),
     float_f(-0x1.69bf84676d561d198008ed79c255p+14),
     float_f(0x1.923b9104f15ce531fd026bc57e2ap+16),
     },
    /*
     * fpminimax(exp(1/((x + (0.046875)))^2) * erfc(1/((x + (0.046875)))) /
     * ((x + (0.046875))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-120.2
     */
    {
     float_f(0x1.208c7ae824564775c5b1eb0d295bp-1),
     float_f(0x1.d305d9ec3c17e33a4f6390916fd8p-117),
     float_f(-0x1.ae76f5b12255276c72aeb4c929p-6),
     float_f(-0x1.1b3ae06a6c2f54ffa8a8e1a7c27dp-2),
     float_f(0x1.3c3c5aaa0a6cb33688f40b3dabdfp-4),
     float_f(0x1.8ed6df21756b7c9ba675e624f06fp-2),
     float_f(-0x1.1bbb5abc13e41357829193a7dc88p-2),
     float_f(-0x1.b133f0ed09b2f5341fee0c14fc22p-1),
     float_f(0x1.32ae2ec35cbb79c2ef942c47883fp+0),
     float_f(0x1.20d09740bc694bc088d78dbcd732p+1),
     float_f(-0x1.7eb60c8fabb57b1b4f9202e59678p+2),
     float_f(-0x1.7a08b9cedf063b55e8eae4735ed8p+2),
     float_f(0x1.08b88c650a75bc2a5b3837ab9833p+5),
     float_f(0x1.509e5871387b5b5a1501185cb392p+2),
     float_f(-0x1.858a7fffb476478ebe12d5f82cd6p+7),
     float_f(0x1.2270c7d7ac9a4cab3f1a21c319d9p+7),
     float_f(0x1.214074f66871a6e56d2123340955p+10),
     float_f(-0x1.17b111b7157481d3458c6aded4fp+11),
     float_f(-0x1.8998a40596302d6aa4c61d352375p+12),
     float_f(0x1.8661cf73568a470c45a5126dcc42p+14),
     float_f(0x1.5f7aeac8edd9fee7d066740d44ccp+14),
     },
    /*
     * fpminimax(exp(1/((x + (0.078125)))^2) * erfc(1/((x + (0.078125)))) /
     * ((x + (0.078125))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-122.9
     */
    {
     float_f(0x1.1ffdd1071589f88f5e698d7ddae5p-1),
     float_f(0x1.80407c69c8d8c6910fc1d13d3eap-117),
     float_f(-0x1.629dece973f6716abb59a725755ep-5),
     float_f(-0x1.1194550bb1cdf9e8944b516fceacp-2),
     float_f(0x1.f6a256a398948b56ac0bf21c499ap-4),
     float_f(0x1.57416334cceac15e135e1fd2c61cp-2),
     float_f(-0x1.a1d7fabe6631028eea0373637c93p-2),
     float_f(-0x1.13aa19e9067c9093b085bba46851p-1),
     float_f(0x1.8a5acf8c6c75e08bf9de94d73651p+0),
     float_f(0x1.e8a25f86a2cf88315ae4e749e317p-2),
     float_f(-0x1.887e735a6e0903c7269a6debaeb4p+2),
     float_f(0x1.151da6cf14e088d55a88426f959bp+2),
     float_f(0x1.701769697a60113c156933542359p+4),
     float_f(-0x1.8bfa022865de8736045ad98b871cp+5),
     float_f(-0x1.d510935110e23bca8bdd7c3c2d3dp+5),
     float_f(0x1.70038cce30a8f6bb2cdb2cb641bcp+8),
     float_f(-0x1.77551fa04133f28f3704e765bcc3p+7),
     float_f(-0x1.08cda4f532a44264dbfe4faf6edp+11),
     float_f(0x1.2e83d84db6eee79ebf227c532711p+12),
     float_f(0x1.ba8050e603854ab28e820175b856p+12),
     float_f(-0x1.84eb7a36b51d3367eefb14e0d24fp+15),
     },
    /*
     * fpminimax(exp(1/((x + (0.109375)))^2) * erfc(1/((x + (0.109375)))) /
     * ((x + (0.109375))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-122.2
     */
    {
     float_f(0x1.1f2ad77c3ea09e3e26362301befep-1),
     float_f(-0x1.d2ddfe0905e6183a961ac4028f34p-115),
     float_f(-0x1.e824967392b0b9bcaa820e0f1a94p-5),
     float_f(-0x1.03ec0d8fae9a06e32f240e1f00b2p-2),
     float_f(0x1.486724103d8af28c5d29ca63bc4ap-3),
     float_f(0x1.0f961206e29e6fa180e6fe36f8a7p-2),
     float_f(-0x1.e8bee9df342e1eddfcb4e314d2fcp-2),
     float_f(-0x1.9fad9fdceb484935554f9c4b4818p-3),
     float_f(0x1.774c71edb8e4f9211f703ce62dafp+0),
     float_f(-0x1.eead055a19924c941213259fa35bp-1),
     float_f(-0x1.f2a8548b141433c74a392463a427p+1),
     float_f(0x1.1b72e6b117307771966b36e92e5cp+3),
     float_f(0x1.cd7827111eb789a21929f4cbf15ep+1),
     float_f(-0x1.6f94fae0ee6b296adef552525278p+5),
     float_f(0x1.d49f71dd3b019fc84856aa6854a7p+5),
     float_f(0x1.134b0d5d699381e107706b034a98p+7),
     float_f(-0x1.240a56e0f29b1cc572d337442719p+9),
     float_f(0x1.515514c14dda7d162132fa7cfd78p+8),
     float_f(0x1.6f2d57bad181809ec18207410093p+11),
     float_f(-0x1.08ff498dea0a12838b6287c3d224p+13),
     float_f(-0x1.ea4653449ab8aaf228f93d51a5edp+9),
     },
    /*
     * fpminimax(exp(1/((x + (0.140625)))^2) * erfc(1/((x + (0.140625)))) /
     * ((x + (0.140625))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-124.5
     */
    {
     float_f(0x1.1e16f3e421bc41f3be9bb13b2d8ap-1),
     float_f(0x1.1e401d996bf3ac56ec7a2a7dfc4p-118),
     float_f(-0x1.33012b52c5d3bc37ee4b9589fd2cp-4),
     float_f(-0x1.e62d19cb5c653f4241e66798b5f7p-3),
     float_f(0x1.8298a5761befff803dc77d16e899p-3),
     float_f(0x1.8366155eaea31c2e95ae1f8170b1p-3),
     float_f(-0x1.f307e3f5f793a141420193be19ecp-2),
     float_f(0x1.5464c0c1912f35904ccf7cfc07edp-4),
     float_f(0x1.1ebef3e07ebc93dba4be75a0b7f7p+0),
     float_f(-0x1.ac70e872706d0cba27bbcc8fbd14p+0),
     float_f(-0x1.326ba9325a60b6ece6a6026849f5p+0),
     float_f(0x1.eeb5b34355b1e84f4eadb8be8651p+2),
     float_f(-0x1.0a61daa506c4088fddc6ee88f15ap+3),
     float_f(-0x1.10b5a2d75cb082c755aeed01cd9ap+4),
     float_f(0x1.14ff4f9c39ff378f3c0471a8da2fp+6),
     float_f(-0x1.d8ffb054abbede2ad829d58b9054p+5),
     float_f(-0x1.b755cb47fdd39a7ad06a31657514p+7),
     float_f(0x1.8ef93e3d902a3d9f43821b6f8f3dp+9),
     float_f(-0x1.40e5e042015472e36c6d2373f242p+9),
     float_f(-0x1.7dad118372c0625b7a8ba604fda1p+11),
     float_f(0x1.64be9699fda49c74ef5de3a4395ep+13),
     },
    /*
     * fpminimax(exp(1/((x + (0.171875)))^2) * erfc(1/((x + (0.171875)))) /
     * ((x + (0.171875))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-124.5
     */
    {
     float_f(0x1.1cc656c549d202269ff66b5c8418p-1),
     float_f(0x1.7cd19122529d434bf2ce250c1098p-116),
     float_f(-0x1.6d6d1d24d91b4e33a6dbd2b38d95p-4),
     float_f(-0x1.bff6b2ba355c6bf5f17c18282202p-3),
     float_f(0x1.a972f2983cddb2df9b9df2503cc5p-3),
     float_f(0x1.d851dac22b776a7a7306fdc32bcbp-4),
     float_f(-0x1.ce92c8784201865301ee2dbdbb71p-2),
     float_f(0x1.1f745a05f0cf61d19ea43b4f611ap-2),
     float_f(0x1.5eb9af94792c594ad1986ec90ddcp-1),
     float_f(-0x1.b7d282b783048839b2a01d0a7e5ep+0),
     float_f(0x1.6664ea1b1bade0331f5a52763a74p-1),
     float_f(0x1.136d6d89a7f234c4ec9096543a46p+2),
     float_f(-0x1.494434099a7aaf99b7154888b36p+3),
     float_f(0x1.00d68eb261100deab10367b9fcp+2),
     float_f(0x1.042aa395d89e020a73797c44d624p+5),
     float_f(-0x1.5d2de963ed5f97bbe1b926d209ecp+6),
     float_f(0x1.b287221db57684350257eb6013f1p+5),
     float_f(0x1.142a5e2a97a4e9cd02a24aeb1db9p+8),
     float_f(-0x1.d792559802cec2473d0b5bb0db4cp+9),
     float_f(0x1.f45135f40568984119e2908e7d99p+9),
     float_f(0x1.1d6b0b73bef54a38e9dd2b0d8022p+11),
     },
    /*
     * fpminimax(exp(1/((x + (0.203125)))^2) * erfc(1/((x + (0.203125)))) /
     * ((x + (0.203125))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-127.7
     */
    {
     float_f(0x1.1b3dc235d9028c37e1c090ca983dp-1),
     float_f(-0x1.e4603b5770051fed5855ebebe608p-115),
     float_f(-0x1.a2e138278dd3110c3a2ae4909349p-4),
     float_f(-0x1.96f7a6e73c7b850e6bb8d49611a9p-3),
     float_f(0x1.be538be0c4aee208cf8bc8bb68bp-3),
     float_f(0x1.9530d602d6cddd5922aa4ba2bfe1p-5),
     float_f(-0x1.8d2ea540e5bbc9a0f3e75ca457cap-2),
     float_f(0x1.8b5f06923a76970075516629352dp-2),
     float_f(0x1.2bcac044f9be0229d16c3f0a363dp-2),
     float_f(-0x1.6186e75f96cb1dca7a494227f3a9p+0),
     float_f(0x1.8952fcff1c2b0c91c7f2afeaa80ep+0),
     float_f(0x1.3b6b7c83554eaaf70438f9f574bfp+0),
     float_f(-0x1.cb8b23932d43e7a972642b8d203bp+2),
     float_f(0x1.517b7c9ef63f8c6bc23d6b56da74p+3),
     float_f(0x1.62baf77b0698e15f35faf7b2457bp+1),
     float_f(-0x1.6d377405ed365f63a5889ccce507p+5),
     float_f(0x1.81871319a77f803e3e033511eb2ap+6),
     float_f(-0x1.8249ec6a95b96c4184c9e64559d2p+5),
     float_f(-0x1.20f5946e37ecb3b36b1bd633dfb3p+8),
     float_f(0x1.e3cd49f8883b81d9b21ba9ae6b5cp+9),
     float_f(-0x1.3e94da99f21a829d786856d719dap+10),
     },
    /*
     * fpminimax(exp(1/((x + (0.234375)))^2) * erfc(1/((x + (0.234375)))) /
     * ((x + (0.234375))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-126.0
     */
    {
     float_f(0x1.198251e214eec93d21476e7f05e1p-1),
     float_f(0x1.fe2b6ff915c560afcae17613c18p-116),
     float_f(-0x1.d31e387333f1010d20fdab6816c6p-4),
     float_f(-0x1.6cc2f576973a7c8977adac4cdfdfp-3),
     float_f(0x1.c3bab1dca584aa21e21fce6303p-3),
     float_f(-0x1.58cb3daace41c7b70f2963475b9ep-8),
     float_f(-0x1.3f1f83ecc27532bf2af47ec83551p-2),
     float_f(0x1.aa7a40e9f54a1dfaa4e7338489fdp-2),
     float_f(0x1.08d4d330716aaa684c31b56a99fdp-8),
     float_f(-0x1.da0d335c9030e562525cb244fdp-1),
     float_f(0x1.9b2f749aba1a477780b230d81acbp+0),
     float_f(-0x1.22a38fcb94b19ef712700eea91e3p-1),
     float_f(-0x1.b3d28c47b3c64af20e181dee26f2p+1),
     float_f(0x1.1a9971cbc784b586cec85903ccdfp+3),
     float_f(-0x1.12bd2796f3a4e11774962797feeep+3),
     float_f(-0x1.38401a6b7e2d6914d0e827e3b458p+3),
     float_f(0x1.a909d4a47743a3697816defb0899p+5),
     float_f(-0x1.7e400fbf2d51f0c0f92e11457114p+6),
     float_f(0x1.5987372a1aae80d5e1a3d85b7ad7p+5),
     float_f(0x1.04d3ae710ddc94df6834e6d86c77p+8),
     float_f(-0x1.b72987c6ce3bdc46f8193a6721cap+9),
     },
    /*
     * fpminimax(exp(1/((x + (0.265625)))^2) * erfc(1/((x + (0.265625)))) /
     * ((x + (0.265625))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-126.3
     */
    {
     float_f(0x1.179948e0156d0e63289603f1200cp-1),
     float_f(-0x1.321f163322767c2c574eee260978p-116),
     float_f(-0x1.fe132672a19c814851348c4b226bp-4),
     float_f(-0x1.42a85e46046149bcd7cb3ee8a671p-3),
     float_f(0x1.bcaae27e015c416561d2ac858483p-3),
     float_f(-0x1.8872b061711ee3facb5b26253fc9p-5),
     float_f(-0x1.e10109ec647dc920fa38322a3d82p-3),
     float_f(0x1.9584676f7e588ef155ea1d64e4cdp-2),
     float_f(-0x1.642f2c209f0247b1137b6fc57a16p-3),
     float_f(-0x1.065a8c849396bc426c79c3807843p-1),
     float_f(0x1.4c8aed3d6a5549900a6fc1ece15cp+0),
     float_f(-0x1.3fc1ca8c79e158d89a01df8ee673p+0),
     float_f(-0x1.98a307fce8351947de1cc0be45ccp-1),
     float_f(0x1.43ccb37abfea3a7f62888ae03522p+2),
     float_f(-0x1.1ca224c369a87095fdbf31772863p+3),
     float_f(0x1.5616fcdd345fdb24f3616b906fc2p+2),
     float_f(0x1.dd0b81db3d754e1c1d335cc9187fp+3),
     float_f(-0x1.aeb46df6129741670d7d34b708acp+5),
     float_f(0x1.597e8fd5dca35a584b4fd785f1a3p+6),
     float_f(-0x1.2fbf10cb6c1f3f31784b1f700eabp+5),
     float_f(-0x1.a48f1a95c83beb2301d8d5549ca2p+7),
     },
    /*
     * fpminimax(exp(1/((x + (0.296875)))^2) * erfc(1/((x + (0.296875)))) /
     * ((x + (0.296875))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-125.1
     */
    {
     float_f(0x1.1587e7c7bbcdaea50191f8c407e9p-1),
     float_f(-0x1.9f3d60a2a83aeed744ca9f7f604p-120),
     float_f(-0x1.11ea36d3203cc84aced1d90ce5ffp-3),
     float_f(-0x1.19ae3002f1be2182457586ec0298p-3),
     float_f(0x1.ac3012de60f7281dad756d07bddep-3),
     float_f(-0x1.43a8b716eb234150d40b5401f3d3p-4),
     float_f(-0x1.51bbade5535fd4f409293f2966bp-3),
     float_f(0x1.635bca5e4dfc72a017beddbff839p-2),
     float_f(-0x1.0b56854442f62eb6ee677fcfebb8p-2),
     float_f(-0x1.a19c728d713cb4914078cfb0fc0ep-3),
     float_f(0x1.c9c40cfa7e999ae7541479e09c29p-1),
     float_f(-0x1.44d44195eb0b6dc156376fd5a819p+0),
     float_f(0x1.fa32ad7b79b2e0c8c83950d553d8p-2),
     float_f(0x1.06546d7a33cadb238aeb4ebcdf55p+1),
     float_f(-0x1.70fc5c7e3b52d61e8d89d524ebafp+2),
     float_f(0x1.e9da623f2f8fddd21d3758551befp+2),
     float_f(-0x1.fe0857622b8d34cd2a2499315367p+0),
     float_f(-0x1.1344409e28c5437af49456207c67p+4),
     float_f(0x1.86555b7708ed347a8c7c92f67139p+5),
     float_f(-0x1.1eacf2bff45aff38f624b5a8c022p+6),
     float_f(0x1.3e70b4e8e7322b946375a9099aacp+4),
     },
    /*
     * fpminimax(exp(1/((x + (0.328125)))^2) * erfc(1/((x + (0.328125)))) /
     * ((x + (0.328125))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-126.2
     */
    {
     float_f(0x1.13534be04b90d265714b79a7cb66p-1),
     float_f(-0x1.c687fcf206ac92f3ccb4635ada0ap-115),
     float_f(-0x1.224965da63cee65518f34da96ef5p-3),
     float_f(-0x1.e528975685e6f2a46b721e2c0f2cp-4),
     float_f(0x1.9513886fc1a7ca2d141dcf17fbcap-3),
     float_f(-0x1.99906533365eb8191ad4de6f29a2p-4),
     float_f(-0x1.afe7188a99ac0160b8044edaa68ap-4),
     float_f(0x1.25439a9c8ff47d1c33ab31f4d5f7p-2),
     float_f(-0x1.23e9281bfb02d64a7b9437e6843p-2),
     float_f(-0x1.44e767e68fbc60c92faa87868dacp-8),
     float_f(0x1.1199c0ca057a994ee7da1bbfb108p-1),
     float_f(-0x1.0298716759cc971d17fc5eb9d412p+0),
     float_f(0x1.cf0e370f49130c5839ae2e4752aap-1),
     float_f(0x1.59d67bc7b71df16fbe26fa04544ap-2),
     float_f(-0x1.692b80b87218ba9eace55fed359fp+1),
     float_f(0x1.6167af4454c18d6dc20ed4605482p+2),
     float_f(-0x1.6f0db7a1760fb3d7e504d826429ap+2),
     float_f(-0x1.38d299a412a32949fd415f24c7d8p-1),
     float_f(0x1.0bfcd09b5aca7ea22863d0873bf7p+4),
     float_f(-0x1.41a0975f05bf8dbe2dce2181de5fp+5),
     float_f(0x1.ee9563ece9796d333974a807e13ap+5),
     },
    /*
     * fpminimax(exp(1/((x + (0.359375)))^2) * erfc(1/((x + (0.359375)))) /
     * ((x + (0.359375))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-125.5
     */
    {
     float_f(0x1.1100570db95f1f2f606d492291c1p-1),
     float_f(-0x1.da5b41dfcbc49dc34df84c7fbc98p-115),
     float_f(-0x1.30497f0ca0508045ff4aba338a3ep-3),
     float_f(-0x1.9bb8e8732ce973d51ec5d6501cf5p-4),
     float_f(0x1.79b54d4dbe46e3d9fb28d9445acp-3),
     float_f(-0x1.cd1b42daa9b10ac07fe793f85756p-4),
     float_f(-0x1.d7673a1eb7eb25c2363af74c2d22p-5),
     float_f(0x1.ccf4e17b5997946d563dc8e3a065p-3),
     float_f(-0x1.156f5377bc3e6944659690ff5c69p-2),
     float_f(0x1.b064520a0340703d5c609abfa5a1p-4),
     float_f(0x1.125c68c42b7c3d20d8ffdea5978dp-2),
     float_f(-0x1.650aae6e5d8a36c3b621c0ad2b7dp-1),
     float_f(0x1.bd7b0fac5182c7529c4a7c44da6ep-1),
     float_f(-0x1.9591552d22a6b631427a69e27617p-2),
     float_f(-0x1.f34ed2bec6070a904e377af1e2efp-1),
     float_f(0x1.815605148501c55eebac9c5296bep+1),
     float_f(-0x1.28205e6aedd2e1ef2b0a7cc35ab8p+2),
     float_f(0x1.e165939d14788586902013b959adp+1),
     float_f(0x1.0df8992ea9f223327e31afa3a696p+1),
     float_f(-0x1.cea5cac7b0609026cc0a86a2a889p+3),
     float_f(0x1.4579ff116fee70d3af0c9bba1908p+5),
     },
    /*
     * fpminimax(exp(1/((x + (0.390625)))^2) * erfc(1/((x + (0.390625)))) /
     * ((x + (0.390625))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-130.1
     */
    {
     float_f(0x1.0e939f7bcd445c2803af5ef74dd5p-1),
     float_f(-0x1.415095831b8fcc98b27906e2d55p-118),
     float_f(-0x1.3c13526c4342c67020e7d5043e1cp-3),
     float_f(-0x1.57a9c94bab8fb42a3ef059f2bc42p-4),
     float_f(0x1.5c005b3e53ed1b34a5cc0e35627ap-3),
     float_f(-0x1.e595492ee8f0e63c5b34bd9d1a8bp-4),
     float_f(-0x1.530060a628a86f24afa6a9bdf0a3p-6),
     float_f(0x1.5aa281539d1d673040d531a344dap-3),
     float_f(-0x1.e638883a244005404054c33c5c92p-3),
     float_f(0x1.3c4a9eb5e7341016d485f4a7e062p-3),
     float_f(0x1.7f4b53a3dbf186b81a3b5d6fe645p-4),
     float_f(-0x1.b81f8fedfe1afdac47b615cdcb94p-2),
     float_f(0x1.59b2e6e1833e53c89d9c60aef22bp-1),
     float_f(-0x1.2a1cb58d381a66517d8ad4f6849fp-1),
     float_f(-0x1.1060362335cbdba076f6588270bap-4),
     float_f(0x1.4b1ec155ab7e19d6d66773c2ee3ap+0),
     float_f(-0x1.5d367ac5e6467c9a96de89b237fap+1),
     float_f(0x1.bbb94e3bb08e5bba6f0874ebba82p+1),
     float_f(-0x1.1192aaf5fd91df0c7d4500409b6bp+1),
     float_f(-0x1.549fbbf9543a09d0db1f2c8215e3p+1),
     float_f(0x1.747da598304d637e8c01c584c625p+3),
     },
    /*
     * fpminimax(exp(1/((x + (0.421875)))^2) * erfc(1/((x + (0.421875)))) /
     * ((x + (0.421875))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-126.2
     */
    {
     float_f(0x1.0c1165b9ad2cde4b231092c99a4p-1),
     float_f(-0x1.605d2fb54eb5858ce5ffa33a8f88p-117),
     float_f(-0x1.45d340295f0a966d7ba5fd2b689dp-3),
     float_f(-0x1.194653f73b805f7973d25a4fbc21p-4),
     float_f(0x1.3d6f3bb936cada9dd69971cd3a4fp-3),
     float_f(-0x1.e9aa581a833ffe3409bfc6d19a91p-4),
     float_f(0x1.a68fa5e6c131185aa15b2101b7e5p-8),
     float_f(0x1.f282dbaa9e57c2e2be357b5a836p-4),
     float_f(-0x1.933a1418145546d591a36144c17ep-3),
     float_f(0x1.51e927421df82f2e29147bcb907ep-3),
     float_f(-0x1.11f8c9b19441b1dee63b9915daaap-7),
     float_f(-0x1.e0e09959a1ea6daef4eb28d501dcp-3),
     float_f(0x1.da234d7b9c0a1694dc78f50cdf12p-2),
     float_f(-0x1.0da01cc15372c7f452875ab4d8f5p-1),
     float_f(0x1.1828665363539424148ad4e41927p-2),
     float_f(0x1.7cea3c5045a43f2c8b4c28f1813bp-2),
     float_f(-0x1.4fc106922048b97accf090c5819ap+0),
     float_f(0x1.17b842969ac681d0b8ddce85bb2fp+1),
     float_f(-0x1.2c2e3568160ab6428d3c7f1e7f3fp+1),
     float_f(0x1.008ddaa2262e69e5d1d97d39af51p+0),
     float_f(-0x1.dc975c2695f692da02f8510f28dp+1),
     },
    /*
     * fpminimax(exp(1/((x + (0.453125)))^2) * erfc(1/((x + (0.453125)))) /
     * ((x + (0.453125))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-126.5
     */
    {
     float_f(0x1.097d8fed976cd25bc91613953daep-1),
     float_f(-0x1.cfe2f43933082101ef257432dbf8p-115),
     float_f(-0x1.4db6ff244c96ee76648cca9aa18ap-3),
     float_f(-0x1.c138694f7493c5c83e35352a00e8p-5),
     float_f(0x1.1f193e5fc29604315bdc759c446cp-3),
     float_f(-0x1.df0d90ee7c8ab1403d0a55d67febp-4),
     float_f(0x1.a1f263fe69750246a71e42b3f4aep-6),
     float_f(0x1.5452a42c16d517534885193a3259p-4),
     float_f(-0x1.40d6982bcbaf063ccc72fc73ca72p-3),
     float_f(0x1.3c40642d94c9163216f1053dbcc7p-3),
     float_f(-0x1.ed2818924b36fc0244efc8209403p-5),
     float_f(-0x1.b606488312235549458ec84960bap-4),
     float_f(0x1.2801b5203e62c2091661961c491bp-2),
     float_f(-0x1.96c6159ec2f2da27e2984296e185p-2),
     float_f(0x1.562f1ee7addf5c942435036ac135p-2),
     float_f(-0x1.05d93e8e2ee12d714c6b2b682243p-5),
     float_f(-0x1.000b378620e8a1d83f85ba69edddp-1),
     float_f(0x1.215220e6dd6ecc32c49d34c3a7bp+0),
     float_f(-0x1.9334eff50420ba52f114770b5bcep+0),
     float_f(0x1.74954b88f22a1f6dd41a6cdf3995p+0),
     float_f(-0x1.5e692dba57f9ab10d3c35436e898p+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.484375)))^2) * erfc(1/((x + (0.484375)))) /
     * ((x + (0.484375))),
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-125.7
     */
    {
     float_f(0x1.06dba8e355de10c0724c2cb0bd7cp-1),
     float_f(-0x1.a8593b54a23af70c73a431f9178cp-115),
     float_f(-0x1.53ebf7e0f23f46d600139c145ffep-3),
     float_f(-0x1.5b197b8e75ae09fa646c801b70cep-5),
     float_f(0x1.01c2fb994df526cc50add4d2c1c5p-3),
     float_f(-0x1.ca62cadf7080521a38af0a975381p-4),
     float_f(0x1.385f690aca156d33e5112cee282bp-5),
     float_f(0x1.b117abd8b2e1338fdedfecf8d41fp-5),
     float_f(-0x1.ed7cbb21f4128860d7fdc05c6302p-4),
     float_f(0x1.129323ba11e4b9aa5767d146cf14p-3),
     float_f(-0x1.49df5ef838d3349948457f915702p-4),
     float_f(-0x1.f0decd006708c0c17ed58f85b7f2p-6),
     float_f(0x1.5144d5c32aefb108841215a479d3p-3),
     float_f(-0x1.140babd75f18849c7cdff27133fap-2),
     float_f(0x1.23d39e9678ca8f298255c56d7a6p-2),
     float_f(-0x1.4d27cc3fe85577430f38703e32f9p-3),
     float_f(-0x1.c5641b3947d648fea1a64a5072cfp-4),
     float_f(0x1.f6ee9dc1d7e6de94342c914ee91ap-2),
     float_f(-0x1.b31ef98489f31ea1ed3ee50c0ccfp-1),
     float_f(0x1.117228ea36f4ec8e61bde7093401p+0),
     float_f(-0x1.959af51966f59e7534e09dc33d75p+3),
     },
};

/* erfc(x) for 0 <= x < ERF_TAIL_LO: e^-x^2 H(x - c) in ERFC_H_K intervals of width 1/ERFC_H_INVW */
#define ERFC_H_INVW float_f(2.0)
#define ERFC_H_K    4
#define ERFC_H_N    28

/*
 * e^(x^2) erfc(x) = H(x - c) for each interval, H from Sollya with its
 * constant term to twice the precision, split in two
 */
static const float_t erfc_h_coef[ERFC_H_K][ERFC_H_N + 2] = {
    /*
     * fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.25)^2 erfc(x +
     * 0.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-120.65625
     */
    {
     float_f(0x1.8a6adcda2ea91e4c1a170962340bp-1),
     float_f(-0x1.0bbe22f9c9ad50a6e1e75b0b5d2p-115),
     float_f(-0x1.7c857b9b3c19130fba46a54c95f6p-1),
     float_f(0x1.2b497df35fa2d9882b85600f0e8ep-1),
     float_f(-0x1.97997ad330407b923f31bc61155ep-2),
     float_f(0x1.f0ac9d31f335942bc73e5105c9dap-3),
     float_f(-0x1.146985bd8e47d40a383b283dcfc7p-3),
     float_f(0x1.1d0c27d70a6d14c6261faf7d85b3p-4),
     float_f(-0x1.132db7b9ea4281a63ad13b14b4fep-5),
     float_f(0x1.f54ce1bf9a498922bd89d13a33a3p-7),
     float_f(-0x1.b1819f51abc36578feb6eb9deb53p-8),
     float_f(0x1.65b08b111d7416c2e71601dcdb62p-9),
     float_f(-0x1.1ac295c57a3dbc170b0be2336e68p-10),
     float_f(0x1.adcaf5cb3d907ef96e493f3ff328p-12),
     float_f(-0x1.3af391bc07de68bdbb19427999dep-13),
     float_f(0x1.be32df84453c44a7a4ca9b793379p-15),
     float_f(-0x1.32339d9d9d5f56b85daad7739bf6p-16),
     float_f(0x1.97ec6bd091821412fa3eb0b66c76p-18),
     float_f(-0x1.0831bb2db9ca46b227928819b6d9p-19),
     float_f(0x1.4d3e677b78f812ee8b407ee4e251p-21),
     float_f(-0x1.99e1663eeb670934a81c5a6f512dp-23),
     float_f(0x1.ec33b4e3bacabaf5b368905e7df6p-25),
     float_f(-0x1.20da08abd7ecc1459a134fe21c2ep-26),
     float_f(0x1.4bb4b75758e7e79d96f23b797871p-28),
     float_f(-0x1.75094dc1f29e5ea7fb7a35ab29c8p-30),
     float_f(0x1.9b2d0057eef23a05a22a5a08cc26p-32),
     float_f(-0x1.bc8b57fd900ea0a56fd29ca7b982p-34),
     float_f(0x1.d8d11ab0755dadaeb77ef9ce679p-36),
     float_f(-0x1.f57ab2808a80c8352fe30066d0bap-38),
     float_f(0x1.dd6a2da136e919adf19becf24b0cp-40),
     },
    /*
     * fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.75)^2 erfc(x +
     * 0.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-122.34375
     */
    {
     float_f(0x1.038d54ea3d83384f7b2c9eba66bdp-1),
     float_f(-0x1.05a46d79477c587849b09fb8ce32p-115),
     float_f(-0x1.78cdd551ee519b7d1d1e77cc2bcp-2),
     float_f(0x1.d90093ae109278024104c7375954p-3),
     float_f(-0x1.09e77d40e02393505ba63c1f370ep-3),
     float_f(0x1.1192f5bd6877c985fc481a1fe898p-4),
     float_f(-0x1.054d68295b243f9694deb6f4612p-5),
     float_f(0x1.d43a7c7a661b2f240be18f0f401ep-7),
     float_f(-0x1.8c97dd4ea4905891e17795da8ff1p-8),
     float_f(0x1.3f81897ce8650ded575399ccc4cfp-9),
     float_f(-0x1.ec0cf4e3344b77ba740688e781cfp-11),
     float_f(0x1.6b982c1d4a8b0bf706d4ab8e6559p-12),
     float_f(-0x1.02b1604028f9b0e5def98b10140ep-13),
     float_f(0x1.6372355c4ee737762e2f1ea17fc9p-15),
     float_f(-0x1.d8bafbae67d48aa4c6d9f95c04d2p-17),
     float_f(0x1.30ecbde8b1a3eb60cbce84e3790dp-18),
     float_f(-0x1.7e469e5cf4797f4a3f48c9138214p-20),
     float_f(0x1.d27f006e876ccbcebcc501c86a39p-22),
     float_f(-0x1.157758bc7895804d78c961eaad9ep-23),
     float_f(0x1.422ca9eaafd1cc33a89e5f2075b9p-25),
     float_f(-0x1.6d927ab7babda7b75f1770648de8p-27),
     float_f(0x1.95ceb7ab95a98c3780d02a6f2b54p-29),
     float_f(-0x1.b91e1142b2c66f550e9d0e524651p-31),
     float_f(0x1.d5f6155b6da68de1a3a2adf06a88p-33),
     float_f(-0x1.eb1eda9587f132b94a8dbf195a5bp-35),
     float_f(0x1.f7c12f5421cfde077921a57ca2a8p-37),
     float_f(-0x1.fc73903bf629459dc02876752f4ap-39),
     float_f(0x1.fd2b27281eac088a2063230a2a43p-41),
     float_f(-0x1.d62bacae8d360a735e3db13e3d89p-43),
     float_f(0x1.f1a6ace58f4737b5acfaca3dae56p-46),
     },
    /*
     * fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.25)^2 erfc(x +
     * 1.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-121.34375
     */
    {
     float_f(0x1.78a692138767a00a3cba0078c8c9p-2),
     float_f(-0x1.502ca038c3b83ac25391f0a0564p-118),
     float_f(-0x1.abaacdbfa8b068a3eda6a59ad4p-3),
     float_f(0x1.b56f45eef7e57a8f20c763e01126p-4),
     float_f(-0x1.9b635ac624ad4ac698701327668fp-5),
     float_f(0x1.68a25a6641f257a60302afcec182p-6),
     float_f(-0x1.299636d6c5895331574a3bd729bp-7),
     float_f(0x1.d1b695aabbf6b468768b7297947bp-9),
     float_f(-0x1.5b8bc94c61d2cf93e08dd0a56414p-10),
     float_f(0x1.f0fe6fb5fda5e558145c0daa4e37p-12),
     float_f(-0x1.55c07d22af370e0edef5af39ed68p-13),
     float_f(0x1.c570359a19d260e499d619018f07p-15),
     float_f(-0x1.22fc408f50364570172b02d3557bp-16),
     float_f(0x1.6a18bc560a409c4b21e1238baacp-18),
     float_f(-0x1.b5bc5ccfd140685c371ce4b6a05p-20),
     float_f(0x1.017d9185d345c12c572fc4b3e049p-21),
     float_f(-0x1.274201fbebb1c1dc04fc8ac23bccp-23),
     float_f(0x1.4a71e1ce31b64c7eef9fb5f723f5p-25),
     float_f(-0x1.69666fd9d55a90807bf7fe37f37ep-27),
     float_f(0x1.82adfdf8260c53dfcc1bad447b3fp-29),
     float_f(-0x1.95288701d7d3d5b8516cc5bc80e2p-31),
     float_f(0x1.a01bb620dd2f42c6d36531aff1b2p-33),
     float_f(-0x1.a33d35018caa4ff29e1450ab9751p-35),
     float_f(0x1.9eb1f845555e8e26635d2525ab7dp-37),
     float_f(-0x1.92bd061b24165c37dc2acdcd17eap-39),
     float_f(0x1.7fba054e4dd2c99eebba66e61478p-41),
     float_f(-0x1.7e590545a3a3b53863e300722cffp-43),
     float_f(0x1.b724eb030f018f888e782bfb5f93p-45),
     float_f(0x1.bc6466cfc1d668a0f626bf0f051ap-47),
     float_f(-0x1.baacac96eb1aedb1cc40c4566e18p-46),
     },
    /*
     * fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28|],
     * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.75)^2 erfc(x +
     * 1.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-123.5
     */
    {
     float_f(0x1.23cfc2f1dc7e02762081d6631848p-2),
     float_f(-0x1.f8ead8bbbac9b18346b351f9055p-118),
     float_f(-0x1.0c3d53844644779c39bbcb4115f5p-3),
     float_f(0x1.c8d0cef0f810ce6b6fec2451288bp-5),
     float_f(-0x1.6cb52fe48945f19bd96d3c9dc3c9p-6),
     float_f(0x1.13648a11ffe7360623591e8e478dp-7),
     float_f(-0x1.8bf716a8eabed447ee6405e030bfp-9),
     float_f(0x1.106bd5c0433498671d78f4b80d0bp-10),
     float_f(-0x1.6838884ab6b8b468783cd36b35e2p-12),
     float_f(0x1.cb4c687e4d0f25e5a3806e76f694p-14),
     float_f(-0x1.1b2912cd41cacdeaa7f294c752f5p-15),
     float_f(0x1.5273f3445262b5f399821e52d101p-17),
     float_f(-0x1.88fb2fa110b912723d16ae762926p-19),
     float_f(0x1.bc10267a482f50329f9c194a92aep-21),
     float_f(-0x1.e91dd5a65194519a868cbaec5c7p-23),
     float_f(0x1.06f141264e4677de24bdb68c056cp-24),
     float_f(-0x1.144fb82741851591c92612f16b56p-26),
     float_f(0x1.1c1cc12a454d4eb9ce24a76a7cd4p-28),
     float_f(-0x1.1e2406db2a4fd47693b3c259033cp-30),
     float_f(0x1.1a88e047d7321573e5bc57d8a7fbp-32),
     float_f(-0x1.11bce04ef9bf19299128c9a0ff2bp-34),
     float_f(0x1.0470679b9d8236e60e6aded273ddp-36),
     float_f(-0x1.e6fdd1d9f5042d1b01478a08c8bcp-39),
     float_f(0x1.bfb5e88bb6b79101bc6f66754c6fp-41),
     float_f(-0x1.95b8aefe524e167973318b643493p-43),
     float_f(0x1.6bf3608221084342b2f3ce8d9263p-45),
     float_f(-0x1.034b483e18e736b1cb50107e93e5p-47),
     float_f(0x1.2f645f7c1b7f19f6cf7aabaf80ecp-54),
     float_f(-0x1.237355c57a80ed35ea8aaaca166ap-48),
     float_f(0x1.32d99f2468b3c7c6b95ba3a2a059p-48),
     },
};

#include "erf_inc.c"

#endif
