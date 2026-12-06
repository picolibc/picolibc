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

#ifndef _TEST_DENORM_H_
#define _TEST_DENORM_H_

#include <float.h>
#include <stdint.h>
#include <string.h>

/*
 * Check the bits for a subnormal value, as comparisons treat them as
 * zero when the target has none
 */

static inline int
float_is_subnormal(float x)
{
    uint32_t u;
    memcpy(&u, &x, sizeof(u));
    return (u & 0x7f800000) == 0 && (u & 0x007fffff) != 0;
}

static inline int
double_is_subnormal(double x)
{
#if DBL_MANT_DIG == FLT_MANT_DIG
    return float_is_subnormal((float)x);
#else
    uint64_t u;
    memcpy(&u, &x, sizeof(u));
    return (u & 0x7ff0000000000000ULL) == 0 && (u & 0x000fffffffffffffULL) != 0;
#endif
}

static inline int
long_double_is_subnormal(long double x)
{
#if LDBL_MANT_DIG == DBL_MANT_DIG
    return double_is_subnormal((double)x);
#else
    /* Wider formats keep their subnormals on all of our targets */
    return x != 0 && (x < 0 ? -x : x) < LDBL_MIN;
#endif
}

/*
 * Check whether each type keeps subnormal values: not where float.h
 * says so (RX and v850 with the FPU), and otherwise at run time, for
 * hardware set to flush them to zero (x86 SSE with FTZ and DAZ). RH850
 * flushes MIN/2 to MIN when rounding up, so check the bits of MIN/2
 * instead of comparing it with zero. Tests use these to skip cases
 * which need them.
 */

static inline int
float_has_denorm(void)
{
#if defined(FLT_HAS_SUBNORM) && FLT_HAS_SUBNORM == 0
    return 0;
#else
    volatile float min = FLT_MIN;
    return float_is_subnormal(min / 2);
#endif
}

static inline int
double_has_denorm(void)
{
#if defined(DBL_HAS_SUBNORM) && DBL_HAS_SUBNORM == 0
    return 0;
#else
    volatile double min = DBL_MIN;
    return double_is_subnormal(min / 2);
#endif
}

static inline int
long_double_has_denorm(void)
{
#if defined(LDBL_HAS_SUBNORM) && LDBL_HAS_SUBNORM == 0
    return 0;
#else
    volatile long double min = LDBL_MIN;
    return long_double_is_subnormal(min / 2);
#endif
}

#define has_denorm(x)                          \
    _Generic((x),                              \
        float: float_has_denorm,               \
        double: double_has_denorm,             \
        long double: long_double_has_denorm)()

#define is_subnormal(x)                           \
    _Generic((x),                                 \
        float: float_is_subnormal,                \
        double: double_is_subnormal,              \
        long double: long_double_is_subnormal)(x)

/* Skip subnormal values when the type has none */
#define skip_denorm(x) (!has_denorm(x) && is_subnormal(x))

#endif /* _TEST_DENORM_H_ */
