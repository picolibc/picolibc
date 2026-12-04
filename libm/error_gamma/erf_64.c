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
#include "local-libm.h"

#if defined(float_t)

#define ERF_SMALL_N 10
#define ERF_MID_LO  float_f(0.75)
#define ERF_TAIL_LO float_f(2.0)
/* erfc(x) < 2^-54 above ERF_ONE, under half the smallest subnormal above ERFC_MAX */
#define ERF_ONE  float_f(5.9215871957945083)
#define ERFC_MAX float_f(27.226017111108366)

/*
 * erf(x) = x + x P(x^2), P from Sollya:
 * fpminimax(erf(sqrt(x))/sqrt(x) - 1, [|0,1,2,3,4,5,6,7,8,9,10|],
 * [|double,double,double,double,double,double,double,double,double,double,double|],
 * [8.673617379884035e-19; 0.5625], floating, absolute)
 * error 2^-56.15625
 */
static const float_t erf_small_coef[ERF_SMALL_N + 1] = {
    float_f(0x1.06eba8214db69p-3),  float_f(-0x1.812746b037ap-2),
    float_f(0x1.ce2f21a0437e7p-4),  float_f(-0x1.b82ce312abf0fp-6),
    float_f(0x1.565bcd103fe3bp-8),  float_f(-0x1.c02db379ebc88p-11),
    float_f(0x1.f9a2f425b5cp-14),   float_f(-0x1.f4cacef7e2181p-17),
    float_f(0x1.b946a8baf31fdp-20), float_f(-0x1.57b0f705297e9p-23),
    float_f(0x1.91aea81cda7f7p-27),
};

/* when the library is built for size, fewer and wider intervals at higher degree */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)

#define ERF_MID_INVW float_f(4.0)
#define ERF_MID_K    5
#define ERF_MID_N    15

/*
 * erf(x) = E + Q(x - c) for each interval, with E = round(erf(c)) and Q
 * from Sollya
 */
static const float_t erf_mid_coef[ERF_MID_K][ERF_MID_N + 2] = {
    /*
     * E = 0x1.91724951b8fc6p-1;
     * fpminimax(erf((x + (0.875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-62.5
     */
    {
     float_f(0x1.91724951b8fc6p-1),
     float_f(-0x1.279fcf39583cap-55),
     float_f(0x1.0cab61f084b93p-1),
     float_f(-0x1.d62beb64e8441p-2),
     float_f(0x1.7c9d756a11c44p-4),
     float_f(0x1.cc60567d7860bp-4),
     float_f(-0x1.1350f4b302baep-4),
     float_f(-0x1.53bb4a56fd5fbp-7),
     float_f(0x1.30ac25245bbd6p-6),
     float_f(-0x1.e3f4e5dfd25edp-10),
     float_f(-0x1.aaf1bda3734ecp-9),
     float_f(0x1.d6f21b52e5a5cp-11),
     float_f(0x1.be58ed9de46bbp-12),
     float_f(-0x1.9e194a8108957p-13),
     float_f(-0x1.7b6fb9006d62ap-10),
     float_f(0x1.c0b92a4391c1fp-14),
     float_f(0x1.76f761e4651fbp-6),
     },
    /*
     * E = 0x1.c6dad2829ec62p-1;
     * fpminimax(erf((x + (1.125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-62.1
     */
    {
     float_f(0x1.c6dad2829ec62p-1),
     float_f(-0x1.ab6b4c6f15daap-57),
     float_f(0x1.45e99bcbb7915p-2),
     float_f(-0x1.6ea6cf452e838p-2),
     float_f(0x1.4cb3cf0aa106ep-3),
     float_f(0x1.ca50831679996p-6),
     float_f(-0x1.f65d15f47659fp-5),
     float_f(0x1.fd1c6c143afc7p-7),
     float_f(0x1.3acc834b507ap-7),
     float_f(-0x1.8b43c82eed044p-8),
     float_f(-0x1.7a746f68791a4p-12),
     float_f(0x1.2e58ecf4e773bp-10),
     float_f(-0x1.f7317b3215d9ep-14),
     float_f(-0x1.33095ae1715a8p-13),
     float_f(-0x1.26ee0e24e9c02p-9),
     float_f(0x1.b6ec76a1bc501p-14),
     float_f(0x1.336c1cecf8009p-5),
     },
    /*
     * E = 0x1.e5768c3b4a3fcp-1;
     * fpminimax(erf((x + (1.375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-64.8
     */
    {
     float_f(0x1.e5768c3b4a3fcp-1),
     float_f(0x1.8b68720ccd34ep-57),
     float_f(0x1.5ce595c455b0ap-3),
     float_f(-0x1.dfbbadedf5d2ep-3),
     float_f(0x1.4374d82e04d18p-3),
     float_f(-0x1.f3b8d52d353ddp-6),
     float_f(-0x1.f572c4c985763p-6),
     float_f(0x1.6b16f52c2439dp-6),
     float_f(-0x1.73ff9da5a6a27p-10),
     float_f(-0x1.174046c037b2ep-8),
     float_f(0x1.9d9d3f69ba648p-10),
     float_f(0x1.534c93477cdfcp-12),
     float_f(-0x1.5bad479453dbdp-12),
     float_f(0x1.e8f4edad8ec32p-16),
     float_f(-0x1.0e9e70ec2f589p-12),
     float_f(-0x1.4eb8ec1526dc6p-16),
     float_f(0x1.3ccbda7d29431p-8),
     },
    /*
     * E = 0x1.f4f693b67bd77p-1;
     * fpminimax(erf((x + (1.625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-66.3
     */
    {
     float_f(0x1.f4f693b67bd77p-1),
     float_f(-0x1.3a22ab0a0b261p-56),
     float_f(0x1.499d478bca735p-4),
     float_f(-0x1.0bcfca21947dbp-3),
     float_f(0x1.d6631e1a28f17p-4),
     float_f(-0x1.974c036867432p-5),
     float_f(-0x1.17d430bf5d42cp-9),
     float_f(0x1.d857f2c53fb97p-7),
     float_f(-0x1.954aafedc6c8ap-8),
     float_f(-0x1.2e43f43713775p-11),
     float_f(0x1.71cb389ecfc4cp-10),
     float_f(-0x1.7541e0f6c767fp-12),
     float_f(-0x1.0222c0ed01022p-13),
     float_f(0x1.6e893faa590dbp-14),
     float_f(-0x1.c02f3e353a7c8p-14),
     float_f(-0x1.063104a5a2069p-21),
     float_f(0x1.b2c8571884093p-10),
     },
    /*
     * E = 0x1.fbe61eef4cf6ap-1;
     * fpminimax(erf((x + (1.875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-64.9
     */
    {
     float_f(0x1.fbe61eef4cf6ap-1),
     float_f(0x1.15dd5766a9259p-55),
     float_f(0x1.12ceb37ff9bc3p-5),
     float_f(-0x1.01a1c847fa207p-4),
     float_f(0x1.143d1c6f4f1dep-4),
     float_f(-0x1.5a316520b82fdp-5),
     float_f(0x1.779b1e55a16fep-7),
     float_f(0x1.0d099c7bfb3d5p-8),
     float_f(-0x1.42fcb7d544a2p-8),
     float_f(0x1.76ff55c14cecbp-10),
     float_f(0x1.7bc1d0621c992p-12),
     float_f(-0x1.991948e8c70a6p-12),
     float_f(0x1.52d8ad6fc3458p-14),
     float_f(0x1.2abc1f41d8f11p-15),
     float_f(-0x1.3c925b27d04f2p-12),
     float_f(0x1.2804f08d07a7ep-17),
     float_f(0x1.2971d8530e544p-8),
     },
};

