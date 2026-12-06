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
 * with the arguments the driver takes (.x, or .x1, .x2 and .x3), and
 * define TEST_HAS_SPECIAL when there are any. Rows may sit inside
 * #if lines, which can test SPECIAL_FORMAT (32, 64, 80 or 128).
 * check_except applies the rules shared by every function test.
 */

#ifndef _TEST_EXCEPT_H_
#define _TEST_EXCEPT_H_

#include <errno.h>
#include <fenv.h>
#include <limits.h>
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
#define F_ANY         0x20 /* the result value isn't checked */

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
 * The i387 and 68881 return float and double in registers, which
 * quiets a signaling NaN result and raises FE_INVALID
 */
#if (defined(__i386__) || defined(__HAVE_68881__)) && !defined(_SOFT_FLOAT)
#define SNAN_RET_QUIET32 true
#define SNAN_RET_QUIET64 true
#else
#define SNAN_RET_QUIET32 false
#define SNAN_RET_QUIET64 false
#endif
#define SNAN_RET_QUIET80  false
#define SNAN_RET_QUIET128 false

/* The ColdFire and 68881 FPUs quiet signaling NaN arguments for some functions */
#if defined(__mcffpu__) || defined(__HAVE_68881__)
#define SKIP_SNAN_CHECKS
#endif

/* The 32D and 64L variants that test-math.h sets up */
#ifdef TEST_ALIAS32
#ifndef TEST_FUNC_32D
#define TEST_FUNC_32D TEST_FUNC
#endif
#ifdef __DOUBLE_NOEXCEPT
#define NOEXCEPT32D true
#else
#define NOEXCEPT32D false
#endif
#if defined(__FLT_EVAL_METHOD__) && __FLT_EVAL_METHOD__ == 2
#define EXCESS32D true
#else
#define EXCESS32D false
#endif
#define SKIPEXCEPT32D     SKIPEXCEPT32
#define SNAN_RET_QUIET32D false
#endif

#ifdef TEST_ALIAS64
#ifndef TEST_FUNC_64L
#define TEST_FUNC_64L MATH_CONCAT(TEST_FUNC, l)
#endif
#ifdef __LONG_DOUBLE_NOEXCEPT
#define NOEXCEPT64L true
#else
#define NOEXCEPT64L false
#endif
#define EXCESS64L         false
#define SKIPEXCEPT64L     SKIPEXCEPT64
#define SNAN_RET_QUIET64L false
#endif

/* A driver may map the errno a vector lists, for functions where libcs differ */
#ifndef SPECIAL_ERRNO
#define SPECIAL_ERRNO(e) (e)
#endif

/* 0 for a number, 1 for a quiet NaN and 2 for a signaling NaN, from the bits */
static inline int
special_nan_kind(uint64_t exp, uint64_t exp_max, bool mant, bool quiet)
{
    if (exp != exp_max || !mant)
        return 0;
#if _IEEE_754_2008_SNAN
    return quiet ? 1 : 2;
#else
    return quiet ? 2 : 1;
#endif
}

#ifdef HAS_BINARY32
static inline int
special_nan_kind32(const volatile binary32 *p)
{
    uint32_t u;
    for (size_t b = 0; b < sizeof(u); b++)
        ((unsigned char *)&u)[b] = ((const volatile unsigned char *)p)[b];
    return special_nan_kind((u >> 23) & 0xff, 0xff, (u & 0x7fffff) != 0, (u >> 22) & 1);
}
#endif

#ifdef HAS_BINARY64
static inline int
special_nan_kind64(const volatile binary64 *p)
{
    uint64_t u;
    for (size_t b = 0; b < sizeof(u); b++)
        ((unsigned char *)&u)[b] = ((const volatile unsigned char *)p)[b];
    return special_nan_kind((u >> 52) & 0x7ff, 0x7ff, (u & 0xfffffffffffffULL) != 0, (u >> 51) & 1);
}
#endif

#ifdef HAS_BINARY80
static inline int
special_nan_kind80(const volatile binary80 *p)
{
    ieee_extended_shape_type u;
    for (size_t b = 0; b < sizeof(u); b++)
        ((unsigned char *)&u)[b] = ((const volatile unsigned char *)p)[b];
    return special_nan_kind(u.parts.exp & 0x7fff, 0x7fff, (u.parts.sw & 0x7fffffffffffffffULL) != 0,
                            (u.parts.msw >> 30) & 1);
}
#endif

#ifdef HAS_BINARY128
static inline int
special_nan_kind128(const volatile binary128 *p)
{
    uint64_t u[2], hi, lo;
    for (size_t b = 0; b < sizeof(u); b++)
        ((unsigned char *)u)[b] = ((const volatile unsigned char *)p)[b];
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
    hi = u[1];
    lo = u[0];
#else
    hi = u[0];
    lo = u[1];
#endif
    return special_nan_kind((hi >> 48) & 0x7fff, 0x7fff, (hi & 0xffffffffffffULL) != 0 || lo != 0,
                            (hi >> 47) & 1);
}
#endif

