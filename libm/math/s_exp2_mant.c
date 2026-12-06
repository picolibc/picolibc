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

#include "fdlibm.h"
#include "math_config.h"

#if defined(_NEED_FLOAT64) && defined(__DOUBLE_MATH_FIXED)
/* Used by expm1, pow and tanh as well, with or without the old double code */
/*
 * 2^(f / 2^64) as Q62, in [2^62, 2^63). With 2^(j/32) from the table
 * and eight terms of the Taylor series of 2^r - 1, r < 1/32, it is
 * within 2^-60 relative.
 */
HIDDEN uint64_t
__math_exp2_mant(uint64_t f)
{
    /*
     * 2^(j/32) as Q62, from nickle:
     *
     *   # 2^(j/32) rounded to Q62, 4 to a line
     *   for (int j = 0; j < 32; j++) {
     *       int v = floor(2 ** imprecise(62 + j / 32, 400) + 1/2);
     *       printf("0x%016xULL%s", v, j == 31 ? "\n" : j % 4 == 3 ? ",\n" : ", ");
     *   }
     */
    static const uint64_t exp2_q62[32] = {
        0x4000000000000000ULL, 0x4166c34c5615d0ecULL, 0x42d561b3e6243d8aULL, 0x444c0740496d4294ULL,
        0x45cae0f1f545eb73ULL, 0x47521cc5a2e6a9e0ULL, 0x48e1e9b9d588e19bULL, 0x4a7a77d47f7b84b1ULL,
        0x4c1bf828c6dc54b8ULL, 0x4dc69cdceaa72a9cULL, 0x4f7a993048d088d7ULL, 0x513821818624b40cULL,
        0x52ff6b54d8a89c75ULL, 0x54d0ad5a753e077cULL, 0x56ac1f752150a563ULL, 0x5891fac0e95612c8ULL,
        0x5a827999fcef3242ULL, 0x5c7dd7a3b17dcf75ULL, 0x5e8451cfac061b5fULL, 0x6096266533384a2bULL,
        0x62b39508aa836d6fULL, 0x64dcdec3371793d1ULL, 0x6712460a8fc24072ULL, 0x69540ec8f895722dULL,
        0x6ba27e656b4eb57aULL, 0x6dfddbcbed791babULL, 0x70666f76154a7089ULL, 0x72dc8373be41a454ULL,
        0x75606373ee921c97ULL, 0x77f25ccdee6d7ae6ULL, 0x7a92be8a92436616ULL, 0x7d41d96db915019dULL
    };
    uint64_t r = f & ((1ULL << 59) - 1);
    uint64_t c = exp2_q62[f >> 59];
    uint64_t p;
    uint32_t r32 = (uint32_t)(r >> 32);

    /*
     * (ln 2)^n / n! as Q64. r^n < 2^-5n scales the error in the terms
     * for n from 8 down to 6: sum those in 32 bits
     */
    p = 0x0000ffe6U + (uint32_t)(((uint64_t)0x0000162cU * r32) >> 32);
    p = (uint64_t)(0x000a1849U + (uint32_t)(((uint64_t)(uint32_t)p * r32) >> 32)) << 32;
    p = 0x005761ff9e299cc4ULL + __mulhi64(p, r);
    p = 0x0276556df749cee5ULL + __mulhi64(p, r);
    p = 0x0e35846b82505fc6ULL + __mulhi64(p, r);
    p = 0x3d7f7bff058b1d51ULL + __mulhi64(p, r);
    p = 0xb17217f7d1cf79acULL + __mulhi64(p, r);
    p = __mulhi64(p, r);
    /* 2^(f / 2^64) as Q62, in [2^62, 2^63) */
    return c + __mulhi64(c, p);
}
#endif
