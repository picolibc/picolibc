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

/* 64-bit sinpi constants, included by the 64-bit sinpi, cospi and tanpi */

/* sin(pi x) = pi x + x^3 (S0 + x^2 S1 + ...) for |x| <= 1/4 */
/*
 * minimax with relative error 2^-57.9 on [2^-60, 1/4], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(sin(pi*x), [|3,5,7,9,11,13|],
 *                 [|double...|], [2^-60;1/4], floating, relative, pi*x);
 *   print("static const float_t sinpi_coef[SINPI_N] = {");
 *   for i from 3 to 13 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define SINPI_N 6
static const float_t sinpi_coef[SINPI_N] = {
    float_f(-0x1.4abbce625be46p2), float_f(0x1.466bc67758c6ap1),   float_f(-0x1.32d2cce31fa29p-1),
    float_f(0x1.5078300841253p-4), float_f(-0x1.e3009539b825ap-8), float_f(0x1.e3fe157a22826p-12),
};

/* pi as hi + lo */
#define SINPI_PI_HI float_f(0x1.921fb54442d18p1)
#define SINPI_PI_LO float_f(0x1.1a62633145c07p-53)
