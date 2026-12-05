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

#ifndef _EXP_CORE_64_H_
#define _EXP_CORE_64_H_

/*
 * exp core constants for the 64-bit format, as lists which the
 * implementations expand into tables of their arithmetic type;
 * exp_core_64.c defines the tables.
 */

/*
 * exp(x) - 1 = x + x^2 (c2 + c3 x + ...) for |x| <= ln(2)/64, relative error 2^-66.2,
 * from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   n = 7;
 *   p = fpminimax(exp(x) - 1, [|2,...,n|], [|double...|], [-log(2)/64; log(2)/64],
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
#define EXP_POLY_N 6
#define EXP_POLY(C)                             \
    C(float_f(0x1p-1))                /* x^2 */ \
    C(float_f(0x1.5555555555555p-3))  /* x^3 */ \
    C(float_f(0x1.555555554f078p-5))  /* x^4 */ \
    C(float_f(0x1.1111111130864p-7))  /* x^5 */ \
    C(float_f(0x1.6c170c64fbf9p-10))  /* x^6 */ \
    C(float_f(0x1.a0197cad0da33p-13)) /* x^7 */

/*
 * 2^(j/32) as hi + lo, from nickle:
 *
 *   # bits in each of hi and lo
 *   int p = 53;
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
#define EXP_TAB(C)                                                    \
    C(float_f(0x1p+0), float_f(0x0p+0))                               \
    C(float_f(0x1.059b0d3158574p+0), float_f(0x1.d73e2a475b465p-55))  \
    C(float_f(0x1.0b5586cf9890fp+0), float_f(0x1.8a62e4adc610bp-54))  \
    C(float_f(0x1.11301d0125b51p+0), float_f(-0x1.6c51039449b3ap-54)) \
    C(float_f(0x1.172b83c7d517bp+0), float_f(-0x1.19041b9d78a76p-55)) \
    C(float_f(0x1.1d4873168b9aap+0), float_f(0x1.e016e00a2643cp-54))  \
    C(float_f(0x1.2387a6e756238p+0), float_f(0x1.9b07eb6c70573p-54))  \
    C(float_f(0x1.29e9df51fdee1p+0), float_f(0x1.612e8afad1255p-55))  \
    C(float_f(0x1.306fe0a31b715p+0), float_f(0x1.6f46ad23182e4p-55))  \
    C(float_f(0x1.371a7373aa9cbp+0), float_f(-0x1.63aeabf42eae2p-54)) \
    C(float_f(0x1.3dea64c123422p+0), float_f(0x1.ada0911f09ebcp-55))  \
    C(float_f(0x1.44e086061892dp+0), float_f(0x1.89b7a04ef80dp-59))   \
    C(float_f(0x1.4bfdad5362a27p+0), float_f(0x1.d4397afec42e2p-56))  \
    C(float_f(0x1.5342b569d4f82p+0), float_f(-0x1.07abe1db13cadp-55)) \
    C(float_f(0x1.5ab07dd485429p+0), float_f(0x1.6324c054647adp-54))  \
    C(float_f(0x1.6247eb03a5585p+0), float_f(-0x1.383c17e40b497p-54)) \
    C(float_f(0x1.6a09e667f3bcdp+0), float_f(-0x1.bdd3413b26456p-54)) \
    C(float_f(0x1.71f75e8ec5f74p+0), float_f(-0x1.16e4786887a99p-55)) \
    C(float_f(0x1.7a11473eb0187p+0), float_f(-0x1.41577ee04992fp-55)) \
    C(float_f(0x1.82589994cce13p+0), float_f(-0x1.d4c1dd41532d8p-54)) \
    C(float_f(0x1.8ace5422aa0dbp+0), float_f(0x1.6e9f156864b27p-54))  \
    C(float_f(0x1.93737b0cdc5e5p+0), float_f(-0x1.75fc781b57ebcp-57)) \
    C(float_f(0x1.9c49182a3f09p+0), float_f(0x1.c7c46b071f2bep-56))   \
    C(float_f(0x1.a5503b23e255dp+0), float_f(-0x1.d2f6edb8d41e1p-54)) \
    C(float_f(0x1.ae89f995ad3adp+0), float_f(0x1.7a1cd345dcc81p-54))  \
    C(float_f(0x1.b7f76f2fb5e47p+0), float_f(-0x1.5584f7e54ac3bp-56)) \
    C(float_f(0x1.c199bdd85529cp+0), float_f(0x1.11065895048ddp-55))  \
    C(float_f(0x1.cb720dcef9069p+0), float_f(0x1.503cbd1e949dbp-56))  \
    C(float_f(0x1.d5818dcfba487p+0), float_f(0x1.2ed02d75b3707p-55))  \
    C(float_f(0x1.dfc97337b9b5fp+0), float_f(-0x1.1a5cd4f184b5cp-54)) \
    C(float_f(0x1.ea4afa2a490dap+0), float_f(-0x1.e9c23179c2893p-54)) \
    C(float_f(0x1.f50765b6e454p+0), float_f(0x1.9d3e12dd8a18bp-54))

/* ln(2)/32 in pieces of 37, 37 and 53 bits; |n| < 2^16 makes n times the first two exact */
#define EXP_LN2N1   float_f(0x1.62e42fefap-6)
#define EXP_LN2N2   float_f(0x1.cf79abc9ep-45)
#define EXP_LN2N3   float_f(0x1.d9cc01f97b57ap-84)
#define EXP_INVLN2N float_f(0x1.71547652b82fep+5) /* 32/ln(2) */

#endif /* _EXP_CORE_64_H_ */
