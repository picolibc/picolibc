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
#include "log_32_fixed.h"

#if defined(float_t) && defined(__FLOAT_MATH_FIXED)

/*
 * c for the 32 intervals of the mantissa, as Q from nickle fixed.5c Q, and
 * with a second argument -log2(c) as Q55:
 *
 *   int q = string_to_integer(argv[1]);
 *   # 1/v for v the middle of interval j of [1, 2), as Q, halved from j = 16 on,
 *   # and 1 next to 1
 *   int c(int j) {
 *       if (j == 0 || j == 31)
 *           return 2**q;
 *       int s = j < 16 ? q : q + 1;
 *       return floor(2**s / (1 + (j + 1/2) / 32) + 1/2);
 *   }
 *   for (int j = 0; j < 32; j++)
 *       if (dim(argv) > 2)
 *           printf("    %dLL,\n", floor(-Math::log2(imprecise(c(j) / 2**q, 200)) * 2**55 + 1/2));
 *       else if (q == 31)
 *           printf("    0x%08x,\n", c(j));
 *       else
 *           printf("    %d,\n", c(j));
 */
/*
 * c ≈ 1/v as Q31, v the middle of each interval of the mantissa,
 * halved from 16 on so v is in [0.75, 1.5) (1/mantissa as Q32 there),
 * and 1 next to 1: fixed.5c 31
 */
const __rodata uint32_t __math_logf_fixed_c[32] = {
    0x80000000, 0x7a44c6b0, 0x76b981db, 0x73615a24, 0x70381c0e, 0x6d3a06d4, 0x6a63bd82, 0x67b23a54,
    0x6522c3f3, 0x62b2e43e, 0x60606060, 0x5e293206, 0x5c0b8170, 0x5a05a05a, 0x58160581, 0x563b48c2,
    0xa8e83f57, 0xa57eb503, 0xa237c32b, 0x9f1165e7, 0x9c09c09c, 0x991f1a51, 0x964fda6c, 0x939a85c4,
    0x90fdbc09, 0x8e78356d, 0x8c08c08c, 0x89ae408a, 0x8767ab5f, 0x85340853, 0x83126e98, 0x80000000,
};

/* −log₂ c as Q55: fixed.5c 31 t */
const __rodata int64_t __math_logf_fixed_t[32] = {
    0LL,
    2381114022099632LL,
    3910005622206624LL,
    5395208574321506LL,
    6839150501858903LL,
    8244062143431804LL,
    9611998112255132LL,
    10944854921905727LL,
    12244386781792085LL,
    13512219536272984LL,
    14749862951611100LL,
    15958721299022203LL,
    17140103225474754LL,
    18295230019793057LL,
    19425243379633983LL,
    20531212043430340LL,
    -14414658997032309LL,
    -13353835109327464LL,
    -12314229109646380LL,
    -11295008868831583LL,
    -10295390240510005LL,
    -9314633462657542LL,
    -8352039907669807LL,
    -7406949020835205LL,
    -6478735661559014LL,
    -5566807590233696LL,
    -4670603203869605LL,
    -3789589462964410LL,
    -2923259950282053LL,
    -2071133212805259LL,
    -1232751073357746LL,
    0LL,
};

#endif
