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

/* 64-bit tan constants, included by the 64-bit trigonometric functions */

/*
 * tan(x) = x + x^3 (T1 + x^2 T2 + ...), minimax with relative
 * error 2^-59.3 on [-0.67434, 0.67434], from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(tan(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27|],
 *                 [|double...|], [2^-40;0.67434], floating, relative, x);
 *   print("static const float_t tan_coef[TAN_N] = {");
 *   for i from 3 to 27 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define TAN_N   13
#define TAN_BIG float_f(0.67434)
static const float_t tan_coef[TAN_N] = {
    float_f(0x1.5555555555563p-2),  float_f(0x1.111111110fed1p-3),  float_f(0x1.ba1ba1bb2d52dp-5),
    float_f(0x1.664f48421ecd4p-6),  float_f(0x1.226e3e5c975b2p-7),  float_f(0x1.d6d236322367fp-9),
    float_f(0x1.7dbc0b99a3c7ep-10), float_f(0x1.3452596977c6cp-11), float_f(0x1.02515025ca74fp-12),
    float_f(0x1.48e66d0aeed94p-14), float_f(0x1.2a29f1ab3e962p-14), float_f(-0x1.332a00a408dfep-16),
    float_f(0x1.b133dcc374227p-16),
};
