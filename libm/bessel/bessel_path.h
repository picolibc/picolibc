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
 * How each Bessel function family computes, chosen once here so that
 * exactly one of each family's source files builds in every
 * configuration; each file tests its family's selector and whether
 * its format exists (float_t).
 *
 * BES_PATH_32: j0f, j1f, y0f and y1f
 *   BES_IN_SAME   in float           j0_32.c, bessel_32.c
 *   BES_IN_64     in binary64        j0_32_64.c, bessel_32_64.c
 *   BES_IN_FIXED  in fixed point     j0_32_fixed.c, bessel_64_fixed.c
 *
 * BES_PATH_N32: jnf and ynf
 *   BES_IN_64     in binary64        jn_32_64.c
 *   BES_IN_FIXED  in fixed point     jn_32_fixed.c, bessel_64_fixed.c
 *
 * BES_PATH_64: binary64 j0, j1, y0 and y1
 *   BES_IN_SAME   in binary64        j0_64.c, bessel_64.c
 *   BES_IN_FIXED  in fixed point     j0_64_fixed.c, bessel_64_fixed.c
 *
 * jn and yn in binary64, and the binary80 and binary128 functions,
 * have one path each.
 */

#ifndef _BESSEL_PATH_H_
#define _BESSEL_PATH_H_

#define BES_IN_SAME  1
#define BES_IN_64    2
#define BES_IN_FIXED 3

/*
 * Float without hardware uses the fixed point code or binary64,
 * whichever is smaller with -Os and faster otherwise: for speed, fixed
 * point where there is a 32x32 -> 64 multiply; for size, fixed point
 * where there isn't. Where binary64 is in hardware, or neither is,
 * float computes in binary64.
 */
#if defined(__FLOAT_MATH_FIXED) && defined(__DOUBLE_MATH_FIXED)          \
    && (defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)) \
        == defined(__MATH_NO_MUL32X64)
#define BES_PATH_32 BES_IN_FIXED
#elif defined(_NEED_FLOAT64) && (defined(__FLOAT64_HW) || !defined(__FLOAT_HW))
#define BES_PATH_32 BES_IN_64
#else
#define BES_PATH_32 BES_IN_SAME
#endif

/*
 * Without binary64 hardware, jnf and ynf run their recurrences in the
 * fixed point code with the binary64 tables: float pairs lose 2 ulp to
 * the cancellation near the zeros of Yn, and binary64 in software costs
 * far more
 */
#ifdef __FLOAT64_HW
#define BES_PATH_N32 BES_IN_64
#else
#define BES_PATH_N32 BES_IN_FIXED
#endif

#ifdef __DOUBLE_MATH_FIXED
#define BES_PATH_64 BES_IN_FIXED
#else
#define BES_PATH_64 BES_IN_SAME
#endif

/* the binary64 tables, in j0_64_fixed.c and j1_64_fixed.c */
#define BES_FIXED_TABLES (BES_PATH_64 == BES_IN_FIXED || BES_PATH_N32 == BES_IN_FIXED)

/* the fixed point code, in bessel_64_fixed.c */
#define BES_FIXED_CODE (BES_FIXED_TABLES || BES_PATH_32 == BES_IN_FIXED)

#endif /* _BESSEL_PATH_H_ */
