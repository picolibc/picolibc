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

#if defined(float_t)

#define ERF_SMALL_N   12
#define ERF_MID_LO    float_f(0.75)
#define ERF_MID_INVW  float_f(8.0)
#define ERF_MID_K     10
#define ERF_MID_N     13
#define ERF_TAIL_LO   float_f(2.0)
#define ERF_TAIL_INVW float_f(32.0)
#define ERF_TAIL_K    16
#define ERF_TAIL_N    11
/* erfc(x) < 2^-65 above ERF_ONE, under half the smallest subnormal above ERFC_MAX */
#define ERF_ONE  float_f(6.5264785168442279)
#define ERFC_MAX float_f(106.74387893625892)

/*
 * erf(x) = x + x P(x^2), P from Sollya:
 * fpminimax(erf(sqrt(x))/sqrt(x) - 1, [|0,1,2,3,4,5,6,7,8,9,10,11,12|],
 * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
 * [8.673617379884035e-19; 0.5625], floating, absolute)
 * error 2^-67.1875
 */
static const float_t erf_small_coef[ERF_SMALL_N + 1] = {
    float_f(0x1.06eba8214db688d8p-3),  float_f(-0x1.812746b0379e6c74p-2),
    float_f(0x1.ce2f21a042be5d92p-4),  float_f(-0x1.b82ce31288ce1998p-6),
    float_f(0x1.565bcd0e6f8c742ep-8),  float_f(-0x1.c02db40190f69a1ap-11),
    float_f(0x1.f9a3272ed1d7cd54p-14), float_f(-0x1.f4d261774c4dd7c4p-17),
    float_f(0x1.b9e714095d23095ep-20), float_f(-0x1.5f755045df797edp-23),
    float_f(0x1.fc80e545de4dfab4p-27), float_f(-0x1.4cc2584c3b501c8ap-30),
    float_f(0x1.524ad9e7b77a2ff8p-34),
};

/*
 * erf(x) = E + Q(x - c) for each interval, with E = round(erf(c)) and Q
 * from Sollya
 */
