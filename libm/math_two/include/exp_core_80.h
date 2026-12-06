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

#ifndef _EXP_CORE_80_H_
#define _EXP_CORE_80_H_

/*
 * exp core constants for the 80-bit format, as lists which the
 * implementations expand into tables of their arithmetic type;
 * exp_core_80.c defines the tables.
 */

/*
 * exp(x) - 1 = x + x^2 (c2 + c3 x + ...) for |x| <= ln(2)/64, relative error 2^-77.5,
 * from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   n = 8;
 *   p = fpminimax(exp(x) - 1, [|2,...,n|], [|doubleextended...|], [-log(2)/64; log(2)/64],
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
#define EXP_POLY_N 7
#define EXP_POLY(C)                                \
    C(float_f(0x1p-1))                   /* x^2 */ \
    C(float_f(0x1.55555555555555cep-3))  /* x^3 */ \
    C(float_f(0x1.5555555555555536p-5))  /* x^4 */ \
    C(float_f(0x1.111111110b1e7852p-7))  /* x^5 */ \
    C(float_f(0x1.6c16c16c15570888p-10)) /* x^6 */ \
    C(float_f(0x1.a01a56ff3c28caeap-13)) /* x^7 */ \
    C(float_f(0x1.a01a3555cef230bp-16))  /* x^8 */

/*
 * 2^(j/32) as hi + lo, from nickle:
 *
 *   # bits in each of hi and lo
 *   int p = 64;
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
#define EXP_TAB(C)                                                          \
    C(float_f(0x1p+0), float_f(0x0p+0))                                     \
    C(float_f(0x1.059b0d31585743aep+0), float_f(0x1.f1523ada32905ffap-66))  \
    C(float_f(0x1.0b5586cf9890f62ap+0), float_f(-0x1.d1b5239ef559f27p-66))  \
    C(float_f(0x1.11301d0125b50a4ep+0), float_f(0x1.77e35db26319d58cp-65))  \
    C(float_f(0x1.172b83c7d517adcep+0), float_f(-0x1.06e75e29d6b0dbfap-69)) \
    C(float_f(0x1.1d4873168b9aa78p+0), float_f(0x1.6e00a2643c1ea62ep-66))   \
    C(float_f(0x1.2387a6e75623866cp+0), float_f(0x1.fadb1c15cb593b04p-68))  \
    C(float_f(0x1.29e9df51fdee12c2p+0), float_f(0x1.7457d6892a8ef2a2p-66))  \
    C(float_f(0x1.306fe0a31b7152dep+0), float_f(0x1.1ab48c60b90bdbdap-65))  \
    C(float_f(0x1.371a7373aa9caa72p+0), float_f(-0x1.755fa17570cf0384p-65)) \
    C(float_f(0x1.3dea64c12342235cp+0), float_f(-0x1.7dbb83d8511808bap-65)) \
    C(float_f(0x1.44e086061892d032p+0), float_f(-0x1.9217ec41fcc08562p-65)) \
    C(float_f(0x1.4bfdad5362a271d4p+0), float_f(0x1.cbd7f621710701b2p-67))  \
    C(float_f(0x1.5342b569d4f81dfp+0), float_f(0x1.507893b0d4c7e9ccp-65))   \
    C(float_f(0x1.5ab07dd48542958cp+0), float_f(0x1.2602a323d668bb12p-65))  \
    C(float_f(0x1.6247eb03a5584b2p+0), float_f(-0x1.e0bf205a4b7a89c6p-65))  \
    C(float_f(0x1.6a09e667f3bcc908p+0), float_f(0x1.65f626cdd52afa7cp-65))  \
    C(float_f(0x1.71f75e8ec5f73dd2p+0), float_f(0x1.b879778566b65a1ap-67))  \
    C(float_f(0x1.7a11473eb0186d7ep+0), float_f(-0x1.5dfb81264bc14218p-65)) \
    C(float_f(0x1.82589994cce128acp+0), float_f(0x1.f115f56694021ed6p-65))  \
    C(float_f(0x1.8ace5422aa0db5bap+0), float_f(0x1.f156864b26ecf9bcp-66))  \
    C(float_f(0x1.93737b0cdc5e4f46p+0), float_f(-0x1.fc781b57ebba5a08p-65)) \
    C(float_f(0x1.9c49182a3f0901c8p+0), float_f(-0x1.dca7c706a0d3912ap-67)) \
    C(float_f(0x1.a5503b23e255c8b4p+0), float_f(0x1.2248e57c3de40286p-67))  \
    C(float_f(0x1.ae89f995ad3ad5e8p+0), float_f(0x1.cd345dcc8169fefp-66))   \
    C(float_f(0x1.b7f76f2fb5e46eaap+0), float_f(0x1.ec206ad4f14d5322p-66))  \
    C(float_f(0x1.c199bdd85529c222p+0), float_f(0x1.9625412374ccf288p-69))  \
    C(float_f(0x1.cb720dcef906915p+0), float_f(0x1.e5e8f4a4edbb0ecap-67))   \
    C(float_f(0x1.d5818dcfba48725ep+0), float_f(-0x1.7e9452647c8d582ap-66)) \
    C(float_f(0x1.dfc97337b9b5eb96p+0), float_f(0x1.195873da5236e44cp-65))  \
    C(float_f(0x1.ea4afa2a490d9858p+0), float_f(0x1.ee7431ebb6603f0ep-65))  \
    C(float_f(0x1.f50765b6e4540674p+0), float_f(0x1.f096ec50c575ff32p-65))

/* ln(2)/32 in pieces of 44, 44 and 64 bits; |n| < 2^20 makes n times the first two exact */
#define EXP_LN2N1   float_f(0x1.62e42fefa3ap-6)
#define EXP_LN2N2   float_f(-0x1.0ca86c3898cp-54)
#define EXP_LN2N3   float_f(-0x1.ff0342542fc32f36p-99)
#define EXP_INVLN2N float_f(0x1.71547652b82fe178p+5) /* 32/ln(2) */

#endif /* _EXP_CORE_80_H_ */
