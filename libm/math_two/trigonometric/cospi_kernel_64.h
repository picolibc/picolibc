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

/* 64-bit cospi constants, included by the 64-bit sinpi, cospi and tanpi */

/* cos(pi x) = 1 - pi^2/2 x^2 + x^4 (C0 + x^2 C1 + ...) for |x| <= 1/4 */
/*
 * minimax with relative error 2^-63.9 on [2^-60, 1/4], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(cos(pi*x), [|4,6,8,10,12,14|],
 *                 [|double...|], [2^-60;1/4], floating, relative, 1 - pi^2/2*x^2);
 *   print("static const float_t cospi_coef[COSPI_N] = {");
 *   for i from 4 to 14 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define COSPI_N 6
static const float_t cospi_coef[COSPI_N] = {
    float_f(0x1.03c1f081b5abcp2),   float_f(-0x1.55d3c7e3ca60ep0),  float_f(0x1.e1f506850b5fcp-3),
    float_f(-0x1.a6d1eda13383dp-6), float_f(0x1.f9cd0a8fb6ce7p-10), float_f(-0x1.b29b20ffca012p-14),
};

/* pi^2/2 as hi + lo */
#define COSPI_C2_HI float_f(0x1.3bd3cc9be45dep2)
#define COSPI_C2_LO float_f(0x1.692b71366cc04p-52)
