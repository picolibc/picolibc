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

#define WANT_FLOAT64
#include "math_two.h"

#ifdef float_t

#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_INVW float_f(4.0)
#define LG_K    10
#define LG_N    21

static const signed char lg_zero[LG_K] = { 1, 1, 0, 0, 2, 2, 0, 0, 0, 0 };

/*
 * lgamma(x) = P(x - c), c the middle of the interval [A, B], or (x - Z)
 * P(x - c) for the zero Z = 1 or 2 at an end of it, P a relative minimax
 * fit with the constant term to twice the precision, split in two. Each
 * row is, with ggen.5c from gamma_ff_inc.c and Z = 0 for no zero:
 *
 *   nickle ggen.5c l 64 17 1 A B Z f | sollya
 */
static const float_t     lg_coef[LG_K][LG_N + 2] = {
    /*
     * [0.75, 1.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 0.875) / (x +
     * 0.875 - 1) on [0.75, 1.0] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-60.6
     */
    {
     float_f(-0x1.5fad6139c1203p-1),    float_f(0x1.ffe46a1308178p-56),
     float_f(0x1.dfd5f76d8895p-1),                                     float_f(-0x1.0d122ee80381bp-1),
     float_f(0x1.a17ac0d0c9ab1p-2),                                    float_f(-0x1.6eab9d855f9bp-2),
     float_f(0x1.56f437d33871ep-2),                                   float_f(-0x1.4cfd4a0fcb651p-2),
     float_f(0x1.4b6aa7df3cdfcp-2),                                   float_f(-0x1.4fbee0778c2e6p-2),
     float_f(0x1.58c0383dc8f2cp-2),                                   float_f(-0x1.65b1d3add680ap-2),
     float_f(0x1.70feaff4d849cp-2),                                   float_f(-0x1.8bc0c7a10f981p-2),
     float_f(0x1.0b4c0e4249897p+0),                                  float_f(-0x1.61bb0f055954dp-2),
     float_f(-0x1.85cdc2821771ap+5),  float_f(-0x1.47db9d50a29dap+2),
     float_f(0x1.2721c2d0eb8b2p+11), float_f(0x1.0727a402a09b6p+7),
     float_f(-0x1.f37076482c237p+15), float_f(-0x1.94c367893a8f7p+10),
     float_f(0x1.6cb8ddc8b325ep+19),
     },
    /*
     * [1.0, 1.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.125) / (x +
     * 1.125 - 1) on [1.0, 1.25] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-61.6
     */
    {
     float_f(-0x1.ebb5bd9a570d1p-2),                                 float_f(-0x1.4b76e6a18fc58p-57),
     float_f(0x1.7792e12fe4dccp-1),                                   float_f(-0x1.4362a8b2fc30dp-2),
     float_f(0x1.82625d02b7198p-3),                                    float_f(-0x1.067ff1215e0ecp-3),
     float_f(0x1.7d0a94700a917p-4),                                   float_f(-0x1.1fa50b2aa3c75p-4),
     float_f(0x1.bda192c4881ap-5),                                   float_f(-0x1.5f8aaa18e9d0ep-5),
     float_f(0x1.19325db744732p-5),                                    float_f(-0x1.c6527ecf5040ep-6),
     float_f(0x1.535f0ec726424p-6),                                   float_f(-0x1.383ad001a2071p-6),
     float_f(0x1.f37de1edf2601p-3),                                  float_f(0x1.dd39429218b47p-6),
     float_f(-0x1.1adb62de19978p+4),   float_f(-0x1.13420661c64d9p+1),
     float_f(0x1.a84700239aed4p+9), float_f(0x1.e9f2eb9a27835p+5),
     float_f(-0x1.66f87c26b2b18p+14),   float_f(-0x1.76fba2329e87ap+9),
     float_f(0x1.06122372b2b96p+18),
     },
    /*
     * [1.25, 1.5]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.375) on
     * [1.25, 1.5] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-61.4
     */
    {
     float_f(-0x1.e25359cc3ba24p-4),   float_f(0x1.68c5f1570ebdcp-59),
     float_f(-0x1.65b6a3ea07644p-4),                                                                float_f(0x1.0cf87b2d7d936p-1),
     float_f(-0x1.61afe371b0a8ap-3),                                   float_f(0x1.4c3c14d626e35p-4),
     float_f(-0x1.68805ee995bb8p-5),                                  float_f(0x1.a5b5153503971p-6),
     float_f(-0x1.01f300101c178p-6),                                  float_f(0x1.44e8d9946643p-7),
     float_f(-0x1.a1d56cb8e7f51p-8),                                  float_f(0x1.1085023cbf68cp-8),
     float_f(-0x1.268da2dfde9a2p-9),                                  float_f(0x1.cd818cdd1d2ep-10),
     float_f(-0x1.f4768f884140fp-5),                                 float_f(0x1.a6a4df79180c4p-8),
     float_f(0x1.27f2429de4c93p+2),  float_f(-0x1.27c9e67d02175p-2),
     float_f(-0x1.bafa7db0120fp+7), float_f(0x1.0a00de0f2ad7p+3),
     float_f(0x1.763ffe8e55c31p+12),   float_f(-0x1.98e62878007c9p+6),
     float_f(-0x1.10dd624e82303p+16),
     },
    /*
     * [1.5, 1.75]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.625) on [1.5,
     * 1.75] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.0
     */
    {
     float_f(-0x1.bf2d6060df805p-4),   float_f(-0x1.fbecd34cc73p-59),
     float_f(0x1.2da706f90c756p-3),  float_f(0x1.aeaf8f944ee16p-2),
     float_f(-0x1.cde12aa3e2d69p-4),                                                                float_f(0x1.6627edfcca06p-5),
     float_f(-0x1.436a599bdffcbp-6),                                  float_f(0x1.3c8eb7c80bc35p-7),
     float_f(-0x1.453a4603871d7p-8),                                   float_f(0x1.58e3e5059ed29p-9),
     float_f(-0x1.77a77e79694eap-10),                                  float_f(0x1.9b871d144748fp-11),
     float_f(0x1.b62791eafe5a8p-11),                                  float_f(0x1.5d6e178060a71p-12),
     float_f(-0x1.3a812630ac89ap-3),                                 float_f(-0x1.cf82a8d2a356p-8),
     float_f(0x1.7b02200783f06p+3), float_f(0x1.73410f769c6b8p-2),
     float_f(-0x1.1b7086616fe11p+9), float_f(-0x1.4968486cbfa32p+3),
     float_f(0x1.dea730c9393acp+13),  float_f(0x1.f56b2861decc6p+6),
     float_f(-0x1.5ccda793b318fp+17),
     },
    /*
     * [1.75, 2.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.875) / (x +
     * 1.875 - 2) on [1.75, 2.0] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-61.4
     */
    {
     float_f(0x1.8688de1676deap-2),  float_f(-0x1.c78a97ab253cp-60),
     float_f(0x1.5c7fce9890fd2p-2),  float_f(-0x1.3692e2d40cc2fp-4),
     float_f(0x1.95f08c20951f8p-6),   float_f(-0x1.37a5efd4bb149p-7),
     float_f(0x1.04d811206a4c7p-8),                                                               float_f(-0x1.cc23a63397014p-10),
     float_f(0x1.a40cc268314b6p-11),                                   float_f(-0x1.88c50f544a033p-12),
     float_f(0x1.88e58fef8ca3ep-13),                                   float_f(-0x1.6e5ed36f6c293p-14),
     float_f(-0x1.b9dc4ca22694ap-10),                                   float_f(0x1.667bc04e2b20cp-13),
     float_f(0x1.ab6ee0a3cca6ap-3),                                  float_f(-0x1.05e0a04e05697p-6),
     float_f(-0x1.02769b3aa36ddp+4),  float_f(0x1.a1f0728581be8p-1),
     float_f(0x1.83822aa05a1e9p+9), float_f(-0x1.750888af235ecp+4),
     float_f(-0x1.47e84b7b9d9dap+14), float_f(0x1.1d2bc1fd12c95p+8),
     float_f(0x1.ded799c7faf02p+17),
     },
    /*
     * [2.0, 2.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.125) / (x +
     * 2.125 - 2) on [2.0, 2.25] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-62.7
     */
    {
     float_f(0x1.d92b302b074fbp-2), float_f(-0x1.5645a162704a8p-56),
     float_f(0x1.39e570a69dfp-2),   float_f(-0x1.edc4caa896aa7p-5),
     float_f(0x1.1b653d1bea653p-6),  float_f(-0x1.7de37a38bf4c7p-8),
     float_f(0x1.18b178682d3c9p-9),  float_f(-0x1.b33ce20be9628p-11),
     float_f(0x1.5d96d97260ee3p-12),                                                               float_f(-0x1.1fce5e92cef8bp-13),
     float_f(0x1.bd298b40a0176p-15),                                   float_f(-0x1.93357025f5579p-16),
     float_f(0x1.bedb687bafab8p-11),                                     float_f(-0x1.eb0d17bb85d57p-15),
     float_f(-0x1.a0adae9822621p-4),                                  float_f(0x1.265d49806fb8ep-8),
     float_f(0x1.f8113ff31bcb4p+2),   float_f(-0x1.d4fd7f68e565ep-3),
     float_f(-0x1.79f1b9c98cf28p+8), float_f(0x1.a1dda6f75b2a5p+2),
     float_f(0x1.3fdf30bc87fe8p+13),  float_f(-0x1.3efd9786407ebp+6),
     float_f(-0x1.d32f1d3c0df2p+16),
     },
    /*
     * [2.25, 2.5]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.375) on
     * [2.25, 2.5] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-59.2
     */
    {
     float_f(0x1.9b07cb5d6e073p-3),  float_f(0x1.06b5e1e1e496p-59),
     float_f(0x1.47a642c89087dp-1),    float_f(0x1.0b219f9c915dep-2),
     float_f(-0x1.6c5583223bd49p-5),   float_f(0x1.6e108f78c0923p-7),
     float_f(-0x1.b25981ac5a28ap-9),   float_f(0x1.1a4243d5262d4p-10),
     float_f(-0x1.84059385f9512p-12),  float_f(0x1.14f24e2e8554ap-13),
     float_f(-0x1.21191a4d803cdp-14),                                                               float_f(0x1.8dc91f418ec15p-16),
     float_f(0x1.f789d7146c61cp-9),                                   float_f(-0x1.705f6e5b74226p-11),
     float_f(-0x1.d8e6cbf0b62d4p-2),                                  float_f(0x1.ca7301d623003p-5),
     float_f(0x1.1c3be18a4de52p+5),  float_f(-0x1.5d87786538e3ep+1),
     float_f(-0x1.a7cf9725dfac1p+10), float_f(0x1.2b16174063421p+6),
     float_f(0x1.64d84bcb60c18p+15), float_f(-0x1.b7c7bb26c85b1p+9),
     float_f(-0x1.035efab582f14p+19),
     },
    /*
     * [2.5, 2.75]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.625) on [2.5,
     * 2.75] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.3
     */
    {
     float_f(0x1.815d9de2b88ebp-2),   float_f(0x1.8daf4f419240ap-56),
     float_f(0x1.867d72f956ce9p-1), float_f(0x1.d995a77d71d51p-3),
     float_f(-0x1.1f64070e0bb3cp-5),   float_f(0x1.01ca3b39ca37dp-7),
     float_f(-0x1.11cde79c9748ap-9), float_f(0x1.3f3d57cf9bc9fp-11),
     float_f(-0x1.8a57dde0790ffp-13),  float_f(0x1.faad426359023p-15),
     float_f(-0x1.3def5762af9abp-15), float_f(0x1.331a8c3d928e2p-17),
     float_f(0x1.bb24caa7b6fb2p-9),                                                               float_f(-0x1.4240701d3dab5p-12),
     float_f(-0x1.a191d8f624838p-2),                                  float_f(0x1.956006dc0dc4fp-6),
     float_f(0x1.f7f5d29f36a0cp+4),   float_f(-0x1.38ee0e0f7f906p+0),
     float_f(-0x1.7913292142fc4p+10), float_f(0x1.0f2c2433b722cp+5),
     float_f(0x1.3e88d261be29ep+15),  float_f(-0x1.93cd21def448ep+8),
     float_f(-0x1.d06f695cbd08ap+18),
     },
    /*
     * [2.75, 3.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.875) on
     * [2.75, 3.0] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-63.5
     */
    {
     float_f(0x1.297070a2ffbdp-1),   float_f(-0x1.d941ce77546p-56),
     float_f(0x1.be8d8332c3709p-1),  float_f(0x1.a92363d4b6f87p-3),
     float_f(-0x1.d08876525eb9fp-6), float_f(0x1.78103ba7bab5p-8),
     float_f(-0x1.693ce85ca94c9p-10),  float_f(0x1.7d95555ff93dcp-12),
     float_f(-0x1.abd6e294a8fep-14), float_f(0x1.f348d692d0153p-16),
     float_f(-0x1.87c0d870cea3fp-18),  float_f(0x1.437ce5381c752p-19),
     float_f(-0x1.32b8e661cf66fp-11), float_f(0x1.63a889e08443bp-15),
     float_f(0x1.20cbcf8bc546ap-4),                                                              float_f(-0x1.c0a62dce8d953p-9),
     float_f(-0x1.5cf8597aa0472p+2),    float_f(0x1.5e2873007f9adp-3),
     float_f(0x1.0564c47edbb12p+8),  float_f(-0x1.328db7b71b104p+2),
     float_f(-0x1.ba0fff72964b9p+12),  float_f(0x1.ccdf35da505fdp+5),
     float_f(0x1.428fcbf56a52dp+16),
     },
    /*
     * [3.0, 3.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 3.125) on [3.0,
     * 3.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-61.1
     */
    {
     float_f(0x1.9f8113b265769p-1),   float_f(0x1.18c73910f1f0ep-55),
     float_f(0x1.f124e010de77cp-1),  float_f(0x1.8198146f8cdeap-3),
     float_f(-0x1.7ef8289382c3fp-6),  float_f(0x1.1a5950c753596p-8),
     float_f(-0x1.eed18bc450c16p-11), float_f(0x1.dd7bb2e8d3f74p-13),
     float_f(-0x1.e8f5cd5e7092fp-15), float_f(0x1.055083377adddp-16),
     float_f(-0x1.d3c71ad74b25dp-16),  float_f(0x1.2a4ddcfd87544p-18),
     float_f(0x1.23f89605e46e3p-8), float_f(-0x1.bcbff790ed95p-12),
     float_f(-0x1.138460c39bc4fp-1), float_f(0x1.1f6793f96cb89p-5),
     float_f(0x1.4d1ff46dcc97ep+5),                               float_f(-0x1.c767a7a60a516p+0),
     float_f(-0x1.f351c50cb623fp+10),  float_f(0x1.93e8d9799de9ep+5),
     float_f(0x1.a66c8921c4688p+15),   float_f(-0x1.33198f8944332p+9),
     float_f(-0x1.345e2df8f727cp+19),
     },
};

#include "lgamma_kernel_inc.c"

#endif
