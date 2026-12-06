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
 * Special vectors carry the exceptions and errno a function must
 * produce. Generators list them after the regular vectors, under
 * TEST_SPECIAL, as
 *
 *      { .x = REAL(...), .y = REAL(...), .exc = ..., .err = ..., .flags = ... },
 *
 * and define TEST_HAS_SPECIAL when there are any. check_except applies
 * the rules shared by every function test.
 */

#ifndef _TEST_EXCEPT_H_
#define _TEST_EXCEPT_H_

#include <errno.h>
#include <fenv.h>
#include <stdbool.h>

#ifndef FE_DIVBYZERO
#define FE_DIVBYZERO 0
#endif
#ifndef FE_INEXACT
#define FE_INEXACT 0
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

#define TEST_EXCEPT   (FE_DIVBYZERO | FE_INEXACT | FE_INVALID | FE_OVERFLOW | FE_UNDERFLOW)

#define F_ZEROSIGN    0x01 /* the sign of a zero result matters */
#define F_INEXACT     0x02 /* FE_INEXACT must match too */
#define F_UFLOW_ERRNO 0x04 /* errno may be ERANGE on underflow (C23 7.12.1p6) */
#define F_DENORM      0x08 /* needs subnormals */
#define F_QNAN        0x10 /* has a quiet NaN argument */

#ifdef __sh__
#if !(defined(__SH4__) || defined(__SH4_SINGLE__) || defined(__SH4_SINGLE_ONLY__))
/* the GDB simulator has no exceptions */
#define TEST_EXCEPT_IGNORE
#endif
#endif

static inline const char *
except_name(int e)
{
    static char buf[2][64];
    static int  b;
    char       *s = buf[b];

    b ^= 1;
    s[0] = '\0';
    if (!e)
        return "none";
    if (e & FE_INVALID)
        strcat(s, "|INVALID");
    if (e & FE_DIVBYZERO)
        strcat(s, "|DIVBYZERO");
    if (e & FE_OVERFLOW)
        strcat(s, "|OVERFLOW");
    if (e & FE_UNDERFLOW)
        strcat(s, "|UNDERFLOW");
    if (e & FE_INEXACT)
        strcat(s, "|INEXACT");
    return s + 1;
}

/*
 * Whether comparing a quiet NaN raises FE_INVALID, as older QEMU m68k
 * FCMP does; fixed QEMU no longer does, kept for older QEMU in CI
 */
static inline bool
qnan_compare_signals(void)
{
    static volatile float qnan = (float)NAN, zero = 0.0f;
    static int            signals = -1;

    if (signals < 0) {
        feclearexcept(FE_ALL_EXCEPT);
        volatile bool r = qnan == zero;
        (void)r;
        signals = fetestexcept(FE_INVALID) != 0;
    }
    return signals;
}

#define EXCEPT_BAD 1
#define ERRNO_BAD  2

/*
 * Check the exceptions and errno from one call. 'noexcept' is set for
 * formats whose code raises no exceptions (__FLOAT_NOEXCEPT etc),
 * 'skip' where exceptions can't be checked either way
 */
static inline int
check_except(int exc, int err, int want_exc, int want_err, int flags, bool noexcept, bool skip,
             bool excess)
{
    int bad = 0;

    if ((math_errhandling & MATH_ERREXCEPT) && !noexcept) {
        int mask = TEST_EXCEPT;

        /* a tiny result rounded only from the wider format may not underflow */
        if (excess && (want_exc & FE_INEXACT))
            want_exc &= ~FE_UNDERFLOW;

        /* a quiet NaN may raise FE_INVALID where compares do */
        if ((flags & F_QNAN) && qnan_compare_signals())
            mask &= ~FE_INVALID;
        /* underflow can be set for inexact operations */
        if (want_exc & FE_INEXACT)
            mask &= ~FE_UNDERFLOW;
        else if (!(flags & F_INEXACT))
            mask &= ~FE_INEXACT;
        if ((exc & (want_exc | mask)) != want_exc)
            bad |= EXCEPT_BAD;
    } else if (!skip && exc) {
#if defined(__clang__)
        /* clang may raise inexact in code built for no exceptions */
        if (exc != FE_INEXACT)
#endif
            bad |= EXCEPT_BAD;
    }
#ifdef TEST_EXCEPT_IGNORE
    bad = 0;
#endif
    if (math_errhandling & MATH_ERRNO) {
        if (err != want_err && !((flags & F_UFLOW_ERRNO) && err == ERANGE))
            bad |= ERRNO_BAD;
    } else if (err != 0) {
        bad |= ERRNO_BAD;
    }
    return bad;
}

static inline void
print_except(int bad, int exc, int err, int want_exc, int want_err)
{
    if (bad & EXCEPT_BAD)
        printf("      exceptions %s want %s\n", except_name(exc),
               (math_errhandling & MATH_ERREXCEPT) ? except_name(want_exc) : "none");
    if (bad & ERRNO_BAD)
        printf("      errno %d want %d\n", err, (math_errhandling & MATH_ERRNO) ? want_err : 0);
}

