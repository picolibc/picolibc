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

#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

#include "exp_32_fixed.h"

/*
 * 2^(j/32) as Q30, from nickle:
 *
 *   # 2^(j/32) rounded to Q30, 8 to a line
 *   for (int j = 0; j < 32; j++) {
 *       int v = floor(2 ** imprecise(30 + j / 32, 400) + 1/2);
 *       printf("0x%08x,%s", v, j % 8 == 7 ? "\n" : " ");
 *   }
 */
const __rodata uint32_t name(_exp2_fixed_tab)[32] = {
    0x40000000, 0x4166c34c, 0x42d561b4, 0x444c0740, 0x45cae0f2, 0x47521cc6, 0x48e1e9ba, 0x4a7a77d4,
    0x4c1bf829, 0x4dc69cdd, 0x4f7a9930, 0x51382182, 0x52ff6b55, 0x54d0ad5a, 0x56ac1f75, 0x5891fac1,
    0x5a82799a, 0x5c7dd7a4, 0x5e8451d0, 0x60962665, 0x62b39509, 0x64dcdec3, 0x6712460b, 0x69540ec9,
    0x6ba27e65, 0x6dfddbcc, 0x70666f76, 0x72dc8374, 0x75606374, 0x77f25cce, 0x7a92be8b, 0x7d41d96e,
};

/*
 * (e^x - 1) / x - 1 = c1 x + c2 x^2 + ... for |x| <= 1/4, coefficients scaled by 2^31,
 * absolute error 2^-35.0, from Sollya:
 *
 *   prec = 300!;
 *   p = fpminimax((exp(x) - 1)/x - 1, [|1,2,3,4,5,6|], [|31,31,31,31,31,31|], [-1/4; 1/4],
 *                 fixed, absolute);
 *   s = "= {";
 *   for i from 6 to 1 by -1 do {
 *       s = s @ " " @ coeff(p, i) * 2^31;
 *       if i > 1 then s = s @ ",";
 *   };
 *   print(s @ " };");
 */
const __rodata int32_t name(_expm1_fixed_c)[6]
    = { 427012, 2988195, 17895652, 89478325, 357913942, 1073741825 };

#endif