#define ERF_TAIL_INVW float_f(16.0)
#define ERF_TAIL_K    8
#define ERF_TAIL_N    12

/*
 * x e^(x^2) erfc(x) = G(1/x - c) for each interval of 1/x, G from Sollya
 * with its constant term to twice the precision, split in two
 */
static const float_t erf_tail_coef[ERF_TAIL_K][ERF_TAIL_N + 2] = {
    /*
     * fpminimax(exp(1/((x + (0.03125)))^2) * erfc(1/((x + (0.03125)))) /
     * ((x + (0.03125))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [0.005112277888824013; 0.03125], floating, relative)
     * relative error 2^-81.5
     */
    {
     float_f(0x1.20b966d77b904p-1),
     float_f(0x1.5270edc3c9e84p-56),
     float_f(-0x1.2005991c724c2p-6),
     float_f(-0x1.1e5773d857affp-2),
     float_f(0x1.ac0ef7f197bd3p-5),
     float_f(0x1.a1adf882d45a8p-2),
     float_f(-0x1.89828060cc8bcp-3),
     float_f(-0x1.eb74c0a8cb421p-1),
     float_f(0x1.bbc38e7502999p-1),
     float_f(0x1.81752408d3129p+1),
     float_f(-0x1.26e627619a02fp+2),
     float_f(-0x1.75c42f57e45dap+3),
     float_f(0x1.0ff39ce2e6623p+5),
     float_f(-0x1.0d7b7999cc172p+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.09375)))^2) * erfc(1/((x + (0.09375)))) /
     * ((x + (0.09375))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-65.8
     */
    {
     float_f(0x1.1f9cad4692118p-1),
     float_f(-0x1.1720dd97fbeacp-56),
     float_f(-0x1.a63c0e125f0c2p-5),
     float_f(-0x1.0b33e864604p-2),
     float_f(0x1.241b32224e94dp-3),
     float_f(0x1.34cde567ff908p-2),
     float_f(-0x1.cd628ee7b21f4p-2),
     float_f(-0x1.7967e33381dfbp-2),
     float_f(0x1.8c708c48ae6dep+0),
     float_f(-0x1.4c7e167eb424ap-2),
     float_f(-0x1.4c395818e742cp+2),
     float_f(0x1.dc9560852f0a1p+2),
     float_f(0x1.a808bf271c689p+3),
     float_f(-0x1.b1f7a52b855d5p+5),
     },
    /*
     * fpminimax(exp(1/((x + (0.15625)))^2) * erfc(1/((x + (0.15625)))) /
     * ((x + (0.15625))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-64.4
     */
    {
     float_f(0x1.1d75f320922dap-1),
     float_f(-0x1.0e9589776361p-58),
     float_f(-0x1.50d023ba57de4p-4),
     float_f(-0x1.d3865e175434p-3),
     float_f(0x1.9863bda98773bp-3),
     float_f(0x1.36571835696d1p-3),
     float_f(-0x1.e58bbb2271c16p-2),
     float_f(0x1.8d12f09cc3e27p-3),
     float_f(0x1.ceb7d312ae9b5p-1),
     float_f(-0x1.c33db148381fap+0),
     float_f(-0x1.d0dd5055a7c54p-4),
     float_f(0x1.862fa5b13f06p+2),
     float_f(-0x1.3aa29f9360551p+3),
     float_f(-0x1.4002729432323p+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.21875)))^2) * erfc(1/((x + (0.21875)))) /
     * ((x + (0.21875))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-66.1
     */
    {
     float_f(0x1.1a6611b6a78a9p-1),
     float_f(-0x1.2d6c4899fda34p-56),
     float_f(-0x1.bba8a71aa2444p-4),
     float_f(-0x1.81ed52a6e2a62p-3),
     float_f(0x1.c2c78f30cc8f6p-3),
     float_f(0x1.519e7c124e913p-6),
     float_f(-0x1.66de816505bc3p-2),
     float_f(0x1.a302d7b14f1ebp-2),
     float_f(0x1.129853dbea93dp-3),
     float_f(-0x1.27d3ce836d307p+0),
     float_f(0x1.a42429264a9f5p+0),
     float_f(0x1.58ee768754f98p-3),
     float_f(-0x1.4878fa167ceb7p+2),
     float_f(0x1.470166b6161b7p+3),
     },
    /*
     * fpminimax(exp(1/((x + (0.28125)))^2) * erfc(1/((x + (0.28125)))) /
     * ((x + (0.28125))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-64.6
     */
    {
     float_f(0x1.1695505bb594ep-1),
     float_f(0x1.6ced9caaeca7cp-56),
     float_f(-0x1.08cbe15755732p-3),
     float_f(-0x1.2df9a9e16a574p-3),
     float_f(0x1.b56c1a2f00f7cp-3),
     float_f(-0x1.098b4078193bbp-4),
     float_f(-0x1.970022c2d767dp-3),
     float_f(0x1.7edc87c4217ccp-2),
     float_f(-0x1.d12d402c899c6p-3),
     float_f(-0x1.60136eb50c157p-2),
     float_f(0x1.1905381624fd8p+0),
     float_f(-0x1.5077e6d0c7c27p+0),
     float_f(-0x1.20cccee04e71fp-2),
     float_f(0x1.c04e88a2486d2p+1),
     },
    /*
     * fpminimax(exp(1/((x + (0.34375)))^2) * erfc(1/((x + (0.34375)))) /
     * ((x + (0.34375))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-66.1
     */
    {
     float_f(0x1.122d51467a0c6p-1),
     float_f(0x1.361b1c25329f4p-56),
     float_f(-0x1.2992e5581ff74p-3),
     float_f(-0x1.bfcc4d36df76fp-4),
     float_f(0x1.87cb31ed67149p-3),
     float_f(-0x1.b72a940267908p-4),
     float_f(-0x1.47e76b94717e3p-4),
     float_f(0x1.0576e4f0a3d5ep-2),
     float_f(-0x1.2030fc4bd1e8bp-2),
     float_f(0x1.e8cc6d08ea9aep-5),
     float_f(0x1.8e77037c5d8b1p-2),
     float_f(-0x1.b46d1ad813d4dp-1),
     float_f(0x1.a6abf9428afap-1),
     float_f(0x1.4229a59ddb38cp-7),
     },
    /*
     * fpminimax(exp(1/((x + (0.40625)))^2) * erfc(1/((x + (0.40625)))) /
     * ((x + (0.40625))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-64.0
     */
    {
     float_f(0x1.0d54f258fc60fp-1),
     float_f(-0x1.0bce9dcf61654p-55),
     float_f(-0x1.4131acff2e12fp-3),
     float_f(-0x1.37c085352c4fdp-4),
     float_f(0x1.4cbfb8b8665a2p-3),
     float_f(-0x1.e9cae7a86764ep-4),
     float_f(-0x1.89ab93cb095dbp-8),
     float_f(0x1.27aae165f4842p-3),
     float_f(-0x1.bd6100809ba49p-3),
     float_f(0x1.4e689013ccc65p-3),
     float_f(0x1.273b96c80ecddp-5),
     float_f(-0x1.4bebc0160b4d5p-2),
     float_f(0x1.a4cb57b3d4817p-3),
     float_f(-0x1.be77212df6p-3),
     },
    /*
     * fpminimax(exp(1/((x + (0.46875)))^2) * erfc(1/((x + (0.46875)))) /
     * ((x + (0.46875))), [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.03125; 0.03125], floating, relative)
     * relative error 2^-66.4
     */
    {
     float_f(0x1.082e296bf2d7ep-1),
     float_f(-0x1.f71e97a573bc2p-55),
     float_f(-0x1.510489ad608e8p-3),
     float_f(-0x1.8cc8c7160c878p-5),
     float_f(0x1.1044a0cb7b3dfp-3),
     float_f(-0x1.d5ba0b3342a3ep-4),
     float_f(0x1.0a7878fefa6a2p-5),
     float_f(0x1.126112cca7d75p-4),
     float_f(-0x1.1a7aabfa94693p-3),
     float_f(0x1.28db651497707p-3),
     float_f(-0x1.2d377143e344bp-4),
     float_f(-0x1.02bcc0ef68032p-4),
     float_f(0x1.270e695ec5237p-2),
     float_f(-0x1.7fef22088d23dp-2),
     },
};

