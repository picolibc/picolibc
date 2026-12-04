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

#define WANT_FLOAT80
#include "local-libm.h"

#ifdef float_t

#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_INVW float_f(4.0)
#define LG_K    10
#define LG_N    25

static const signed char lg_zero[LG_K] = { 1, 1, 0, 0, 2, 2, 0, 0, 0, 0 };

/*
 * lgamma(x) = P(x - c), or (x - z) P(x - c) for the zero z = 1 or 2 at an
 * end of the interval, P from Sollya, with the constant term to twice the
 * precision, split in two, and with lgamma(x) computed by Sollya as
 * Stirling's series for lgamma(x + 30) less log(x (x + 1) ... (x + 29))
 */
static const float_t     lg_coef[LG_K][LG_N + 2] = {
    /*
     * [0.75, 1.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 0.875) / (x +
     * 0.875 - 1) on [0.75, 1.0] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-72.9
     */
    {
     float_f(-0x1.5fad6139c1202cp-1),       float_f(0x1.e93d63bcafd601ap-67),
     float_f(0x1.dfd5f76d8894f876p-1),                                       float_f(-0x1.0d122ee80381bfa6p-1),
     float_f(0x1.a17ac0d0ca5fdd64p-2),                                       float_f(-0x1.6eab9d855ee4843ap-2),
     float_f(0x1.56f437d045815518p-2),                                      float_f(-0x1.4cfd4a11a19c3c2p-2),
     float_f(0x1.4b6aadfbe30fbdfap-2),                                       float_f(-0x1.4fbedde7d4e1ea32p-2),
     float_f(0x1.58b8eec9e8a8008p-2),                                        float_f(-0x1.65b3f4ed1b9ffd1cp-2),
     float_f(0x1.765efef1830d6b98p-2),                                      float_f(-0x1.8aa5f4805c0ae8eap-2),
     float_f(0x1.a40d1780a45d75d4p-2),                                      float_f(-0x1.be1195d968fab87cp-2),
     float_f(0x1.1b384f7126f2172ep-2),  float_f(-0x1.0722b1cb8b1a8696p-1),
     float_f(0x1.156a34b9142d54acp+4),   float_f(0x1.712bce459069754cp-3),
     float_f(-0x1.f3fbc7c947796376p+9),  float_f(-0x1.f76373865f8d5776p+4),
     float_f(0x1.2c0f09455ee937fp+15),   float_f(0x1.651188d50e67804ep+9),
     float_f(-0x1.a2d18c3b4b604d66p+19), float_f(-0x1.c8f75bb1587c7e1ap+12),
     float_f(0x1.026fed37a453a2bcp+23),
     },
    /*
     * [1.0, 1.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.125) / (x +
     * 1.125 - 1) on [1.0, 1.25] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-71.6
     */
    {
     float_f(-0x1.ebb5bd9a570d1296p-2),                                     float_f(-0x1.43fca512c45033a8p-68),
     float_f(0x1.7792e12fe4dcbd46p-1),                                      float_f(-0x1.4362a8b2fc30de48p-2),
     float_f(0x1.82625d02b79c369p-3),                                       float_f(-0x1.067ff1215d66a5cap-3),
     float_f(0x1.7d0a946bc6ff24d2p-4),                                       float_f(-0x1.1fa50b2e09d3abaap-4),
     float_f(0x1.bda1a473827e8e9ap-5),                                       float_f(-0x1.5f8aa097e2fe1872p-5),
     float_f(0x1.191d41d03bd4382cp-5),                                       float_f(-0x1.c662563e69bfb1a8p-6),
     float_f(0x1.7297bc2f3196c592p-6),                                      float_f(-0x1.2ffd851c842409c8p-6),
     float_f(0x1.a351b371449c8304p-7),                                      float_f(-0x1.accd2053a2f464dep-7),
     float_f(0x1.5892cf0cfb51bb66p-2),  float_f(0x1.a5c47144beb112fep-6),
     float_f(-0x1.cc8ace908ea12472p+4),   float_f(-0x1.17b4bc39d75a9186p+1),
     float_f(0x1.aca500874c99847ep+10),  float_f(0x1.5ed22efd00bb58f6p+6),
     float_f(-0x1.0100f7de53ec05bp+16),  float_f(-0x1.fe79ed18088f279ap+10),
     float_f(0x1.66a33dfcb3bb36aep+20),  float_f(0x1.46bd840866961dd8p+14),
     float_f(-0x1.ba7f71aa4b4d10c2p+23),
     },
    /*
     * [1.25, 1.5]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.375) on
     * [1.25, 1.5] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-73.5
     */
    {
     float_f(-0x1.e25359cc3ba23d2ep-4),   float_f(-0x1.1b2e0dd8eb76e3p-71),
     float_f(-0x1.65b6a3ea07643a32p-4),                                                                      float_f(0x1.0cf87b2d7d935f16p-1),
     float_f(-0x1.61afe371b0cb4058p-3),                                      float_f(0x1.4c3c14d6270e9cbcp-4),
     float_f(-0x1.68805ee755df0336p-5),                                     float_f(0x1.a5b515334075a946p-6),
     float_f(-0x1.01f3095a5a85535ep-6),                                      float_f(0x1.44e8de88114d367ep-7),
     float_f(-0x1.a1a94334d41d2b7cp-8),                                      float_f(0x1.107cbd016d987618p-8),
     float_f(-0x1.6788604d0be1f726p-9),                                     float_f(0x1.deaad2640a4e7ebap-10),
     float_f(-0x1.6bac6e2ce0d667a2p-10),                                     float_f(0x1.0a603e0441af060cp-10),
     float_f(0x1.4b8b334a28081678p-6), float_f(-0x1.1fee8ebebc592bfap-6),
     float_f(-0x1.d64c7687bcebc1bp+0), float_f(0x1.23db25d70de99c26p+0),
     float_f(0x1.b56ebaa0a2e1c8f2p+6),   float_f(-0x1.71ad48c06c009a7cp+5),
     float_f(-0x1.0635e806e57f4ac8p+12),   float_f(0x1.0e8fc34f34b80838p+10),
     float_f(0x1.6dd2727bda6d771cp+16),   float_f(-0x1.5c272844c5ff3eb6p+13),
     float_f(-0x1.c344f7e8025437fp+19),
     },
    /*
     * [1.5, 1.75]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.625) on [1.5,
     * 1.75] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-73.9
     */
    {
     float_f(-0x1.bf2d6060df8053f8p-4),    float_f(-0x1.617a0b469cef662cp-69),
     float_f(0x1.2da706f90c75677ep-3), float_f(0x1.aeaf8f944ee1635cp-2),
     float_f(-0x1.cde12aa3e3891262p-4),                                                                      float_f(0x1.6627edfcc97d345ap-5),
     float_f(-0x1.436a59904ab3e398p-6),                                     float_f(0x1.3c8eb7cd2ce73248p-7),
     float_f(-0x1.453aa59a9b86665ep-8),                                       float_f(0x1.58e3c99edc08d3e8p-9),
     float_f(-0x1.75e157e168377a3p-10),                                      float_f(0x1.9bdf9c0154fce408p-11),
     float_f(-0x1.cbeb4cad532c81d2p-12),                                     float_f(0x1.03b09f005d2effeep-12),
     float_f(-0x1.0060bc69156fb6f4p-15),                                     float_f(-0x1.290bacc11d171a6ep-14),
     float_f(-0x1.cd3e89f64f09bc04p-7), float_f(0x1.d7c96422097dbf2ep-7),
     float_f(0x1.3be27296da90887cp+0), float_f(-0x1.d371e68a0b7523c2p-1),
     float_f(-0x1.24ba311c63213b34p+6), float_f(0x1.28449f18238c4fd8p+5),
     float_f(0x1.5db465e83b1f7632p+11),  float_f(-0x1.b1de010001758e42p+9),
     float_f(-0x1.e64f852cb72ea8d6p+15),   float_f(0x1.173f07b52deae846p+13),
     float_f(0x1.2b0e14458e68d2fp+19),
     },
    /*
     * [1.75, 2.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.875) / (x +
     * 1.875 - 2) on [1.75, 2.0] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-71.9
     */
    {
     float_f(0x1.8688de1676de9f8ep-2),    float_f(-0x1.43f105aeafe2abcp-69),
     float_f(0x1.5c7fce9890fd1b0ap-2),  float_f(-0x1.3692e2d40cc2d8d2p-4),
     float_f(0x1.95f08c2098d682f8p-6),  float_f(-0x1.37a5efd4bf37ee4cp-7),
     float_f(0x1.04d810e26ab114bp-8),                                                                     float_f(-0x1.cc23a5df2981ca0cp-10),
     float_f(0x1.a410c5844419660ep-11),                                       float_f(-0x1.88c6e34a1682d548p-12),
     float_f(0x1.75c831b5b85b5818p-13),                                       float_f(-0x1.685141dffa05fbdap-14),
     float_f(0x1.19bc9fe6f138319ap-15),                                      float_f(-0x1.4fc489e330e12a7cp-16),
     float_f(0x1.9b981feda8cda1e2p-10),                                       float_f(-0x1.4974ae72dbfbe42p-14),
     float_f(-0x1.9c1dc431e1df0fc4p-3), float_f(0x1.c33bcc1adbc8e434p-8),
     float_f(0x1.1c88fbcf9f649756p+4),  float_f(-0x1.b9bc050183766d5cp-2),
     float_f(-0x1.08d55d836a67425p+10),  float_f(0x1.14c5748aef29a992p+4),
     float_f(0x1.3da84197554116ep+15),  float_f(-0x1.917575503bbaa3f6p+8),
     float_f(-0x1.bb61d33d4bafca3ep+19),  float_f(0x1.004f098a5b196184p+12),
     float_f(0x1.1196bbe5fdb223a8p+23),
     },
    /*
     * [2.0, 2.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.125) / (x +
     * 2.125 - 2) on [2.0, 2.25] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-74.7
     */
    {
     float_f(0x1.d92b302b074faaa6p-2),  float_f(0x1.ffcc2ff9b3aabe9cp-67),
     float_f(0x1.39e570a69df0026ap-2),   float_f(-0x1.edc4caa896aa7dd8p-5),
     float_f(0x1.1b653d1be896146ep-6),  float_f(-0x1.7de37a38bce40ff6p-8),
     float_f(0x1.18b178a49a1ee68ap-9), float_f(-0x1.b33ce23c63016568p-11),
     float_f(0x1.5d92ef9c9b45d70ap-12),                                                                      float_f(-0x1.1fcd53fd80f3af4ap-13),
     float_f(0x1.e27c874ad32c7c16p-15),                                       float_f(-0x1.9a122ba5acb42f0cp-16),
     float_f(0x1.932fae98863bf29p-17),                                      float_f(-0x1.33b7a154fa17918ep-18),
     float_f(-0x1.2b07a730433850dcp-12),                                      float_f(0x1.24f632fde2e58e2ap-18),
     float_f(0x1.2f89cd2c74c5af86p-5),  float_f(-0x1.fa7680a629171cbp-12),
     float_f(-0x1.a33a25dae0c7c32cp+1),  float_f(0x1.e9194ad1d420b44ap-6),
     float_f(0x1.8647e55f1f9ef4dep+7),  float_f(-0x1.2f1ae0cffaa7402cp+0),
     float_f(-0x1.d4374286d252aae2p+12),   float_f(0x1.b39215cb83925b86p+4),
     float_f(0x1.46d27fbb9a376128p+17), float_f(-0x1.13dc3121c1cce39p+8),
     float_f(-0x1.93656dc24a368c3ap+20),
     },
    /*
     * [2.25, 2.5]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.375) on
     * [2.25, 2.5] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-70.1
     */
    {
     float_f(0x1.9b07cb5d6e07310ap-3),  float_f(0x1.7893d4806502319p-69),
     float_f(0x1.47a642c89087d5d2p-1),   float_f(0x1.0b219f9c915dc044p-2),
     float_f(-0x1.6c55832240226a16p-5),  float_f(0x1.6e108f78d4bdd824p-7),
     float_f(-0x1.b259809004b6d292p-9),  float_f(0x1.1a42425bfd212144p-10),
     float_f(-0x1.8417d1847ea58cp-12),   float_f(0x1.150181a3197d48d2p-13),
     float_f(-0x1.958e922287507d7cp-15),                                                                      float_f(0x1.2f200d88d16396c8p-16),
     float_f(-0x1.6b41b3e2bfa3a142p-16),                                      float_f(0x1.4a83228c5bff7a32p-18),
     float_f(0x1.6c11e478844b6e1cp-9),                                      float_f(-0x1.34d1dbe77c706a78p-12),
     float_f(-0x1.6ccfd272910ee26ep-2), float_f(0x1.a50f67b106e046b2p-6),
     float_f(0x1.f4f2cdf685ae7332p+4),  float_f(-0x1.7fd387b7f7125e7cp+0),
     float_f(-0x1.cfe48a29c03cb0a2p+10),   float_f(0x1.c082c6728ddfa6a2p+5),
     float_f(0x1.14e92e9d4e12eda4p+16), float_f(-0x1.2fa77d858f822d68p+10),
     float_f(-0x1.80d7e88600a04c4ep+20), float_f(0x1.6a48c14512aeca5ep+13),
     float_f(0x1.d90a989f429c072p+23),
     },
    /*
     * [2.5, 2.75]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.625) on [2.5,
     * 2.75] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-71.1
     */
    {
     float_f(0x1.815d9de2b88eb638p-2), float_f(-0x1.8f6fabe2657a03bp-68),
     float_f(0x1.867d72f956ce94f4p-1),   float_f(0x1.d995a77d71d4f426p-3),
     float_f(-0x1.1f64070e0f655486p-5),  float_f(0x1.01ca3b39d2dd074p-7),
     float_f(-0x1.11cde6a6cd14fd78p-9),  float_f(0x1.3f3d568d8fa3ad5ep-11),
     float_f(-0x1.8a779b660f90f746p-13), float_f(0x1.fac7577daffb80c8p-15),
     float_f(-0x1.4dc98e518d1f0bd8p-16),  float_f(0x1.c24a899426423064p-18),
     float_f(-0x1.1028ee524561aep-16),                                                                     float_f(0x1.5e48553bc0e50fbp-19),
     float_f(0x1.583486cd2fb5207cp-9),                                      float_f(-0x1.01a4b790dde33eacp-12),
     float_f(-0x1.5a41e596dadf5732p-2),  float_f(0x1.726d050edd9f4836p-6),
     float_f(0x1.dd49054b6e9bf39cp+4),  float_f(-0x1.645d9cb7f3c8832p+0),
     float_f(-0x1.bb870521ffa422bcp+10),  float_f(0x1.b771e4f91fca7794p+5),
     float_f(0x1.099b890c9f9ba4e4p+16), float_f(-0x1.39f5425ee2e9ad5ep+10),
     float_f(-0x1.723bb212fde8c1d8p+20), float_f(0x1.8b4b03dfeb3f28a2p+13),
     float_f(0x1.c85679bcabd56594p+23),
     },
    /*
     * [2.75, 3.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.875) on
     * [2.75, 3.0] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-72.3
     */
    {
     float_f(0x1.297070a2ffbcfc4ep-1),   float_f(-0x1.234859879ce9a76p-66),
     float_f(0x1.be8d8332c3708f28p-1), float_f(0x1.a92363d4b6f8738ap-3),
     float_f(-0x1.d08876525d775bb4p-6),   float_f(0x1.78103ba7b87b687cp-8),
     float_f(-0x1.693ce8b08ac4fa62p-10),  float_f(0x1.7d9555b3dde0888p-12),
     float_f(-0x1.abcc0fed8bbf5ccap-14),   float_f(0x1.f341f95db6e5a096p-16),
     float_f(-0x1.2a9d72395bb4714ep-17), float_f(0x1.6eed1908ee09ac32p-19),
     float_f(-0x1.5e74b9e1b7f2bc22p-17), float_f(0x1.554ff2363a27a95ep-20),
     float_f(0x1.dadb2347876973d2p-10),                                                                     float_f(-0x1.1ffc3ba3742d8f62p-13),
     float_f(-0x1.de38da1d9b71d894p-3),  float_f(0x1.a2526e9f63c2c8e8p-7),
     float_f(0x1.49f23ebc4b039ea6p+4),   float_f(-0x1.9665bc90a4600a5p-1),
     float_f(-0x1.32e8b65bf782de98p+10),  float_f(0x1.f9bf525dd0742276p+4),
     float_f(0x1.6fea5c2c1e38f03p+15), float_f(-0x1.6c71130256172098p+9),
     float_f(-0x1.00a1b0d5c67f1e62p+20), float_f(0x1.ce9207fee2643406p+12),
     float_f(0x1.3c8e6158358df046p+23),
     },
    /*
     * [3.0, 3.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 3.125) on [3.0,
     * 3.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-72.1
     */
    {
     float_f(0x1.9f8113b265769464p-1),    float_f(-0x1.fd9d20c23829a0d8p-67),
     float_f(0x1.f124e010de77c66cp-1),  float_f(0x1.8198146f8cde82d2p-3),
     float_f(-0x1.7ef828938c61d8e8p-6), float_f(0x1.1a5950c7672499fap-8),
     float_f(-0x1.eed186c00c78c6cp-11),  float_f(0x1.dd7bacc7cee701cap-13),
     float_f(-0x1.e99c21ac8337ca24p-15),   float_f(0x1.05932ca1f637dc7cp-16),
     float_f(-0x1.1c2b32e6c47951fep-18),   float_f(0x1.41de7a83f085cb28p-20),
     float_f(-0x1.08a4adf6c26dc7c8p-16), float_f(0x1.8b95d37bb2a8a4b2p-20),
     float_f(0x1.7e2d46fb0a4231e6p-9), float_f(-0x1.8ce0540a2996d7c4p-13),
     float_f(-0x1.81112bee889b106ep-2),                                 float_f(0x1.21967ce87593a328p-6),
     float_f(0x1.09cc06936ae2c664p+5),   float_f(-0x1.1a900e95f1054808p+0),
     float_f(-0x1.eeaf5c4d200e20a6p+10),   float_f(0x1.610ba1c0e0ad7dcep+5),
     float_f(0x1.289f532634ec5682p+16),  float_f(-0x1.feaddfeba1472a34p+9),
     float_f(-0x1.9df3811b3952b89ap+20),  float_f(0x1.4530e3fae11b9b48p+13),
     float_f(0x1.fec6ca8f6d9c7aa2p+23),
     },
};

#include "lgamma_kernel_ff_inc.c"

#endif
