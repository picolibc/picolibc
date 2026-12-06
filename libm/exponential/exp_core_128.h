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

#ifndef _EXP_CORE_128_H_
#define _EXP_CORE_128_H_

/*
 * exp core constants for the 128-bit format, as lists which the
 * implementations expand into tables of their arithmetic type;
 * exp_core_128.c defines the tables.
 */

/*
 * exp(x) - 1 = x + x^2 (c2 + c3 x + ...) for |x| <= ln(2)/64, relative error 2^-121.7,
 * from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   n = 12;
 *   p = fpminimax(exp(x) - 1, [|2,...,n|], [|quad...|], [-log(2)/64; log(2)/64],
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
#define EXP_POLY_N 11
#define EXP_POLY(C)                                             \
    C(float_f(0x1p-1))                               /* x^2 */  \
    C(float_f(0x1.555555555555555555555555639dp-3))  /* x^3 */  \
    C(float_f(0x1.5555555555555555555555554969p-5))  /* x^4 */  \
    C(float_f(0x1.1111111111111111110f6bdf575ep-7))  /* x^5 */  \
    C(float_f(0x1.6c16c16c16c16c16c16d368364e2p-10)) /* x^6 */  \
    C(float_f(0x1.a01a01a01a01a0590ca1ac6dcc69p-13)) /* x^7 */  \
    C(float_f(0x1.a01a01a01a01a0108a9457ffb65fp-16)) /* x^8 */  \
    C(float_f(0x1.71de3a556854f71bd8a635612402p-19)) /* x^9 */  \
    C(float_f(0x1.27e4fb77893532e49bb6b17b8eb6p-22)) /* x^10 */ \
    C(float_f(0x1.ae64950597fac96d697415072c82p-26)) /* x^11 */ \
    C(float_f(0x1.1eeda891ce2db82e5dc0d4c8994bp-29)) /* x^12 */

