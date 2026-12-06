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

/* 80-bit cos constants, included by the 80-bit trigonometric functions */

/*
 * cos(x) = 1 - x^2/2 + x^4 (C1 + x^2 C2 + ...), minimax with relative
 * error 2^-75.0 on [-pi/4, pi/4], from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(cos(x), [|4,6,8,10,12,14,16|],
 *                 [|doubleextended...|], [2^-40;pi/4], floating, relative, 1 - x^2/2);
 *   print("static const float_t cos_coef[COS_N] = {");
 *   for i from 4 to 16 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define COS_N 7
static const float_t cos_coef[COS_N] = {
    float_f(0x1.5555555555555534p-5),  float_f(-0x1.6c16c16c16c0f866p-10),
    float_f(0x1.a01a01a018cf91c4p-16), float_f(-0x1.27e4fb75ee39aa58p-22),
    float_f(0x1.1eed8c936de3022p-29),  float_f(-0x1.939326c7b0a6b7e8p-37),
    float_f(0x1.aabe2d648430a9dap-45),
};
