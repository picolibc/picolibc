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

/* 80-bit sinpi constants, included by the 80-bit sinpi, cospi and tanpi */

/* sin(pi x) = pi x + x^3 (S0 + x^2 S1 + ...) for |x| <= 1/4 */
/*
 * minimax with relative error 2^-68.7 on [2^-60, 1/4], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(sin(pi*x), [|3,5,7,9,11,13,15|],
 *                 [|doubleextended...|], [2^-60;1/4], floating, relative, pi*x);
 *   print("static const float_t sinpi_coef[SINPI_N] = {");
 *   for i from 3 to 15 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define SINPI_N 7
static const float_t sinpi_coef[SINPI_N] = {
    float_f(-0x1.4abbce625be52bc4p2),  float_f(0x1.466bc6775aada3eep1),
    float_f(-0x1.32d2cce62ad6173cp-1), float_f(0x1.50783485e2e01ec8p-4),
    float_f(-0x1.e3074b6c9d70760cp-8), float_f(0x1.e8eee373f0bbe6p-12),
    float_f(-0x1.6c60354179fa822p-16),
};

/* pi as hi + lo */
#define SINPI_PI_HI float_f(0x1.921fb54442d1846ap1)
#define SINPI_PI_LO float_f(-0x1.d9cceba3f91f1976p-65)
