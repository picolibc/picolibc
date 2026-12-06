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

/* 128-bit cospi constants, included by the 128-bit sinpi, cospi and tanpi */

/* cos(pi x) = 1 - pi^2/2 x^2 + x^4 (C0 + x^2 C1 + ...) for |x| <= 1/4 */
/*
 * minimax with relative error 2^-121.8 on [2^-60, 1/4], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(cos(pi*x), [|4,6,8,10,12,14,16,18,20,22,24|],
 *                 [|quad...|], [2^-60;1/4], floating, relative, 1 - pi^2/2*x^2);
 *   print("static const float_t cospi_coef[COSPI_N] = {");
 *   for i from 4 to 24 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define COSPI_N 11
static const float_t cospi_coef[COSPI_N] = {
    float_f(0x1.03c1f081b5ac3b353301e00fadd4p2),   float_f(-0x1.55d3c7e3cbff9fc54fadbecfb276p0),
    float_f(0x1.e1f506891babaf464e85712d4864p-3),  float_f(-0x1.a6d1f2a204a8ba9a7a6a5398aa48p-6),
    float_f(0x1.f9d38a3763cc28d889a28e87c5b5p-10), float_f(-0x1.b6e24f44b128e37c2be5e83a5a32p-14),
    float_f(0x1.20c62c2f2d5f1d80bdd37ca74fb3p-18), float_f(-0x1.2a0c591a9cc5f0f83588a0655113p-23),
    float_f(0x1.ef6e2f317939f0d7f285a8fde928p-29), float_f(-0x1.52ac9854f0579835beb82f5923cep-34),
    float_f(0x1.8133ce17f562ddc4e6b499c93401p-40),
};

/* pi^2/2 as hi + lo */
#define COSPI_C2_HI float_f(0x1.3bd3cc9be45de5a4adc4d9b30118p2)
#define COSPI_C2_LO float_f(0x1.ac708566a3fe0d0a228668221025p-113)