/*
 * 2^(j/32) as hi + lo, from nickle:
 *
 *   # bits in each of hi and lo
 *   int p = 113;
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
#define EXP_TAB(C)                                                                                 \
    C(float_f(0x1p+0), float_f(0x0p+0))                                                            \
    C(float_f(0x1.059b0d31585743ae7c548eb68ca4p+0),                                                \
      float_f(0x1.7fe53e3495f7df4baf84a05e2a0dp-116))                                              \
    C(float_f(0x1.0b5586cf9890f6298b92b71842aap+0),                                                \
      float_f(-0x1.f26f5bafdd30c53d757515ea64ebp-114))                                             \
    C(float_f(0x1.11301d0125b50a4ebbf1aed9318dp+0),                                                \
      float_f(-0x1.53a33b854e9911a8bd8e8794f00ap-116))                                             \
    C(float_f(0x1.172b83c7d517adcdf7c8c50eb14ap+0),                                                \
      float_f(0x1.e480d5427fdf5d61a4fc8f09af74p-114))                                              \
    C(float_f(0x1.1d4873168b9aa7805b8028990f08p+0),                                                \
      float_f(-0x1.59d2f77e46e7a64c3eb8a3798e48p-114))                                             \
    C(float_f(0x1.2387a6e75623866c1fadb1c15cb6p+0),                                                \
      float_f(-0x1.b13f35ea65bf482586c876fe1a85p-114))                                             \
    C(float_f(0x1.29e9df51fdee12c25d15f5a24aa4p+0),                                                \
      float_f(-0x1.0d5dbd4fdcb7f0049fd7e5024e5ap-114))                                             \
    C(float_f(0x1.306fe0a31b7152de8d5a46305c86p+0),                                                \
      float_f(-0x1.21343d8cbc9d60afd0e50e934682p-116))                                             \
    C(float_f(0x1.371a7373aa9caa7145502f454798p+0),                                                \
      float_f(0x1.f8f84945afe71a66f90cbb4ecd85p-114))                                              \
    C(float_f(0x1.3dea64c12342235b41223e13d774p+0),                                                \
      float_f(-0x1.174d1f51f6ef660eaeef034400c2p-118))                                             \
    C(float_f(0x1.44e086061892d03136f409df01ap+0),                                                 \
      float_f(-0x1.0ac312de3d921e9b8a8d2c2c336fp-114))                                             \
    C(float_f(0x1.4bfdad5362a271d4397afec42e21p+0),                                                \
      float_f(-0x1.fc9c45d1ea63a8607d1b4ec6cebp-116))                                              \
    C(float_f(0x1.5342b569d4f81df0a83c49d86a64p+0),                                                \
      float_f(-0x1.6331ab837acff49f6d7368d8777fp-117))                                             \
    C(float_f(0x1.5ab07dd48542958c93015191eb34p+0),                                                \
      float_f(0x1.76235f204a0381a7ef6d8b2f8a0cp-114))                                              \
    C(float_f(0x1.6247eb03a5584b1f0fa06fd2da43p+0),                                                \
      float_f(-0x1.138c541823376291d44341893b79p-114))                                             \
    C(float_f(0x1.6a09e667f3bcc908b2fb1366ea95p+0),                                                \
      float_f(0x1.f4f8eb7b05d449dd426768bd642cp-114))                                              \
    C(float_f(0x1.71f75e8ec5f73dd2370f2ef0acd7p+0),                                                \
      float_f(-0x1.a5e5a54e930baefa912cdd2876c1p-115))                                             \
    C(float_f(0x1.7a11473eb0186d7d51023f6cda1fp+0),                                                \
      float_f(0x1.7bd0ad9a5de5814c7a086cd25f01p-114))                                              \
    C(float_f(0x1.82589994cce128acf88afab34a01p+0),                                                \
      float_f(0x1.ed5acb977581ea65a737bfbfb9cbp-117))                                              \
    C(float_f(0x1.8ace5422aa0db5ba7c55a192c9bbp+0),                                                \
      float_f(0x1.f376b0f939998251a36c7686006ep-115))                                              \
    C(float_f(0x1.93737b0cdc5e4f4501c3f2540a23p+0), float_f(-0x1.681da853f24e0be6c880b22fdcp-115)) \
    C(float_f(0x1.9c49182a3f0901c7c46b071f2be6p+0),                                                \
      float_f(-0x1.c89486bcf7a39e4dbd2ea21633a8p-114))                                             \
    C(float_f(0x1.a5503b23e255c8b424491caf87bdp+0),                                                \
      float_f(-0x1.febd6feb1fa3f0420d402c4ce7e6p-114))                                             \
    C(float_f(0x1.ae89f995ad3ad5e8734d1773205ap+0), float_f(0x1.fef0eb99d7a9102c58b5ae09d6dp-114)) \
    C(float_f(0x1.b7f76f2fb5e46eaa7b081ab53c53p+0),                                                \
      float_f(0x1.532240f0d5b92d896ab309d868eep-114))                                              \
    C(float_f(0x1.c199bdd85529c2220cb12a091ba6p+0),                                                \
      float_f(0x1.9e51125928d998490010e5cce9f9p-114))                                              \
    C(float_f(0x1.cb720dcef90691503cbd1e949db7p+0),                                                \
      float_f(0x1.8765566b032db74fb56677e6adb1p-114))                                              \
    C(float_f(0x1.d5818dcfba48725da05aeb66e0ddp+0),                                                \
      float_f(-0x1.5829d82a98fde240371f413970bap-114))                                             \
    C(float_f(0x1.dfc97337b9b5eb968cac39ed291bp+0),                                                \
      float_f(0x1.c896a513bf56ed5492e49c943842p-114))                                              \
    C(float_f(0x1.ea4afa2a490d9858f73a18f5db3p+0), float_f(0x1.f86dea20610ceee13eb7bb006527p-116)) \
    C(float_f(0x1.f50765b6e4540674f84b762862bbp+0), float_f(-0x1.9bffc80ef2b517591dbdda6b205bp-122))

/* ln(2)/32 in pieces of 93, 93 and 113 bits; |n| < 2^20 makes n times the first two exact */
#define EXP_LN2N1   float_f(0x1.62e42fefa39ef35793c7673p-6)
#define EXP_LN2N2   float_f(0x1.f97b57a079a193394c5b16cp-108)
#define EXP_LN2N3   float_f(0x1.41a2eb71755f457cf70ec40dbd76p-202)
#define EXP_INVLN2N float_f(0x1.71547652b82fe1777d0ffda0d23ap+5) /* 32/ln(2) */

#endif /* _EXP_CORE_128_H_ */
