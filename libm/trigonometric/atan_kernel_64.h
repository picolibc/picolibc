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

/* atan(t) = t + t^3 (A0 + t^2 A1 + ...) for |t| <= 7/16 */
/*
 * minimax with relative error 2^-57.7 on [2^-60, 7/16], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(atan(x), [|3,5,7,9,11,13,15,17,19,21,23|],
 *                 [|double...|], [2^-60;7/16], floating, relative, x);
 *   print("static const float_t atan_coef[ATAN_N] = {");
 *   for i from 3 to 23 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ATAN_N 11
static const float_t atan_coef[ATAN_N] = {
    float_f(-0x1.555555555550bp-2), float_f(0x1.999999998e7edp-3),  float_f(-0x1.2492491ff3801p-3),
    float_f(0x1.c71c6fdb34d7cp-4),  float_f(-0x1.745cdba72b17ap-4), float_f(0x1.3b0f2086d0581p-4),
    float_f(-0x1.10d603345d57fp-4), float_f(0x1.ddddc2631bbb2p-5),  float_f(-0x1.97a0d5e36507ap-5),
    float_f(0x1.2b185f25000bfp-5),  float_f(-0x1.0a7ffbf53c9e3p-6),
};

/* atan(1/2), atan(1), atan(3/2) and atan(inf) as hi + lo */
static const float_t atan_hi[4] = { float_f(0x1.dac670561bb4fp-2), float_f(0x1.921fb54442d18p-1),
                                    float_f(0x1.f730bd281f69bp-1), float_f(0x1.921fb54442d18p0) };
static const float_t atan_lo[4]
    = { float_f(0x1.a2b7f222f65e2p-56), float_f(0x1.1a62633145c07p-55),
        float_f(0x1.007887af0cbbdp-56), float_f(0x1.1a62633145c07p-54) };

#endif
