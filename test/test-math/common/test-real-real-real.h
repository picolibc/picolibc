/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2025 Keith Packard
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

#include "test-math.h"

#define SPECIAL_ARGS(N, v)        \
    SPECIAL_ARG(N, _x1, (v)->x1); \
    SPECIAL_ARG(N, _x2, (v)->x2); \
    SPECIAL_ARG(N, _x3, (v)->x3)
#define SPECIAL_NONFINITE_ARGS(N, v)                                  \
    (special_nonfinite(N, &(v)->x1) || special_nonfinite(N, &(v)->x2) \
     || special_nonfinite(N, &(v)->x3))
#define SPECIAL_PRINT_ARGS(N, v)                                                        \
    printf(FMT##N ", " FMT##N ", " FMT##N, P##N((v)->x1), P##N((v)->x2), P##N((v)->x3))

#if defined(HAS_BINARY32) && !defined(SKIP_BINARY32)

static TEST_CONST struct {
    binary32 x1;
    binary32 x2;
    binary32 x3;
    binary32 y;
    MODE_FIELDS(binary32)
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
    binary32 x1, x2, x3;
    binary32 y;
    MODE_FIELDS(binary32)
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
    max_ulp = 0;
    ulp_t math_ulp_binary32 = math_find_ulp_binary32();

    printf("test %s\n", MATH_STRING(TEST_FUNC_32));
    TEST_MODES_BEGIN(32)
    TEST_VEC_BEGIN(32)
    for (i = 0; i < TEST_VEC_COUNT(32); i++) {
        if (SKIP_DENORM32(test_32_vec[i].x1) || SKIP_DENORM32(test_32_vec[i].x2)
            || SKIP_DENORM32(test_32_vec[i].x3) || SKIP_WANT(TEST_WANT(&test_32_vec[i], _m))) {
            printf("Skipping denorm value\n");
            continue;
        }
        TEST_CLEAR_INEXACT();
        volatile binary32 y = TEST_FUNC_32(test_32_vec[i].x1, test_32_vec[i].x2, test_32_vec[i].x3);
        int               _inexact = TEST_GET_INEXACT();
        ulp_t             ulp = ulp32(y, TEST_WANT(&test_32_vec[i], _m));
        if (TEST_INEXACT_BAD(32, &test_32_vec[i], _inexact))
            ulp = MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary32) {
            ret = 0;
            printf("%5zu " FMT32 " " FMT32 " " FMT32 " got " FMT32 " want " FMT32 " ulp %" PRIdULP
                   "\n",
                   i + 1, P32(test_32_vec[i].x1), P32(test_32_vec[i].x2), P32(test_32_vec[i].x3),
                   P32(y), P32(TEST_WANT(&test_32_vec[i], _m)), ulp);
        }
    }
    TEST_VEC_END()
    TEST_MODES_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS(32, 32, test_32_special, TEST_FUNC_32(_x1, _x2, _x3), math_ulp_binary32)
#ifdef TEST_ALIAS32
    TEST_SPECIALS(32, 32D, test_32_special, TEST_FUNC_32D(_x1, _x2, _x3), math_ulp_binary32)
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
    binary64 x1;
    binary64 x2;
    binary64 x3;
    binary64 y;
    MODE_FIELDS(binary64)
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
    binary64 x1, x2, x3;
    binary64 y;
    MODE_FIELDS(binary64)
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
    max_ulp = 0;
    ulp_t math_ulp_binary64 = math_find_ulp_binary64();

    printf("test %s\n", MATH_STRING(TEST_FUNC_64));
    TEST_MODES_BEGIN(64)
    TEST_VEC_BEGIN(64)
    for (i = 0; i < TEST_VEC_COUNT(64); i++) {
        if (SKIP_DENORM64(test_64_vec[i].x1) || SKIP_DENORM64(test_64_vec[i].x2)
            || SKIP_DENORM64(test_64_vec[i].x3) || SKIP_WANT(TEST_WANT(&test_64_vec[i], _m))) {
            printf("Skipping denorm value\n");
            continue;
        }
        TEST_CLEAR_INEXACT();
        volatile binary64 y = TEST_FUNC_64(test_64_vec[i].x1, test_64_vec[i].x2, test_64_vec[i].x3);
        int               _inexact = TEST_GET_INEXACT();
        ulp_t             ulp = ulp64(y, TEST_WANT(&test_64_vec[i], _m));
        if (TEST_INEXACT_BAD(64, &test_64_vec[i], _inexact))
            ulp = MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary64) {
            ret = 0;
            printf("%5zu " FMT64 " " FMT64 " " FMT64 " got " FMT64 " want " FMT64 " ulp %" PRIdULP
                   "\n",
                   i + 1, P64(test_64_vec[i].x1), P64(test_64_vec[i].x2), P64(test_64_vec[i].x3),
                   P64(y), P64(TEST_WANT(&test_64_vec[i], _m)), ulp);
        }
    }
    TEST_VEC_END()
    TEST_MODES_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS(64, 64, test_64_special, TEST_FUNC_64(_x1, _x2, _x3), math_ulp_binary64)
