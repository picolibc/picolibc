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

#include "local-math.h"

/*
 * 1/√a in Q15 at the middle of each eighth of [1, 4), from nickle:
 *
 *   int rne(rational q) {
 *           int f = floor(q + 1/2);
 *           if (f - q == 1/2 && f % 2 != 0)
 *                   f--;
 *           return f;
 *   }
 *   printf("const __rodata uint16_t __math_rsqrt_tab[24] = {\n");
 *   for (int i = 0; i < 24; i++) {
 *           real r = 1 / Math::sqrt(imprecise(1 + (2 * i + 1) / 16, 128)) * 2**15;
 *           printf("0x%04x,\n", rne(mantissa(r) * 2**exponent(r)));
 *   }
 *   printf("};\n");
 */
const __rodata uint16_t __math_rsqrt_tab[24] = {
    0x7c2e, 0x7576, 0x6fba, 0x6ac2, 0x6666, 0x6289, 0x5f13, 0x5bf5, 0x5921, 0x568b, 0x542c, 0x51fc,
    0x4ff6, 0x4e14, 0x4c53, 0x4aaf, 0x4925, 0x47b2, 0x4654, 0x450a, 0x43d1, 0x42a8, 0x418e, 0x4082,
};
