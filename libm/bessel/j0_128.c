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
#include "local-math.h"

#if defined(float_t)

#include "bessel.h"

/* the tables come from bgen.5c, in j0_64.c */

/*
 * The centers are the zeros rounded to binary128 and lnc_hi + lnc_lo the
 * log of the first zero of Y as a pair, from zq.5c: nickle zq.5c K NU X B [l]
 * gives the zero of J (K j) or Y (K y) near X rounded to B bits, with l
 * also its log.
 *
 *   nickle zq.5c j 0 2.4048255576957729 113
 *   nickle zq.5c j 0 5.5200781102863106 113
 *   nickle zq.5c j 1 3.8317059702075125 113
 *   nickle zq.5c j 1 7.0155866698156188 113
 *   nickle zq.5c y 0 0.89357696627916749 113 l
 *   nickle zq.5c y 0 3.957678419314858 113
 *   nickle zq.5c y 0 7.0860510603017728 113
 *   nickle zq.5c y 1 2.1971413260310171 113 l
 *   nickle zq.5c y 1 5.4296810407941347 113
 *
 *   # zq.5c: zeros of J_nu (j) or Y_nu (y) near argv[3], rounded to
 *   # argv[4] bits; with argv[5] = "l", also log of that zero as a
 *   # pair of argv[4] bits each
 *   int Q = 1000;
 *   int nu = string_to_integer(argv[2]);
 *   int b = string_to_integer(argv[4]);
 *   real F(real x) {
 *       return argv[1] == "j" ? Math::jn(nu, x) : Math::yn(nu, x);
 *   }
 *   real D(real x) {
 *       if (argv[1] == "j")
 *           return nu == 0 ? -Math::jn(1, x)
 *                          : Math::jn(0, x) - Math::jn(1, x) / x;
 *       return nu == 0 ? -Math::yn(1, x)
 *                      : Math::yn(0, x) - Math::yn(1, x) / x;
 *   }
 *   real x = imprecise(string_to_real(argv[3]), Q);
 *   for (int i = 0; i < 12; i++)
 *       x -= F(x) / D(x);
 *   real c = imprecise(imprecise(x, b), Q);
 *   printf("%a", imprecise(c, b));
 *   if (dim(argv) > 5) {
 *       real l = Math::log(c);
 *       real h = imprecise(imprecise(l, b), Q);
 *       printf(" %a %a", imprecise(h, b), imprecise(l - h, b));
 *   }
 *   printf("\n");
 */

/*
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-129, from:
 *
 *   nickle bgen.5c s 0 0 2 0x0.0p+0 16 6 q |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  16
#define BES_S_NP 6
static const float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p+0),
    float_f(0.0),
    float_f(-0x1p-2),
    float_f(0x1.a31f3edf20ee71dd63a828ee698p-123),
    float_f(0x1.fffffffffffffffffffffffffffdp-7),
    float_f(0x1.940680683264e58a6e1224744474p-122),
    float_f(-0x1.c71c71c71c71c71c71c71c71c3b8p-12),
    float_f(-0x1.014817840aff67b00bf7f0abc3dcp-127),
    float_f(0x1.c71c71c71c71c71c71c71c6d95d5p-18),
    float_f(0x1.00b54a1cba486f52033abaab14ep-135),
    float_f(-0x1.23456789abcdf0123456757ea488p-24),
    float_f(-0x1.3361cbbc872dde7e2dcb1a6a879p-140),
    float_f(0x1.02e85c0898b70e491210f2008288p-31),
    float_f(-0x1.522a43f654869a7ec526242a429ep-39),
    float_f(0x1.522a43f654869a7acd58dbfacbb8p-47),
    float_f(-0x1.0b313289be0b870582756ec69a71p-55),
    float_f(0x1.5601885e63e2c4a8ca573fa4ae25p-64),
    float_f(-0x1.69ca9cf3b587e1394e175b139d28p-73),
    float_f(0x1.4197a7f3a3e788f373ede9ad445bp-82),
    float_f(-0x1.e725580c84ecb2c82b0820f42996p-92),
    float_f(0x1.3e2272ce3c4ffd87875462ad7753p-101),
    float_f(-0x1.69cdc6e6f54149310d76ba14746dp-111),
    float_f(0x1.5f45f3ae9c57787f40be0f1ae813p-121),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 0x1.33d152e971b3fbc2b18a09769c6ap1 32 8 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-159)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 0x1.6148f5b2c2e45175054cd60a517p2 32 8 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-136)
 */
#define BES_J_K  2
#define BES_J_N  32
#define BES_J_NP 8
static const float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea75575af6f09p+1) };
static const float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.33d152e971b3fbc2b18a09769c6ap+1), float_f(0x1.6148f5b2c2e45175054cd60a517p+2) };
static const float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.269da9061e1a05f8ff45bd34a7a2p-114),
    float_f(-0x1.e45e18537cbdc3c8110b25d13b36p-228),
    float_f(-0x1.09cdb365512806b2330f5aebe922p-1),
    float_f(0x1.7953cd359bcc971040f5f715298p-119),
    float_f(0x1.ba1deea02949392bd3ba7c5be1dcp-4),
    float_f(-0x1.efd5a0b6cc3699fe3ad53a18a776p-118),
    float_f(0x1.cfae864368d706f262f3f71e9fb4p-5),
    float_f(-0x1.a692481ca638ba0dac88df67b66p-121),
    float_f(-0x1.1bb1cbe1a4071350f4aa315d8178p-7),
    float_f(0x1.29880dfa037256b6dfc4534e18cp-126),
    float_f(-0x1.1f992590d12bcf8223c419de501bp-9),
    float_f(0x1.798e53973678ab714eaa8535a6aap-123),
    float_f(0x1.15382ba06cc4708288a62a592d45p-12),
    float_f(0x1.150f5cd2399cabd8402eeaa33d1ep-126),
    float_f(0x1.6ed3b9f07eb284ad00735b1a3b05p-15),
    float_f(-0x1.421fc2938aae2b7fe2a6f0186ep-129),
    float_f(-0x1.232c77d228ab60b7f0be4d8848f5p-18),
    float_f(-0x1.1cce302821845a1810be373de81dp-21),
    float_f(0x1.7ff99166c20b804fb8c203f7d42cp-25),
    float_f(0x1.2951bd4726a936674b08088ec1b7p-28),
    float_f(-0x1.5c2c38b2a278c609a46d99f0aad4p-32),
    float_f(-0x1.bdc468c1a8179d62ecd5a6e728cap-36),
    float_f(0x1.cd41cf248a22e3d7bd27cd025923p-40),
    float_f(0x1.f70b0201c12a40f75aab048f1962p-44),
    float_f(-0x1.d22d8ef70f1aa3d1d94acf073c63p-48),
    float_f(-0x1.baa352d8622aecad3eb994494a28p-52),
    float_f(0x1.73612afd5db2f7fd547816383e3dp-56),
    float_f(0x1.382933550f43f94f524c2de625bfp-60),
    float_f(-0x1.de7dcd5e6dab5dae7dd75726a2e2p-65),
    float_f(-0x1.68bbe41057f80d1634f15689894ap-69),
    float_f(0x1.fce24eb2360bbbba7a539792776dp-74),
    float_f(0x1.5bc1becd970a44db9659edd95b22p-78),
    float_f(-0x1.c65a38de2fd802d131dbd2250fcap-83),
    float_f(-0x1.1be84903476bfcbe5f8585f883fbp-87),
    float_f(0x1.596a2671a4083b0f093c5ef1b273p-92),
    float_f(0x1.8d9b987771b1fc82436c0be1cf1cp-97),
    float_f(-0x1.c4a6a983b17c0d06112e20c6c1d2p-102),
    float_f(-0x1.e22da872c4fa4cd741fd9b7dc80bp-107),
    float_f(0x1.fe07db66c18c6ab74c04af77c3f8p-112),
    float_f(0x1.15d4ca9a194af36df628a5c36d0bp-116),
    float_f(-0x1.60a46ba6a1b81ffd9e17b6b5eb12p-121),
    float_f(0x1.98f5885d6d117ade060405b13aa6p-114),
    float_f(-0x1.772bd09ab80cf03e5049744a010cp-228),
    float_f(0x1.5c6e60a097822ca1d010e34f95a3p-2),
    float_f(-0x1.02cbf491cebef85283112e32d7cp-117),
    float_f(-0x1.f8f72e7a848e025832816cb2681fp-6),
    float_f(0x1.6f9f504f205c33437d9e2c307882p-120),
    float_f(-0x1.b2150cb41e8c0cdbb2b2d2eb457ep-5),
    float_f(-0x1.14f052fde2a7f50c11f1f656a002p-119),
    float_f(0x1.2f7ffe90256bac2a4d6911264b74p-8),
    float_f(-0x1.1259b509e4f2921a13b43ac36abap-122),
    float_f(0x1.27e31fe9a9778f1dda120f776817p-9),
    float_f(0x1.6301c3536659144de54650675218p-125),
    float_f(-0x1.6f641f41956f7591666a048d263p-13),
    float_f(-0x1.0c2e8cea33f5ec13d51857b12008p-127),
    float_f(-0x1.863f481a43036290c2d6d244c935p-15),
    float_f(-0x1.a5fc695fae463c3b0dce3eb47bap-129),
    float_f(0x1.ad77d748a06db603e24d7d6b7c6cp-19),
    float_f(0x1.32e6d99c6af7d3984be0c0b534cap-21),
    float_f(-0x1.2da37e38435b904cc169cf41387ep-25),
    float_f(-0x1.41d72d9392e0e57184cd483cf7c1p-28),
    float_f(0x1.1d0433d9a0e488dfbe4d874ade1bp-32),
    float_f(0x1.e2f3389aa5f6953a2b3f340a1126p-36),
    float_f(-0x1.8498ffdebdd6297c278b62181abdp-40),
    float_f(-0x1.10477aeae3479e8d0c5ca02fa249p-43),
    float_f(0x1.911a8d781ae9124f28b14e49965ep-48),
    float_f(0x1.de68af47fa3dd5ede2030539b63dp-52),
    float_f(-0x1.44b3881dbc1de2fa63a28e46358p-56),
    float_f(-0x1.50be81f6c25f725c97f54a45e5f8p-60),
    float_f(0x1.a7a3cd386dab76b98a0328134b18p-65),
    float_f(0x1.845cae6705187a7f045f7885fc49p-69),
    float_f(-0x1.c71de4246ae5e683b72d6d157105p-74),
    float_f(-0x1.75a569f5993db4bb4e10b4570f7bp-78),
    float_f(0x1.99b7e431a44f8b908999a770938ap-83),
    float_f(0x1.307564f2d3a7cf5939dab785ca41p-87),
    float_f(-0x1.39a2137471022b1b48210e93aa25p-92),
    float_f(-0x1.a99c651c34f246629d9f6afa0464p-97),
    float_f(0x1.9d57b7788b7b5c36e7954fb8d2dcp-102),
    float_f(0x1.01f8008f8f0fc2688d74b33b6ce3p-106),
    float_f(-0x1.d8e6a2b3045476980b2543ef0341p-112),
    float_f(-0x1.0e314ef72b304f1cd7cbff675fcfp-116),
    float_f(0x1.9bd62ab738fdf6759f6fe402222ep-122),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0x1.c982eb8d417ea3d53a4e068ff05ep-1 32 10 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-152)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 0x1.fa9534d98569bc1f2a30ff78f647p1 \
 *       32 10 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-135)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 0x1.c581dc4e72102e688b5b6a0a931p2 32 10 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-173)
 */
