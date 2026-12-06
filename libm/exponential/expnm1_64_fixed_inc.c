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

#define _ISOC23_SOURCE
#include "local-math.h"
#include "expm1_64_fixed.h"

#ifdef float_t

/* N^x - 1 in 64-bit fixed point, with the expm1 code generalized to base N */
float_t
name(FUNC)(float_t x)
{
    uint64_t ix = f64_to_u64(x), ax = ix & 0x7fffffffffffffffULL;

    if (ax >= 0x7ff0000000000000ULL || ((ix >> 63) ? ax >= ENM1_NEG64 : ax > ENM1_OFLOW64)) {
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        if (ix >> 63) /* N^x under 2^-55: rounds to -1 */
            return -1.0;
        if (ax == 0x7ff0000000000000ULL)
            return x;
        return __math_oflow(0);
    }
    if (ax == 0)
        return x;
    return __math_expbm1(ix, ENM1_C_HI, ENM1_C_LO, ENM1_C_SH, ENM1_L, ENM1_LS);
}

#endif
