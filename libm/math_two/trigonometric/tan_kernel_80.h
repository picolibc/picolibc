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

/* 80-bit tan constants, included by the 80-bit trigonometric functions */

/*
 * tan(x) = x + x^3 (T1 + x^2 T2 + ...), minimax with relative
 * error 2^-68.0 on [-0.67434, 0.67434], from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(tan(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27,29,31|],
 *                 [|doubleextended...|], [2^-40;0.67434], floating, relative, x);
 *   print("static const float_t tan_coef[TAN_N] = {");
 *   for i from 3 to 31 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define TAN_N   15
#define TAN_BIG float_f(0.67434)
static const float_t tan_coef[TAN_N] = {
    float_f(0x1.555555555555560cp-2),  float_f(0x1.11111111110fce66p-3),
    float_f(0x1.ba1ba1ba1d317b1ap-5),  float_f(0x1.664f488243afc58ap-6),
    float_f(0x1.226e3575cc4c395cp-7),  float_f(0x1.d6d3cb3789b2b0f6p-9),
    float_f(0x1.7da3dcc20f61d95cp-10), float_f(0x1.35510c7e1216a7aap-11),
    float_f(0x1.f6181ac81c4d71b4p-13), float_f(0x1.91b23a13fbfdce3ep-14),
    float_f(0x1.6523942a24ac282cp-15), float_f(0x1.32a275487d748ef4p-17),
    float_f(0x1.0d231f5620b71be2p-16), float_f(-0x1.93f5d8e6aaadbff6p-18),
    float_f(0x1.5b1e7eeb7ed4ae76p-18),
};
