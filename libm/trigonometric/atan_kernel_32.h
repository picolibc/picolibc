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
#define ITRIG_PI_HI float_f(0x1.921fb6p1)
#define ITRIG_PI_LO float_f(-0x1.777a5cp-24)
#endif

/* atan(t) = t + t^3 (A0 + t^2 A1 + ...) for |t| <= 7/16 */
/*
 * minimax with relative error 2^-29.6 on [2^-60, 7/16], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(atan(x), [|3,5,7,9,11|],
 *                 [|single...|], [2^-60;7/16], floating, relative, x);
 *   print("static const float_t atan_coef[ATAN_N] = {");
 *   for i from 3 to 11 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ATAN_N 5
static const float_t atan_coef[ATAN_N] = {
    float_f(-0x1.555542p-2), float_f(0x1.998dfap-3),  float_f(-0x1.236f44p-3),
    float_f(0x1.add952p-4),  float_f(-0x1.dd48b6p-5),
};

/* atan(1/2), atan(1), atan(3/2) and atan(inf) as hi + lo */
static const __rodata float_t atan_hi[4] = { float_f(0x1.dac67p-2), float_f(0x1.921fb6p-1),
                                             float_f(0x1.f730bep-1), float_f(0x1.921fb6p0) };
static const __rodata float_t atan_lo[4] = { float_f(0x1.586ed4p-28), float_f(-0x1.777a5cp-26),
                                             float_f(-0x1.afc12cp-26), float_f(-0x1.777a5cp-25) };

#endif
