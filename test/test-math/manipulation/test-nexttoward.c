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

#define _DEFAULT_SOURCE

/*
 * nexttoward needs long double; the m68k without an FPU, targets
 * without long double math and IBM double-double long double don't
 * have it
 */
#if !defined(_TEST_LONG_DOUBLE)                                                   \
    || (defined(__m68k__) && !defined(__mcoldfire__) && !defined(__HAVE_68881__)) \
    || __LDBL_MANT_DIG__ == 106
#define SKIP_BINARY32
#define SKIP_BINARY64
#define SKIP_BINARY80
#define SKIP_BINARY128
#endif

#define TEST_VECTORS "test-nexttoward.h"
#define TEST_FUNC    nexttoward

#include "test-math.h"

#ifdef HAS_BINARY32
/*
 * Pass a signaling NaN y as a long double signaling NaN; converting
 * it from float would quiet it first, without FE_INVALID in soft
 * float conversions
 */
static float
nexttoward_snan_f(float x, float y)
{
    volatile float vy = y;
    if (special_nan_kind32(&vy) == 2)
        return nexttowardf(x, signbit(y) ? -__builtin_nansl("") : __builtin_nansl(""));
    return nexttowardf(x, y);
}
#define nexttowardf(x, y) nexttoward_snan_f(x, y)

#ifdef TEST_ALIAS32
/* likewise for nexttoward where double is binary32 */
static double
nexttoward_snan_d(double x, double y)
{
    volatile binary32 vy;
    __builtin_memcpy((binary32 *)&vy, &y, sizeof(vy));
    if (special_nan_kind32(&vy) == 2)
        return nexttoward(x, signbit(y) ? -__builtin_nansl("") : __builtin_nansl(""));
    return nexttoward(x, y);
}
#undef TEST_FUNC_32D
#define TEST_FUNC_32D nexttoward_snan_d
#endif
#endif

#include "test-real-real.h"
