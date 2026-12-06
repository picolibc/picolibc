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

#define WANT_FLOAT64
#include "local-math.h"

#if defined(float_t) && !defined(__DOUBLE_MATH_FIXED)

/*
 * sinh(x) = x + x^3 (s1 + s2 x^2 + ...) for |x| <= 1/2, relative error 2^-63.9,
 * from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   p = fpminimax(sinh(x), [|3,5,7,9,11,13|], [|double...|],
 *                 [2^-40; 1/2], floating, relative, x);
 *   print("static const float_t sinh_poly[SINH_POLY_N] = {");
 *   for i from 3 to 13 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 */
#define SINH_POLY_N 6
static const float_t sinh_poly[SINH_POLY_N] = {
    float_f(0x1.5555555555555p-3),  float_f(0x1.1111111111221p-7),  float_f(0x1.a01a019fcb569p-13),
    float_f(0x1.71de3b04f78b3p-19), float_f(0x1.ae62bf483a4b9p-26), float_f(0x1.62fc6651d2d06p-33),
};

#include "../exponential/exp_core_64.h"
#include "sinh_inc.c"

_MATH_ALIAS_d_d(sinh)

#endif
