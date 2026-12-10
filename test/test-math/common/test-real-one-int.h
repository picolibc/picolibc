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
 * Drive tests of functions taking one real argument and returning an
 * integer type. The vectors hold the result as a value of the argument
 * type: an integer, or an infinity or NaN for results which are
 * special values (TEST_INT_INF, TEST_INT_MINF and TEST_INT_NAN) or
 * unspecified. Vectors with unspecified results, including those out
 * of range of the result type, are skipped.
 *
 * TEST_INT_TYPE and TEST_INT_MIN set the result type, int by default.
 * TEST_INT_BOOL compares results as booleans.
 */

#include "test-math.h"
#include <limits.h>
#include <stdbool.h>

#ifndef TEST_INT_TYPE
#define TEST_INT_TYPE int
#define TEST_INT_MIN  INT_MIN
#endif

typedef TEST_INT_TYPE test_int_t;

/* TEST_FUNC_MACRO tests the type-generic macro TEST_FUNC instead of the functions */
#ifdef TEST_FUNC_MACRO
#define TEST_CALL(f, x) TEST_FUNC(x)
#else
#define TEST_CALL(f, x) (f)(x)
#endif

/* The argument type of each variant, which matters to TEST_FUNC_MACRO */
#define SPECIAL_CAST32(x)  (x)
#define SPECIAL_CAST32D(x) ((double)(x))
#define SPECIAL_CAST64(x)  (x)
#define SPECIAL_CAST64L(x) ((long double)(x))
#define SPECIAL_CAST80(x)  (x)
#define SPECIAL_CAST128(x) (x)

/*
 * The value of an integral y in range of test_int_t, converted 16
 * bits at a time: RX's libgcc __fixsfdi gets values from 2^32 up
 * wrong
 */
#define TEST_INT_VALUE(y)                                              \
    ({                                                                 \
        __typeof__(y)      _y = (y);                                   \
        __typeof__(y)      _a = _y < 0 ? -_y : _y;                     \
        __typeof__(y)      _p = 0x1p48;                                \
        unsigned long long _u = 0;                                     \
        for (int _i = 0; _i < 4; _i++, _p *= (__typeof__(y))0x1p-16) { \
            int32_t _c = (int32_t)(_a / _p);                           \
            _a -= (__typeof__(y))_c * _p;                              \
            _u = (_u << 16) | (uint32_t)_c;                            \
        }                                                              \
        (test_int_t)(_y < 0 ? 0ULL - _u : _u);                         \
    })

#ifdef TEST_INT_BOOL
#define INT_RESULT(r) ((test_int_t)((r) != 0))
#else
#define INT_RESULT(r) ((test_int_t)(r))
#endif

/* Find the result for an expected value, false when it is unspecified */
static bool
want_int(bool nan, int inf, bool in_range, test_int_t value, test_int_t *want)
{
    if (nan) {
#ifdef TEST_INT_NAN
        *want = TEST_INT_NAN;
        return true;
#else
        return false;
#endif
    }
    if (inf > 0) {
#ifdef TEST_INT_INF
        *want = TEST_INT_INF;
        return true;
#else
        return false;
#endif
    }
    if (inf < 0) {
#ifdef TEST_INT_MINF
        *want = TEST_INT_MINF;
        return true;
#else
        return false;
#endif
    }
    if (!in_range)
        return false;
    *want = value;
    return true;
}

/*
 * What a function returns for finite results out of range: picolibc
 * saturates, glibc returns the minimum except on Arm
 */
#if defined(__PICOLIBC__) || (defined(__GLIBC__) && (defined(__aarch64__) || defined(__arm__)))
#define TEST_INT_SAT(max, min) (max)
#else
#define TEST_INT_SAT(max, min) (min)
#endif

/*
 * Special vectors also check finite results out of range of the
 * result type, where the driver gives what the function returns
 * (TEST_INT_SAT_MAX and TEST_INT_SAT_MIN)
 */
static inline bool
want_special_int(bool nan, int inf, bool in_range, int sign, test_int_t value, test_int_t *want)
{
    if (!nan && !inf && !in_range) {
#if defined(TEST_INT_SAT_MAX) && defined(TEST_INT_SAT_MIN)
        *want = sign > 0 ? TEST_INT_SAT_MAX : TEST_INT_SAT_MIN;
        return true;
#else
        (void)sign;
        return false;
#endif
    }
    return want_int(nan, inf, in_range, value, want);
}

#define SPECIAL_NONFINITE_ARGS(N, v) special_nonfinite(N, &(v)->x)
#define SPECIAL_PRINT_ARGS(N, v)     printf(FMT##N, P##N((v)->x))