#ifdef TEST_ALIAS64
    TEST_SPECIALS(64, 64L, test_64_special, TEST_FUNC_64L(_x1, _x2, _x3), math_ulp_binary64)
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
    binary80 x1;
    binary80 x2;
    binary80 x3;
    binary80 y;
    MODE_FIELDS(binary80)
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
    binary80 x1, x2, x3;
    binary80 y;
    MODE_FIELDS(binary80)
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
    TEST_MODES_BEGIN(80)
    TEST_VEC_BEGIN(80)
    for (i = 0; i < TEST_VEC_COUNT(80); i++) {
        if (SKIP_DENORM80(test_80_vec[i].x1) || SKIP_DENORM80(test_80_vec[i].x2)
            || SKIP_DENORM80(test_80_vec[i].x3) || SKIP_WANT(TEST_WANT(&test_80_vec[i], _m))) {
            printf("Skipping denorm value\n");
            continue;
        }
        TEST_CLEAR_INEXACT();
        volatile binary80 y = TEST_FUNC_80(test_80_vec[i].x1, test_80_vec[i].x2, test_80_vec[i].x3);
        int               _inexact = TEST_GET_INEXACT();
        ulp_t             ulp = ulp80(y, TEST_WANT(&test_80_vec[i], _m));
        if (TEST_INEXACT_BAD(80, &test_80_vec[i], _inexact))
            ulp = MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary80) {
            ret = 0;
            printf("%5zu " FMT80 " " FMT80 " " FMT80 " got " FMT80 " want " FMT80 " ulp %" PRIdULP
                   "\n",
                   i + 1, P80(test_80_vec[i].x1), P80(test_80_vec[i].x2), P80(test_80_vec[i].x3),
                   P80(y), P80(TEST_WANT(&test_80_vec[i], _m)), ulp);
        }
    }
    TEST_VEC_END()
    TEST_MODES_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS(80, 80, test_80_special, TEST_FUNC_80(_x1, _x2, _x3), math_ulp_binary80)
#endif
    printf("  max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary80() 1
#endif

#if defined(HAS_BINARY128) && !defined(SKIIP_BINARY128)
static TEST_CONST struct {
    binary128 x1;
    binary128 x2;
    binary128 x3;
    binary128 y;
    MODE_FIELDS(binary128)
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
    binary128 x1, x2, x3;
    binary128 y;
    MODE_FIELDS(binary128)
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
    TEST_MODES_BEGIN(128)
    TEST_VEC_BEGIN(128)
    for (i = 0; i < TEST_VEC_COUNT(128); i++) {
        if (SKIP_DENORM128(test_128_vec[i].x1) || SKIP_DENORM128(test_128_vec[i].x2)
            || SKIP_DENORM128(test_128_vec[i].x3) || SKIP_WANT(TEST_WANT(&test_128_vec[i], _m))) {
            printf("Skipping denorm value\n");
            continue;
        }
        TEST_CLEAR_INEXACT();
        volatile binary128 y
            = TEST_FUNC_128(test_128_vec[i].x1, test_128_vec[i].x2, test_128_vec[i].x3);
        int   _inexact = TEST_GET_INEXACT();
        ulp_t ulp = ulp128(y, TEST_WANT(&test_128_vec[i], _m));
        if (TEST_INEXACT_BAD(128, &test_128_vec[i], _inexact))
            ulp = MAX_ULP;
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary128) {
            ret = 0;
            printf("%5zu " FMT128 " " FMT128 " " FMT128 " got " FMT128 " want " FMT128
                   " ulp %" PRIdULP "\n",
                   i + 1, P128(test_128_vec[i].x1), P128(test_128_vec[i].x2),
                   P128(test_128_vec[i].x3), P128(y), P128(TEST_WANT(&test_128_vec[i], _m)), ulp);
        }
    }
    TEST_VEC_END()
    TEST_MODES_END()
#ifdef TEST_HAS_SPECIAL
    TEST_SPECIALS(128, 128, test_128_special, TEST_FUNC_128(_x1, _x2, _x3), math_ulp_binary128)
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
    const char spaces[] = "               ";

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
    size_t      want_len = 10;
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
