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

/* 128-bit sinpi constants, included by the 128-bit sinpi, cospi and tanpi */

/* sin(pi x) = pi x + x^3 (S0 + x^2 S1 + ...) for |x| <= 1/4 */
/*
 * minimax with relative error 2^-123.6 on [2^-60, 1/4], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(sin(pi*x), [|3,5,7,9,11,13,15,17,19,21,23,25|],
 *                 [|quad...|], [2^-60;1/4], floating, relative, pi*x);
 *   print("static const float_t sinpi_coef[SINPI_N] = {");
 *   for i from 3 to 25 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define SINPI_N 12
static const float_t sinpi_coef[SINPI_N] = {
    float_f(-0x1.4abbce625be52beabb8e5ee255e4p2),   float_f(0x1.466bc6775aae1d247e68449e0457p1),
    float_f(-0x1.32d2cce62bd85be65ee17f559e22p-1),  float_f(0x1.50783487ee781b907ac5ffa5dcc3p-4),
    float_f(-0x1.e3074fde8871f623baeb7871e41ep-8),  float_f(0x1.e8f434d018d63322d75b85126be8p-12),
    float_f(-0x1.6fadb9f1557429c6daf387009021p-16), float_f(0x1.aaec32af92ff43eda2df68f1dd67p-21),
    float_f(-0x1.8a40421173cc8104fe19658d26c1p-26), float_f(0x1.2877012dec9c90a52a87e39c330bp-31),
    float_f(-0x1.72141300e8b25328363334c50b09p-37), float_f(0x1.833235e5a57f2385b770fa5c629bp-43),
};

/* pi as hi + lo */
#define SINPI_PI_HI float_f(0x1.921fb54442d18469898cc51701b8p1)
#define SINPI_PI_LO float_f(0x1.cd129024e088a67cc74020bbea64p-114)
