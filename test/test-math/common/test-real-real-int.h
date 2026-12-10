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

#define FMTI32   "%d"
#define FMTI64   "%d"
#define FMTI80   "%d"
#define FMTI128  "%d"
#define PI32(x)  (x)
#define PI64(x)  (x)
#define PI80(x)  (x)
#define PI128(x) (x)
#ifndef AMPER
#define AMPER
#endif

static inline ulp_t
iulp(int x1, int x2)
{
    if (x1 > x2)
        return x1 - x2;
    else
        return x2 - x1;
}

#define iulp32(x1, x2)  iulp(x1, x2)
#define iulp64(x1, x2)  iulp(x1, x2)
#define iulp80(x1, x2)  iulp(x1, x2)
#define iulp128(x1, x2) iulp(x1, x2)

#if defined(HAS_BINARY32) && !defined(SKIP_BINARY32)

static TEST_CONST struct {
    binary32 x1;
    binary32 x2;
    int      y;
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

static int
test_binary32(void)
{
    size_t i;
    int    ret = 1;
    max_ulp = 0;
    ulp_t math_ulp_binary32 = math_find_ulp_binary32();

    printf("test %s\n", MATH_STRING(TEST_FUNC_32));
    TEST_VEC_BEGIN(32)
    for (i = 0; i < TEST_VEC_COUNT(32); i++) {
        if (SKIP_DENORM32(test_32_vec[i].x1) || SKIP_DENORM32(test_32_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        int   y = TEST_FUNC_32(AMPER test_32_vec[i].x1, AMPER test_32_vec[i].x2);
        ulp_t ulp = iulp32(y, test_32_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary32) {
            ret = 0;
            printf("%5zu " FMT32 " " FMT32 " got " FMTI32 " want " FMTI32 " ulp %" PRIdULP "\n",
                   i + 1, P32(test_32_vec[i].x1), P32(test_32_vec[i].x2), PI32(y),
                   PI32(test_32_vec[i].y), ulp);
        }
    }
    TEST_VEC_END()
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
    int      y;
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

static int
test_binary64(void)
{
    size_t i;
    int    ret = 1;
    max_ulp = 0;
    ulp_t math_ulp_binary64 = math_find_ulp_binary64();

    printf("test %s\n", MATH_STRING(TEST_FUNC_64));
    TEST_VEC_BEGIN(64)
    for (i = 0; i < TEST_VEC_COUNT(64); i++) {
        if (SKIP_DENORM64(test_64_vec[i].x1) || SKIP_DENORM64(test_64_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        int   y = TEST_FUNC_64(AMPER test_64_vec[i].x1, AMPER test_64_vec[i].x2);
        ulp_t ulp = iulp64(y, test_64_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary64) {
            ret = 0;
            printf("%5zu " FMT64 " " FMT64 " got " FMTI64 " want " FMTI64 " ulp %" PRIdULP "\n",
                   i + 1, P64(test_64_vec[i].x1), P64(test_64_vec[i].x2), PI64(y),
                   PI64(test_64_vec[i].y), ulp);
        }
    }
    TEST_VEC_END()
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
    int      y;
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
        if (SKIP_DENORM80(test_80_vec[i].x1) || SKIP_DENORM80(test_80_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        int   y = TEST_FUNC_80(AMPER test_80_vec[i].x1, AMPER test_80_vec[i].x2);
        ulp_t ulp = iulp80(y, test_80_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary80) {
            ret = 0;
            printf("%5zu " FMT80 " " FMT80 " got " FMTI80 " want " FMTI80 " ulp %" PRIdULP "\n",
                   i + 1, P80(test_80_vec[i].x1), P80(test_80_vec[i].x2), PI80(y),
                   PI80(test_80_vec[i].y), ulp);
        }
    }
    TEST_VEC_END()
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
    int       y;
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
        if (SKIP_DENORM128(test_128_vec[i].x1) || SKIP_DENORM128(test_128_vec[i].x2)) {
            printf("Skipping denorm value\n");
            continue;
        }
        int   y = TEST_FUNC_128(AMPER test_128_vec[i].x1, AMPER test_128_vec[i].x2);
        ulp_t ulp = iulp128(y, test_128_vec[i].y);
        if (ulp > max_ulp)
            max_ulp = ulp;
        if (ulp > math_ulp_binary128) {
            ret = 0;
            printf("%5zu " FMT128 " " FMT128 " got " FMTI128 " want " FMTI128 " ulp %" PRIdULP "\n",
                   i + 1, P128(test_128_vec[i].x1), P128(test_128_vec[i].x2), PI128(y),
                   PI128(test_128_vec[i].y), ulp);
        }
    }
    TEST_VEC_END()
    printf("  max ulp %" PRIdULP "\n", max_ulp);
    return ret;
}

#else
#define test_binary128() 1
#endif

int
main(void)
{
    const char spaces[] = "                  ";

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
    size_t      want_len = 13;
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