#else

#define ERF_MID_INVW  float_f(8.0)
#define ERF_MID_K     10
#define ERF_MID_N     11

/*
 * erf(x) = E + Q(x - c) for each interval, with E = round(erf(c)) and Q
 * from Sollya
 */
static const float_t erf_mid_coef[ERF_MID_K][ERF_MID_N + 2] = {
    /*
     * E = 0x1.7fb9bfaed8078p-1;
     * fpminimax(erf((x + (0.8125))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-62.640625
     */
    {
     float_f(0x1.7fb9bfaed8078p-1),
     float_f(0x1.66d9be5ca4488p-56),
     float_f(0x1.2a8dcede3673bp-1),
     float_f(-0x1.e5267029187cp-2),
     float_f(0x1.fe0796bb9a7b7p-5),
     float_f(0x1.0fa23021ad72ep-3),
     float_f(-0x1.fa21ebbed9d16p-5),
     float_f(-0x1.31546d664d7d2p-6),
     float_f(0x1.37e5182aa6c88p-6),
     float_f(0x1.0980a7c47a126p-13),
     float_f(-0x1.e6d8c462d237cp-9),
     float_f(0x1.3043965e90296p-11),
     float_f(-0x1.6ea713a63fe37p-12),
     },
    /*
     * E = 0x1.a1551a16aaeafp-1;
     * fpminimax(erf((x + (0.9375))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-63.28125
     */
    {
     float_f(0x1.a1551a16aaeafp-1),
     float_f(0x1.a54501b5be808p-57),
     float_f(0x1.dfca26f5bbf88p-2),
     float_f(-0x1.c1cd84866038fp-2),
     float_f(0x1.e4c9975d9fc76p-4),
     float_f(0x1.747e31bf475d8p-4),
     float_f(-0x1.1d1f000ce2ae5p-4),
     float_f(-0x1.4765417023b3fp-9),
     float_f(0x1.1a815e7c8f3ecp-6),
     float_f(-0x1.cb8aa9e9b3e12p-9),
     float_f(-0x1.56ddfc93a771ep-9),
     float_f(0x1.23d10072228dbp-10),
     float_f(-0x1.516fa35dd4242p-12),
     },
    /*
     * E = 0x1.bbef0fbde6221p-1;
     * fpminimax(erf((x + (1.0625))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-64.65625
     */
    {
     float_f(0x1.bbef0fbde6221p-1),
     float_f(-0x1.322b7c595bcdep-55),
     float_f(0x1.75a91a7f4d2edp-2),
     float_f(-0x1.8d03ac274201cp-2),
     float_f(0x1.3954778d6a361p-3),
     float_f(0x1.88e0f7b1848c8p-5),
     float_f(-0x1.0f7c15f8ce04ap-4),
     float_f(0x1.5e22cf97d5b39p-7),
     float_f(0x1.9ad2a34a2098cp-7),
     float_f(-0x1.704e9f58f7062p-8),
     float_f(-0x1.23dd1020f3c53p-10),
     float_f(0x1.434012755776ep-10),
     float_f(0x1.4dc3dbfe4a317p-13),
     },
    /*
     * E = 0x1.d0580b2cfd249p-1;
     * fpminimax(erf((x + (1.1875))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-63.34375
     */
    {
     float_f(0x1.d0580b2cfd249p-1),
     float_f(0x1.4fc78d30c0b22p-55),
     float_f(0x1.1a0dc51a9934dp-2),
     float_f(-0x1.4ef05a0f95eebp-2),
     float_f(0x1.5648b5dc46dd1p-3),
     float_f(0x1.40fbaba4434bbp-7),
     float_f(-0x1.c0db89c978e1bp-5),
     float_f(0x1.388c3ec14eb1ap-6),
     float_f(0x1.aecb01ae730dcp-8),
     float_f(-0x1.8bca4d6250736p-8),
     float_f(0x1.516196f14b461p-12),
     float_f(0x1.0598e6ac207a5p-10),
     float_f(-0x1.a644827c0008fp-11),
     },
    /*
     * E = 0x1.df85ea8db188ep-1;
     * fpminimax(erf((x + (1.3125))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-65.53125
     */
    {
     float_f(0x1.df85ea8db188ep-1),
     float_f(-0x1.f71fdf45ac88bp-55),
     float_f(0x1.9cb5bd549b111p-3),
     float_f(-0x1.0ed7443f85c33p-2),
     float_f(0x1.5066cda84ba4p-3),
     float_f(-0x1.419fa10b6f656p-6),
     float_f(-0x1.3f41761bb9d3fp-5),
     float_f(0x1.6d1d724ce079dp-6),
     float_f(0x1.e3772387e5e29p-11),
     float_f(-0x1.4cc91aa7087c7p-8),
     float_f(0x1.559edb57912e7p-10),
     float_f(0x1.262739a624b32p-11),
     float_f(-0x1.ede149d1126e4p-12),
     },
    /*
     * E = 0x1.ea7730ed0bbb9p-1;
     * fpminimax(erf((x + (1.4375))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-63.453125
     */
    {
     float_f(0x1.ea7730ed0bbb9p-1),
     float_f(0x1.2c5bde4f0ad33p-55),
     float_f(0x1.24a7b84d38971p-3),
     float_f(-0x1.a4b118ef01593p-3),
     float_f(0x1.319c7a75f975bp-3),
     float_f(-0x1.3db5bed47fd46p-5),
     float_f(-0x1.7019bdb41636fp-6),
     float_f(0x1.59d3aa4196a15p-6),
     float_f(-0x1.b3241576659d3p-9),
     float_f(-0x1.b47764cd87d7p-9),
     float_f(0x1.be8f97fa74c5p-10),
     float_f(0x1.a89c5050d29f7p-14),
     float_f(0x1.99239fbf043aap-13),
     },
    /*
     * E = 0x1.f21c9f12f0677p-1;
     * fpminimax(erf((x + (1.5625))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-64.34375
     */
    {
     float_f(0x1.f21c9f12f0677p-1),
     float_f(-0x1.7f09df66c3856p-58),
     float_f(0x1.92470a61b6965p-4),
     float_f(-0x1.3a47801c56a57p-3),
     float_f(0x1.0453f90d3c05p-3),
     float_f(-0x1.8a7c6a2392a3cp-5),
     float_f(-0x1.075c088e65118p-7),
     float_f(0x1.16f9c9c4eb9e1p-6),
     float_f(-0x1.74c2c3d0e89a1p-8),
     float_f(-0x1.760cb4a22febep-10),
     float_f(0x1.a2ff333e20bdep-10),
     float_f(-0x1.01913468becfp-12),
     float_f(0x1.3962bcea08a78p-14),
     },
    /*
     * E = 0x1.f74a6d9a38383p-1;
     * fpminimax(erf((x + (1.6875))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-64.84375
     */
    {
     float_f(0x1.f74a6d9a38383p-1),
     float_f(0x1.c339c434513f9p-55),
     float_f(0x1.0bf97e95f2a64p-4),
     float_f(-0x1.c435059d09788p-4),
     float_f(0x1.a3687c1eaed3ep-4),
     float_f(-0x1.9647a30b16ce2p-5),
     float_f(0x1.698106468898ap-9),
     float_f(0x1.7e8755df29aacp-7),
     float_f(-0x1.9be75a8b84171p-8),
     float_f(0x1.3a936088b5049p-13),
     float_f(0x1.3232f69d4ac81p-10),
     float_f(-0x1.b78bf37764c47p-12),
     float_f(-0x1.08a7c9658b8f1p-12),
     },
    /*
     * E = 0x1.fab0dd89d1309p-1;
     * fpminimax(erf((x + (1.8125))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-65.25
     */
    {
     float_f(0x1.fab0dd89d1309p-1),
     float_f(-0x1.ae63122b279fep-55),
     float_f(0x1.5a08e85af27ep-5),
     float_f(-0x1.399812926bc23p-4),
     float_f(0x1.4140efb71a001p-4),
     float_f(-0x1.7535a61a4202ap-5),
     float_f(0x1.374c88c0520fbp-7),
     float_f(0x1.a40709eb3524ap-8),
     float_f(-0x1.6dc05a366de52p-8),
     float_f(0x1.2ee68dd719affp-10),
     float_f(0x1.4415004aad2f8p-11),
     float_f(-0x1.c2345cc3805dcp-12),
     float_f(0x1.7eb92d55a14d2p-13),
     },
    /*
     * E = 0x1.fcdacca0bfb73p-1;
     * fpminimax(erf((x + (1.9375))) - E, [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-67.28125
     */
    {
     float_f(0x1.fcdacca0bfb73p-1),
     float_f(-0x1.2c33dc828c404p-55),
     float_f(0x1.b1160991ff737p-6),
     float_f(-0x1.a38d59456f77dp-5),
     float_f(0x1.d5bd91b6aff85p-5),
     float_f(-0x1.3b35dcbc8021dp-5),
     float_f(0x1.9d76b0a22cbd1p-7),
     float_f(0x1.14c887ac35eep-9),
     float_f(-0x1.117f4a333a4e4p-8),
     float_f(0x1.9b476b88f582bp-10),
     float_f(0x1.1df93d5b80e7ap-13),
     float_f(-0x1.5b79453a0522ap-12),
     float_f(0x1.f42c3736f6f19p-15),
     },
};

