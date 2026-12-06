/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2020 Keith Packard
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
#include <fenv.h>
#include <math.h>
#include <stdio.h>
#include <stdbool.h>
#include "../../test-denorm.h"

#if __has_attribute(__always_inline__)
#define ALWAYS_INLINE __inline __attribute__((__always_inline__))
#else
#define ALWAYS_INLINE __inline
#endif

#ifdef __sh__
#if !(defined(__SH4__) || defined(__SH4_SINGLE__) || defined(__SH4_SINGLE_ONLY__))
#define GDB_SIMULATOR
#endif
#endif

#ifdef _RX_PID
#define TEST_CONST
#else
#define TEST_CONST const
#endif

#ifndef FE_DIVBYZERO
#define FE_DIVBYZERO 0
#endif
#ifndef FE_INVALID
#define FE_INVALID 0
#endif
#ifndef FE_OVERFLOW
#define FE_OVERFLOW 0
#endif
#ifndef FE_UNDERFLOW
#define FE_UNDERFLOW 0
#endif

static ALWAYS_INLINE float
opt_barrier_float(float x)
{
    volatile float y = x;
    return y;
}

static ALWAYS_INLINE double
opt_barrier_double(double x)
{
    volatile double y = x;
    return y;
}

#if __SIZEOF_LONG_DOUBLE__ > 0 && defined(_TEST_LONG_DOUBLE)
static ALWAYS_INLINE long double
opt_barrier_long_double(long double x)
{
    volatile long double y = x;
    return y;
}
#endif

#ifdef __clang__
#define clang_barrier_long_double(x) opt_barrier_long_double(x)
#define clang_barrier_double(x)      opt_barrier_double(x)
#define clang_barrier_float(x)       opt_barrier_float(x)
#else
#define clang_barrier_long_double(x) (x)
#define clang_barrier_double(x)      (x)
#define clang_barrier_float(x)       (x)
#endif

#define scat(a, b) a##b

#ifdef __RX__
/* GCC hangs when building these tests? */
#undef _TEST_LONG_DOUBLE
#endif

#if defined(__m68k__) && !defined(__mcoldfire__) && !defined(__HAVE_68881__)
#undef _TEST_LONG_DOUBLE
#endif

/* Tests with long doubles */
#ifdef _TEST_LONG_DOUBLE

#ifdef __LONG_DOUBLE_NOEXCEPT
#define EXCEPTION_TEST 0
#else
#define EXCEPTION_TEST MATH_ERREXCEPT
#endif

#define _PASTE_LDBL(exp) 0x.fp##exp##L
#define PASTE_LDBL(exp)  _PASTE_LDBL(exp)

#define BIG              PASTE_LDBL(__LDBL_MAX_EXP__)
#define SMALL            __LDBL_DENORM_MIN__
#define FLOAT_T          long double
#define HAS_DENORM()     long_double_has_denorm()
#define force_eval(x)    clang_barrier_long_double(x)

#define makemathname(s)  scat(s, l)

#include "test-math-errhandling-tests.c"

#undef BIG
#undef SMALL
#undef force_eval
#undef makemathname
#undef FLOAT_T
#undef HAS_DENORM
#undef EXCEPTION_TEST
#endif

/* Tests with doubles */
#ifdef __DOUBLE_NOEXCEPT
#define EXCEPTION_TEST 0
#else
#define EXCEPTION_TEST MATH_ERREXCEPT
#endif
/* as for float below: math-float-path=fixed on double hardware */
#undef EXCEPTION_SKIP
#ifdef __MATH_FLOAT_PATH_FIXED
#define EXCEPTION_SKIP 1
#endif

#if __SIZEOF_DOUBLE__ == 4
#define BIG   3e38
#define SMALL 1e-45
#else
#define BIG   1.7e308
#define SMALL 5e-324
#endif
#define FLOAT_T         double
#define HAS_DENORM()    double_has_denorm()
#define force_eval(x)   clang_barrier_double(x)

#define makemathname(s) s

#include "test-math-errhandling-tests.c"

#undef BIG
#undef SMALL
#undef force_eval
#undef makemathname
#undef FLOAT_T
#undef HAS_DENORM
#undef EXCEPTION_TEST

/* Tests with floats */
#define EXCEPTION_TEST MATH_ERREXCEPT
#define BIG            3e38
#define SMALL          1e-45
#define force_eval(x)  clang_barrier_float(x)
#define FLOAT_T        float
#define HAS_DENORM()   float_has_denorm()
#ifdef __FLOAT_NOEXCEPT
#undef EXCEPTION_TEST
#define EXCEPTION_TEST 0
#endif
/*
 * With math-float-path=fixed on float hardware, the hardware raises
 * exceptions that the fixed point code does not: check neither way
 */
#undef EXCEPTION_SKIP
#ifdef __MATH_FLOAT_PATH_FIXED
#define EXCEPTION_SKIP 1
#endif
#define makemathname(s) scat(s, f)

#include "test-math-errhandling-tests.c"

int
main(void)
{
    int result = 0;

    printf("Double tests:\n");
    result += run_tests();
#ifdef _TEST_LONG_DOUBLE
    printf("Long double tests:\n");
#ifdef __m68k__
    volatile long double zero = 0.0L;
    volatile long double one = 1.0L;
    volatile long double check = nextafterl(zero, one);
    if (check + check == zero) {
        printf("m68k emulating long double with double, skipping\n");
    } else
#endif
        result += run_testsl();
#endif
    printf("Float tests:\n");
    result += run_testsf();
#ifdef __RX__
    if (result) {
        printf("Expected failure on RX target, ignoring\n");
        result = 77;
    }
#endif
    return result;
}
