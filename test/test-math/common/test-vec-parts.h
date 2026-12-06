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
 * Included after each vector table, named by TEST_VEC. When the
 * table was split (TEST_VEC_SPLIT_TABLES and TEST_VEC_PARTS > 1),
 * list the parts in TEST_VEC##_parts. Test loops are wrapped in
 * TEST_VEC_BEGIN(N) / TEST_VEC_END() and count to TEST_VEC_COUNT(N);
 * for split tables, those walk the parts with test_N_vec pointing at
 * each in turn.
 */

#if TEST_VEC_SPLIT_TABLES && defined(TEST_VEC_PARTS) && TEST_VEC_PARTS > 1

#define TEST_VEC_PART(n) { MATH_CONCAT(TEST_VEC, n), count(MATH_CONCAT(TEST_VEC, n)) }

static const struct {
    __typeof__(TEST_VEC[0]) *vec;
    size_t                   n;
} MATH_CONCAT(TEST_VEC, _parts)[] = {
    { TEST_VEC, count(TEST_VEC) },
    TEST_VEC_PART(_1),
#if TEST_VEC_PARTS > 2
    TEST_VEC_PART(_2),
#endif
#if TEST_VEC_PARTS > 3
    TEST_VEC_PART(_3),
#endif
#if TEST_VEC_PARTS > 4
    TEST_VEC_PART(_4),
#endif
#if TEST_VEC_PARTS > 5
    TEST_VEC_PART(_5),
#endif
#if TEST_VEC_PARTS > 6
    TEST_VEC_PART(_6),
#endif
#if TEST_VEC_PARTS > 7
    TEST_VEC_PART(_7),
#endif
#if TEST_VEC_PARTS > 8
#error too many vector table parts
#endif
};

#undef TEST_VEC_PART

#ifndef TEST_VEC_BEGIN
#define TEST_VEC_BEGIN(N)                                                                \
    for (size_t _part = 0; _part < count(test_##N##_vec_parts); _part++) {               \
        __typeof__(test_##N##_vec[0]) *test_##N##_vec = test_##N##_vec_parts[_part].vec;
#define TEST_VEC_END()    }
#define TEST_VEC_COUNT(N) (test_##N##_vec_parts[_part].n)
#endif

#else

#ifndef TEST_VEC_BEGIN
#define TEST_VEC_BEGIN(N)
#define TEST_VEC_END()
#define TEST_VEC_COUNT(N) count(test_##N##_vec)
#endif

#endif

#undef TEST_VEC