#ifdef BINARY32_NOEXCEPT
#define NOEXCEPT32 true
#else
#define NOEXCEPT32 false
#endif
#ifdef BINARY64_NOEXCEPT
#define NOEXCEPT64 true
#else
#define NOEXCEPT64 false
#endif
#ifdef BINARY80_NOEXCEPT
#define NOEXCEPT80 true
#else
#define NOEXCEPT80 false
#endif
#ifdef BINARY128_NOEXCEPT
#define NOEXCEPT128 true
#else
#define NOEXCEPT128 false
#endif

/*
 * Under FLT_EVAL_METHOD 1 (float) or 2 (float and double) the code
 * evaluates in a wider format, where a tiny result may not underflow
 * until it is rounded on return, which then can be exact (C23 7.12.1p6)
 */
#if defined(__FLT_EVAL_METHOD__) && (__FLT_EVAL_METHOD__ == 1 || __FLT_EVAL_METHOD__ == 2)
#define EXCESS32 true
#else
#define EXCESS32 false
#endif
#if defined(__FLT_EVAL_METHOD__) && __FLT_EVAL_METHOD__ == 2
#define EXCESS64 true
#else
#define EXCESS64 false
#endif
#define EXCESS80  false
#define EXCESS128 false

/* math-float-path=fixed raises exceptions the hardware path doesn't */
#ifdef __MATH_FLOAT_PATH_FIXED
#define SKIPEXCEPT32 true
#define SKIPEXCEPT64 true
#else
#define SKIPEXCEPT32 false
#define SKIPEXCEPT64 false
#endif
#define SKIPEXCEPT80  false
#define SKIPEXCEPT128 false

/*
 * -ffinite-math-only code may assume there are no infinities or NaNs,
 * so skip vectors with them in the argument or result. Such builds
 * (rx) have only 32- and 64-bit formats; check the exponent bits, as
 * isinf and isnan are folded
 */
#if defined(__FINITE_MATH_ONLY__) && __FINITE_MATH_ONLY__
static inline bool
special_nonfinite(const volatile void *p, size_t size)
{
    if (size == sizeof(uint32_t)) {
        uint32_t u;
        for (size_t b = 0; b < sizeof(u); b++)
            ((unsigned char *)&u)[b] = ((const volatile unsigned char *)p)[b];
        return ((u >> 23) & 0xff) == 0xff;
    }
    uint64_t u;
    for (size_t b = 0; b < sizeof(u); b++)
        ((unsigned char *)&u)[b] = ((const volatile unsigned char *)p)[b];
    return ((u >> 52) & 0x7ff) == 0x7ff;
}
#define SPECIAL_SKIP_NONFINITE(v)                                                              \
    (special_nonfinite(&(v)->x, sizeof((v)->x)) || special_nonfinite(&(v)->y, sizeof((v)->y)))
#else
#define SPECIAL_SKIP_NONFINITE(v) 0
#endif

/*
 * Run the special vectors in vec for format N; 'call' evaluates the
 * function for argument '_x' of entry 'v'. Sets ret to 0 on failure
 */
#define TEST_SPECIALS(N, vec, call, bound)                                                        \
    for (size_t _s = 0; _s < count(vec); _s++) {                                                  \
        const __typeof__(vec[0]) *v = &vec[_s];                                                   \
        if ((v->flags & F_DENORM) && !has_denorm(v->y))                                           \
            continue;                                                                             \
        if (SPECIAL_SKIP_NONFINITE(v))                                                            \
            continue;                                                                             \
        /*                                                                                        \
         * volatile keeps the compiler from evaluating the call at compile time; the              \
         * argument is copied as bytes, as loading a signaling NaN into an FP register            \
         * (m68k, x87) would quiet it before feclearexcept                                        \
         */                                                                                       \
        volatile binary##N _x;                                                                    \
        for (size_t _b = 0; _b < sizeof(_x); _b++)                                                \
            ((volatile unsigned char *)&_x)[_b] = ((const unsigned char *)&v->x)[_b];             \
        errno = 0;                                                                                \
        feclearexcept(FE_ALL_EXCEPT);                                                             \
        volatile binary##N _y = call;                                                             \
        int                _exc = fetestexcept(TEST_EXCEPT);                                      \
        int                _err = errno;                                                          \
        ulp_t              _ulp = ulp##N(_y, v->y);                                               \
        if ((v->flags & F_ZEROSIGN) && _y == 0 && signbit(_y) != signbit(v->y))                   \
            _ulp = MAX_ULP;                                                                       \
        if (_ulp > max_ulp)                                                                       \
            max_ulp = _ulp;                                                                       \
        int _bad = check_except(_exc, _err, v->exc, v->err, v->flags, NOEXCEPT##N, SKIPEXCEPT##N, \
                                EXCESS##N);                                                       \
        if (_ulp > (bound) || _bad) {                                                             \
            ret = 0;                                                                              \
            printf("  special %zu " FMT##N " got " FMT##N " want " FMT##N " ulp %" PRIdULP "\n",  \
                   _s + 1, P##N(v->x), P##N(_y), P##N(v->y), _ulp);                               \
            print_except(_bad, _exc, _err, v->exc, v->err);                                       \
        }                                                                                         \
    }

#endif /* _TEST_EXCEPT_H_ */
