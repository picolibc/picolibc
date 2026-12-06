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

#define _GNU_SOURCE
#define WANT_FLOAT64
#include "local-math.h"
#include "exp_64_fixed.h"

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* without double hardware, exceptions or rounding modes, in fixed point */
__float64
name(exp10)(__float64 x)
{
    uint64_t ux = f64_to_u64(x), ax = ux & 0x7fffffffffffffffULL;

    if (ax >= 0x40734413509f79feULL) { /* |x| >= 308.25, infinite or NaN */
        if (ax > 0x7ff0000000000000ULL)
            return __math_quiet64(x);
        if (ux == 0x7ff0000000000000ULL)
            return x; /* exp10(+inf) = +inf */
        if (ux == 0xfff0000000000000ULL)
            return 0.0; /* exp10(-inf) = 0 */
        if (!(ux >> 63)) {
            if (ux > 0x40734413509f79feULL)
                return __math_oflow(0);
        } else if (ux > 0xc07439b746e36b52ULL) { /* rounds to zero */
            return __math_uflow(0);
        }
    }
    if (ax < 0x3c70000000000000ULL) /* |x| < 2^-56: exp10(x) rounds to 1 */
        return 1.0;
    {
        /* exp10(x) = 2^(x log2(10)), with log2(10) as Q126 */
        int      k;
        uint64_t f = __math_mul_fixed(ux, 0xd49a784bcd1b8afeULL, 0x492bf6ff4dafdb4dULL, 1, &k);

        return __math_exp2_fixed(k, f);
    }
}

_MATH_ALIAS_d_d(exp10)

#endif
