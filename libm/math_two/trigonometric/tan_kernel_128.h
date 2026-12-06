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

/* 128-bit tan constants, included by the 128-bit trigonometric functions */

/*
 * tan(x) = x + x^3 (T1 + x^2 T2 + ...), minimax with relative
 * error 2^-119.6 on [-0.67434, 0.67434], from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(tan(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27,29,31,33,35,37,39,41,43,45,47,49,
 *                 51,53,55|],
 *                 [|quad...|], [2^-40;0.67434], floating, relative, x);
 *   print("static const float_t tan_coef[TAN_N] = {");
 *   for i from 3 to 55 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define TAN_N   27
#define TAN_BIG float_f(0.67434)
static const float_t tan_coef[TAN_N] = {
    float_f(0x1.5555555555555555555555555584p-2),  float_f(0x1.1111111111111111111111101339p-3),
    float_f(0x1.ba1ba1ba1ba1ba1ba1ba1f72638fp-5),  float_f(0x1.664f4882c10f9f32d6b7df7e5e3dp-6),
    float_f(0x1.226e355e6c23c8f5b75f20515ff8p-7),  float_f(0x1.d6d3d0e157ddfb5dfc0f6f4b4df1p-9),
    float_f(0x1.7da36452b75e2bee52fbf8020ap-10),   float_f(0x1.355824803674292a172c0fa63716p-11),
    float_f(0x1.f57d7734d16f536295063880fa84p-13), float_f(0x1.967e18afc9d3960b3a57451376dp-14),
    float_f(0x1.497d8eea4321e802c6f3d98110f3p-15), float_f(0x1.0b132d372e8dc8a7039663b898bp-16),
    float_f(0x1.b0f72d93e73dab6abe356d5b81b5p-18), float_f(0x1.5ef2d58eeb5b70874bd72669ef01p-19),
    float_f(0x1.1c7817376a5193fb760f7defcb22p-20), float_f(0x1.cd255af22129a81e2776966b6e56p-22),
    float_f(0x1.75f0b4c42cfe530af783926e02e1p-23), float_f(0x1.2e11f2db4fdfaf1971bdd87805abp-24),
    float_f(0x1.f59ef067b11e5cdb91496449d542p-26), float_f(0x1.5da82c8289911f04dced47d9c159p-27),
    float_f(0x1.fb083e3b3562b77887fd016033d4p-28), float_f(-0x1.2ed3fc4c8806bd88536ed7d3310dp-29),
    float_f(0x1.89fe0f4cf4df009db68c426464aap-28), float_f(-0x1.25648be9b518ab69b20f50d68c67p-28),
    float_f(0x1.b7526b6020a5dbeba02c84dc3df5p-29), float_f(-0x1.66895bb720bf4f446e5214f83c32p-30),
    float_f(0x1.701fec22384161a0584fa5e435dap-32),
};
