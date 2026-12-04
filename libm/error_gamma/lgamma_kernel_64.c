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

#ifdef float_t

#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_INVW float_f(4.0)
#define LG_K    10
#define LG_N    17
/* LG_MID_K intervals of width 1/LG_MID_INVW from LG_HI, to LG_STIR */
#define LG_MID_INVW float_f(1.0)
#define LG_MID_K    5

static const signed char lg_zero[LG_K + LG_MID_K] = { 1, 1, 0, 0, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

/*
 * lgamma(x) = P(x - c), or (x - z) P(x - c) for the zero z = 1 or 2 at an
 * end of the interval, P from Sollya, with the constant term to twice the
 * precision, split in two, and with lgamma(x) computed by Sollya as
 * Stirling's series for lgamma(x + 30) less log(x (x + 1) ... (x + 29))
 */
static const float_t     lg_coef[LG_K + LG_MID_K][LG_N + 2] = {
    /*
     * [0.75, 1.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 0.875) / (x +
     * 0.875 - 1) on [0.75, 1.0] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-60.3
     */
    {
     float_f(-0x1.5fad6139c1203p-1),    float_f(0x1.ffb7d6af829c8p-56),
     float_f(0x1.dfd5f76d8895p-1),                                     float_f(-0x1.0d122ee80381bp-1),
     float_f(0x1.a17ac0d0c9e76p-2),                                                                       float_f(-0x1.6eab9d855f5d2p-2),
     float_f(0x1.56f437d190729p-2),                                    float_f(-0x1.4cfd4a10d76afp-2),
     float_f(0x1.4b6aac436e8fp-2),                                                                                                      float_f(-0x1.4fbede9a480a5p-2),
     float_f(0x1.58ba32f1d7b05p-2),                                                                float_f(-0x1.65b39b1cc98ebp-2),
     float_f(0x1.75d4a413ea82ep-2),                                                                                                                                          float_f(-0x1.8ac02ba635f1ap-2),
     float_f(0x1.c5a3afd1e1655p-2),                                                                 float_f(-0x1.b9d7f345a4978p-2),
     float_f(-0x1.6d3e9d7db5a54p-1),                                                                                                                                         float_f(-0x1.2e157c6b0f4cfp-1),
     float_f(0x1.174efd434e2d7p+4),
     },
    /*
     * [1.0, 1.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.125) / (x +
     * 1.125 - 1) on [1.0, 1.25] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-61.3
     */
    {
     float_f(-0x1.ebb5bd9a570d1p-2),                                 float_f(-0x1.4b9f3a97254dp-57),
     float_f(0x1.7792e12fe4dccp-1),                                   float_f(-0x1.4362a8b2fc30dp-2),
     float_f(0x1.82625d02b745p-3),                                                                       float_f(-0x1.067ff1215dd41p-3),
     float_f(0x1.7d0a946da75aap-4),                                     float_f(-0x1.1fa50b2ca0f7ep-4),
     float_f(0x1.bda19f6be6633p-5),                                                                                                     float_f(-0x1.5f8aa305c788bp-5),
     float_f(0x1.1921069dd46a6p-5),                                                                float_f(-0x1.c65ff649b459cp-6),
     float_f(0x1.6f36e080c85p-6),                                                                                                                                          float_f(-0x1.30ab0428172b6p-6),
     float_f(0x1.c51fdf0b26f18p-6),                                                                   float_f(-0x1.71b79b5398a1fp-7),
     float_f(-0x1.a794bab9d084p-2),                                                                                                                                          float_f(-0x1.fa7a726c235fap-6),
     float_f(0x1.85011f6ce9f9fp+2),
     },
    /*
     * [1.25, 1.5]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.375) on
     * [1.25, 1.5] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-61.1
     */
    {
     float_f(-0x1.e25359cc3ba24p-4),  float_f(0x1.68b0dc8a1c6bp-59),
     float_f(-0x1.65b6a3ea07644p-4),                                                                float_f(0x1.0cf87b2d7d936p-1),
     float_f(-0x1.61afe371b0b43p-3),                                                                      float_f(0x1.4c3c14d626f2ap-4),
     float_f(-0x1.68805ee852102p-5),                                   float_f(0x1.a5b51533f81afp-6),
     float_f(-0x1.01f306bddc12p-6),                                                                                                    float_f(0x1.44e8dd5216e77p-7),
     float_f(-0x1.a1b0eb5e4993dp-8),                                                               float_f(0x1.107dd80bda31bp-8),
     float_f(-0x1.6106a6cd25ce8p-9),                                                                                                                                          float_f(0x1.ddb0a3eaade28p-10),
     float_f(-0x1.238b3af48a492p-8),                                                                float_f(0x1.0a20c00ecae25p-10),
     float_f(0x1.c2e9fdc80445bp-4),                                                                                                                                         float_f(-0x1.432c5230a9ee6p-9),
     float_f(-0x1.94af854ef0f44p+0),
     },
    /*
     * [1.5, 1.75]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.625) on [1.5,
     * 1.75] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-59.7
     */
    {
     float_f(-0x1.bf2d6060df805p-4),   float_f(-0x1.fbb646d657038p-59),
     float_f(0x1.2da706f90c756p-3),   float_f(0x1.aeaf8f944ee16p-2),
     float_f(-0x1.cde12aa3e3123p-4),                                                                                                   float_f(0x1.6627edfcc9d65p-5),
     float_f(-0x1.436a59955da6ep-6),                                   float_f(0x1.3c8eb7cb0e57fp-7),
     float_f(-0x1.453a8ab011aa2p-8),                                                                                                     float_f(0x1.58e3d07e0d2e8p-9),
     float_f(-0x1.76308ebda336bp-10),                                                               float_f(0x1.9bd32c7226978p-11),
     float_f(-0x1.43a17f7f1ecb9p-12),                                                                                                                                         float_f(0x1.0995f739ab206p-12),
     float_f(-0x1.12f1fe26d99eap-7),                                                                float_f(-0x1.5729263c21af5p-13),
     float_f(0x1.21d369bfef62fp-2),                                                                                                                                        float_f(0x1.e2a1fff655386p-9),
     float_f(-0x1.029f8519d172cp+2),
     },
    /*
     * [1.75, 2.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.875) / (x +
     * 1.875 - 2) on [1.75, 2.0] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-61.1
     */
    {
     float_f(0x1.8688de1676deap-2),   float_f(-0x1.c6fa875c9d9ap-60),
     float_f(0x1.5c7fce9890fd2p-2), float_f(-0x1.3692e2d40cc2fp-4),
     float_f(0x1.95f08c20965cfp-6),                                      float_f(-0x1.37a5efd4bc879p-7),
     float_f(0x1.04d810fd8f231p-8),                                                                float_f(-0x1.cc23a601ffd1p-10),
     float_f(0x1.a40fa5821ef02p-11),                                                                                                     float_f(-0x1.88c66d3cc8211p-12),
     float_f(0x1.79117551ca92dp-13),                                                                float_f(-0x1.6931b4452dd76p-14),
     float_f(-0x1.19223cb22861ep-13),                                                                                                                                          float_f(-0x1.86c036def474cp-18),
     float_f(0x1.70fd538913c2fp-7),                                                                 float_f(-0x1.1eed426fe5473p-11),
     float_f(-0x1.8c54babc3f0dfp-2),                                                                                                                                         float_f(0x1.0cfc221c38ebp-7),
     float_f(0x1.6273e5fc0bda1p+2),
     },
    /*
     * [2.0, 2.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.125) / (x +
     * 2.125 - 2) on [2.0, 2.25] as a degree 60 Chebyshev interpolant from
     * MPFR
     * relative error 2^-62.4
     */
    {
     float_f(0x1.d92b302b074fbp-2), float_f(-0x1.5648821af4bbcp-56),
     float_f(0x1.39e570a69dfp-2), float_f(-0x1.edc4caa896aa7p-5),
     float_f(0x1.1b653d1be9cacp-6),                                    float_f(-0x1.7de37a38be75p-8),
     float_f(0x1.18b1788a1c6bdp-9),    float_f(-0x1.b33ce2285765bp-11),
     float_f(0x1.5d940993a8d04p-12),                                                                                                                                 float_f(-0x1.1fcd978608a38p-13),
     float_f(0x1.dc01bf4f0d943p-15),                                                                float_f(-0x1.991147bd24624p-16),
     float_f(0x1.93a4342660404p-14),                                                                                                                                            float_f(-0x1.241d8e605c67fp-17),
     float_f(-0x1.675c38b65c3dcp-8),                                                                 float_f(0x1.3e834dab682f4p-13),
     float_f(0x1.82903bcc7c61dp-3),                                                                                                                                          float_f(-0x1.2e8582cae1a7fp-9),
     float_f(-0x1.59c7b56f5b01bp+1),
     },
    /*
     * [2.25, 2.5]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.375) on
     * [2.25, 2.5] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-58.9
     */
    {
     float_f(0x1.9b07cb5d6e073p-3),  float_f(0x1.04d8826481f4p-59),
     float_f(0x1.47a642c89087dp-1),  float_f(0x1.0b219f9c915dep-2),
     float_f(-0x1.6c5583223d44ep-5),                                     float_f(0x1.6e108f78c786cp-7),
     float_f(-0x1.b259810c97f9p-9),   float_f(0x1.1a4242faab90bp-10),
     float_f(-0x1.8412ab446487bp-12),                                                                    float_f(0x1.14fd891fedbe4p-13),
     float_f(-0x1.b3f187b774d45p-15),                                                                                            float_f(0x1.3db09638973ddp-16),
     float_f(0x1.921e568b707cbp-12),                                                                                                                                          float_f(-0x1.c7c8eb6a9132ep-15),
     float_f(-0x1.964d882ed30e6p-6),                                                                 float_f(0x1.0885f46c608e8p-9),
     float_f(0x1.b22b770774f5ap-1),                                                                                                                                         float_f(-0x1.e3986914b48eep-6),
     float_f(-0x1.8238742f9dc14p+3),
     },
    /*
     * [2.5, 2.75]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.625) on [2.5,
     * 2.75] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.1
     */
    {
     float_f(0x1.815d9de2b88ebp-2), float_f(0x1.8d930631c953p-56),
     float_f(0x1.867d72f956ce9p-1),  float_f(0x1.d995a77d71d51p-3),
     float_f(-0x1.1f64070e0cef3p-5),                                     float_f(0x1.01ca3b39cd344p-7),
     float_f(-0x1.11cde712abf1ap-9), float_f(0x1.3f3d5714aa899p-11),
     float_f(-0x1.8a6ea095d23dep-13),                                                                    float_f(0x1.fac08f4dac5ep-15),
     float_f(-0x1.831cd4eef72cap-16),                              float_f(0x1.db70641d3fff2p-18),
     float_f(0x1.662ebf350d2d7p-12),                                                                                                                                                                      float_f(-0x1.8d55756075d7dp-16),
     float_f(-0x1.67844bdbaa676p-6),                                                                 float_f(0x1.c9bd1979090b6p-11),
     float_f(0x1.81af5c297e556p-1),                                                                                                                                          float_f(-0x1.a5690c105c13ap-7),
     float_f(-0x1.584885bcdb726p+3),
     },
    /*
     * [2.75, 3.0]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.875) on
     * [2.75, 3.0] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-63.2
     */
    {
     float_f(0x1.297070a2ffbdp-1),   float_f(-0x1.d93e3da84386cp-56),
     float_f(0x1.be8d8332c3709p-1),  float_f(0x1.a92363d4b6f87p-3),
     float_f(-0x1.d08876525e4dfp-6),                                      float_f(0x1.78103ba7b9eecp-8),
     float_f(-0x1.693ce88c023c9p-10),  float_f(0x1.7d9555912e305p-12),
     float_f(-0x1.abcf0dce7d9dfp-14),                                                                  float_f(0x1.f343afc07ac4bp-16),
     float_f(-0x1.19a0ead7bb2e4p-17),                              float_f(0x1.690333572792dp-19),
     float_f(-0x1.f9e16f717b0abp-15),                                                                                                        float_f(0x1.e08f14333b611p-19),
     float_f(0x1.f1e9fde0febcap-9),                                                                                             float_f(-0x1.f3a23e9e275efp-14),
     float_f(-0x1.0b6a6f852b95ep-3),                                                                                                                                           float_f(0x1.cfe4154c3b23fp-10),
     float_f(0x1.ddf08102744dap+0),
     },
    /*
     * [3.0, 3.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 3.125) on [3.0,
     * 3.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.8
     */
    {
     float_f(0x1.9f8113b265769p-1),  float_f(0x1.18ba7c82d11c2p-55),
     float_f(0x1.f124e010de77cp-1),   float_f(0x1.8198146f8cdeap-3),
     float_f(-0x1.7ef8289385f85p-6),                                     float_f(0x1.1a5950c75a3e4p-8),
     float_f(-0x1.eed188f41b578p-11),  float_f(0x1.dd7baf5383293p-13),
     float_f(-0x1.e96d0cccb9baap-15),                                                                   float_f(0x1.0582226e4870ap-16),
     float_f(-0x1.1a11cfbd20133p-17),                              float_f(0x1.c3d4d79829cb6p-20),
     float_f(0x1.db3feec4f9345p-12),                                                                                                       float_f(-0x1.1301b2b41ec1ap-15),
     float_f(-0x1.db2d65073799cp-6),                               float_f(0x1.3af564b8a3937p-10),
     float_f(0x1.feb4b05d25f4bp-1),                                                                                                                                                                      float_f(-0x1.282050c261828p-6),
     float_f(-0x1.c89fe3fc3ed89p+3),
     },
    /*
     * [3.25, 4.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.5; 0.5], floating, relative), F = lgamma(x + 3.75) on [3.25,
     * 4.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.9
     */
    {
     float_f(0x1.7c9ff21d3df69p+0),  float_f(0x1.d80206f9ac6bp-54),
     float_f(0x1.2ebac53262895p+0),   float_f(0x1.38ab02a5e1607p-3),
     float_f(-0x1.f96d28c631efbp-7),   float_f(0x1.3039996d2812ap-9),
     float_f(-0x1.b489d1052bd13p-12), float_f(0x1.59c9bea6d9d89p-14),
     float_f(-0x1.23b554bc939d6p-16), float_f(0x1.00eecbc2b2f04p-18),
     float_f(-0x1.d2dedd61e8024p-21), float_f(0x1.b226c332d4cc3p-23),
     float_f(-0x1.9c7c2112903b9p-25),  float_f(0x1.8add58851ad79p-27),
     float_f(-0x1.1fbbc9ff2592fp-29),  float_f(0x1.6b7ba12634164p-31),
     float_f(-0x1.c604e7f35dd0dp-30),float_f(0x1.173d916d1feefp-34),
     float_f(0x1.67f62b24342d6p-30),
     },
    /*
     * [4.25, 5.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.5; 0.5], floating, relative), F = lgamma(x + 4.75) on [4.25,
     * 5.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-60.7
     */
    {
     float_f(0x1.677f44aba1adcp+1),                                       float_f(0x1.0aed8e646c14cp-54),
     float_f(0x1.72ff0976a6cd9p+0),    float_f(0x1.dfb35186ecda1p-4),
     float_f(-0x1.2a4cdf25b6b4fp-7),                                      float_f(0x1.150c56a6574adp-10),
     float_f(-0x1.337bfa7c5a4ffp-13),  float_f(0x1.79a797d0dfbdcp-16),
     float_f(-0x1.ef0a9dfd29628p-19),                                                                   float_f(0x1.5369acbe01efap-21),
     float_f(-0x1.e12d9aaf195e3p-24),                              float_f(0x1.5d5211674f3f1p-26),
     float_f(-0x1.cffb16e1df69bp-29),                                                                                                        float_f(0x1.7eaf55147eba9p-31),
     float_f(-0x1.cd440d1b74b35p-30),                              float_f(0x1.bf8df7336231fp-35),
     float_f(0x1.c694f87da5e33p-29),                                                                                                       float_f(-0x1.8973d53fb13b7p-36),
     float_f(-0x1.96810ce2eb474p-29),
     },
    /*
     * [5.25, 6.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.5; 0.5], floating, relative), F = lgamma(x + 5.75) on [5.25,
     * 6.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-61.0
     */
    {
     float_f(0x1.1778468a0d888p+2),   float_f(0x1.f140fd33fc94p-52),
     float_f(0x1.a8e416efea2bep+0),                                                                      float_f(0x1.84ee2d5c60712p-4),
     float_f(-0x1.88c417bef74cp-8), float_f(0x1.289f0357e3783p-11),
     float_f(-0x1.0c0df7be5ac28p-14),  float_f(0x1.0c699651bc308p-17),
     float_f(-0x1.1f319fef2fdb1p-20),                               float_f(0x1.41d0a052a6c8bp-23),
     float_f(-0x1.76476da58d80cp-26),                             float_f(0x1.bc1ab50136375p-29),
     float_f(0x1.0450d21a88e7dp-36),                                      float_f(0x1.0b1b4fc0147fcp-34),
     float_f(-0x1.168c82fe50facp-29),  float_f(0x1.3940bb1330416p-35),
     float_f(0x1.2980540ca0b19p-28), float_f(-0x1.175e56f1bf877p-35),
     float_f(-0x1.09ed36d9d70f4p-28),
     },
    /*
     * [6.25, 7.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.5; 0.5], floating, relative), F = lgamma(x + 6.75) on [6.25,
     * 7.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-61.4
     */
    {
     float_f(0x1.876b2a7cb2405p+2),    float_f(-0x1.31dad5601f3bp-52),
     float_f(0x1.d569a7a2006ebp+0),                                 float_f(0x1.46fcb1f54c99ap-4),
     float_f(-0x1.15db50819ea75p-8),                                                                                                         float_f(0x1.616e7d249f1e7p-12),
     float_f(-0x1.0d307be94baaep-15),   float_f(0x1.c6b49b885f1fap-19),
     float_f(-0x1.9aab4970a362dp-22), float_f(0x1.84af35b7e75ap-25),
     float_f(-0x1.778d3bcfbb409p-28),                                float_f(0x1.7e4ae479258f3p-31),
     float_f(-0x1.51b461ab7cb2ep-31),                                                                                                       float_f(0x1.2f5cce933e7cap-36),
     float_f(0x1.200a2110aeca6p-29), float_f(-0x1.b2600c5c2c1a3p-37),
     float_f(-0x1.35c82e446ceap-28),                                                                            float_f(0x1.9abd23e5f3abep-37),
     float_f(0x1.14f4da0935a8cp-28),
     },
    /*
     * [7.25, 8.25]: fpminimax(F,
     * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17|],
     * [|106,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double,double|],
     * [-0.5; 0.5], floating, relative), F = lgamma(x + 7.75) on [7.25,
     * 8.25] as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-62.1
     */
    {
     float_f(0x1.00d08e2072be8p+3),   float_f(0x1.af744403ddf72p-51),
     float_f(0x1.fb56b11d42cd8p+0),                                   float_f(0x1.1a09b033ce881p-4),
     float_f(-0x1.9da6ce080073fp-9),                                                                    float_f(0x1.c64f116e296cdp-13),
     float_f(-0x1.2aeb7bcd5a173p-16),                                                                      float_f(0x1.b467dcc9c4ecp-20),
     float_f(-0x1.54d2a2a3e33b1p-23),                                                                  float_f(0x1.170f47b52b281p-26),
     float_f(-0x1.c76756d15c5ap-30), float_f(0x1.983a3b69940d5p-33),
     float_f(-0x1.00f64bb21f61fp-31), float_f(0x1.6111351331c68p-37),
     float_f(0x1.eaa7a2afa6a27p-30),                             float_f(-0x1.34f23af479c13p-36),
     float_f(-0x1.07c9c101edad5p-28),                                                                                                         float_f(0x1.23d06c25438c9p-36),
     float_f(0x1.d7d487cc9fb66p-29),
     },
};

#include "lgamma_kernel_ff_inc.c"

#endif
