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

#ifdef float_t

/* pi as hi + lo */
#ifndef ITRIG_PI_HI
#define ITRIG_PI_HI float_f(0x1.921fb54442d18469898cc51701b8p1)
#define ITRIG_PI_LO float_f(0x1.cd129024e088a67cc74020bbea64p-114)
#endif

/* atan(t) = t + t^3 (A0 + t^2 A1 + ...) for |t| <= 7/16 */
/*
 * minimax with relative error 2^-122.0 on [2^-60, 7/16], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(atan(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27,29,31,33,35,37,39,41,43,45,47,
 *                 49,51|],
 *                 [|quad...|], [2^-60;7/16], floating, relative, x);
 *   print("static const float_t atan_coef[ATAN_N] = {");
 *   for i from 3 to 51 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ATAN_N 25
static const float_t atan_coef[ATAN_N] = {
    float_f(-0x1.5555555555555555555555555544p-2), float_f(0x1.999999999999999999999998d711p-3),
    float_f(-0x1.2492492492492492492490c73e72p-3), float_f(0x1.c71c71c71c71c71c71c40a659374p-4),
    float_f(-0x1.745d1745d1745d1743ebe4e2809dp-4), float_f(0x1.3b13b13b13b13b12e90d22a1cdc5p-4),
    float_f(-0x1.11111111111110d679688f30ccb5p-4), float_f(0x1.e1e1e1e1e1e1c876675bb4fa0b61p-5),
    float_f(-0x1.af286bca1aee4f8c29eda8ebeaf5p-5), float_f(0x1.8618618617d57e689be7c0a97424p-5),
    float_f(-0x1.642c8590a39eb9c81b4f1a842f46p-5), float_f(0x1.47ae1479ac92bec02ae9abdbded3p-5),
    float_f(-0x1.2f684bc51b73921d77157cfd87fbp-5), float_f(0x1.1a7b94e680cfa829e5e2b4ef8191p-5),
    float_f(-0x1.084202c539cf5c304b3d935f54cp-5),  float_f(0x1.f07b13c5a708125dd50b64542346p-6),
    float_f(-0x1.d414ddedf33f42106103a762e1b8p-6), float_f(0x1.ba97ed769ace979a528916e0c928p-6),
    float_f(-0x1.a2eb146e4d73549ad82d44182bdbp-6), float_f(0x1.8a57f0ff494d6b1c86022cee24bdp-6),
    float_f(-0x1.6a18e086273877e18ef56c390a25p-6), float_f(0x1.35d1400bbe2c779857482e03410dp-6),
    float_f(-0x1.c4a3924ff3ea2e15c69ab5b32fe8p-7), float_f(0x1.e475e8a293b33e15635b96bfb4f3p-8),
    float_f(-0x1.12a60483a348bdd21a7ab5056a6ap-9),
};

/* atan(1/2), atan(1), atan(3/2) and atan(inf) as hi + lo */
static const float_t atan_hi[4]
    = { float_f(0x1.dac670561bb4f68adfc88bd97875p-2), float_f(0x1.921fb54442d18469898cc51701b8p-1),
        float_f(0x1.f730bd281f69b200f10f5e197794p-1), float_f(0x1.921fb54442d18469898cc51701b8p0) };
static const float_t atan_lo[4] = { float_f(0x1.a06dc282b0e4c39be01c59e2dcddp-118),
                                    float_f(0x1.cd129024e088a67cc74020bbea64p-116),
                                    float_f(-0x1.ebe566c99ada9f231bccae27916cp-116),
                                    float_f(0x1.cd129024e088a67cc74020bbea64p-115) };

#endif
