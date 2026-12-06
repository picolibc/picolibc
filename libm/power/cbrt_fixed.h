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

/* shared by the fixed point cbrtf and cbrt */

#ifndef _CBRT_FIXED_H_
#define _CBRT_FIXED_H_

/*
 * (1 + u)^(-1/3) for u in [0, 1) as 0.32, giving Q30, with error
 * 2^-17.6, the coefficients scaled by 2^30, times 2^(-r/3) from the
 * table that gives a^(-1/3) for a = (1 + u) 2^r, as Q31; from Sollya:
 *
 *   prec = 200!;
 *   U = [0; 1];
 *   f = (1 + x)^(-1/3);
 *   p = fpminimax(f, 5, [|30,30,30,30,30,30|], U, fixed, absolute);
 *   print("    int32_t p = " @ coeff(p, 5) * 2^30 @ ";");
 *   print("");
 *   for i from 4 to 0 by -1 do
 *       print("    p = " @ coeff(p, i) * 2^30 @ " + (int32_t)(((int64_t)p * u) >> 32);");
 */
static __always_inline uint32_t
__math_cbrt_rsqrt3(uint32_t u, int r)
{
    /* 2^(-r/3) as Q31 */
    static const __rodata uint32_t cbrt2_tab[3] = { 0x80000000U, 1704458901, 1352829926 };
    int32_t                        p = -18600210;

    p = 77024783 + (int32_t)(((int64_t)p * u) >> 32);
    p = -155090797 + (int32_t)(((int64_t)p * u) >> 32);
    p = 232617935 + (int32_t)(((int64_t)p * u) >> 32);
    p = -357464084 + (int32_t)(((int64_t)p * u) >> 32);
    p = 1073736280 + (int32_t)(((int64_t)p * u) >> 32);
    return (uint32_t)(((uint64_t)((uint32_t)p << 1) * cbrt2_tab[r]) >> 31);
}

#endif /* _CBRT_FIXED_H_ */
