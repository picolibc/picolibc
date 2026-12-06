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
#define ITRIG_PI_HI float_f(0x1.921fb54442d18p1)
#define ITRIG_PI_LO float_f(0x1.1a62633145c07p-53)
#endif

/*
 * asin(x) = x + x^3 (R0 + x^2 R1 + ...) for |x| <= 1/2, so R(z) =
 * (asin(sqrt(z)) / sqrt(z) - 1) / z for z <= 1/4
 */
/*
 * minimax with relative error 2^-55.9 on [2^-60, 1/2], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(asin(x), [|3,5,7,9,11,13,15,17,19,21,23,25|],
 *                 [|double...|], [2^-60;1/2], floating, relative, x);
 *   print("static const float_t asin_coef[ASIN_N] = {");
 *   for i from 3 to 25 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ASIN_N 12
static const float_t asin_coef[ASIN_N] = {
    float_f(0x1.555555555539p-3),  float_f(0x1.333333336e80fp-4),  float_f(0x1.6db6db427a4f8p-5),
    float_f(0x1.f1c72c38fb342p-6), float_f(0x1.6e89f440197a7p-6),  float_f(0x1.1c6be1a687738p-6),
    float_f(0x1.c6fdc1aaa5332p-7), float_f(0x1.8ec2fca60444ep-7),  float_f(0x1.abcf5cd7c4303p-8),
    float_f(0x1.3ff4a990b2acep-6), float_f(-0x1.09d32833a132cp-6), float_f(0x1.056d6c813a1d3p-5),
};

#endif