/* Run the special vectors in vec, like TEST_SPECIALS */
#define TEST_SPECIALS_INT(N, T, vec, func)                                                        \
    for (size_t _s = 0; _s < count(vec); _s++) {                                                  \
        const __typeof__(vec[0]) *v = &vec[_s];                                                   \
        if ((v->flags & F_DENORM) && !has_denorm(v->y))                                           \
            continue;                                                                             \
        if (SPECIAL_SKIP_NONFINITE(N, v, &v->y))                                                  \
            continue;                                                                             \
        SPECIAL_ARG(N, _x, v->x);                                                                 \
        binary##N  _w = v->y;                                                                     \
        bool       _in_range = _w >= (binary##N)TEST_INT_MIN && _w < -(binary##N)TEST_INT_MIN;    \
        test_int_t _want = 0;                                                                     \
        bool       _check = !(v->flags & F_ANY)                                                   \
            && want_special_int(isnan(_w), isinf(_w) ? (_w < 0 ? -1 : 1) : 0, _in_range,          \
                                _w < 0 ? -1 : 1, _in_range ? TEST_INT_VALUE(_w) : 0, &_want);     \
        errno = 0;                                                                                \
        feclearexcept(FE_ALL_EXCEPT);                                                             \
        test_int_t _got = INT_RESULT(TEST_CALL(func, SPECIAL_CAST##T(_x)));                       \
        int        _exc = fetestexcept(TEST_EXCEPT);                                              \
        int        _err = errno;                                                                  \
        int _bad = check_except(_exc, _err, v->exc, SPECIAL_ERRNO(v->err), v->flags, NOEXCEPT##T, \
                                SKIPEXCEPT##T, EXCESS##T);                                        \
        if ((_check && _got != _want) || _bad) {                                                  \
            ret = 0;                                                                              \
            printf("  special %zu %s(", _s + 1, MATH_STRING(func));                               \
            SPECIAL_PRINT_ARGS(N, v);                                                             \
            printf(") got %lld want %lld\n", (long long)_got, (long long)_want);                  \
            print_except(_bad, _exc, _err, v->exc, SPECIAL_ERRNO(v->err));                        \
        }                                                                                         \
    }

#if defined(HAS_BINARY32) && !defined(SKIP_BINARY32)

static TEST_CONST struct {
    binary32 x, y;
} test_32_vec[] = {
#define TEST_VEC                            test_32_vec
#define REAL(r32, r64, r80, r80m, r128)     r32
#define REAL_ULP(r32, r64, r80, r80m, r128) r32
#define TEST_DUP_FORMAT                     DUP32
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
};
#include "test-vec-parts.h"

#ifdef TEST_HAS_SPECIAL
static TEST_CONST struct {
    binary32      x, y;
    int           exc;
    unsigned char err, flags;
} test_32_special[] = {
#define TEST_SPECIAL
#define SPECIAL_FORMAT                      32
#define REAL(r32, r64, r80, r80m, r128)     r32
#define REAL_ULP(r32, r64, r80, r80m, r128) r32
#define TEST_DUP_FORMAT                     DUP32
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
#undef SPECIAL_FORMAT
#undef TEST_SPECIAL
};
#endif

static int
test_binary32(void)
{
    size_t i;
    int    ret = 1;
    ulp_t  math_ulp_binary32 = math_find_ulp_binary32();

    max_ulp = 0;
    printf("test %s\n", MATH_STRING(TEST_FUNC_32));
    TEST_VEC_BEGIN(32)
    for (i = 0; i < TEST_VEC_COUNT(32); i++) {
        binary32   x = test_32_vec[i].x;
        binary32   y = test_32_vec[i].y;
        bool       in_range = y >= (binary32)TEST_INT_MIN && y < -(binary32)TEST_INT_MIN;
        test_int_t want;

        if (SKIP_DENORM32(x)) {
            printf("Skipping denorm value\n");
            continue;
        }
        if (!want_int(isnan(y), isinf(y) ? (y < 0 ? -1 : 1) : 0, in_range,
                      in_range ? TEST_INT_VALUE(y) : 0, &want))
            continue;
        test_int_t got = INT_RESULT(TEST_CALL(TEST_FUNC_32, x));
        ulp_t      ulp = got == want ? 0 : MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary32) {
            ret = 0;
            printf("%5zu " FMT32 " got %lld want %lld\n", i + 1, P32(x), (long long)got,
                   (long long)want);
        }
    }
    TEST_VEC_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS_INT(32, 32, test_32_special, TEST_FUNC_32)
#ifdef TEST_ALIAS32
    TEST_SPECIALS_INT(32, 32D, test_32_special, TEST_FUNC_32D)
#endif
#endif
    printf("  max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary32() 1
#endif

#if defined(HAS_BINARY64) && !defined(SKIP_BINARY64)

static TEST_CONST struct {
    binary64 x, y;
} test_64_vec[] = {
#define TEST_VEC                            test_64_vec
#define REAL(r32, r64, r80, r80m, r128)     r64
#define REAL_ULP(r32, r64, r80, r80m, r128) r64
#define TEST_DUP_FORMAT                     DUP64
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
};
#include "test-vec-parts.h"

#ifdef TEST_HAS_SPECIAL
static TEST_CONST struct {
    binary64      x, y;
    int           exc;
    unsigned char err, flags;
} test_64_special[] = {
#define TEST_SPECIAL
#define SPECIAL_FORMAT                      64
#define REAL(r32, r64, r80, r80m, r128)     r64
#define REAL_ULP(r32, r64, r80, r80m, r128) r64
#define TEST_DUP_FORMAT                     DUP64
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
#undef SPECIAL_FORMAT
#undef TEST_SPECIAL
};
#endif

static int
test_binary64(void)
{
    size_t i;
    int    ret = 1;
    ulp_t  math_ulp_binary64 = math_find_ulp_binary64();

    max_ulp = 0;
    printf("test %s\n", MATH_STRING(TEST_FUNC_64));
    TEST_VEC_BEGIN(64)
    for (i = 0; i < TEST_VEC_COUNT(64); i++) {
        binary64   x = test_64_vec[i].x;
        binary64   y = test_64_vec[i].y;
        bool       in_range = y >= (binary64)TEST_INT_MIN && y < -(binary64)TEST_INT_MIN;
        test_int_t want;

        if (SKIP_DENORM64(x)) {
            printf("Skipping denorm value\n");
            continue;
        }
        if (!want_int(isnan(y), isinf(y) ? (y < 0 ? -1 : 1) : 0, in_range,
                      in_range ? TEST_INT_VALUE(y) : 0, &want))
            continue;
        test_int_t got = INT_RESULT(TEST_CALL(TEST_FUNC_64, x));
        ulp_t      ulp = got == want ? 0 : MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary64) {
            ret = 0;
            printf("%5zu " FMT64 " got %lld want %lld\n", i + 1, P64(x), (long long)got,
                   (long long)want);
        }
    }
    TEST_VEC_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS_INT(64, 64, test_64_special, TEST_FUNC_64)
#ifdef TEST_ALIAS64
    TEST_SPECIALS_INT(64, 64L, test_64_special, TEST_FUNC_64L)
#endif
#endif
    printf("  max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary64() 1
#endif

#if defined(HAS_BINARY80) && !defined(SKIP_BINARY80)

static TEST_CONST struct {
    binary80 x, y;
} test_80_vec[] = {
#define TEST_VEC                            test_80_vec
#define REAL(r32, r64, r80, r80m, r128)     REAL80(r80, r80m)
#define REAL_ULP(r32, r64, r80, r80m, r128) REAL80(r80, r80m)
#define TEST_DUP_FORMAT                     REAL80(DUP80, DUP80M)
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
};
#include "test-vec-parts.h"

#ifdef TEST_HAS_SPECIAL
static TEST_CONST struct {
    binary80      x, y;
    int           exc;
    unsigned char err, flags;
} test_80_special[] = {
#define TEST_SPECIAL
#define SPECIAL_FORMAT                      80
#define REAL(r32, r64, r80, r80m, r128)     REAL80(r80, r80m)
#define REAL_ULP(r32, r64, r80, r80m, r128) REAL80(r80, r80m)
#define TEST_DUP_FORMAT                     REAL80(DUP80, DUP80M)
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
#undef SPECIAL_FORMAT
#undef TEST_SPECIAL
};
#endif

static int
test_binary80(void)
{
    size_t i;
    int    ret = 1;
    ulp_t  math_ulp_binary80 = math_find_ulp_binary80();

    max_ulp = 0;
    if (skip_binary80())
        return ret;
    printf("test %s\n", MATH_STRING(TEST_FUNC_80));
    TEST_VEC_BEGIN(80)
    for (i = 0; i < TEST_VEC_COUNT(80); i++) {
        binary80   x = test_80_vec[i].x;
        binary80   y = test_80_vec[i].y;
        bool       in_range = y >= (binary80)TEST_INT_MIN && y < -(binary80)TEST_INT_MIN;
        test_int_t want;

        if (SKIP_DENORM80(x)) {
            printf("Skipping denorm value\n");
            continue;
        }
        if (!want_int(isnan(y), isinf(y) ? (y < 0 ? -1 : 1) : 0, in_range,
                      in_range ? TEST_INT_VALUE(y) : 0, &want))
            continue;
        test_int_t got = INT_RESULT(TEST_CALL(TEST_FUNC_80, x));
        ulp_t      ulp = got == want ? 0 : MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary80) {
            ret = 0;
            printf("%5zu " FMT80 " got %lld want %lld\n", i + 1, P80(x), (long long)got,
                   (long long)want);
        }
    }
    TEST_VEC_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS_INT(80, 80, test_80_special, TEST_FUNC_80)
#endif
    printf("  max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary80() 1
#endif

#if defined(HAS_BINARY128) && !defined(SKIP_BINARY128)

static TEST_CONST struct {
    binary128 x, y;
} test_128_vec[] = {
#define TEST_VEC                            test_128_vec
#define REAL(r32, r64, r80, r80m, r128)     r128
#define REAL_ULP(r32, r64, r80, r80m, r128) r128
#define TEST_DUP_FORMAT                     DUP128
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
};
#include "test-vec-parts.h"

#ifdef TEST_HAS_SPECIAL
static TEST_CONST struct {
    binary128     x, y;
    int           exc;
    unsigned char err, flags;
} test_128_special[] = {
#define TEST_SPECIAL
#define SPECIAL_FORMAT                      128
#define REAL(r32, r64, r80, r80m, r128)     r128
#define REAL_ULP(r32, r64, r80, r80m, r128) r128
#define TEST_DUP_FORMAT                     DUP128
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef REAL
#undef REAL_ULP
#undef SPECIAL_FORMAT
#undef TEST_SPECIAL
};
#endif

static int
test_binary128(void)
{
    size_t i;
    int    ret = 1;
    ulp_t  math_ulp_binary128 = math_find_ulp_binary128();

    max_ulp = 0;
    printf("test %s\n", MATH_STRING(TEST_FUNC_128));
    TEST_VEC_BEGIN(128)
    for (i = 0; i < TEST_VEC_COUNT(128); i++) {
        binary128  x = test_128_vec[i].x;
        binary128  y = test_128_vec[i].y;
        bool       in_range = y >= (binary128)TEST_INT_MIN && y < -(binary128)TEST_INT_MIN;
        test_int_t want;

        if (SKIP_DENORM128(x)) {
            printf("Skipping denorm value\n");
            continue;
        }
        if (!want_int(isnan(y), isinf(y) ? (y < 0 ? -1 : 1) : 0, in_range,
                      in_range ? TEST_INT_VALUE(y) : 0, &want))
            continue;
        test_int_t got = INT_RESULT(TEST_CALL(TEST_FUNC_128, x));
        ulp_t      ulp = got == want ? 0 : MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary128) {
            ret = 0;
            printf("%5zu " FMT128 " got %lld want %lld\n", i + 1, P128(x), (long long)got,
                   (long long)want);
        }
    }
    TEST_VEC_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS_INT(128, 128, test_128_special, TEST_FUNC_128)
#endif
    printf("  max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary128() 1
#endif

int
main(void)
{
    const char spaces[] = "                         ";

    int        ret = 0;
    max_ulp = math_find_ulp_binary32();
    if (!test_binary32())
        ret = 1;
    ulp_t max_ulp_32 = max_ulp;
    max_ulp = math_find_ulp_binary64();
    if (!test_binary64())
        ret = 1;
    ulp_t max_ulp_64 = max_ulp;
    max_ulp = math_find_ulp_binary80();
    if (!test_binary80())
        ret = 1;
    ulp_t max_ulp_80 = max_ulp;
    max_ulp = math_find_ulp_binary128();
    if (!test_binary128())
        ret = 1;
    ulp_t       max_ulp_128 = max_ulp;

    size_t      len = strlen(MATH_STRING(TEST_FUNC));
    size_t      want_len = 20;
    size_t      extra = len < want_len ? want_len - len : 0;
    const char *space = spaces + strlen(spaces) - extra;
    assert(strlen(space) == extra);
    printf("    { \"%s\",%s %" PRIdULP ", %" PRIdULP ", %" PRIdULP ", %" PRIdULP " }, /* %s */\n",
           MATH_STRING(TEST_FUNC), space, max_ulp_32, max_ulp_64, max_ulp_80, max_ulp_128,
           TESTED_LIBM);
    if (ret)
        printf("FAILED\n");
    else
        printf("PASSED\n");
    return ret;
}
