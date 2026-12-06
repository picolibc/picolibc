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

/*
 * Argument reduction and double evaluation shared by sinpi, cospi
 * and tanpi, included after the per-format constants.
 */

#include "sinpi_kernel_inc.c"
#include "cospi_kernel_inc.c"

/*
 * ax = k/2 + r, |r| <= 1/4, for finite ax >= 0, returning k mod 4; only
 * the low two bits of k are meaningful for large ax. Below 2^30, k
 * comes from the integer part of 2 ax and its fraction, all exact in
 * any rounding mode. Above, a float is an even integer and the
 * larger formats use _rem_half.
 */
TRIG_INLINE int
pi_reduce(float_t ax, float_t *r)
{
    if (ax < float_f(0x1p30)) {
        float_t t = ax * float_f(2.0);
        int32_t k = (int32_t)t;

        if (t - (float_t)k > float_f(0.5))
            k++;
        *r = ax - (float_t)k * float_f(0.5);
        return (int)(k & 3);
    }
#if FLOAT_MANT_DIG <= 31
    *r = float_f(0.0);
    return 0;
#else
    return name(_rem_half)(ax, r);
#endif
}
