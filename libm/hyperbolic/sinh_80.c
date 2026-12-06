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

#define WANT_FLOAT80
#include "local-libm.h"

#if defined(float_t)

/*
 * sinh(x) = x + x^3 (s1 + s2 x^2 + ...) for |x| <= 1/2, relative error 2^-75.2,
 * from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(sinh(x), [|3,5,7,9,11,13,15|], [|doubleextended...|],
 *                 [2^-40; 1/2], floating, relative, x);
 *   print("static const float_t sinh_poly[SINH_POLY_N] = {");
 *   for i from 3 to 15 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 */
#define SINH_POLY_N 7
static const float_t sinh_poly[SINH_POLY_N] = {
    float_f(0x1.5555555555555556p-3),  float_f(0x1.1111111111110e54p-7),
    float_f(0x1.a01a01a01a122a26p-13), float_f(0x1.71de3a553b03b152p-19),
    float_f(0x1.ae645720dd828138p-26), float_f(0x1.61233ceb1d3745aep-33),
    float_f(0x1.b0a1109cdf7a7a7ep-41),
};

#include "../exponential/exp_core_80.h"
#include "sinh_inc.c"

#endif