#define ERF_TAIL_INVW float_f(32.0)
#define ERF_TAIL_K    16
#define ERF_TAIL_N    9

/*
 * x e^(x^2) erfc(x) = G(1/x - c) for each interval of 1/x, G from Sollya
 * with its constant term to twice the precision, split in two
 */
static const float_t erf_tail_coef[ERF_TAIL_K][ERF_TAIL_N + 2] = {
    /*
     * fpminimax(exp(1/((x + (0.015625)))^2) * erfc(1/((x + (0.015625)))) /
     * ((x + (0.015625))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [0.020737277888824013; 0.015625], floating, relative)
     * relative error 2^-90.9
     */
    {
     float_f(0x1.20d46ef105dacp-1),
     float_f(-0x1.a691142de48c8p-57),
     float_f(-0x1.20a7582c4507cp-7),
     float_f(-0x1.203b37d107b4bp-2),
     float_f(0x1.affa79eead55bp-6),
     float_f(0x1.ad58b3e7e4298p-2),
     float_f(-0x1.930412ce3abcep-4),
     float_f(-0x1.08512bfc483e5p+0),
     float_f(0x1.c974961391dcbp-2),
     float_f(0x1.da2b8035443a7p+1),
     float_f(-0x1.39cedd645d656p+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.046875)))^2) * erfc(1/((x + (0.046875)))) /
     * ((x + (0.046875))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-65.4
     */
    {
     float_f(0x1.208c7ae824564p-1),
     float_f(0x1.dd593bd4eeadcp-55),
     float_f(-0x1.ae76f5b122552p-6),
     float_f(-0x1.1b3ae06a6c2dp-2),
     float_f(0x1.3c3c5aaa09039p-4),
     float_f(0x1.8ed6df204c7e3p-2),
     float_f(-0x1.1bbb5aa5f855p-2),
     float_f(-0x1.b133d7049dc53p-1),
     float_f(0x1.32ad983a39ff3p+0),
     float_f(0x1.205a5a6c95389p+1),
     float_f(-0x1.7ce673782e9acp+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.078125)))^2) * erfc(1/((x + (0.078125)))) /
     * ((x + (0.078125))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-66.0
     */
    {
     float_f(0x1.1ffdd107158ap-1),
     float_f(-0x1.dc17d9a468d8ap-55),
     float_f(-0x1.629dece973f67p-5),
     float_f(-0x1.1194550bb1cfap-2),
     float_f(0x1.f6a256a397f23p-4),
     float_f(0x1.57416335a1d4ep-2),
     float_f(-0x1.a1d7fab329988p-2),
     float_f(-0x1.13aa2ca45b4a6p-1),
     float_f(0x1.8a5a7a5df1d85p+0),
     float_f(0x1.eb5289e26d45dp-2),
     float_f(-0x1.875bc1b084d16p+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.109375)))^2) * erfc(1/((x + (0.109375)))) /
     * ((x + (0.109375))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.6
     */
    {
     float_f(0x1.1f2ad77c3ea0ap-1),
     float_f(-0x1.c14a63e0efd38p-57),
     float_f(-0x1.e824967392b0cp-5),
     float_f(-0x1.03ec0d8fae9d8p-2),
     float_f(0x1.486724103e76cp-3),
     float_f(0x1.0f9612089dca7p-2),
     float_f(-0x1.e8bee9f4b4b2ap-2),
     float_f(-0x1.9fae3abe7a6b1p-3),
     float_f(0x1.774cd2b5f7e4p+0),
     float_f(-0x1.ebe950ff2eacbp-1),
     float_f(-0x1.f3b5157f22752p+1),
     },
    /*
     * fpminimax(exp(1/((x + (0.140625)))^2) * erfc(1/((x + (0.140625)))) /
     * ((x + (0.140625))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.7
     */
    {
     float_f(0x1.1e16f3e421bc4p-1),
     float_f(0x1.f438eead9812p-57),
     float_f(-0x1.33012b52c5d3cp-4),
     float_f(-0x1.e62d19cb5c6b4p-3),
     float_f(0x1.8298a5761d1b7p-3),
     float_f(0x1.83661561b0b4p-3),
     float_f(-0x1.f307e4134e1afp-2),
     float_f(0x1.5463b2e028a8dp-4),
     float_f(0x1.1ebf8a532f5b3p+0),
     float_f(-0x1.ab3c2665ec405p+0),
     float_f(-0x1.371e39619085ep+0),
     },
    /*
     * fpminimax(exp(1/((x + (0.171875)))^2) * erfc(1/((x + (0.171875)))) /
     * ((x + (0.171875))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-65.6
     */
    {
     float_f(0x1.1cc656c549d2p-1),
     float_f(0x1.137303577457p-56),
     float_f(-0x1.6d6d1d24d91b5p-4),
     float_f(-0x1.bff6b2ba355fdp-3),
     float_f(0x1.a972f2983d735p-3),
     float_f(0x1.d851dac58c48dp-4),
     float_f(-0x1.ce92c887dff2fp-2),
     float_f(0x1.1f74344435a7bp-2),
     float_f(0x1.5eba5ff8942efp-1),
     float_f(-0x1.b72626bfddf31p+0),
     float_f(0x1.5fc62fcdfa975p-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.203125)))^2) * erfc(1/((x + (0.203125)))) /
     * ((x + (0.203125))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-67.0
     */
    {
     float_f(0x1.1b3dc235d9029p-1),
     float_f(-0x1.e404ef66c6c1p-56),
     float_f(-0x1.a2e138278dd31p-4),
     float_f(-0x1.96f7a6e73c7c8p-3),
     float_f(0x1.be538be0c4668p-3),
     float_f(0x1.9530d604c9874p-5),
     float_f(-0x1.8d2ea53b39da1p-2),
     float_f(0x1.8b5efbb40c4d5p-2),
     float_f(0x1.2bca7c56ca7dep-2),
     float_f(-0x1.61556155da99ep+0),
     float_f(0x1.8905738073c14p+0),
     },
    /*
     * fpminimax(exp(1/((x + (0.234375)))^2) * erfc(1/((x + (0.234375)))) /
     * ((x + (0.234375))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-67.5
     */
    {
     float_f(0x1.198251e214eedp-1),
     float_f(-0x1.b0b9c5d55e5dcp-55),
     float_f(-0x1.d31e387333f1p-4),
     float_f(-0x1.6cc2f576973a1p-3),
     float_f(0x1.c3bab1dca537dp-3),
     float_f(-0x1.58cb3db1b42c9p-8),
     float_f(-0x1.3f1f83e61647cp-2),
     float_f(0x1.aa7a45ca9ed3cp-2),
     float_f(0x1.08b9e7ceff83fp-8),
     float_f(-0x1.da3a25f61d7ecp-1),
     float_f(0x1.9b860a0827666p+0),
     },
    /*
     * fpminimax(exp(1/((x + (0.265625)))^2) * erfc(1/((x + (0.265625)))) /
     * ((x + (0.265625))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-66.9
     */
    {
     float_f(0x1.179948e0156d1p-1),
     float_f(-0x1.9ceb761a39ecp-57),
     float_f(-0x1.fe132672a19c8p-4),
     float_f(-0x1.42a85e4604605p-3),
     float_f(0x1.bcaae27e00fadp-3),
     float_f(-0x1.8872b063641bap-5),
     float_f(-0x1.e10109da643dap-3),
     float_f(0x1.95847258f2751p-2),
     float_f(-0x1.64307854f6f64p-3),
     float_f(-0x1.06be55767a799p-1),
     float_f(0x1.4d857d5578c2ep+0),
     },
    /*
     * fpminimax(exp(1/((x + (0.296875)))^2) * erfc(1/((x + (0.296875)))) /
     * ((x + (0.296875))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.0
     */
    {
     float_f(0x1.1587e7c7bbcdbp-1),
     float_f(-0x1.5b13367e64adp-57),
     float_f(-0x1.11ea36d3203cdp-3),
     float_f(-0x1.19ae3002f1bd2p-3),
     float_f(0x1.ac3012de6596bp-3),
     float_f(-0x1.43a8b717eae8fp-4),
     float_f(-0x1.51bbaec31bbb2p-3),
     float_f(0x1.635bd5836657ep-2),
     float_f(-0x1.0b4e50fc177c4p-2),
     float_f(-0x1.a3330167b1a57p-3),
     float_f(0x1.af03dbde227cep-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.328125)))^2) * erfc(1/((x + (0.328125)))) /
     * ((x + (0.328125))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.3
     */
    {
     float_f(0x1.13534be04b90dp-1),
     float_f(0x1.32b08dfa984a8p-56),
     float_f(-0x1.224965da63ceep-3),
     float_f(-0x1.e528975685e56p-4),
     float_f(0x1.9513886fbdda3p-3),
     float_f(-0x1.99906533ffe9cp-4),
     float_f(-0x1.afe7171cf59c4p-4),
     float_f(0x1.2543a370114cep-2),
     float_f(-0x1.23eff26cfdb3dp-2),
     float_f(-0x1.6d485d8cd906p-8),
     float_f(0x1.280215cf97f2ap-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.359375)))^2) * erfc(1/((x + (0.359375)))) /
     * ((x + (0.359375))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-67.9
     */
    {
     float_f(0x1.1100570db95f2p-1),
     float_f(-0x1.a154f007a5bfp-58),
     float_f(-0x1.30497f0ca0508p-3),
     float_f(-0x1.9bb8e8732ce86p-4),
     float_f(0x1.79b54d4dbe1cp-3),
     float_f(-0x1.cd1b42db34594p-4),
     float_f(-0x1.d76739fd844bdp-5),
     float_f(0x1.ccf4eda66c0f7p-3),
     float_f(-0x1.156fa6e2e3c3ep-2),
     float_f(0x1.aea68026d8604p-4),
     float_f(0x1.14d9743abaf58p-2),
     },
    /*
     * fpminimax(exp(1/((x + (0.390625)))^2) * erfc(1/((x + (0.390625)))) /
     * ((x + (0.390625))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.3
     */
    {
     float_f(0x1.0e939f7bcd446p-1),
     float_f(-0x1.ec0202f753414p-56),
     float_f(-0x1.3c13526c4342cp-3),
     float_f(-0x1.57a9c94bab8fp-4),
     float_f(0x1.5c005b3e500f7p-3),
     float_f(-0x1.e595492f410b2p-4),
     float_f(-0x1.53005ad7f3edfp-6),
     float_f(0x1.5aa288f21ea5ap-3),
     float_f(-0x1.e646529366037p-3),
     float_f(0x1.3bc0535c83f17p-3),
     float_f(0x1.1a778947cf18cp-3),
     },
    /*
     * fpminimax(exp(1/((x + (0.421875)))^2) * erfc(1/((x + (0.421875)))) /
     * ((x + (0.421875))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.3
     */
    {
     float_f(0x1.0c1165b9ad2cep-1),
     float_f(-0x1.b4e0f3cd299ep-57),
     float_f(-0x1.45d340295f0a9p-3),
     float_f(-0x1.194653f73b8p-4),
     float_f(0x1.3d6f3bb932efp-3),
     float_f(-0x1.e9aa581ab290fp-4),
     float_f(0x1.a68fbd12aa0a6p-8),
     float_f(0x1.f282e3eae59f8p-4),
     float_f(-0x1.9347d47e54417p-3),
     float_f(0x1.519dde8419e9dp-3),
     float_f(0x1.25137018110a4p-5),
     },
    /*
     * fpminimax(exp(1/((x + (0.453125)))^2) * erfc(1/((x + (0.453125)))) /
     * ((x + (0.453125))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-66.3
     */
    {
     float_f(0x1.097d8fed976cdp-1),
     float_f(0x1.2de3b2fecdb08p-56),
     float_f(-0x1.4db6ff244c96fp-3),
     float_f(-0x1.c138694f74937p-5),
     float_f(0x1.1f193e5fc381ep-3),
     float_f(-0x1.df0d90ee91ffep-4),
     float_f(0x1.a1f2629d50b1fp-6),
     float_f(0x1.5452a7ecdea5cp-4),
     float_f(-0x1.40d35656d9228p-3),
     float_f(0x1.3c1e1b9da8624p-3),
     float_f(-0x1.20bea424cb391p-4),
     },
    /*
     * fpminimax(exp(1/((x + (0.484375)))^2) * erfc(1/((x + (0.484375)))) /
     * ((x + (0.484375))), [|0,1,2,3,4,5,6,7,8,9|],
     * [|106,double,double,double,double,double,double,double,double,double|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-64.2
     */
    {
     float_f(0x1.06dba8e355de1p-1),
     float_f(0x1.80e36255b9e5p-58),
     float_f(-0x1.53ebf7e0f23f4p-3),
     float_f(-0x1.5b197b8e75adfp-5),
     float_f(0x1.01c2fb9949da3p-3),
     float_f(-0x1.ca62cadf76c52p-4),
     float_f(0x1.385f6c1fa296dp-5),
     float_f(0x1.b117ae01bdd03p-5),
     float_f(-0x1.ed99f92c5a5edp-4),
     float_f(0x1.12895a7fe9b3ap-3),
     float_f(-0x1.1446bf53cb2d6p-5),
     },
};