#define BES_Y_K  3
#define BES_Y_N  32
#define BES_Y_NP 10
static const float_t bes_y_bnd[BES_Y_K - 1]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982eb8d417ea3d53a4e068ff05ep-1), float_f(0x1.fa9534d98569bc1f2a30ff78f647p+1),
        float_f(0x1.c581dc4e72102e688b5b6a0a931p+2) };
static const float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.36db285592700d7a95afbb1715b8p-115),
    float_f(0x1.df3cc867c208026f7eaecf72743ap-229),
    float_f(0x1.3582afcd83afc32e13575fe04d85p-2),
    float_f(-0x1.a13070744027e82b76c2188237ep-118),
    float_f(0x1.e52db13e9c87ff470f119301fd08p-4),
    float_f(-0x1.2f3f5d6ed2d3f4751aa77e44e1fp-121),
    float_f(-0x1.b764e92760b00f2a6dc721eee24dp-5),
    float_f(0x1.198ca73eb9df2ce74d67a1a7619ep-119),
    float_f(-0x1.6205e65d7351548b19e9ad2dc0fep-7),
    float_f(0x1.458cdc468b174e740dad3889245ap-121),
    float_f(0x1.5e13dda4f97ac84a5c40f1f9e13bp-9),
    float_f(-0x1.10b5632360a275c4bdc7600ca7bcp-123),
    float_f(0x1.7a37794b356698e8629841fc9d4ep-12),
    float_f(0x1.3295f81231d30c6bfa620ddeab0cp-126),
    float_f(-0x1.05cea955011293985daacb4d8686p-14),
    float_f(0x1.2f523d41f3548f9599a99cb53788p-128),
    float_f(-0x1.a8e17a0608b7b007d981c1e0c3d5p-18),
    float_f(-0x1.ae953e0bf9ba5a9820356b94ab6ep-132),
    float_f(0x1.c72852f4e2af93ddd88c13556a56p-21),
    float_f(-0x1.d7f7388c01f4e1c09cd3773bea3ap-135),
    float_f(0x1.278525d2c78e6e6814b6696e2351p-24),
    float_f(-0x1.02d626fe002fb3d4c94507a321c2p-27),
    float_f(-0x1.1806561263f3fd741ec9c52147fdp-31),
    float_f(0x1.9f66430fe8bcb3efe38d1ca2dbeap-35),
    float_f(0x1.810e58cbe731730254d59f031ae9p-39),
    float_f(-0x1.efb45d4ea2fd71df4455794ddd1p-43),
    float_f(-0x1.91e3984adf7951ffb3a9553d5ddcp-47),
    float_f(0x1.c92d93ded99be78f913f1b4d84cap-51),
    float_f(0x1.495539e4396c5d0b00701f7d22fbp-55),
    float_f(-0x1.4fb13f23834b141b65f2c1f81189p-59),
    float_f(-0x1.b31a5e138df853e2eed63a1460bfp-64),
    float_f(0x1.91d2019f6db27701b4faf3c55ce2p-68),
    float_f(0x1.d94affa37fdb20588f00f2821177p-73),
    float_f(-0x1.8f97fe35ba91556181cba3040e8fp-77),
    float_f(-0x1.af4d240c11f2be7b78533670b911p-82),
    float_f(0x1.4f67fa23b86e400f169bca72cf0cp-86),
    float_f(0x1.4e11890fc8a63eb39c2b936fd102p-91),
    float_f(-0x1.e19e99e3ac1db934670e99f558f7p-96),
    float_f(-0x1.bd4eb5d0a429f3107addcf3d14fdp-101),
    float_f(0x1.2b2e480fd83e165b8c9a96f491abp-105),
    float_f(0x1.01eeec1589eea2309e10c16a5eabp-110),
    float_f(-0x1.48fd19cb17ae45b7e9fcbcb34026p-115),
    float_f(-0x1.7cd4a256d6f54f54240fa7786d03p-121),
    float_f(-0x1.99ee2585b20a90a5ca5b5951726dp-114),
    float_f(-0x1.de17367cbaab90a51cb0780ea28ep-228),
    float_f(-0x1.5a61dc95db6ab526421b8ca42fe8p-2),
    float_f(0x1.ea749872e546c4520615b0444862p-116),
    float_f(0x1.1c777467502464b1dd672d4a947bp-5),
    float_f(-0x1.bceb5cff8b8bc29fcda6e4f142f4p-119),
    float_f(0x1.e7db187e2acf320ceef35746b91cp-6),
    float_f(0x1.755c4b4b8f1db06ff01e9f78a9fap-120),
    float_f(0x1.118cd1943fbe586747bb8eb333a7p-11),
    float_f(-0x1.a2b7a7f0ad9a67cd49c1fba08544p-125),
    float_f(-0x1.402f6bd729acf56b9e0bfe68683p-10),
    float_f(0x1.71536b1b914b1cfd1d72b9ef6abp-126),
    float_f(-0x1.545e4bb2e3a41a8ef9a8d0516c61p-14),
    float_f(-0x1.4f1dd15eb8e4a11d4129ac88dd86p-128),
    float_f(0x1.ce055cb0e4d4ca3833f1dc84e4b1p-16),
    float_f(0x1.3d5d91a081090e65307e5b6f205ap-130),
    float_f(0x1.19f9830eef9f76974809660d67cfp-19),
    float_f(0x1.727363c5ad5f96dbeb92e9fc039cp-133),
    float_f(-0x1.9610d76662312637abc110a389f1p-22),
    float_f(-0x1.216e1a10bd345468828efd00e914p-137),
    float_f(-0x1.dcaa92d23bf35f4a5e5fc8c9435cp-26),
    float_f(0x1.d906a98fa844c47645ed94ef2591p-29),
    float_f(0x1.fcfb7499ce6ef2a71903e36825c1p-33),
    float_f(-0x1.859fcd12406e59181bb4a15dc54dp-36),
    float_f(-0x1.7ba43ba54963db43391e5f80ea08p-40),
    float_f(0x1.dcaf1797db02d99480c099b90342p-44),
    float_f(0x1.a48306c0fdba86d65c2beecac29bp-48),
    float_f(-0x1.c1c22fccc756e4231756c1695598p-52),
    float_f(-0x1.68a582d2cd53c9a3854c4de3b528p-56),
    float_f(0x1.5113a1dc7f82dc7c861518916402p-60),
    float_f(0x1.ee0136dde7f79a3f7ab9dd8eb3dep-65),
    float_f(-0x1.9af3607da02ba27b27c0fea120e6p-69),
    float_f(-0x1.14b844e085637c01d08f7688091ap-73),
    float_f(0x1.9f75a2ec5b36cfe327123d81f5b5p-78),
    float_f(0x1.02718a6e17a2204a71b3e24f5818p-82),
    float_f(-0x1.61eebeb972c987b784aa23ea655cp-87),
    float_f(-0x1.98cd44b8537526e496435383be71p-92),
    float_f(0x1.018a6c6dd1d8a00b77402f2607dbp-96),
    float_f(0x1.15693ca9c0a4873a3204705f5e38p-101),
    float_f(-0x1.43d8d346243725f0835659361752p-106),
    float_f(-0x1.475651392b784bd0abd5f4971e61p-111),
    float_f(0x1.5f913c1af38f0b4d96db88fc612ap-116),
    float_f(0x1.78816ea4d41c6daee77a247ecc1cp-121),
    float_f(-0x1.0157107fe304845b8ffdf2b0ed5ap-114),
    float_f(-0x1.02464a5608167bb46c2af096516p-232),
    float_f(0x1.17c223fd00a14a0d918b6be83393p-2),
    float_f(0x1.9fc096a673e508a7d0a9824d678p-119),
    float_f(-0x1.1ce4b4929e6dfbb134ff4f880842p-6),
    float_f(-0x1.7db9b71c1f9955c31f5af769198p-124),
    float_f(-0x1.1ee4a83dd5e201a5f5320ef6d6ccp-5),
    float_f(0x1.f5ecb6f0e52d074c134b9754023p-120),
    float_f(0x1.82c42a99bcde38af5b9258779dbep-10),
    float_f(-0x1.20c8f18379a011feeaa5f90d7574p-125),
    float_f(0x1.533a61f5e373a31702c072df4367p-10),
    float_f(-0x1.ca2f66a298796cce5d927d2d3fc4p-124),
    float_f(-0x1.c496b3ae037466386e621730f8bp-17),
    float_f(-0x1.d32f475cae0f03b4bf41a91a3048p-131),
    float_f(-0x1.a9bacea18296e6e5995b9d78cc69p-16),
    float_f(-0x1.7b53e5576f5d87d6958ef6006458p-132),
    float_f(-0x1.82184cd1dbefbda91b8c92c7bbc8p-22),
    float_f(0x1.2da9361b4e9d1c0f3f535d5cfa98p-136),
    float_f(0x1.5294e3eb21a3678b97b9ac03d569p-22),
    float_f(-0x1.0472897bb1c587e6f0d69adea3p-136),
    float_f(0x1.3d47ac2a6807c069f7e3cee1ffd4p-27),
    float_f(-0x1.72d0c30ebad1df730964edbd6a01p-29),
    float_f(-0x1.b81399f6a4fe9fc0eb116d781f8ap-34),
    float_f(0x1.26b7ea46b87a150098bfd8d69a28p-36),
    float_f(0x1.7c1f0fc8c40b9b627b4eaaa178f2p-41),
    float_f(-0x1.6192bad59a033720e81f67d549p-44),
    float_f(-0x1.cf1be552702dfa9bb15ffe06876p-49),
    float_f(0x1.4a544f47181656d297756c084068p-52),
    float_f(0x1.a8c48c964aebad2dd12a3dd74638p-57),
    float_f(-0x1.ed2a15922a7296e5566e2041cd53p-61),
    float_f(-0x1.31d773bd3bf37c30a239b9146c2ep-65),
    float_f(0x1.2c7bb290e79c8145309c73c78aa4p-69),
    float_f(0x1.642e1de2cb0566f4ae7301e0b1cbp-74),
    float_f(-0x1.3048090d663c029e9eaa3adefdd2p-78),
    float_f(-0x1.571c7d7a28d000f60975f9146e4cp-83),
    float_f(0x1.03f8dec6ef63494fa3c8e0e79794p-87),
    float_f(0x1.1650a384676469d186ef5830ae4ap-92),
    float_f(-0x1.7bbab0f7c7e6bd5276723a701579p-97),
    float_f(-0x1.81f6ecd4a4d499bcd5ee033fbf06p-102),
    float_f(0x1.ddb0527a05ba961d9df7876593a9p-107),
    float_f(0x1.c297d05ead02196b8b7fa3b8a209p-112),
    float_f(-0x1.2703ff003bbdb600870408827c44p-116),
    float_f(-0x1.63b0ddbfab5e165b871c7df8f8b4p-121),
};

