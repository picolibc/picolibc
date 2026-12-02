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
#include "math_two.h"

#ifdef float_t

#define TG_TINY float_f(0x1p-114)
#define TG_INT  float_f(0x1p112)
#define TG_STIR float_f(16.0)
/* Gamma(x) overflows above TG_MAX */
#define TG_MAX    float_f(1755.548342904463)
#define TG_STIR_N 36

/*
 * Gamma(x) = x^(x - 1/2) e^-x S(1/x), S from Sollya, its constant term to
 * twice the precision, split in two, with W as for lgamma:
 * fpminimax(F,
 * [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36|],
 * [|226,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad,quad|],
 * [8.271806125530277e-25; 0.0625], floating, relative), F = sqrt(2 pi)
 * e^W(x) as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-134.4
 */
static const float_t tg_stir_coef[TG_STIR_N + 2] = {
    float_f(0x1.40d931ff627059657ca41fae722dp+1),   float_f(-0x1.1d076d33ea9e54baea62b8a635e8p-115),
    float_f(0x1.abcc42a9d895cc8750dad4e8983cp-3),   float_f(0x1.1d32d71be5b93304e091e3459d6bp-7),
    float_f(-0x1.b8792fc787c5da2c82a86b418357p-8),  float_f(-0x1.2d92340ce801ef4f9687b778fa8cp-11),
    float_f(0x1.01985a7c9e683449e6ebeeca3661p-9),   float_f(0x1.6e8ba6ccaf74d8714111fe7684d5p-13),
    float_f(-0x1.851c7286c55f326c83ccca5e5826p-10), float_f(-0x1.0fdea4649d7e0a48accf9ff4289bp-13),
    float_f(0x1.13d0f7d3ffd3e3625715d4d1decp-9),    float_f(0x1.7abed157b3a8931a174c6fb9ddcbp-13),
    float_f(-0x1.3a7e11eb0be2d0d7de16d4281d0dp-8),  float_f(-0x1.acb78467412fa75b571c2bd76843p-12),
    float_f(0x1.099b7c7685901d27080bb609cee5p-6),   float_f(-0x1.b2f32d3464190fc50b36acf433c9p-7),
    float_f(0x1.0f87ab1c37a987e2b50d04244605p+0),   float_f(-0x1.2da53e2e9da930c432b9bdf07d99p+6),
    float_f(0x1.0db1683dc49449352ab8f1fbab9ap+12),  float_f(-0x1.a0d136364498a5c5d5f86e1faed2p+17),
    float_f(0x1.1748ec7906c975ddbfbb7bd0f82dp+23),  float_f(-0x1.4523df02ff2f5afd81897da4d127p+28),
    float_f(0x1.4936b1921205312b8773e06b1393p+33),  float_f(-0x1.21fc0d0de0ce7b0a50be510ad049p+38),
    float_f(0x1.bc1d7a50c31e0f20b6bcce8ff256p+42),  float_f(-0x1.2727e53638fad61dd3b24d8559ebp+47),
    float_f(0x1.538a2509337e9a1dbc12d2602e6fp+51),  float_f(-0x1.50ac9bc2ef99efd6c91cd4204121p+55),
    float_f(0x1.1e20afe1cb493f989efd2fd538ap+59),   float_f(-0x1.9dafd59e30ba435d7d7a02972a8cp+62),
    float_f(0x1.f7a02854e625217e6f5c6eac22f3p+65),  float_f(-0x1.fd445e5b731aa1e5fc35bb02987cp+68),
    float_f(0x1.a3d6fd664a8504e72f7e3ae942f9p+71),  float_f(-0x1.12d79ef0902ccf2b44a936b78b2fp+74),
    float_f(0x1.12c89998f2385c8d5a6cd15b3599p+76),  float_f(-0x1.89faccc304bac66d8d45ec07d6b5p+77),
    float_f(0x1.68950c91c4529b5dcff4b1cd5ecap+78),  float_f(-0x1.3c701b93662322a8671ff59260ffp+78),
};

#include "tgamma_inc.c"

#endif
