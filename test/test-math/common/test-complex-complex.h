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

#if defined(HAS_BINARY32) && !defined(SKIP_BINARY32)

static TEST_CONST struct {
    cbinary32 x1, x2, y;
} test_32_vec[] = {
#define TEST_VEC                                                      test_32_vec
#define COMPLEX(r32, i32, r64, i64, r80, i80, r80m, i80m, r128, i128) CMPLX32(r32, i32)
#define TEST_DUP_FORMAT                                               DUP32
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef COMPLEX
};
#include "test-vec-parts.h"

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
        if (SKIP_CDENORM32(test_32_vec[i].x1) || SKIP_CDENORM32(test_32_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        volatile cbinary32 y = TEST_FUNC_32(test_32_vec[i].x1, test_32_vec[i].x2);
        ulp_t              ulp = culp32(y, test_32_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary32) {
            ret = 0;
            cbinary32 yv = y;
            printf("%5zu " FMT32 " + " FMT32 " i " FMT32 " + " FMT32 " i got " FMT32 " + " FMT32
                   " i want " FMT32 " + " FMT32 " i ulp %" PRIdULP "\n",
                   i + 1, P32(creal32(test_32_vec[i].x1)), P32(cimag32(test_32_vec[i].x1)),
                   P32(creal32(test_32_vec[i].x2)), P32(cimag32(test_32_vec[i].x2)),
                   P32(creal32(yv)), P32(cimag32(yv)), P32(creal32(test_32_vec[i].y)),
                   P32(cimag32(test_32_vec[i].y)), ulp);
        }
    }
    TEST_VEC_END()
    printf("max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}
#else
#define test_binary32() 1
#endif

#if defined(HAS_BINARY64) && !defined(SKIP_BINARY64)
static TEST_CONST struct {
    cbinary64 x1, x2, y;
} test_64_vec[] = {
#define TEST_VEC                                                      test_64_vec
#define COMPLEX(r32, i32, r64, i64, r80, i80, r80m, i80m, r128, i128) CMPLX64(r64, i64)
#define TEST_DUP_FORMAT                                               DUP64
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef COMPLEX
};
#include "test-vec-parts.h"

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
        if (SKIP_CDENORM64(test_64_vec[i].x1) || SKIP_CDENORM64(test_64_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        volatile cbinary64 y = TEST_FUNC_64(test_64_vec[i].x1, test_64_vec[i].x2);
        ulp_t              ulp = culp64(y, test_64_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary64) {
            ret = 0;
            cbinary64 yv = y;
            printf("%5zu " FMT64 " + " FMT64 " i " FMT64 " + " FMT64 " i got " FMT64 " + " FMT64
                   " i want " FMT64 " + " FMT64 " i ulp %" PRIdULP "\n",
                   i + 1, P64(creal64(test_64_vec[i].x1)), P64(cimag64(test_64_vec[i].x1)),
                   P64(creal64(test_64_vec[i].x2)), P64(cimag64(test_64_vec[i].x2)),
                   P64(creal64(yv)), P64(cimag64(yv)), P64(creal64(test_64_vec[i].y)),
                   P64(cimag64(test_64_vec[i].y)), ulp);
        }
    }
    TEST_VEC_END()
    printf("max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary64() 1
#endif

#ifdef HAS_BINARY80
static TEST_CONST struct {
    cbinary80 x1, x2, y;
} test_80_vec[] = {
#define TEST_VEC test_80_vec
#define COMPLEX(r32, i32, r64, i64, r80, i80, r80m, i80m, r128, i128) \
    COMPLEX80(r80, i80, r80m, i80m)
#define TEST_DUP_FORMAT REAL80(DUP80, DUP80M)
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef COMPLEX
};
#include "test-vec-parts.h"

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
        if (SKIP_CDENORM80(test_80_vec[i].x1) || SKIP_CDENORM80(test_80_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        volatile cbinary80 y = TEST_FUNC_80(test_80_vec[i].x1, test_80_vec[i].x2);
        ulp_t              ulp = culp80(y, test_80_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary80) {
            ret = 0;
            cbinary80 yv = y;
            printf("%5zu " FMT80 " + " FMT80 " i " FMT80 " + " FMT80 " i got " FMT80 " + " FMT80
                   " i want " FMT80 " + " FMT80 " i ulp %" PRIdULP "\n",
                   i + 1, P80(creal80(test_80_vec[i].x1)), P80(cimag80(test_80_vec[i].x1)),
                   P80(creal80(test_80_vec[i].x2)), P80(cimag80(test_80_vec[i].x2)),
                   P80(creal80(yv)), P80(cimag80(yv)), P80(creal80(test_80_vec[i].y)),
                   P80(cimag80(test_80_vec[i].y)), ulp);
        }
    }
    TEST_VEC_END()
    printf("max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary80() 1
#endif

#ifdef HAS_BINARY128
static TEST_CONST struct {
    cbinary128 x1, x2, y;
} test_128_vec[] = {
#define TEST_VEC                                                      test_128_vec
#define COMPLEX(r32, i32, r64, i64, r80, i80, r80m, i80m, r128, i128) CMPLX128(r128, i128)
#define TEST_DUP_FORMAT                                               DUP128
#include TEST_VECTORS
#undef TEST_DUP_FORMAT
#undef COMPLEX
};
#include "test-vec-parts.h"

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
        if (SKIP_CDENORM128(test_128_vec[i].x1) || SKIP_CDENORM128(test_128_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        volatile cbinary128 y = TEST_FUNC_128(test_128_vec[i].x1, test_128_vec[i].x2);
        ulp_t               ulp = culp128(y, test_128_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary128) {
            ret = 0;
            cbinary128 yv = y;
            printf("%5zu " FMT128 " + " FMT128 " i " FMT128 " + " FMT128 " i got " FMT128
                   " + " FMT128 " i want " FMT128 " + " FMT128 " i ulp %" PRIdULP "\n",
                   i + 1, P128(creal128(test_128_vec[i].x1)), P128(cimag128(test_128_vec[i].x1)),
                   P128(creal128(test_128_vec[i].x2)), P128(cimag128(test_128_vec[i].x2)),
                   P128(creal128(yv)), P128(cimag128(yv)), P128(creal128(test_128_vec[i].y)),
                   P128(cimag128(test_128_vec[i].y)), ulp);
        }
    }
    TEST_VEC_END()
    printf("max ulp %" PRIdULP "\n", max_ulp);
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
    size_t      extra = want_len - len;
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
