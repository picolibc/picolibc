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
 * Survey of C23 F.2.2 signaling NaN handling (FE_SNANS_ALWAYS_SIGNAL):
 * every operator and <math.h> function given a signaling NaN raises
 * "invalid" and returns a quiet NaN, except the non-computational
 * ones (fabs, copysign, unary -, the classification macros,
 * totalorder, totalordermag, getpayload), which raise nothing.
 *
 * Arguments are copied as bytes and read through volatile objects so
 * that the caller doesn't load them into an FP register (which quiets
 * a signaling NaN on m68k and x87) before feclearexcept. Each gap is
 * printed; the test fails only when picolibc defines FE_SNANS_ALWAYS_SIGNAL.
 */

#define __STDC_WANT_IEC_60559_EXT__
#define __STDC_WANT_IEC_60559_BFP_EXT__
#define _GNU_SOURCE
#define _ISOC23_SOURCE
#include <fenv.h>
#include <float.h>
#include <math.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#ifndef FE_INVALID
#define FE_INVALID 0
#endif
#ifndef FE_ALL_EXCEPT
#define FE_ALL_EXCEPT 0
#endif

/* F.4 makes NaN to integer conversion raise invalid; UBSan calls it undefined */
#ifdef __has_attribute
#if __has_attribute(__no_sanitize__)
#define NO_CAST_CHECK __attribute__((__no_sanitize__("float-cast-overflow")))
#endif
#endif
#ifndef NO_CAST_CHECK
#define NO_CAST_CHECK
#endif

static int gaps, checks;

static void
gap(const char *type, const char *name, const char *what)
{
    printf("GAP %s %s: %s\n", type, name, what);
    gaps++;
}

/* copy n bytes, so that a signaling NaN never passes through an FP register */
static void
copy_bytes(volatile void *dst, const volatile void *src, size_t n)
{
    volatile unsigned char       *d = dst;
    const volatile unsigned char *s = src;

    while (n--)
        *d++ = *s++;
}

/* raised exceptions, cleared */
static int
take_except(void)
{
    int e = fetestexcept(FE_ALL_EXCEPT);

    feclearexcept(FE_ALL_EXCEPT);
    return e;
}

#define T          float
#define SUF        f
#define TNAME      "float"
#define SNAN_VAL   __builtin_nansf("")
#define QNAN_VAL   __builtin_nanf("")
#define NARROW_OPS 0
#define TEST_FN    test_snan_float
#define LGAMMA_R   lgammaf_r
#include "test-snan.h"

#define T double
#define SUF
#define TNAME      "double"
#define SNAN_VAL   __builtin_nans("")
#define QNAN_VAL   __builtin_nan("")
#define NARROW_OPS 1
#define TEST_FN    test_snan_double
#define LGAMMA_R   lgamma_r
#include "test-snan.h"

#if defined(_TEST_LONG_DOUBLE) && defined(__HAVE_LONG_DOUBLE_MATH)
#define T          long double
#define SUF        l
#define TNAME      "long double"
#define SNAN_VAL   __builtin_nansl("")
#define QNAN_VAL   __builtin_nanl("")
#define NARROW_OPS 2
#define TEST_FN    test_snan_long_double
#define LGAMMA_R   lgammal_r
#include "test-snan.h"
#endif

int
main(void)
{
    if (FE_INVALID == 0 || !(math_errhandling & MATH_ERREXCEPT)) {
        printf("no FE_INVALID exception, skipping\n");
        return 77;
    }
    test_snan_float();
    test_snan_double();
#if defined(_TEST_LONG_DOUBLE) && defined(__HAVE_LONG_DOUBLE_MATH)
    test_snan_long_double();
#endif
    printf("%d gaps in %d checks\n", gaps, checks);
#if defined(FE_SNANS_ALWAYS_SIGNAL) && defined(__PICOLIBC__)
    return gaps != 0;
#else
    return 0;
#endif
}
