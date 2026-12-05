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

#ifndef _EXP_CORE_32_H_
#define _EXP_CORE_32_H_

/*
 * exp core constants for the 32-bit format, as lists which the
 * implementations expand into tables of their arithmetic type;
 * exp_core_32.c defines the tables.
 */

/*
 * exp(x) - 1 = x + x^2 (c2 + c3 x + ...) for |x| <= ln(2)/64, relative error 2^-35.6,
 * from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   n = 4;
 *   p = fpminimax(exp(x) - 1, [|2,...,n|], [|single...|], [-log(2)/64; log(2)/64],
 *                 floating, relative, x);
 *   s = "*";
 *   for i from 2 to n do {
 *       display = decimal!;
 *       e = "" @ i;
 *       display = hexadecimal!;
 *       t = "";
 *       if i < n then t = " \\";
 *       print("C(float_f(" @ coeff(p, i) @ ")) /" @ s @ " x^" @ e @ " " @ s @ "/" @ t);
 *   };
 */
#define EXP_POLY_N 3
#define EXP_POLY(C)                     \
    C(float_f(0x1p-1))        /* x^2 */ \
    C(float_f(0x1.5555c2p-3)) /* x^3 */ \
    C(float_f(0x1.5555a2p-5)) /* x^4 */

/*
 * 2^(j/32) as hi + lo, from nickle:
 *
 *   # bits in each of hi and lo
 *   int p = 24;
 *   int Q = 400;
 *   # the C spelling of a hex float
 *   string c(real x) {
 *       if (x == 0)
 *           return "0x0p+0";
 *       string s = sprintf("%a", x);
 *       int i = String::index(s, "p") + 1;
 *       if (s[i] == '-')
 *           return s;
 *       return String::substr(s, 0, i) + "+" + String::substr(s, i, String::length(s) - i);
 *   }
 *   for (int j = 0; j < 32; j++) {
 *       real v = 2 ** imprecise(j / 32, Q);
 *       real h = imprecise(v, p);
 *       real l = imprecise(v - h, p);
 *       # a backslash continues the macro
 *       string e = j < 31 ? " " + String::new(92) : "";
 *       printf("C(float_f(%s), float_f(%s))%s\n", c(h), c(l), e);
 *   }
 */
#define EXP_N 32
#define EXP_TAB(C)                                      \
    C(float_f(0x1p+0), float_f(0x0p+0))                 \
    C(float_f(0x1.059b0ep+0), float_f(-0x1.9d4f52p-25)) \
    C(float_f(0x1.0b5586p+0), float_f(0x1.9f3122p-25))  \
    C(float_f(0x1.11301ep+0), float_f(-0x1.fdb496p-25)) \
    C(float_f(0x1.172b84p+0), float_f(-0x1.c15742p-27)) \
    C(float_f(0x1.1d4874p+0), float_f(-0x1.d2e8cap-25)) \
    C(float_f(0x1.2387a6p+0), float_f(0x1.ceac48p-25))  \
    C(float_f(0x1.29e9ep+0), float_f(-0x1.5c0424p-25))  \
    C(float_f(0x1.306fep+0), float_f(0x1.4636e2p-25))   \
    C(float_f(0x1.371a74p+0), float_f(-0x1.18aac6p-25)) \
    C(float_f(0x1.3dea64p+0), float_f(0x1.824684p-25))  \
    C(float_f(0x1.44e086p+0), float_f(0x1.8624b4p-30))  \
    C(float_f(0x1.4bfdaep+0), float_f(-0x1.593abcp-25)) \
    C(float_f(0x1.5342b6p+0), float_f(-0x1.2c561p-25))  \
    C(float_f(0x1.5ab07ep+0), float_f(-0x1.5bd5ecp-27)) \
    C(float_f(0x1.6247ecp+0), float_f(-0x1.f8b55p-25))  \
    C(float_f(0x1.6a09e6p+0), float_f(0x1.9fcef4p-26))  \
    C(float_f(0x1.71f75ep+0), float_f(0x1.1d8beep-25))  \
    C(float_f(0x1.7a1148p+0), float_f(-0x1.829fdp-25))  \
    C(float_f(0x1.82589ap+0), float_f(-0x1.accc7cp-26)) \
    C(float_f(0x1.8ace54p+0), float_f(0x1.15506ep-27))  \
    C(float_f(0x1.93737cp+0), float_f(-0x1.e64744p-25)) \
    C(float_f(0x1.9c4918p+0), float_f(0x1.51f848p-27))  \
    C(float_f(0x1.a5503cp+0), float_f(-0x1.b83b54p-25)) \
    C(float_f(0x1.ae89fap+0), float_f(-0x1.a94b14p-26)) \
    C(float_f(0x1.b7f77p+0), float_f(-0x1.a09438p-25))  \
    C(float_f(0x1.c199bep+0), float_f(-0x1.3d56b2p-27)) \
    C(float_f(0x1.cb720ep+0), float_f(-0x1.8837ccp-27)) \
    C(float_f(0x1.d5818ep+0), float_f(-0x1.822dbcp-27)) \
    C(float_f(0x1.dfc974p+0), float_f(-0x1.908c94p-25)) \
    C(float_f(0x1.ea4afap+0), float_f(0x1.52486cp-27))  \
    C(float_f(0x1.f50766p+0), float_f(-0x1.246ebp-26))

/* ln(2)/32 in pieces of 11, 11 and 24 bits; |n| < 2^13 makes n times the first two exact */
#define EXP_LN2N1   float_f(0x1.63p-6)
#define EXP_LN2N2   float_f(-0x1.bdp-18)
#define EXP_LN2N3   float_f(-0x1.05c61p-34)
#define EXP_INVLN2N float_f(0x1.715476p+5) /* 32/ln(2) */

#endif /* _EXP_CORE_32_H_ */