/*
 * The error in the result of a special vector, setting *want_exc
 * when a signaling NaN result comes back quieted. NaN results must
 * match quiet or signaling
 */
#define SPECIAL_ULP(N, T)                                                                    \
    static inline ulp_t special_ulp##T(const volatile binary##N *got, const binary##N *want, \
                                       int flags, int *want_exc)                             \
    {                                                                                        \
        int   want_nan = special_nan_kind##N(want);                                          \
        ulp_t ulp;                                                                           \
        if (want_nan == 2 && SNAN_RET_QUIET##T) {                                            \
            want_nan = 1;                                                                    \
            *want_exc |= FE_INVALID;                                                         \
        }                                                                                    \
        if (flags & F_ANY)                                                                   \
            return 0;                                                                        \
        /* NaNs match by quiet or signaling, not payload */                                  \
        if (want_nan || isnan(*want)) {                                                      \
            if (!isnan(*got) || (want_nan && special_nan_kind##N(got) != want_nan))          \
                return MAX_ULP;                                                              \
            return 0;                                                                        \
        }                                                                                    \
        ulp = ulp##N(*got, *want);                                                           \
        if ((flags & F_ZEROSIGN) && *got == 0 && signbit(*got) != signbit(*want))            \
            ulp = MAX_ULP;                                                                   \
        return ulp;                                                                          \
    }

#ifdef TEST_EXCEPT_IGNORE
/* the GDB simulator gets NaNs wrong too */
#undef special_nan_kind32
#define special_nan_kind32(p) 0
#undef special_nan_kind64
#define special_nan_kind64(p) 0
#endif

#ifdef HAS_BINARY32
SPECIAL_ULP(32, 32)
#endif
#ifdef TEST_ALIAS32
SPECIAL_ULP(32, 32D)
#endif
#ifdef HAS_BINARY64
SPECIAL_ULP(64, 64)
#endif
#ifdef TEST_ALIAS64
SPECIAL_ULP(64, 64L)
#endif
#ifdef HAS_BINARY80
SPECIAL_ULP(80, 80)
#endif
#ifdef HAS_BINARY128
SPECIAL_ULP(128, 128)
#endif

/*
 * Copy an argument as bytes: loading a signaling NaN into an FP
 * register (m68k, x87) would quiet it before feclearexcept, and
 * volatile keeps the compiler from evaluating the call at compile time
 */
#define SPECIAL_ARG(N, name, src)                                               \
    volatile binary##N name;                                                    \
    for (size_t _b = 0; _b < sizeof(name); _b++)                                \
    ((volatile unsigned char *)&name)[_b] = ((const unsigned char *)&(src))[_b]

/*
 * Run the special vectors in vec for format N through the function
 * variant T (N, or 32D or 64L for the aliases above). 'call' calls the
 * function with the arguments the driver's SPECIAL_ARGS(N, v) declares;
 * SPECIAL_PRINT_ARGS(N, v) prints them. Sets ret to 0 on failure
 */
#define TEST_SPECIALS(N, T, vec, call, bound)                                                   \
    for (size_t _s = 0; _s < count(vec); _s++) {                                                \
        const __typeof__(vec[0]) *v = &vec[_s];                                                 \
        if ((v->flags & F_DENORM) && !has_denorm(v->y))                                         \
            continue;                                                                           \
        SPECIAL_ARGS(N, v);                                                                     \
        errno = 0;                                                                              \
        feclearexcept(FE_ALL_EXCEPT);                                                           \
        volatile binary##N _y = call;                                                           \
        int                _exc = fetestexcept(TEST_EXCEPT);                                    \
        int                _err = errno;                                                        \
        int                _want_exc = v->exc;                                                  \
        ulp_t              _ulp = special_ulp##T(&_y, &v->y, v->flags, &_want_exc);             \
        if (_ulp > max_ulp)                                                                     \
            max_ulp = _ulp;                                                                     \
        int _bad = check_except(_exc, _err, _want_exc, SPECIAL_ERRNO(v->err), v->flags,         \
                                NOEXCEPT##T, SKIPEXCEPT##T, EXCESS##T);                         \
        if (_ulp > (bound) || _bad) {                                                           \
            ret = 0;                                                                            \
            printf("  special %zu %s(", _s + 1, MATH_STRING(TEST_FUNC_##T));                    \
            SPECIAL_PRINT_ARGS(N, v);                                                           \
            printf(") got " FMT##N " want " FMT##N " ulp %" PRIdULP "\n", P##N(_y), P##N(v->y), \
                   _ulp);                                                                       \
            print_except(_bad, _exc, _err, _want_exc, SPECIAL_ERRNO(v->err));                   \
        }                                                                                       \
    }

#endif /* _TEST_EXCEPT_H_ */
