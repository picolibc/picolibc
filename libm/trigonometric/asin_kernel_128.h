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
#define ITRIG_PI_HI float_f(0x1.921fb54442d18469898cc51701b8p1)
#define ITRIG_PI_LO float_f(0x1.cd129024e088a67cc74020bbea64p-114)
#endif

/*
 * asin(x) = x + x^3 (R0 + x^2 R1 + ...) for |x| <= 1/2, so R(z) =
 * (asin(sqrt(z)) / sqrt(z) - 1) / z for z <= 1/4
 */
/*
 * minimax with relative error 2^-118.4 on [2^-60, 1/2], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(asin(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27,29,31,33,35,37,39,41,43,45,47,
 *                 49,51,53,55,57|],
 *                 [|quad...|], [2^-60;1/2], floating, relative, x);
 *   print("static const float_t asin_coef[ASIN_N] = {");
 *   for i from 3 to 57 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ASIN_N 28
static const float_t asin_coef[ASIN_N] = {
    float_f(0x1.55555555555555555555555553cep-3),  float_f(0x1.333333333333333333333343588cp-4),
    float_f(0x1.6db6db6db6db6db6db6d7a89f02bp-5),  float_f(0x1.f1c71c71c71c71c71ce595898112p-6),
    float_f(0x1.6e8ba2e8ba2e8ba2a533411f630bp-6),  float_f(0x1.1c4ec4ec4ec4ec6919c9e41b1a1p-6),
    float_f(0x1.c999999999998afb9e0ca037b037p-7),  float_f(0x1.7a878787878a8bb174364a3bf694p-7),
    float_f(0x1.3fde50d793bb9d7aee3ed6b1ffb5p-7),  float_f(0x1.12ef3cf3de7521848c70a946d69p-7),
    float_f(0x1.df3bd37766f80e9a5fa148623657p-8),  float_f(0x1.a6863daf6e1cef9fbf336df24298p-8),
    float_f(0x1.782dd5e7fe63e869e64218ab5707p-8),  float_f(0x1.51ba6b27b6e838a742eb7a3060a9p-8),
    float_f(0x1.31658defb9698991b268121245efp-8),  float_f(0x1.1608d34182a0188d408f5a4e5c09p-8),
    float_f(0x1.fb0214da7bec0bdee3abf085fc9cp-9),  float_f(0x1.df56404ea1626c156e2b1a536a89p-9),
    float_f(0x1.6e11f3aefd0b44af9892ad784724p-9),  float_f(0x1.6657cb8413a7dc23314e325967dap-8),
    float_f(-0x1.b6250effcc21ef6949291901c137p-8), float_f(0x1.12b11e5a0e612255d932a586e6ffp-5),
    float_f(-0x1.40486d553d9b517899344ddc8e3ep-4), float_f(0x1.5993ed504b4253cf8d26298a994fp-3),
    float_f(-0x1.09e1957832f38820b07172368e9ap-2), float_f(0x1.32cbedc370139ce99a2dffdc113p-2),
    float_f(-0x1.bf2c79f098c45f8946e9364cb59ap-3), float_f(0x1.5a74670b6072864e4f153bc1b355p-4),
};

#endif
