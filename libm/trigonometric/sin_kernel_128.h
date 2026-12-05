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

/* 128-bit sin constants, included by the 128-bit trigonometric functions */

/*
 * sin(x) = x + x^3 (S1 + x^2 S2 + ...), minimax with relative
 * error 2^-124.5 on [-pi/4, pi/4], from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(sin(x), [|3,5,7,9,11,13,15,17,19,21,23,25|],
 *                 [|quad...|], [2^-40;pi/4], floating, relative, x);
 *   print("static const float_t sin_coef[SIN_N] = {");
 *   for i from 3 to 25 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define SIN_N 12
static const float_t sin_coef[SIN_N] = {
    float_f(-0x1.5555555555555555555555555555p-3),  float_f(0x1.1111111111111111111111110f67p-7),
    float_f(-0x1.a01a01a01a01a01a01a019f4e6bp-13),  float_f(0x1.71de3a556c7338faac1c5565912p-19),
    float_f(-0x1.ae64567f544e38fe73814930cb69p-26), float_f(0x1.6124613a86d097c70d2ee97e01e3p-33),
    float_f(-0x1.ae7f3e733b81e353aa65735ea67bp-41), float_f(0x1.952c77030aab248b2635a67dc8bep-49),
    float_f(-0x1.2f49b467bd9119791a9e2c7fcb35p-57), float_f(0x1.71b8ee789ad49dc00808f477eee1p-66),
    float_f(-0x1.76197e2d8f3cfa02b856f5dabb02p-75), float_f(0x1.3d5714d10ab9d811f1e73c9e2df7p-84),
};