static const float_t erf_mid_coef[ERF_MID_K][ERF_MID_N + 2] = {
    /*
     * E = 0x1.7fb9bfaed80782cep-1;
     * fpminimax(erf((x + (0.8125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-72.5
     */
    {
     float_f(0x1.7fb9bfaed80782cep-1),
     float_f(-0x1.8761e9baf3f35dc8p-67),
     float_f(0x1.2a8dcede3673ad1ap-1),
     float_f(-0x1.e5267029187bf948p-2),
     float_f(0x1.fe0796bb9d047ae6p-5),
     float_f(0x1.0fa23021ad0ab26ep-3),
     float_f(-0x1.fa21ebca6f2cc14ep-5),
     float_f(-0x1.31546d5c4d98a406p-6),
     float_f(0x1.37e54673cd6cbe1ap-6),
     float_f(0x1.09796610b064d488p-13),
     float_f(-0x1.e828a9f342f3fc8ap-9),
     float_f(0x1.31827e46262f477ap-11),
     float_f(0x1.0c6a82c259b3455cp-11),
     float_f(-0x1.4d69857b082ebcccp-13),
     float_f(0x1.9df3e7d624845c66p-11),
     },
    /*
     * E = 0x1.a1551a16aaeaf1a6p-1;
     * fpminimax(erf((x + (0.9375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-74.6875
     */
    {
     float_f(0x1.a1551a16aaeaf1a6p-1),
     float_f(-0x1.4eb80b76e9447312p-66),
     float_f(0x1.dfca26f5bbf87c44p-2),
     float_f(-0x1.c1cd84866038f48p-2),
     float_f(0x1.e4c9975da098879ep-4),
     float_f(0x1.747e31bf47af27acp-4),
     float_f(-0x1.1d1f00109f0c661p-4),
     float_f(-0x1.47654175cef90d1cp-9),
     float_f(0x1.1a817c62a3300cdcp-6),
     float_f(-0x1.cb8acd6488d1d122p-9),
     float_f(-0x1.57b79c15187709b4p-9),
     float_f(0x1.244926264a4b1ce2p-10),
     float_f(0x1.fa832f53ee46d0dcp-13),
     float_f(-0x1.afefe268ebf905b4p-13),
     float_f(-0x1.870e6ea53e13a286p-13),
     },
    /*
     * E = 0x1.bbef0fbde6220b38p-1;
     * fpminimax(erf((x + (1.0625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-73.875
     */
    {
     float_f(0x1.bbef0fbde6220b38p-1),
     float_f(-0x1.60889a65f4d74c5p-66),
     float_f(0x1.75a91a7f4d2ed16ep-2),
     float_f(-0x1.8d03ac274201be86p-2),
     float_f(0x1.3954778d6a0e0894p-3),
     float_f(0x1.88e0f7b183fc82f6p-5),
     float_f(-0x1.0f7c15f760446ed4p-4),
     float_f(0x1.5e22cfa1a8addb4p-7),
     float_f(0x1.9ad28c763d2c02d6p-7),
     float_f(-0x1.704ec5ca094fabf4p-8),
     float_f(-0x1.23378dcf3e22737p-10),
     float_f(0x1.43ca19a0b8087272p-10),
     float_f(-0x1.b8473e184326cfaep-15),
     float_f(-0x1.72b4207661267fc6p-13),
     float_f(-0x1.2a3ebb11ec6c06e8p-12),
     },
    /*
     * E = 0x1.d0580b2cfd24954p-1;
     * fpminimax(erf((x + (1.1875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-73.53125
     */
    {
     float_f(0x1.d0580b2cfd24954p-1),
     float_f(-0x1.acec651e8e060d9p-66),
     float_f(0x1.1a0dc51a9934cc6ap-2),
     float_f(-0x1.4ef05a0f95eeb2bep-2),
     float_f(0x1.5648b5dc47418b98p-3),
     float_f(0x1.40fbaba445039be8p-7),
     float_f(-0x1.c0db89d0a7ad2d52p-5),
     float_f(0x1.388c3ec058b0ada8p-6),
     float_f(0x1.aecb74b8a1ed46f6p-8),
     float_f(-0x1.8bca534108c8664ep-8),
     float_f(0x1.4ad5549d964af8a6p-12),
     float_f(0x1.05ce790475123ef2p-10),
     float_f(-0x1.125cd43d3db70a7cp-12),
     float_f(-0x1.9d9e0ff62e082736p-14),
     float_f(-0x1.79261abc6f1bcfe8p-12),
     },
    /*
     * E = 0x1.df85ea8db188d824p-1;
     * fpminimax(erf((x + (1.3125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-74.8125
     */
    {
     float_f(0x1.df85ea8db188d824p-1),
     float_f(-0x1.e82cc34956f90b8cp-67),
     float_f(0x1.9cb5bd549b110e68p-3),
     float_f(-0x1.0ed7443f85c33174p-2),
     float_f(0x1.5066cda84bbaa044p-3),
     float_f(-0x1.419fa10b6ed83f14p-6),
     float_f(-0x1.3f41761d5c09833cp-5),
     float_f(0x1.6d1d724bac6fa43cp-6),
     float_f(0x1.e377f684f2f41ee8p-11),
     float_f(-0x1.4cc916ba631c1eb2p-8),
     float_f(0x1.553e214158f205f4p-10),
     float_f(0x1.26246e7ae3506806p-11),
     float_f(-0x1.6959d75dda553c32p-12),
     float_f(-0x1.3bb4857eb1066f46p-17),
     float_f(-0x1.efede25f9a30daacp-14),
     },
    /*
     * E = 0x1.ea7730ed0bbb94b2p-1;
     * fpminimax(erf((x + (1.4375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-76.78125
     */
    {
     float_f(0x1.ea7730ed0bbb94b2p-1),
     float_f(-0x1.2140e1a3f5a21adcp-66),
     float_f(0x1.24a7b84d389716a8p-3),
     float_f(-0x1.a4b118ef01593092p-3),
     float_f(0x1.319c7a75f918755ep-3),
     float_f(-0x1.3db5bed47faf5528p-5),
     float_f(-0x1.7019bda6c3bc5c2p-6),
     float_f(0x1.59d3aa402c1df0d6p-6),
     float_f(-0x1.b324eaa82506140ep-9),
     float_f(-0x1.b4774d38f97e2a6cp-9),
     float_f(0x1.c01342608dbaa9fep-10),
     float_f(0x1.a5dbf817286a59bcp-14),
     float_f(-0x1.403d8187e59b478cp-12),
     float_f(0x1.e5d9cf958a48ee44p-15),
     float_f(-0x1.aba5bc8ba443d546p-17),
     },
    /*
     * E = 0x1.f21c9f12f0676f4p-1;
     * fpminimax(erf((x + (1.5625))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-75.90625
     */
    {
     float_f(0x1.f21c9f12f0676f4p-1),
     float_f(0x1.01bb4f4c241bd6a4p-66),
     float_f(0x1.92470a61b696571ap-4),
     float_f(-0x1.3a47801c56a5740cp-3),
     float_f(0x1.0453f90d3bd35118p-3),
     float_f(-0x1.8a7c6a239217d074p-5),
     float_f(-0x1.075c088034a2082p-7),
     float_f(0x1.16f9c9c128d2f58ap-6),
     float_f(-0x1.74c2fc8bdbebee04p-8),
     float_f(-0x1.760c524f1b3727ccp-10),
     float_f(0x1.a3cd563e2aba68bap-10),
     float_f(-0x1.02c330a9cd300d7p-12),
     float_f(-0x1.90516f578e881b48p-13),
     float_f(0x1.6d5952a306c79b98p-14),
     float_f(-0x1.2e8100b9ac922c2ap-14),
     },
    /*
     * E = 0x1.f74a6d9a3838370cp-1;
     * fpminimax(erf((x + (1.6875))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-76.4375
     */
    {
     float_f(0x1.f74a6d9a3838370cp-1),
     float_f(0x1.d1941868ba1c0ed4p-66),
     float_f(0x1.0bf97e95f2a63aeep-4),
     float_f(-0x1.c435059d09788372p-4),
     float_f(0x1.a3687c1eaf1adf12p-4),
     float_f(-0x1.9647a30b16825018p-5),
     float_f(0x1.6981061df40dcd28p-9),
     float_f(0x1.7e8755da47b5391p-7),
     float_f(-0x1.9be731f25bd4e958p-8),
     float_f(0x1.3a95ada84b545492p-13),
     float_f(0x1.319f3431792708acp-10),
     float_f(-0x1.b88d9b86f6bbd4dap-12),
     float_f(-0x1.005d6109c1f405ep-14),
     float_f(0x1.5373978ac425c5d2p-14),
     float_f(-0x1.1b29acd0abdccf1ap-14),
     },
    /*
     * E = 0x1.fab0dd89d1308946p-1;
     * fpminimax(erf((x + (1.8125))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-79.78125
     */
    {
     float_f(0x1.fab0dd89d1308946p-1),
     float_f(0x1.e42614512bc17a76p-67),
     float_f(0x1.5a08e85af27e0794p-5),
     float_f(-0x1.399812926bc236dep-4),
     float_f(0x1.4140efb719cb001ap-4),
     float_f(-0x1.7535a61a4193ce4ap-5),
     float_f(0x1.374c88c7e6dbffb8p-7),
     float_f(0x1.a40709e01111650cp-8),
     float_f(-0x1.6dc07889ad49cap-8),
     float_f(0x1.2ee6d1fee2d6344cp-10),
     float_f(0x1.44f1835640712932p-11),
     float_f(-0x1.c2fafbb858818d3cp-12),
     float_f(0x1.5190cefdd3823dbp-15),
     float_f(0x1.bc479202521deda8p-15),
     float_f(-0x1.f554e6b0dfb14fa6p-17),
     },
    /*
     * E = 0x1.fcdacca0bfb72b5p-1;
     * fpminimax(erf((x + (1.9375))) - E,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13|],
     * [|doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.0625; 0.0625], floating, absolute)
     * error 2^-78.375
     */
    {
     float_f(0x1.fcdacca0bfb72b5p-1),
     float_f(-0x1.9ec3a76dfb3bd9eep-66),
     float_f(0x1.b1160991ff736c4ep-6),
     float_f(-0x1.a38d59456f77d0ecp-5),
     float_f(0x1.d5bd91b6b0122c4ap-5),
     float_f(-0x1.3b35dcbc801450b4p-5),
     float_f(0x1.9d76b0a053d9127p-7),
     float_f(0x1.14c887a837be35e4p-9),
     float_f(-0x1.117f42cf511686dap-8),
     float_f(0x1.9b477be3db56612ep-10),
     float_f(0x1.1d222a2c089e22eap-13),
     float_f(-0x1.5bb5c10359007706p-12),
     float_f(0x1.8bd6dc5243c1088ep-14),
     float_f(0x1.4baa2421c5403e44p-16),
     float_f(-0x1.568f5cb0f5b0dea6p-18),
     },
};

