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

/* 128-bit cos constants, included by the 128-bit trigonometric functions */

/*
 * cos(x) = 1 - x^2/2 + x^4 (C1 + x^2 C2 + ...), minimax with relative
 * error 2^-121.8 on [-pi/4, pi/4], from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(cos(x), [|4,6,8,10,12,14,16,18,20,22,24|],
 *                 [|quad...|], [2^-40;pi/4], floating, relative, 1 - x^2/2);
 *   print("static const float_t cos_coef[COS_N] = {");
 *   for i from 4 to 24 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define COS_N 11
static const float_t cos_coef[COS_N] = {
    float_f(0x1.55555555555555555555555553fdp-5),  float_f(-0x1.6c16c16c16c16c16c16c16b76f32p-10),
    float_f(0x1.a01a01a01a01a01a019fdf5b3c53p-16), float_f(-0x1.27e4fb7789f5c72eef5d503ed037p-22),
    float_f(0x1.1eed8eff8d897b518016d7905258p-29), float_f(-0x1.93974a8c07c9c3e8e8d65df09a14p-37),
    float_f(0x1.ae7f3e733b51fa5776bd369f1f8dp-45), float_f(-0x1.6827863b2962e3c44f529ea7f772p-53),
    float_f(0x1.e542b8eb53c7c67e09dd9c47b5c2p-62), float_f(-0x1.0ce2459aed71b83114cbbbcc72e9p-70),
    float_f(0x1.efc8832cf6c7aeca678bcdad6152p-80),
};