/*
 * θ - x + 1π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 0 7 10 0x1.fp-7 65 42 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-228, for x < 10.0)
 *
 *   nickle bgen.5c a 0 10 16 0x1.cp-8 65 42 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-226, for x < 16.0)
 *
 *   nickle bgen.5c a 0 16 32 0x1.4p-9 65 36 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-228, for x < 32.0)
 *
 *   nickle bgen.5c a 0 32 0 0x1p-11 65 25 q |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-228)
 */
static const float_t bes_a_bnd[] = { float_f(10.0), float_f(16.0), float_f(32.0) };
static const float_t bes_a_ctr[]
    = { float_f(0x1.fp-7), float_f(0x1.cp-8), float_f(0x1.4p-9), float_f(0x1p-11) };
static const signed char bes_a_n[] = { 65, 65, 65, 65 };
static const signed char bes_a_np[] = { 42, 42, 36, 25 };
static const float_t     bes_a_coef[] = {
    float_f(-0x1.fc240b37e7331a39afb2d178d41fp-4),
    float_f(0x1.1bcfd54574a5154e969e65cb0a9cp-119),
    float_f(0x1.e8a9b3cfbe7083fb46db3c1e6fb1p-5),
    float_f(0x1.a0665c1fb210b8edfbc73d84328p-123),
    float_f(-0x1.404d1c3bc98176c0e8ed257c736ep-3),
    float_f(-0x1.07b0ab41564055e6f69bba35ef1ep-117),
    float_f(0x1.b58bad829b09348d803208bafcaep-1),
    float_f(0x1.2b3ceb552f56436797d9015e01a4p-115),
    float_f(-0x1.d0d8f9b4aaffac97a3c485d81bd6p+2),
    float_f(0x1.ef4e17a52636d8a15bcabe2f81ap-112),
    float_f(0x1.4d28df249ad892ab1f06ca182fc3p+6),
    float_f(0x1.3a0b48d2f4a312b4a22c581853ap-108),
    float_f(-0x1.28af1e733d06085141b4e5684f4p+10),
    float_f(0x1.9ccdeaff069b3cdaa781c99582ap-107),
    float_f(0x1.37841d7755885af06760f96cb5b2p+14),
    float_f(0x1.ed5143e08f3cb222da3cee873bdp-101),
    float_f(-0x1.743fdbc90d145afa96e5986207a8p+18),
    float_f(0x1.607e83c720d5df85175b1f0bc15p-99),
    float_f(0x1.edba07a6b75836771657dfb58c3dp+22),
    float_f(0x1.404f4fbaa54126d3d34758c9a744p-93),
    float_f(-0x1.64d1d9e6863e5c2152eeff5a6fb2p+27),
    float_f(-0x1.9e68f24f56455b57677c03dbc934p-87),
    float_f(0x1.152c2aa7fc083bca6f9b9a088c68p+32),
    float_f(-0x1.0cb689e3729971cf5001c59b62bcp-82),
    float_f(-0x1.c9ea45829b50757db7a02f6ed1f7p+36),
    float_f(-0x1.d68d10a2f13668f04de2f03291cp-81),
    float_f(0x1.8ee026a9336d704ab7f8c87bf84bp+41),
    float_f(0x1.f81154e71a871b78f19eaf8d6482p-73),
    float_f(-0x1.6bead4dc828149d8c9e3503fd402p+46),
    float_f(0x1.457a1f8962b6cbb0726c225c6336p-68),
    float_f(0x1.59d9a6abbbaa718687d6f696c9fep+51),
    float_f(-0x1.e87bba74b1bc3c64e2d88184d38p-68),
    float_f(-0x1.54d02307d0cdac7b4936dc4e333cp+56),
    float_f(0x1.990ffb7cb6eaa4164bcc6976d498p-60),
    float_f(0x1.5aec6f2f1e9f974301eaa25b8b84p+61),
    float_f(-0x1.ed7cd6f4a6a9865e6e20dc242f9p-53),
    float_f(-0x1.6b9dd2e692ff9919fa4f76d65711p+66),
    float_f(0x1.e67a8a6ae1113c74195eac70021ap-48),
    float_f(0x1.8756de6a49e5a75f6a67301faf01p+71),
    float_f(0x1.cc7e2e8a189a9fb123042b847d2ap-43),
    float_f(-0x1.af751f2c14b79c3da488217dc359p+76),
    float_f(-0x1.8b76a40718d50b9c6d5bd50db224p-39),
    float_f(0x1.e64de7b4852be7c3a2515e31c08p+81),
    float_f(-0x1.3eb71b126c84470793a05572e362p-33),
    float_f(-0x1.17ad785f49c07614907b60b10faap+87),
    float_f(-0x1.476c6b83b00918a16a1e7293e1c8p-27),
    float_f(0x1.47c4517fee801df230263c2738b1p+92),
    float_f(0x1.ef7186ac38cd6e9f3a94963cb9ccp-23),
    float_f(-0x1.86d6c5b50e0fb7355b96b06c82f5p+97),
    float_f(0x1.0a2de49cc12f92abfc275afd58aep-17),
    float_f(0x1.d99c3c945153480a6a6139d32347p+102),
    float_f(-0x1.725a1487f782bf02f4ba511b8f68p-14),
    float_f(-0x1.234a92b2bdb119356999506aef13p+108),
    float_f(-0x1.089c6fad23787a4e17853616e8c8p-8),
    float_f(0x1.6b5eb24c8c564d2480dfe84d18f9p+113),
    float_f(-0x1.9a9c228fd9ffe862325326aa2bp-2),
    float_f(-0x1.cb45b08c2784a85015c6a6dc04e3p+118),
    float_f(-0x1.5ab1573528b241eb331f0cb91ce6p+4),
    float_f(0x1.25d76719dfd27d5f4a4ad28fab5ap+124),
    float_f(-0x1.c3891320043ab28038bfddf66278p+8),
    float_f(-0x1.7c622ccf0e023e62aa0975cf15a1p+129),
    float_f(-0x1.abacf0919dbc8f498318c99d055ep+15),
    float_f(0x1.f1d3d28bb09c90793ae2f901b1fbp+134),
    float_f(-0x1.f5b6bb72ff4e4d2266336f2a8094p+20),
    float_f(-0x1.492614a1c2dd8bc879f7abe84135p+140),
    float_f(-0x1.38eacf9a97a8b98c0e02d33a9218p+26),
    float_f(0x1.b785eb18ea127727413ebb76daf4p+145),
    float_f(-0x1.40577b7a4bb7bbccba8db71e4fd8p+29),
    float_f(-0x1.28300a28e8c7fc5446af251a0261p+151),
    float_f(-0x1.c301867990608af7b4d33bbef4acp+37),
    float_f(0x1.92b8c1be5882883d8455b4a4ec74p+156),
    float_f(0x1.a1309d3ffe0f2a5ce6bd5e92abdp+39),
    float_f(-0x1.1416bd684a4aa19446cff3f0bec1p+162),
    float_f(-0x1.004718c1287a44b208c1a9eba1bcp+47),
    float_f(0x1.7d94673870b6ec948d2e44b1addep+167),
    float_f(0x1.cf4406f43716e6a3a243c6b6956p+49),
    float_f(-0x1.09b3934c6d66cdd2371920aa9688p+173),
    float_f(-0x1.c731c7e95f27671a328c3b5e15b2p+59),
    float_f(0x1.74b908f465de88fd67d5819492ecp+178),
    float_f(0x1.ea54bf3ae75671616c6cfc52fffep+64),
    float_f(-0x1.073f1e139424e3d72ba6977084f1p+184),
    float_f(0x1.ed9f51d64c0b095922ad9fa7fdcp+66),
    float_f(0x1.76548eb747abda1fb7d6866832c1p+189),
    float_f(-0x1.795a70312d092cb23ce55f5e68cep+75),
    float_f(-0x1.0bd81bfcbd77fef4cac9d5046478p+195),
    float_f(0x1.81a5fce1a05b34900e1ee04dab03p+200),
    float_f(-0x1.1743f549204f44a5c01b43b2dd7ep+206),
    float_f(0x1.96be36f60628633fe1ccd1a484f7p+211),
    float_f(-0x1.29d0b48df0e43ac679b846da46cep+217),
    float_f(0x1.b666514595aa2eac028098f96b61p+222),
    float_f(-0x1.444d0b4792ae92a27ab20ded2249p+228),
    float_f(0x1.e21fec8dc08ace6ee2ab9729679bp+233),
    float_f(-0x1.680bec6fb28eeef1049daa6d7ee4p+239),
    float_f(0x1.0e1e07d1bca0f3a81b2112d9f9b8p+245),
    float_f(-0x1.973799b7d0675c96b16e6721c784p+250),
    float_f(0x1.34047af5ad924a0c035cdd424c5ap+256),
    float_f(-0x1.d2657a2d05841a2f95b743fc975dp+261),
    float_f(0x1.64bf45c406bb97808dabb89b3e0ep+267),
    float_f(-0x1.1814acf82c3dbb8e64a8d2ca5566p+273),
    float_f(0x1.a7ac0d1d199d63d56834e6ef5151p+278),
    float_f(-0x1.18f69d99f5f644773addea54fbafp+284),
    float_f(0x1.d6f4b1588163d3d1312d24209f0cp+289),
    float_f(-0x1.2a5af0b4c888c4e9c6b6888aff5cp+296),
    float_f(0x1.8d8d8aba777466e4f889b635b0fp+301),
    float_f(0x1.a2a8e059f72085913567e2932e52p+305),
    float_f(-0x1.ed004155b829fd4f12035993a711p+305),
    float_f(-0x1.d9c43dedce0876c05a4b645a244dp+319),
    float_f(0x1.4853310d7ee588ce7c0e563483aep+325),
    float_f(-0x1.fe3719b628d4d4c307a295b0a4efp-4),
    float_f(0x1.fa0eb52311bf26fe79f621e0208p-123),
    float_f(0x1.ff88fbfab1716662fb48cfecc21ep-5),
    float_f(-0x1.784c1e21dd65d0c51f35c30f0f5p-122),
    float_f(-0x1.7339ed7b6e61e805f848837a8ecfp-3),
    float_f(-0x1.306e1a5458253f2ec3cc74ec22ep-118),
    float_f(0x1.2bd1c910490bde87aa1513f5d544p+0),
    float_f(0x1.59aeec6eb33b92a1404fcd1eb278p-114),
    float_f(-0x1.910388d7a8ed72f0429c881802a9p+3),
    float_f(0x1.f22461b6e34f694c3c1b7c5e9d5cp-111),
    float_f(0x1.7e8d3ba655d03a8a70cf74223de6p+7),
    float_f(0x1.0c92fa6ed7960323f469ba9efa1ep-107),
    float_f(-0x1.dba67d55aa570cb5fb6f3074ce0dp+11),
    float_f(-0x1.4668e3f97b0b2e7389e213a590bcp-104),
    float_f(0x1.6b181a1ab4f7a24562d68396ae6fp+16),
    float_f(-0x1.acd37a1bf38bed7037ef3cfafc8ap-98),
    float_f(-0x1.46792d53d26189fc1199885b6e28p+21),
    float_f(-0x1.08f51e9b82c6bbb7d7bb61f73068p-95),
    float_f(0x1.4f7d6cf50470012fbbe0b8f8285dp+26),
    float_f(-0x1.50574a46410f4b31331e1ab328d6p-88),
    float_f(-0x1.813e408e476a5934feac27984374p+31),
    float_f(-0x1.b7f3a86375a14c6d84ef10d2a4e4p-83),
    float_f(0x1.e5e0675c6250165ee407c8eb9676p+36),
    float_f(0x1.27e147f73a577f99e44aefcbd086p-78),
    float_f(-0x1.4c05a35a00acd9bf77a8005250f6p+42),
    float_f(-0x1.3aac2e76db7daf34ce66381e4aep-72),
    float_f(0x1.e677ed0eee43c1e54aa48919e8e5p+47),
    float_f(-0x1.5fabe58eeecad3214980811276e6p-67),
    float_f(-0x1.7ac0edafc8e4b82c694d1c834a8fp+53),
    float_f(0x1.7e0e7aa0acc769bb79fdeef9552ap-61),
    float_f(0x1.372d786807fd5d466d6b5c940199p+59),
    float_f(0x1.e82be1992400809517b9bf79b94cp-56),
    float_f(-0x1.0c30134a8d136fe6af83661daccdp+65),
    float_f(0x1.d72c67682fa9eb06f810aed739d4p-50),
    float_f(0x1.e2869bfb3d67a287cc2e70654804p+70),
    float_f(-0x1.6f736e1ee98cb9daa3e36cf06a8p-46),
    float_f(-0x1.c331945839f397a7305b55ed26aep+76),
    float_f(-0x1.89bc32919a695d66ead7678d3da2p-38),
    float_f(0x1.b4f2fa9250267b01aefae97c9d21p+82),
    float_f(-0x1.027a4db89745416b1f56e32e49fp-35),
    float_f(-0x1.b4e46c7ad5019645e79abf39d39ap+88),
    float_f(0x1.460b296bb253e6f908fbbeaaf004p-26),
    float_f(0x1.c1cd3b1c0865f7527c62e45864e3p+94),
    float_f(0x1.57abb630b2ad71c00ce51edc7d6p-20),
    float_f(-0x1.dbb6cf7e4899acc2770a61a0f63ep+100),
    float_f(-0x1.8334a71ccd3334b1190067a773c8p-16),
    float_f(0x1.01e149c3a4e7c8a5bc52cad5319fp+107),
    float_f(-0x1.4753391b8b1b2cef1bc782c541c4p-7),
    float_f(-0x1.1e166374a1f53b56c803b8f943ffp+113),
    float_f(0x1.8d6505d2ee871321ec4b408cee8p-1),
    float_f(0x1.443a60d20dd8a5e7d48f0fe41fe5p+119),
    float_f(-0x1.822eb2aafbde3a6720bb876dfb2ap+5),
    float_f(-0x1.76d5b9d8a05e16964b6ec890508bp+125),
    float_f(-0x1.f97e58aa92b91e9332d0b3871b4p+9),
    float_f(0x1.b977cfc2b0c1cd733be8f996d297p+131),
    float_f(0x1.524572b95e620a24c6434be69c32p+17),
    float_f(-0x1.08898ec6eb01ad2a8f64a94d33d7p+138),
    float_f(-0x1.c740182771c64eccf457669d66a8p+24),
    float_f(0x1.424182228a6dbaee630788b63dd9p+144),
    float_f(0x1.c132c8f464f8da44476ee25446b2p+30),
    float_f(-0x1.8ea6581c46b60ab166fd40d6995ep+150),
    float_f(-0x1.d12d317c9493e297c10f200fa148p+34),
    float_f(0x1.f45a962c594a7bafe9f967c9edbep+156),
    float_f(-0x1.ce1d5c43bc2038e6e6db597fbf1cp+42),
    float_f(-0x1.3e54d939a108d6fdb52f54b701edp+163),
    float_f(0x1.48d727c0354873435d24a34c69fp+48),
    float_f(0x1.9a55f01cee9936fe0371479a0101p+169),
    float_f(-0x1.bdcd380799047c4154c0abeaac4ap+55),
    float_f(-0x1.0bbbeb18e1937ecf3ae0cc9f094ep+176),
    float_f(-0x1.8e7d24acaadea8483ca2792a908p+62),
    float_f(0x1.617a777dd6f715ce6b2a532ee51dp+182),
    float_f(0x1.c6d5f278b1e91f14df0ee50df7c4p+67),
    float_f(-0x1.d7e32579170df67351e0aab241cap+188),
    float_f(0x1.ec5ed63fe9537541da8b1c1728e6p+74),
    float_f(0x1.3e5307a69990caed5439614b2808p+195),
    float_f(-0x1.36b43e0a431e6f3adefc4800020ap+81),
    float_f(-0x1.b1d0969046af12dbd135fcfc351fp+201),
    float_f(0x1.d456195590f52da36e2a2e2d1f88p+85),
    float_f(0x1.2a755dc4dddea8ade2711011464dp+208),
    float_f(-0x1.f565e05038b2df3cdc826f1ef3fep+94),
    float_f(-0x1.9e76290caeb92ceaa670b3c965p+214),
    float_f(-0x1.2a3bac1678dd92eae756e4eee258p+99),
    float_f(0x1.225160e9894004e98fde438f9f25p+221),
    float_f(-0x1.16e65be718d5c1d4d0ce2c26e338p+106),
    float_f(-0x1.9a28b08ea142d9a109311b8ac597p+227),
    float_f(0x1.2415cfdd151120cd2122b9e8caf9p+234),
    float_f(-0x1.a33e190d50521039bd3d9497ce9dp+240),
    float_f(0x1.2f21064fc09de54a3cf36c0b5c3ep+247),
    float_f(-0x1.b980a3fc14b62a09bc4568949141p+253),
    float_f(0x1.43c04b375f1596987d1be623f40cp+260),
    float_f(-0x1.ddf7f8a7e4073efe75bccab36dcbp+266),
    float_f(0x1.630979a9514c81b7febb089bcb16p+273),
    float_f(-0x1.0965005280ba255a1ebdd4d34dap+280),
    float_f(0x1.8fb66414527a2a9a0ff04ed8c495p+286),
    float_f(-0x1.2e785fdfaa7191f1d06c9d4cd56dp+293),
    float_f(0x1.c77e4fbd053c9303815babbf925ap+299),
    float_f(-0x1.5a6c1c3ffbda85143ce98416ff8ap+306),
    float_f(0x1.19cbadbb0eef1d3952392d44a175p+313),
    float_f(-0x1.c46ec9fc183de89c4717a99437b6p+319),
    float_f(0x1.0d27fb341e74f62f337321e42d69p+326),
    float_f(-0x1.34ed75baa800bbcbfffa41e12313p+332),
    float_f(0x1.1e3969c8e3af13271f93142610eep+340),
    float_f(-0x1.647cf028ae527f50ef99a1c29233p+347),
    float_f(0x1.6782c4b01ba672412661eedea847p+351),
    float_f(0x1.64c67e6ac825707c076f99497967p+360),
    float_f(0x1.2686fc20e7c9df3656a0a1995ea8p+366),
    float_f(-0x1.13de036d2440b20b0f9697579e22p+375),
    float_f(0x1.ff64727cb1768d947e009e320102p+380),
    float_f(-0x1.ff5a9e759f0bd1149d256f8f4728p-4),
    float_f(0x1.70a7b221fa60e470da0268d0c978p-118),
    float_f(0x1.069709e9bfae5f52d8d360600d09p-4),
    float_f(-0x1.ab4a3f4945cbccba1c7bc06cb7cap-118),
    float_f(-0x1.9634a5c017d5e75c4a13cf1ebb9fp-3),
    float_f(0x1.4c15589276a5ffb4cf7fe3455504p-117),
    float_f(0x1.6fb68e147ee62ab7132e2880a211p+0),
    float_f(-0x1.cf9bd634e29252f84f39313cebfep-114),
    float_f(-0x1.2352bcc11add00ff8d613fd4e7b6p+4),
    float_f(0x1.fdbfeea8a9bebe140847e96f2514p-111),
    float_f(0x1.5c220c442ad7dd76316500d805fap+8),
    float_f(-0x1.c2f11f708653845388e38b1c93bp-107),
    float_f(-0x1.1df8fef8865284cd20dd5c1e2de5p+13),
    float_f(-0x1.96fe26b398f9f037b9b62d46915cp-102),
    float_f(0x1.2f116663b89d6551d790075407c2p+18),
    float_f(0x1.42bc85c4203fa85115e4400e7b4ap-96),
    float_f(-0x1.8bbc4cc5596178dd759291954586p+23),
    float_f(-0x1.e44eb404fcf8e9fa614c12013376p-91),
    float_f(0x1.3386eccc70bc6ef44c1bdf2c10d2p+29),
    float_f(0x1.cb61f349430c3dd5da78b27f3c8cp-86),
    float_f(-0x1.14f855f122690a09d518e653e881p+35),
    float_f(0x1.8b4c18e175c1b6d0ce9c38a7c98ep-79),
    float_f(0x1.1b19893f6ee5cd3aa38cbbcaef57p+41),
    float_f(-0x1.a639d908c4f966d83433575b643cp-74),
    float_f(-0x1.42ec45f6c6c103600a2bc7129feep+47),
    float_f(0x1.d39597dda884f00169ce3a8ee0bp-67),
    float_f(0x1.957af2e19fb70a476421cfbf5e11p+53),
    float_f(0x1.058857db8ee4af06c5238d23e38p-63),
    float_f(-0x1.151805bd8eda4729c1f281c1f3fbp+60),
    float_f(-0x1.ef9809ab5016845fbc89d60480f4p-54),
    float_f(0x1.985e21235a712811ddceae746cdbp+66),
    float_f(-0x1.c37a428904ebda73e5df9ea6c72p-52),
    float_f(-0x1.41ebe89f1dfed847192374cca2f8p+73),
    float_f(-0x1.4c7175d49b05f5c03e6f6629d5a6p-41),
    float_f(0x1.0dac2b77c03cfadd4ed195bda428p+80),
    float_f(-0x1.bc77d5cbd68b7a46b918c7b7ae58p-36),
    float_f(-0x1.dd5bb7698bd7e1911294c8633b81p+86),
    float_f(0x1.0ad7cab85ec413337dd67e747dp-32),
    float_f(0x1.bc2e0f37dfee608aceb7084a44f8p+93),
    float_f(0x1.f4cf0eb8f27a4283ed2ff414fd1cp-22),
    float_f(-0x1.b0a6f751f367ae8bfc164671d184p+100),
    float_f(-0x1.a0fc3eb3568a0a6d40af8d78a21ep-14),
    float_f(0x1.b77d6e363e82079a17e46a008f41p+107),
    float_f(-0x1.295773207e165fd730c4f81e602p-9),
    float_f(-0x1.d0091ce8f6b9570e1d8fc15cbfedp+114),
    float_f(0x1.dfc053b65b6cd1123ac59be962fp-2),
    float_f(0x1.fbc79c89c1707e6f7d0f3fbf871cp+121),
    float_f(0x1.1bad00f4dfac0b7a8c4cca1e76ep+6),
    float_f(-0x1.1f2f8885b94122292d9b63c862edp+129),
    float_f(-0x1.be59a40578019d0e7de85025cf88p+13),
    float_f(0x1.4f045a612abb0acd6ca31a2fe71fp+136),
    float_f(0x1.07c75ffc4ef2162cd2bfeb1971a2p+22),
    float_f(-0x1.92366cfe0c4ffd5ed6561d0ef9acp+143),
    float_f(0x1.f8a6e861cc70971d262ab15be7ecp+29),
    float_f(0x1.f00a9d7fa395e952003d01eb7fcp+150),
    float_f(-0x1.9800e4a1bd158422275ed0235f4p+33),
    float_f(-0x1.39aeeb8726bdeb4be4c446b67937p+158),
    float_f(0x1.64a8cf34c177d8a9a9f65976ab4p+40),
    float_f(0x1.963af4fca0c7b88b875feb53bc7p+165),
    float_f(0x1.6637ed86d1e4c7e6ea04e679c574p+50),
    float_f(-0x1.0cf75adcb2355e80accb33c5acfep+173),
    float_f(0x1.51a3962257fa2f696ef4cbd44d6p+58),
    float_f(0x1.6bba9e7c8dff816bcdf3e3e0e9dcp+180),
    float_f(-0x1.c50907c92aaa00977fa20550c79ep+66),
    float_f(-0x1.f5bdd9e34fdc3c664cfec0c012fcp+187),
    float_f(-0x1.0fa87cee03b1203ddf5ebe7f2cdap+73),
    float_f(0x1.60a019cdf004fe24fbfbbdcef404p+195),
    float_f(0x1.72b23106c94722a9510f0a308398p+79),
    float_f(-0x1.f88ff1883825809510b64026a79ep+202),
    float_f(-0x1.5b806d253e6ef94401f23fedc50ep+88),
    float_f(0x1.6f243b5f463aa4bf21822b7ef9dcp+210),
    float_f(-0x1.f1fb3f5703744ea8df680591ea98p+94),
    float_f(-0x1.0f7b23fc3c10787b01220fe29cc8p+218),
    float_f(0x1.97b06eac193e046697c7036bd041p+225),
    float_f(-0x1.369f7747c7cb27e3815738d93478p+233),
    float_f(0x1.dffb6b37ec360fef0071d7fa5114p+240),
    float_f(-0x1.77d129ba5fa8472d771b58d61693p+248),
    float_f(0x1.2a0925f6edb54cfef86b7235ab68p+256),
    float_f(-0x1.de8444d50acf17507a7ab654587dp+263),
    float_f(0x1.84ac859b190786932b1993712372p+271),
    float_f(-0x1.3f47008ea7abd8b806b4dbeb61eap+279),
    float_f(0x1.091ec7af5d9ec9b95ca5bd5b527cp+287),
    float_f(-0x1.bcc9886885d3ad734b6df6091b8bp+294),
    float_f(0x1.78e236658f8f46759a4ef6c1f2d3p+302),
    float_f(-0x1.433aacaaec7807d6b511acb3028ep+310),
    float_f(0x1.17890a65cb177c1a5acf3a765e1cp+318),
    float_f(-0x1.de631b09af79c92d6ceecee363e9p+325),
    float_f(0x1.a0ae9404f41463f0c2190e17b3b1p+333),
    float_f(-0x1.9d382db5e48cec831c839eb73097p+341),
    float_f(0x1.8150c7e75ff1cc2e33c6a18d5ca4p+349),
    float_f(-0x1.4d664e8f1fb06e545c4b31e7708fp+356),
    float_f(0x1.826d84d9c22ad07081c23bb78b9p+363),
    float_f(-0x1.583662362ccaecc43215e281db55p+374),
    float_f(0x1.8629e5040707164c74daa2b31f9p+382),
    float_f(0x1.aa8ec7fc4e3cceaa63a11bf211bdp+390),
    float_f(-0x1.118bf2089d68ec20839d7237276ap+399),
    float_f(-0x1.089c8c3e49aa196260843a85e68bp+408),
    float_f(0x1.301ca7b8777fca0b0ae854ff98a7p+416),
    float_f(0x1.0e1663f6c02c5984599e6fbd3b5bp+424),
    float_f(-0x1.340ffbd48088e7b76060b254d468p+432),
    float_f(-0x1.a234353bb89bc04131b586b38891p+439),
    float_f(0x1.c042e79a87e299dbcc4b96cf0278p+447),
    float_f(-0x1.ffdeb80740b9b940a537accd137fp-4),
    float_f(0x1.3561f550f06c1413ace4c655f3b8p-120),
    float_f(0x1.09d548ae56f0f866808636375ea6p-4),
    float_f(0x1.1a69a99cfa69e66157cd401c16f4p-119),
    float_f(-0x1.a85a73da764bd5d5c5b191b0505fp-3),
    float_f(0x1.b4b12a2be6eb87fba41edb591b7cp-117),
    float_f(0x1.97ec8b0de338b0b48355c5d23a1p+0),
    float_f(-0x1.72b1a33136d3c1ab2d3dc702379p-116),
    float_f(-0x1.63a620af98f0fec4f286e9fdfe75p+4),
    float_f(0x1.580a9b471557ea321438d5867b8p-113),
    float_f(0x1.e72d0977f134d0fc9cce7bf5eca5p+8),
    float_f(-0x1.515791ad864dbf53a2b930072c2p-108),
    float_f(-0x1.df69cacbba9e5d851cdd876afa04p+13),
    float_f(0x1.9967b73143c5b2575d45a81a6afap-101),
    float_f(0x1.3e9b7cecbc25b1057c3e411eeb2dp+19),
    float_f(-0x1.1fd90182e6314214f6dd3ef351bp-98),
    float_f(-0x1.11481d5291852cbdfbbc385f7fb4p+25),
    float_f(0x1.f503945f52b71386be8d64235f68p-91),
    float_f(0x1.2429b8773fcf57f1f7e29de492b3p+31),
    float_f(-0x1.285ecb6022e124b1dabf65ef22f4p-84),
    float_f(-0x1.7ab63107899c863833b625a80363p+37),
    float_f(0x1.32aedf4242fc56c6258053293ep-81),
    float_f(0x1.2302e071d5d2470f75c39c281e7cp+44),
    float_f(-0x1.f85a4d68d31d18656cf49514c91ep-70),
    float_f(-0x1.0445679085199dde2f0144b65453p+51),
    float_f(-0x1.f342a1a1a4571b6b59e5ee554e8cp-63),
    float_f(0x1.0ac224676197afb93c7df73839aap+58),
    float_f(0x1.04c0ab67e54f01633dff89c990ep-57),
    float_f(-0x1.3536f424462cda0e0704186b3a1cp+65),
    float_f(0x1.5b755d341f77163d330d87c860fp-51),
    float_f(0x1.90ceb6ae905d2cfe427c9e26041p+72),
    float_f(0x1.922b153995ae478ceae780c75e4p-44),
    float_f(-0x1.1fa5156c8682d9482e442748c219p+80),
    float_f(0x1.179d9956aad13bd1cd03746d36bp-35),
    float_f(0x1.c54758e11ab56e228198bebe9906p+87),
    float_f(0x1.ea93eebf23ab5fb1a1e01b3dcc24p-28),
    float_f(-0x1.852ab73b7582b030a7ca48ac07e3p+95),
    float_f(-0x1.8d39afe9adca4e90ccfcf29da7bcp-20),
    float_f(0x1.69ab5ea133dbc1fe7e9cf5b730e7p+103),
    float_f(0x1.df647c67ded1aa869261bee1116cp-12),
    float_f(-0x1.69af06a456b51c0aa78720369718p+111),
    float_f(-0x1.b5f41f3e8e0d8c85b7694b7a2734p-3),
    float_f(0x1.832adaf11ffbf37026bf108f723ep+119),
    float_f(-0x1.2e315c45dce7311e9ecdfded7efep+5),
    float_f(-0x1.b98a492c9c75385ce338713eaedap+127),
    float_f(0x1.8f489c095b240d8e6a7b61d8306p+10),
    float_f(0x1.0b18a515fcd6f4d2bf08aca147fep+136),
    float_f(-0x1.f4fd4336b2f94c8910e86dfeb48p+17),
    float_f(-0x1.557ee6f4bbd82d7c7d336b27710fp+144),
    float_f(-0x1.658f8330e7b4a91261699269471p+30),
    float_f(0x1.cbd09d13b2753dcafad16a19a362p+152),
    float_f(-0x1.44fb6fbe4c7e57a13b84f962ac31p+161),
    float_f(0x1.e0dde8560b9a4079f9b50b2bc5bcp+169),
    float_f(-0x1.736e09b17e2b6af1cd49d0fe9269p+178),
    float_f(0x1.2ad015a74c7bb3e4fb524440193ep+187),
    float_f(-0x1.f3a51da9ac5a2e8dd5e7d050a60ep+195),
    float_f(0x1.b13b264adb2b28bfdbe8b549579fp+204),
    float_f(-0x1.84daf4f35fb9ca25f2ceeb8e7824p+213),
    float_f(0x1.68ac371dda953a33a79bd66af134p+222),
    float_f(-0x1.592414133311eaf2b131065858cdp+231),
    float_f(0x1.543ebe38296aaf4e28c4455da08bp+240),
    float_f(-0x1.59188e8ad89b9a52586f694bdab3p+249),
    float_f(0x1.6798feef1e243217a1aa292ec456p+258),
    float_f(-0x1.7f79bf2681a33662af46a6a648dap+267),
    float_f(0x1.a3dda4f932022b4d5a7b997685a9p+276),
    float_f(-0x1.f2a50ddabe8ac4e7a074c7ef3c45p+285),
    float_f(0x1.22f772b88a3a679e780736d0679p+295),
    float_f(-0x1.c7bf9026df005b52d0124e82b8bbp+300),
    float_f(-0x1.91897732140e317bf4fa39ba4d5p+310),
    float_f(-0x1.793695f09406a5f16c8219dda6afp+326),
    float_f(0x1.11061a1dc16b7b082f06f79cad9p+336),
    float_f(0x1.5f5067222c34467770cde05b8a45p+348),
    float_f(-0x1.fb082d653dd63d4189e13df4a41ap+357),
    float_f(-0x1.2fef3e59d496318d0d120e83582ep+370),
    float_f(0x1.affae36fabc0933dcfa495eae6e7p+379),
    float_f(0x1.b259ccdb55b572d1d8e4e1eeef1ep+391),
    float_f(-0x1.308eb23de6d0bc2404d1e6f5cf09p+401),
    float_f(-0x1.000824ef7c356fceee8aa98b91d6p+413),
    float_f(0x1.628d44b4aedf90e6f75e132d81a6p+422),
    float_f(0x1.e85458ed628a28527d0616db4e0bp+433),
    float_f(-0x1.4e27f894668d76fd5b60c98efad3p+443),
    float_f(-0x1.6f3c018494507219b0476f828ccep+454),
    float_f(0x1.f112cea6e7a0d6ba750e5d3cde98p+463),
    float_f(0x1.a309c10db9675df5cd1b351cdd8p+474),
    float_f(-0x1.18af113784c5a7c6965aef482636p+484),
    float_f(-0x1.54cbac6bcc588f92d2cc2c1d958bp+494),
    float_f(0x1.c428afefa9f02aeb9c9af90e0c96p+503),
    float_f(0x1.5fdced8b166bdaf5244fa88d9102p+513),
    float_f(-0x1.cea33483346ba482ca9b649e1859p+522),
    float_f(-0x1.5a87e862412150940f7a46228db4p+531),
    float_f(0x1.c3c8aa7317f791c388bb60ac7c5cp+540),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 0 7 10 0x1.fp-7 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-124, for x < 10.0)
 *
 *   nickle bgen.5c m 0 10 16 0x1.cp-8 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-126, for x < 16.0)
 *
 *   nickle bgen.5c m 0 16 32 0x1.4p-9 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-128, for x < 32.0)
 *
 *   nickle bgen.5c m 0 32 0 0x1p-11 27 0 q |
 *       sollya | nickle bgen.5c
 *   (error 2^-134)
 */