/*
 * x e^(x^2) erfc(x) = G(1/x - c) for each interval of 1/x, G from Sollya
 * with its constant term to twice the precision, split in two
 */
static const float_t erf_tail_coef[ERF_TAIL_K][ERF_TAIL_N + 2] = {
    /*
     * fpminimax(exp(1/((x + (0.015625)))^2) * erfc(1/((x + (0.015625)))) /
     * ((x + (0.015625))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.006350463512608822; 0.015625], floating, relative)
     * relative error 2^-80.2
     */
    {
     float_f(0x1.20d46ef105dab866p-1),
     float_f(0x1.4cf6a11bf45a7c8p-71),
     float_f(-0x1.20a7582c41c975f6p-7),
     float_f(-0x1.203b37d121280d32p-2),
     float_f(0x1.affa7adb6b6cb1eap-6),
     float_f(0x1.ad58ae41af4992e6p-2),
     float_f(-0x1.92fe25f96d519e92p-4),
     float_f(-0x1.08627c59622fe104p+0),
     float_f(0x1.d22d904cd30569f4p-2),
     float_f(0x1.c2d5451bccad2ae2p+1),
     float_f(-0x1.437f07accfd2d37ep+1),
     float_f(-0x1.e94b608362258442p+3),
     float_f(0x1.46d1f220fcb0f32ep+4),
     },
    /*
     * fpminimax(exp(1/((x + (0.046875)))^2) * erfc(1/((x + (0.046875)))) /
     * ((x + (0.046875))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-79.2
     */
    {
     float_f(0x1.208c7ae824564776p-1),
     float_f(-0x1.d27af65c29fb6a9p-68),
     float_f(-0x1.ae76f5b12255276cp-6),
     float_f(-0x1.1b3ae06a6c2f54f4p-2),
     float_f(0x1.3c3c5aaa0a6c8e4cp-4),
     float_f(0x1.8ed6df217562ea6ep-2),
     float_f(-0x1.1bbb5abc10274fe8p-2),
     float_f(-0x1.b133f0ebe30e03fep-1),
     float_f(0x1.32ae2e9805b783f8p+0),
     float_f(0x1.20d08e541e4b289cp+1),
     float_f(-0x1.7eb512036df4bdcep+2),
     float_f(-0x1.79c924193b116c8ep+2),
     float_f(0x1.0756e28f2f2a515p+5),
     },
    /*
     * fpminimax(exp(1/((x + (0.078125)))^2) * erfc(1/((x + (0.078125)))) /
     * ((x + (0.078125))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-76.2
     */
    {
     float_f(0x1.1ffdd1071589f89p-1),
     float_f(-0x1.4313fad8f0546064p-66),
     float_f(-0x1.629dece973f6716ap-5),
     float_f(-0x1.1194550bb1cdfa58p-2),
     float_f(0x1.f6a256a3989435aep-4),
     float_f(0x1.57416334cd3bcca8p-2),
     float_f(-0x1.a1d7fabe5fbc35d8p-2),
     float_f(-0x1.13aa19f3d1a7bceep-1),
     float_f(0x1.8a5acf54aee34004p+0),
     float_f(0x1.e8a4f968e2998d54p-2),
     float_f(-0x1.887d8c7ea9ec7692p+2),
     float_f(0x1.12cd73db9c8ca6e4p+2),
     float_f(0x1.6e6fa27a838f2d24p+4),
     },
    /*
     * fpminimax(exp(1/((x + (0.109375)))^2) * erfc(1/((x + (0.109375)))) /
     * ((x + (0.109375))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-76.2
     */
    {
     float_f(0x1.1f2ad77c3ea09e3ep-1),
     float_f(0x1.320c2f404137e91p-68),
     float_f(-0x1.e824967392b0b9bcp-5),
     float_f(-0x1.03ec0d8fae9a074ap-2),
     float_f(0x1.486724103d8aceecp-3),
     float_f(0x1.0f961206e2e983b8p-2),
     float_f(-0x1.e8bee9df2f688d4ap-2),
     float_f(-0x1.9fada004ff2b63dep-3),
     float_f(0x1.774c71cb7f28152p+0),
     float_f(-0x1.eeabcff5bb24c1b4p-1),
     float_f(-0x1.f2a792e61064d68cp+1),
     float_f(0x1.1a5faa6a77356daap+3),
     float_f(0x1.ccd17b9dc206e8f4p+1),
     },
    /*
     * fpminimax(exp(1/((x + (0.140625)))^2) * erfc(1/((x + (0.140625)))) /
     * ((x + (0.140625))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-77.9
     */
    {
     float_f(0x1.1e16f3e421bc41f4p-1),
     float_f(-0x1.057fc219665bac9p-67),
     float_f(-0x1.33012b52c5d3bc38p-4),
     float_f(-0x1.e62d19cb5c653f9p-3),
     float_f(0x1.8298a5761bf0094ep-3),
     float_f(0x1.8366155eaedb8684p-3),
     float_f(-0x1.f307e3f5f95cb466p-2),
     float_f(0x1.5464c0a38fb36c92p-4),
     float_f(0x1.1ebef3f3836c61dap+0),
     float_f(-0x1.ac70aeb02eb34362p+0),
     float_f(-0x1.326d41870e42253p+0),
     float_f(0x1.ede8ac9139d031b8p+2),
     float_f(-0x1.0847d2cfe2f69e36p+3),
     },
    /*
     * fpminimax(exp(1/((x + (0.171875)))^2) * erfc(1/((x + (0.171875)))) /
     * ((x + (0.171875))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-77.7
     */
    {
     float_f(0x1.1cc656c549d20226p-1),
     float_f(0x1.3fead45e293564dcp-66),
     float_f(-0x1.6d6d1d24d91b4e34p-4),
     float_f(-0x1.bff6b2ba355c6be4p-3),
     float_f(0x1.a972f2983cdddaf6p-3),
     float_f(0x1.d851dac22b5d5b52p-4),
     float_f(-0x1.ce92c87847ed516ep-2),
     float_f(0x1.1f745a07acde6762p-2),
     float_f(0x1.5eb9aff7d57e8aacp-1),
     float_f(-0x1.b7d29019c648a122p+0),
     float_f(0x1.665ec6ecb75e145cp-1),
     float_f(0x1.139d218aa27b7256p+2),
     float_f(-0x1.46b4cdc6aa2f33dp+3),
     },
    /*
     * fpminimax(exp(1/((x + (0.203125)))^2) * erfc(1/((x + (0.203125)))) /
     * ((x + (0.203125))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-77.7
     */
    {
     float_f(0x1.1b3dc235d9028c38p-1),
     float_f(-0x1.e41f70823c3cc3cp-69),
     float_f(-0x1.a2e138278dd3110cp-4),
     float_f(-0x1.96f7a6e73c7b84ep-3),
     float_f(0x1.be538be0c4aec8b4p-3),
     float_f(0x1.9530d602d6455b74p-5),
     float_f(-0x1.8d2ea540e22251cep-2),
     float_f(0x1.8b5f0696ccc6414ep-2),
     float_f(0x1.2bcabfd2a79477eap-2),
     float_f(-0x1.61870ac065e3ed88p+0),
     float_f(0x1.89549713fb70d8d4p+0),
     float_f(0x1.3d63f81e09889596p+0),
     float_f(-0x1.cda0d0581c0c4112p+2),
     },
    /*
     * fpminimax(exp(1/((x + (0.234375)))^2) * erfc(1/((x + (0.234375)))) /
     * ((x + (0.234375))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-76.4
     */
    {
     float_f(0x1.198251e214eec93ep-1),
     float_f(-0x1.bd757c0ae81ff13p-66),
     float_f(-0x1.d31e387333f1010ep-4),
     float_f(-0x1.6cc2f576973a7c62p-3),
     float_f(0x1.c3bab1dca5850b7ap-3),
     float_f(-0x1.58cb3daad1dd3c8ep-8),
     float_f(-0x1.3f1f83ecd051e4a4p-2),
     float_f(0x1.aa7a40edcfc0e9a8p-2),
     float_f(0x1.08d54185603cfe74p-8),
     float_f(-0x1.da0d6edee0d211aap-1),
     float_f(0x1.9b293fd6800f45eap+0),
     float_f(-0x1.1f5490331ab674eap-1),
     float_f(-0x1.a385b8d5c8a1725ap+1),
     },
    /*
     * fpminimax(exp(1/((x + (0.265625)))^2) * erfc(1/((x + (0.265625)))) /
     * ((x + (0.265625))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-77.7
     */
    {
     float_f(0x1.179948e0156d0e64p-1),
     float_f(-0x1.aed684752b2681acp-66),
     float_f(-0x1.fe132672a19c8148p-4),
     float_f(-0x1.42a85e46046149a6p-3),
     float_f(0x1.bcaae27e015c1d9ep-3),
     float_f(-0x1.8872b06171616fb2p-5),
     float_f(-0x1.e10109ec5a2c2d7p-3),
     float_f(0x1.95846771b5d7f94ap-2),
     float_f(-0x1.642f2d6fa00ee18cp-3),
     float_f(-0x1.065aaeb47078443ep-1),
     float_f(0x1.4c8d5f2c1968a966p+0),
     float_f(-0x1.3ecec808756bf75ep+0),
     float_f(-0x1.b5377a831feb75c8p-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.296875)))^2) * erfc(1/((x + (0.296875)))) /
     * ((x + (0.296875))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-75.6
     */
    {
     float_f(0x1.1587e7c7bbcdaea6p-1),
     float_f(-0x1.fcdd5451784eee94p-66),
     float_f(-0x1.11ea36d3203cc84ap-3),
     float_f(-0x1.19ae3002f1be2178p-3),
     float_f(0x1.ac3012de60f672f4p-3),
     float_f(-0x1.43a8b716eb31947cp-4),
     float_f(-0x1.51bbade51f8b4f68p-3),
     float_f(0x1.635bca5f3c678d5ep-2),
     float_f(-0x1.0b568883303226bap-2),
     float_f(-0x1.a19cab19a3deff1p-3),
     float_f(0x1.c9dbbe6cd99e8adcp-1),
     float_f(-0x1.4470e60e9a190f9ep+0),
     float_f(0x1.edb005e0773351aep-3),
     },
    /*
     * fpminimax(exp(1/((x + (0.328125)))^2) * erfc(1/((x + (0.328125)))) /
     * ((x + (0.328125))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-75.4
     */
    {
     float_f(0x1.13534be04b90d266p-1),
     float_f(-0x1.1d69267f4dcb87dp-66),
     float_f(-0x1.224965da63cee656p-3),
     float_f(-0x1.e528975685e6f2a2p-4),
     float_f(0x1.9513886fc1a8949ep-3),
     float_f(-0x1.999065333660b1acp-4),
     float_f(-0x1.afe7188b0d71588cp-4),
     float_f(0x1.25439a9cb399cfb6p-2),
     float_f(-0x1.23e9247da2324bf4p-2),
     float_f(-0x1.44e883e344ce6c8ap-8),
     float_f(0x1.117f74ed3a5f6a88p-1),
     float_f(-0x1.02885b8ca63088bp+0),
     float_f(0x1.2e71cb3db1e2539p+0),
     },
    /*
     * fpminimax(exp(1/((x + (0.359375)))^2) * erfc(1/((x + (0.359375)))) /
     * ((x + (0.359375))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-82.8
     */
    {
     float_f(0x1.1100570db95f1f3p-1),
     float_f(-0x1.3f254e6066ae13ecp-66),
     float_f(-0x1.30497f0ca0508046p-3),
     float_f(-0x1.9bb8e8732ce973d8p-4),
     float_f(0x1.79b54d4dbe46e47p-3),
     float_f(-0x1.cd1b42daa9aebbd8p-4),
     float_f(-0x1.d7673a1eb88a8fbcp-5),
     float_f(0x1.ccf4e17b06d79754p-3),
     float_f(-0x1.156f537585c6de1cp-2),
     float_f(0x1.b064669a5cb9625p-4),
     float_f(0x1.125c5024dbff8cd2p-2),
     float_f(-0x1.6530068ec450673ep-1),
     float_f(0x1.bd825db00248896cp-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.390625)))^2) * erfc(1/((x + (0.390625)))) /
     * ((x + (0.390625))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-78.2
     */
    {
     float_f(0x1.0e939f7bcd445c28p-1),
     float_f(0x1.d7c5806175eee4p-72),
     float_f(-0x1.3c13526c4342c67p-3),
     float_f(-0x1.57a9c94bab8fb43p-4),
     float_f(0x1.5c005b3e53ecfe68p-3),
     float_f(-0x1.e595492ee8ecdd02p-4),
     float_f(-0x1.530060a5e6d114a8p-6),
     float_f(0x1.5aa281531674d1c2p-3),
     float_f(-0x1.e6388941914c6676p-3),
     float_f(0x1.3c4aaeb3d299a97ep-3),
     float_f(0x1.7f69458cfed25654p-4),
     float_f(-0x1.b8901f2d11973d8ap-2),
     float_f(0x1.45694abe8b59877ep-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.421875)))^2) * erfc(1/((x + (0.421875)))) /
     * ((x + (0.421875))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-76.2
     */
    {
     float_f(0x1.0c1165b9ad2cde4cp-1),
     float_f(-0x1.b9de973dcd1fd1bp-66),
     float_f(-0x1.45d340295f0a966ep-3),
     float_f(-0x1.194653f73b805f7ep-4),
     float_f(0x1.3d6f3bb936cb4e6ep-3),
     float_f(-0x1.e9aa581a833ca20ep-4),
     float_f(0x1.a68fa5e29e3f0134p-8),
     float_f(0x1.f282dba9b68b69eap-4),
     float_f(-0x1.933a0ff4fe793882p-3),
     float_f(0x1.51e9355586a2f6c2p-3),
     float_f(-0x1.15bbd8a3cc3caaccp-7),
     float_f(-0x1.e1a9e99068d9dc5ep-3),
     float_f(0x1.3e9f66280553a6dcp-1),
     },
    /*
     * fpminimax(exp(1/((x + (0.453125)))^2) * erfc(1/((x + (0.453125)))) /
     * ((x + (0.453125))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-76.6
     */
    {
     float_f(0x1.097d8fed976cd25cp-1),
     float_f(-0x1.b74e84e9536447fp-68),
     float_f(-0x1.4db6ff244c96ee76p-3),
     float_f(-0x1.c138694f7493c5dp-5),
     float_f(0x1.1f193e5fc295ac38p-3),
     float_f(-0x1.df0d90ee7c87f29ep-4),
     float_f(0x1.a1f263ff32840392p-6),
     float_f(0x1.5452a42b5f2f7b78p-4),
     float_f(-0x1.40d69b4fdcb4f8c8p-3),
     float_f(0x1.3c406f181680c7dp-3),
     float_f(-0x1.ec716e2cd041e7b8p-5),
     float_f(-0x1.b739b0505f42d226p-4),
     float_f(0x1.590664e2c0ffc646p-3),
     },
    /*
     * fpminimax(exp(1/((x + (0.484375)))^2) * erfc(1/((x + (0.484375)))) /
     * ((x + (0.484375))), [|0,1,2,3,4,5,6,7,8,9,10,11|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.015625; 0.015625], floating, relative)
     * relative error 2^-83.5
     */
    {
     float_f(0x1.06dba8e355de10cp-1),
     float_f(0x1.c9310d766343d64p-67),
     float_f(-0x1.53ebf7e0f23f46d6p-3),
     float_f(-0x1.5b197b8e75ae0ap-5),
     float_f(0x1.01c2fb994df526bep-3),
     float_f(-0x1.ca62cadf707e64fp-4),
     float_f(0x1.385f690aca222ac2p-5),
     float_f(0x1.b117abd7b4c86e8cp-5),
     float_f(-0x1.ed7cbb226cb2ff16p-4),
     float_f(0x1.12932b3674168848p-3),
     float_f(-0x1.49df60e9b562f41ep-4),
     float_f(-0x1.f42503d1199161f6p-6),
     float_f(0x1.518f44d818800da6p-3),
     },
};

