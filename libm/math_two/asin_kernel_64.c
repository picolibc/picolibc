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

#define WANT_FLOAT64
#include "math_two.h"

#ifdef float_t

/*
 * asin(x) = x + x^3 (R0 + x^2 R1 + ...) for |x| <= 1/2, so R(z) =
 * (asin(sqrt(z)) / sqrt(z) - 1) / z for z <= 1/4
 */
/*
 * Sollya:
 *   p = fpminimax(asin(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27|],
 * [|double,double,double,double,double,double,double,double,double,double,double,double,double|],
 * [2^-60;1/2], floating, relative, x); relative error 2^-59.9
 */
#define ASIN_N 13
static const float_t asin_coef[ASIN_N] = {
    float_f(0x1.5555555555577p-3), float_f(0x1.333333332e133p-4), float_f(0x1.6db6db721247bp-5),
    float_f(0x1.f1c71a95002fbp-6), float_f(0x1.6e8bdedebf9dfp-6), float_f(0x1.1c49f077d5bc7p-6),
    float_f(0x1.ca1f8af1f0a39p-7), float_f(0x1.75859dad05d99p-7), float_f(0x1.613c1e6ed724ep-7),
    float_f(0x1.e5fbe88dfe79bp-9), float_f(0x1.639a894e2134p-6),  float_f(-0x1.57fad0dea98b6p-6),
    float_f(0x1.0b45e9f72db93p-5),
};

#include "asin_kernel_inc.c"

#endif