#endif

/* erfc(x) for 0 <= x < ERF_TAIL_LO: e^-x^2 H(x - c) in ERFC_H_K intervals of width 1/ERFC_H_INVW */
#define ERFC_H_INVW float_f(2.0)
#define ERFC_H_K    4
#define ERFC_H_N    15

/*
 * e^(x^2) erfc(x) = H(x - c) for each interval, H from Sollya with its
 * constant term to twice the precision, split in two
 */
static const float_t erfc_h_coef[ERFC_H_K][ERFC_H_N + 2] = {
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.25)^2 erfc(x +
     * 0.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.515625
     */
    {
     float_f(0x1.8a6adcda2ea92p-1),
     float_f(-0x1.b84386c42db6p-57),
     float_f(-0x1.7c857b9b3c191p-1),
     float_f(0x1.2b497df35fa2fp-1),
     float_f(-0x1.97997ad3304a2p-2),
     float_f(0x1.f0ac9d31f2d43p-3),
     float_f(-0x1.146985bd83ed7p-3),
     float_f(0x1.1d0c27d7613c9p-4),
     float_f(-0x1.132db7c484a48p-5),
     float_f(0x1.f54ce121e1164p-7),
     float_f(-0x1.b18193a06a259p-8),
     float_f(0x1.65b0da83ad62ep-9),
     float_f(-0x1.1ac62a48350bdp-10),
     float_f(0x1.ad9e108c5568fp-12),
     float_f(-0x1.39c9fcbd6e115p-13),
     float_f(0x1.cb7eda83646a4p-15),
     float_f(-0x1.5c9680b0506f7p-16),
     },
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.75)^2 erfc(x +
     * 0.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.4375
     */
    {
     float_f(0x1.038d54ea3d834p-1),
     float_f(-0x1.ebeaf2776373cp-55),
     float_f(-0x1.78cdd551ee51ap-2),
     float_f(0x1.d90093ae10927p-3),
     float_f(-0x1.09e77d40e0156p-3),
     float_f(0x1.1192f5bd687f7p-4),
     float_f(-0x1.054d6829798f1p-5),
     float_f(0x1.d43a7c7a61987p-7),
     float_f(-0x1.8c97dd10b6c2fp-8),
     float_f(0x1.3f818972036ebp-9),
     float_f(-0x1.ec0d386253d29p-11),
     float_f(0x1.6b9842a15c294p-12),
     float_f(-0x1.029d29c9b9233p-13),
     float_f(0x1.6360519faced3p-15),
     float_f(-0x1.e541eab241b05p-17),
     float_f(0x1.377897cfb553bp-18),
     float_f(0x1.0e30306ec0e83p-24),
     },
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.25)^2 erfc(x +
     * 1.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.28125
     */
    {
     float_f(0x1.78a692138767ap-2),
     float_f(0x1.67075516929p-63),
     float_f(-0x1.abaacdbfa8b07p-3),
     float_f(0x1.b56f45eef7e57p-4),
     float_f(-0x1.9b635ac6247efp-5),
     float_f(0x1.68a25a66420f5p-6),
     float_f(-0x1.299636d728da6p-7),
     float_f(0x1.d1b695aa79c2p-9),
     float_f(-0x1.5b8bc88218a81p-10),
     float_f(0x1.f0fe6ffedccbep-12),
     float_f(-0x1.55c159c72d0fbp-13),
     float_f(0x1.c570100e7f542p-15),
     float_f(-0x1.2277e56def95p-16),
     float_f(0x1.6a1e15c9ebc8ep-18),
     float_f(-0x1.040712448487fp-19),
     float_f(0x1.03b3e9313ac97p-21),
     float_f(0x1.26b70769bdd4bp-20),
     },
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.75)^2 erfc(x +
     * 1.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-59.859375
     */
    {
     float_f(0x1.23cfc2f1dc7ep-2),
     float_f(0x1.3aa9a9e99d68cp-57),
     float_f(-0x1.0c3d538446447p-3),
     float_f(0x1.c8d0cef0f810ep-5),
     float_f(-0x1.6cb52fe489a5dp-6),
     float_f(0x1.13648a11ffb48p-7),
     float_f(-0x1.8bf716a74fecep-9),
     float_f(0x1.106bd5c0c0ed3p-10),
     float_f(-0x1.68388b8f840c7p-12),
     float_f(0x1.cb4c6740c146p-14),
     float_f(-0x1.1b2581f5ce92p-15),
     float_f(0x1.5274ca85e6681p-17),
     float_f(-0x1.8d42947ce0f22p-19),
     float_f(0x1.bb7902fcf2d4ap-21),
     float_f(0x1.80f19433f587ap-24),
     float_f(0x1.1dc1d69d84289p-24),
     float_f(-0x1.5c029b8e5463dp-20),
     },
};

#include "erf_inc.c"

_MATH_ALIAS_d_d(erf) _MATH_ALIAS_d_d(erfc)

#endif