static const float_t bes_m_bnd[] = { float_f(10.0), float_f(16.0), float_f(32.0) };
static const float_t bes_m_ctr[]
    = { float_f(0x1.fp-7), float_f(0x1.cp-8), float_f(0x1.4p-9), float_f(0x1p-11) };
static const signed char bes_m_n[] = { 27, 27, 27, 27 };
static const float_t     bes_m_coef[] = {
    float_f(-0x1.e46c6fa3a9df4c80bf7586958dc4p-11),
    float_f(-0x1.e8e0ddf64574418b85e237821beap-5),
    float_f(0x1.5a44e78026bce1df3c264d0773f3p-4),
    float_f(-0x1.4f47ff5b795e4e7444271179ec9dp-2),
    float_f(0x1.1b57b00e10e34cbdc36b84fd9886p+1),
    float_f(-0x1.57d85b6910bfe9134d09e068c7e1p+4),
    float_f(0x1.0d4ce5f7abb667fdd178198becdcp+8),
    float_f(-0x1.fe17332c836dd4581f7f08a2212fp+11),
    float_f(0x1.17cd5b86a8d70b5231cbbac3ddd9p+16),
    float_f(-0x1.592783894d46b932636c1fd5a019p+20),
    float_f(0x1.d4948074218301e26e8e7e6b2f7bp+24),
    float_f(-0x1.588092598fd5a060789d92483cdap+29),
    float_f(0x1.0efe9c06ab37cd6b06fc2deda50bp+34),
    float_f(-0x1.c3d2e8c7386299855796af359dd3p+38),
    float_f(0x1.8c241fc0a443213bf646f7afd9b8p+43),
    float_f(-0x1.6b09dc60aca020152ea05b25cdfap+48),
    float_f(0x1.59ffba1fda74720a332ddaffd8ccp+53),
    float_f(-0x1.557e6c2681c6e807efd27b2e7c2cp+58),
    float_f(0x1.5bce0c316b25e7a995b3b7b5e4a6p+63),
    float_f(-0x1.6c6ece0813041936a910222f48bdp+68),
    float_f(0x1.87c9889251404a2d6b4299163496p+73),
    float_f(-0x1.af56e6f75443e9a4871583c3735dp+78),
    float_f(0x1.e6caf5c517f4b9d1fa3e1bb748c1p+83),
    float_f(-0x1.16d9daf93b63e2c4cb737b7c5e79p+89),
    float_f(0x1.367cf80b7ae200f446e1e1c831d9p+94),
    float_f(-0x1.76fe59e319ca71d612ab033d53adp+99),
    float_f(0x1.3bc52505e7bae8efa972de02acebp+105),
    float_f(-0x1.72a4d980017e5b97a05003595f8p+110),
    float_f(-0x1.bb18fbe9c718a77ee6c72dac7f8ap-12),
    float_f(-0x1.f4f9f0bc0ef2a6583ba4000a98d6p-5),
    float_f(0x1.800396a2f83beb61ff4159b3a4c1p-4),
    float_f(-0x1.adc5802c91d2a4fb9aeda92271bcp-2),
    float_f(0x1.bfedf9d0c01c639499c7dca5ad33p+1),
    float_f(-0x1.6361bf6a3fda53b48b5781233459p+5),
    float_f(0x1.7ecd984837f65920b11ff9b1b95bp+9),
    float_f(-0x1.043d3d16ded016788512686a5b74p+14),
    float_f(0x1.a90b1786a82185f5fc944139b884p+18),
    float_f(-0x1.92862fdca177508a31b9c5d8e10ep+23),
    float_f(0x1.aebbefdf0c0252336525268e8b95p+28),
    float_f(-0x1.feaf6555367960548bfb725b378ap+33),
    float_f(0x1.4a5b600808a7129c8a75175fd99cp+39),
    float_f(-0x1.ccd35c18c771a66897e6b75d8ad7p+44),
    float_f(0x1.5734bdb49d0ba59824afa118198p+50),
    float_f(-0x1.0ecc120cbcac218f0235ff17859bp+56),
    float_f(0x1.c1c8d851839d24bff3cd415c5ac4p+61),
    float_f(-0x1.8707eb92a530c5dae40806bb1b79p+67),
    float_f(0x1.623d6958033e3ed03783c05e4a7fp+73),
    float_f(-0x1.4d139b04263fe1443ce75677bcc2p+79),
    float_f(0x1.43eae57e394b52c4258949492a95p+85),
    float_f(-0x1.4534b8d3dc382107d8fdcd64554ap+91),
    float_f(0x1.510cbf7454672b6c3c828fa972cap+97),
    float_f(-0x1.6169359953e0f11c104ea148f1bcp+103),
    float_f(0x1.6a890d61286c219b642e603ff17ep+109),
    float_f(-0x1.b50d39abe1a9e2b34f03a37bee6ep+115),
    float_f(0x1.569cbfb3271d9fbe36887af4c42fp+122),
    float_f(-0x1.4458592c58861032599404f140a7p+128),
    float_f(-0x1.3eb8e25496a12c4314eb3dbbed7fp-13),
    float_f(-0x1.fbefae006db554ac151bc4339143p-5),
    float_f(0x1.98836bfa0f8ec1013a4f105483bfp-4),
    float_f(-0x1.f726a98501e9838f34d66b5b09dep-2),
    float_f(0x1.30c165ae744ed2b6ca1223a961bep+2),
    float_f(-0x1.294a08aef6b74e9f40cc8461db8bp+6),
    float_f(0x1.9fc80dbcff1eb4becdb7bc156b56p+10),
    float_f(-0x1.8229155f8c9ec3f768eb2ce313a1p+15),
    float_f(0x1.c35a455c0d54e9ff6fb02b6e026dp+20),
    float_f(-0x1.3f090a5bb4f69d06d60fde676937p+26),
    float_f(0x1.08a3a17c6b2cb9995895799e509cp+32),
    float_f(-0x1.f73d4a278d8a993e031ab2e5d973p+37),
    float_f(0x1.0d25df0b0b6c4334b481cc18f1aap+44),
    float_f(-0x1.3f0869ff9cdce3d11f1e4052146ap+50),
    float_f(0x1.9de91f1a6946c6029454aa255f71p+56),
    float_f(-0x1.22e299297c7f2272df0cbcca3ed5p+63),
    float_f(0x1.b72547a9b39cad133a8ad90a4919p+69),
    float_f(-0x1.617827c4a41640bb6a4b875bd51dp+76),
    float_f(0x1.2d82bd9fd435bea9a719b205549p+83),
    float_f(-0x1.0f12d119132c491da42ad74f9929p+90),
    float_f(0x1.fed2d08cbf4b4d4b9da75ecd8254p+96),
    float_f(-0x1.f85b2954edb6db52649842dc9ffap+103),
    float_f(0x1.084ab6c682d7e69da9d5483f017ap+111),
    float_f(-0x1.13279f2fa2c6728ca66974341595p+118),
    float_f(0x1.e7ab87d61032133b151639356b76p+124),
    float_f(-0x1.54e100079e77d15f2989c4281c1p+132),
    float_f(0x1.7a684ce6e45b10957bd8f2a670bep+140),
    float_f(-0x1.409245c6e0d0b675aff421acc768p+147),
    float_f(-0x1.ff96451f3ea7dfb91ec804b7e94bp-16),
    float_f(-0x1.ff2ccf01cac2bb8f1ce0de13f0ddp-5),
    float_f(0x1.a4c6d529050088c1c1567f11542cp-4),
    float_f(-0x1.103742281707d0ab57b9861d6f37p-1),
    float_f(0x1.6644229acda04c73b9b693960613p+2),
    float_f(-0x1.8af2eeae7a296ec4604051e18589p+6),
    float_f(0x1.45e4aa7bf01ad3f7a37db614e61bp+11),
    float_f(-0x1.75c25588729786fb8060111785ffp+16),
    float_f(0x1.1a86b8940987afb895778b91c01fp+22),
    float_f(-0x1.0e8b35a91bd698947c228bf3b828p+28),
    float_f(0x1.3e2efaa6fd9b453a9a3658beb80cp+34),
    float_f(-0x1.c0572f05067dbd1bdd02fe1283ddp+40),
    float_f(0x1.72d69caae0c6ffec622c3a556dc1p+47),
    float_f(-0x1.621446a20018b1d6912e3d10cec6p+54),
    float_f(0x1.80baf3fd6e19d8272f32772f4f0dp+61),
    float_f(-0x1.d57b697604e09592b7786c1a2474p+68),
    float_f(0x1.3f91568dd132b059048c4f23606cp+76),
    float_f(-0x1.25248e1ad21cc93d088aa686a1aep+84),
    float_f(0x1.605822ecf7e5ab2f28032e0d508ap+91),
    float_f(0x1.f7c215a2eb371ac9e5087c666568p+103),
    float_f(0x1.3e903fa7e08ddfa59d1b8871c7c3p+110),
    float_f(-0x1.b73426c7fac2a51f9577d180fd8p+125),
    float_f(-0x1.398ae4b132ddf95410705903bedfp+131),
    float_f(0x1.dee820c34a39d66757e75668bde1p+146),
    float_f(0x1.a425efeb77c8eaf1953adcb62fcdp+151),
    float_f(-0x1.338c50cd5eb31889b846f3ebc5fp+167),
    float_f(-0x1.f1be4bc68a9dc867beb863d3ba08p+170),
    float_f(0x1.6083515982aac9646ca148032b1p+186),
};

const BES(_bes_tab_t) BES(_bes_tab0) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(-0x1.cce4b73e6f02550a5f0d3eb5c9cap-4),
    .lnc_lo = float_f(0x1.575e2cbcf0919f2f60f4b737b959p-120),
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
    .nu = 0,
};

float_t
name(j0)(float_t x)
{
    return BES(_bes_j)(x, &BES(_bes_tab0));
}

#endif
