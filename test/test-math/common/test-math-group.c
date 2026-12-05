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
 * Runs several math tests in one program. Each test's main was
 * renamed to test_math_<name> when compiled; TEST_MATH_GROUP lists
 * them as T(name) T(name) ... With no arguments, run every test,
 * otherwise only the named ones ('-' and '_' match each other).
 */

#include <stdio.h>
#include <string.h>

#define T(n) int test_math_##n(void);
TEST_MATH_GROUP
#undef T

static const struct {
    const char *name;
    int         (*func)(void);
} tests[] = {
#define T(n) { #n, test_math_##n },
    TEST_MATH_GROUP
#undef T
};

#define NTESTS (sizeof(tests) / sizeof(tests[0]))

static int
name_match(const char *a, const char *b)
{
    for (; *a && *b; a++, b++) {
        char ca = *a == '-' ? '_' : *a;
        char cb = *b == '-' ? '_' : *b;
        if (ca != cb)
            return 0;
    }
    return *a == *b;
}

static int
run(size_t t, int *fail, int *ran)
{
    int ret = tests[t].func();
    if (ret == 77) {
        printf("%s: skipped\n", tests[t].name);
    } else {
        ++*ran;
        if (ret != 0) {
            printf("%s: FAILED\n", tests[t].name);
            *fail = 1;
        }
    }
    return ret;
}

int
main(int argc, char **argv)
{
    int    fail = 0, ran = 0;
    size_t t;

    if (argc <= 1) {
        for (t = 0; t < NTESTS; t++)
            run(t, &fail, &ran);
    } else {
        for (int a = 1; a < argc; a++) {
            for (t = 0; t < NTESTS; t++)
                if (name_match(argv[a], tests[t].name))
                    break;
            if (t == NTESTS) {
                printf("%s: unknown test\n", argv[a]);
                fail = 1;
                continue;
            }
            run(t, &fail, &ran);
        }
    }
    if (fail)
        return 1;
    if (!ran)
        return 77;
    return 0;
}