/* erfc(x) for 0 <= x < ERF_TAIL_LO: e^-x^2 H(x - c) in ERFC_H_K intervals of width 1/ERFC_H_INVW */
#define ERFC_H_INVW float_f(2.0)
#define ERFC_H_K    4
#define ERFC_H_N    17

/*
 * e^(x^2) erfc(x) = H(x - c) for each interval, H from Sollya with its
 * constant term to twice the precision, split in two
 */
static const float_t erfc_h_coef[ERFC_H_K][ERFC_H_N + 2] = {
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.25)^2 erfc(x +
     * 0.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-71.78125
     */
    {
     float_f(0x1.8a6adcda2ea91e4cp-1),   float_f(0x1.ab2221701a075a2p-69),
     float_f(-0x1.7c857b9b3c19131p-1),                                      float_f(0x1.2b497df35fa2d982p-1),
     float_f(-0x1.97997ad330407a8ap-2), float_f(0x1.f0ac9d31f335be6cp-3),
     float_f(-0x1.146985bd8e493368p-3), float_f(0x1.1d0c27d70a35dd1ap-4),
     float_f(-0x1.132db7b9e87345ccp-5), float_f(0x1.f54ce1c02a13a052p-7),
     float_f(-0x1.b1819f5462fcb3a6p-8), float_f(0x1.65b08aa854b5e302p-9),
     float_f(-0x1.1ac29489c3a3dfa8p-10), float_f(0x1.adcb4f42ec146cc2p-12),
     float_f(-0x1.3af441ff1400e6bep-13), float_f(0x1.be06770010c5efb2p-15),
     float_f(-0x1.31f8be13b2b3e324p-16), float_f(0x1.a3c465250930e99ap-18),
     float_f(-0x1.12e76e85084bbd3p-19),
     },
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.75)^2 erfc(x +
     * 0.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-70.9375
     */
    {
     float_f(0x1.038d54ea3d83385p-1),                                  float_f(-0x1.096df0b378c5df88p-66),
     float_f(-0x1.78cdd551ee519b7ep-2),                                       float_f(0x1.d90093ae109278p-3),
     float_f(-0x1.09e77d40e0238fc8p-3), float_f(0x1.1192f5bd6877cfdcp-4),
     float_f(-0x1.054d68295b2df11ep-5), float_f(0x1.d43a7c7a65fcd59ap-7),
     float_f(-0x1.8c97dd4e8abebe62p-8), float_f(0x1.3f81897d0e0fc786p-9),
     float_f(-0x1.ec0cf5095706874p-11), float_f(0x1.6b982be800eef46cp-12),
     float_f(-0x1.02b14fcda7e65b4p-13),  float_f(0x1.637261f4c1ee14fcp-15),
     float_f(-0x1.d8cb7cbb00ab5308p-17),  float_f(0x1.30d6eb0b2eb16354p-18),
     float_f(-0x1.79ccad1086c9a2bep-20), float_f(0x1.de04ccd0d06a8722p-22),
     float_f(-0x1.9943adc53518f6eap-23),
     },
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.25)^2 erfc(x +
     * 1.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-75.09375
     */
    {
     float_f(0x1.78a692138767a00ap-2), float_f(0x1.e635805ec21ccfdp-69),
     float_f(-0x1.abaacdbfa8b068a4p-3),                                                                     float_f(0x1.b56f45eef7e57a8ep-4),
     float_f(-0x1.9b635ac624ad4a32p-5),  float_f(0x1.68a25a6641f25ceap-6),
     float_f(-0x1.299636d6c58aef8cp-7), float_f(0x1.d1b695aabbe1f75ap-9),
     float_f(-0x1.5b8bc94c5d7ea136p-10), float_f(0x1.f0fe6fb628c42306p-12),
     float_f(-0x1.55c07d2920ab2b34p-13), float_f(0x1.c5703565fe815b14p-15),
     float_f(-0x1.22fc3af6581ecc3ep-16), float_f(0x1.6a18e237c4e1a1c6p-18),
     float_f(-0x1.b5c2058d0dbceecep-20), float_f(0x1.016d3d1ff9a14064p-21),
     float_f(-0x1.25b539d6a2838fc2p-23), float_f(0x1.5220b2f7979b4d1ep-25),
     float_f(-0x1.c68620b714dd254ep-27),
     },
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|128,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended,doubleextended|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.75)^2 erfc(x +
     * 1.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-73.125
     */
    {
     float_f(0x1.23cfc2f1dc7e0276p-2), float_f(0x1.03e5a74ac819021p-69),
     float_f(-0x1.0c3d53844644779cp-3), float_f(0x1.c8d0cef0f810ce6cp-5),
     float_f(-0x1.6cb52fe48945f538p-6),                                 float_f(0x1.13648a11ffe73406p-7),
     float_f(-0x1.8bf716a8eaaaf82ep-9),  float_f(0x1.106bd5c0433a984ep-10),
     float_f(-0x1.6838884aebb04028p-12), float_f(0x1.cb4c687e3b2a214ap-14),
     float_f(-0x1.1b29127f0158fe14p-15), float_f(0x1.5273f351c5c03136p-17),
     float_f(-0x1.88fbb676020c5774p-19),  float_f(0x1.bc101ea0df8623a4p-21),
     float_f(-0x1.e8970526d825588cp-23), float_f(0x1.06ef98ac50f0b458p-24),
     float_f(-0x1.388cee3b6f960402p-26), float_f(0x1.1f48ac296b8ffebcp-28),
     float_f(0x1.be95fad5ec86d7c8p-28),
     },
};

#include "erf_inc.c"

#endif
