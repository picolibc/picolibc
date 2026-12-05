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

#ifdef float_t

/* pi as hi + lo */
#ifndef ITRIG_PI_HI
#define ITRIG_PI_HI float_f(0x1.921fb54442d1846ap1)
#define ITRIG_PI_LO float_f(-0x1.d9cceba3f91f1976p-65)
#endif

/*
 * asin(x) = x + x^3 (R0 + x^2 R1 + ...) for |x| <= 1/2, so R(z) =
 * (asin(sqrt(z)) / sqrt(z) - 1) / z for z <= 1/4
 */
/*
 * minimax with relative error 2^-67.8 on [2^-60, 1/2], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(asin(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27,29,31|],
 *                 [|doubleextended...|], [2^-60;1/2], floating, relative, x);
 *   print("static const float_t asin_coef[ASIN_N] = {");
 *   for i from 3 to 31 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ASIN_N 15
static const float_t asin_coef[ASIN_N] = {
    float_f(0x1.5555555555555852p-3), float_f(0x1.333333333329af44p-4),
    float_f(0x1.6db6db6dc17ce126p-5), float_f(0x1.f1c71c6bc375a05ep-6),
    float_f(0x1.6e8ba3ebab70452ep-6), float_f(0x1.1c4ea8a0de6aff5cp-6),
    float_f(0x1.c99dd6f418898a18p-7), float_f(0x1.7a4de4e52c27f08ep-7),
    float_f(0x1.42144e021354d82ep-7), float_f(0x1.03227d8df08f4feap-7),
    float_f(0x1.41735865297ec22ep-7), float_f(-0x1.69be0fe05a7ea484p-9),
    float_f(0x1.da92b6911043ec88p-6), float_f(-0x1.0461d0b449416ea2p-5),
    float_f(0x1.1e3de0132d7b0d3ep-5),
};

#endif
