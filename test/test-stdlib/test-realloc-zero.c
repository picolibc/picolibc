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

#define _DEFAULT_SOURCE
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

/* -fanalyzer loses track of pointers stored in volatile objects */
#if ((__GNUC__ == 4 && __GNUC_MINOR__ >= 2) || __GNUC__ > 4)
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
#pragma GCC diagnostic ignored "-Wanalyzer-malloc-leak"
#endif

/*
 * POSIX.1-2024: realloc(ptr, 0) either returns an object, or frees ptr
 * and returns a null pointer with errno set to EINVAL. reallocarray
 * with a zero count goes the same way. glibc frees and leaves errno.
 * The results are kept in volatile objects so that the compiler can't
 * drop the calls.
 */

int
main(void)
{
#ifndef __GLIBC__
    void * volatile p;
    void * volatile q;

    p = malloc(8);
    if (!p) {
        printf("malloc failed\n");
        return 1;
    }
    errno = 0;
    q = realloc(p, 0);
    if (q == NULL && errno != EINVAL) {
        printf("realloc(ptr, 0) returned NULL with errno %d\n", errno);
        return 1;
    }
    free(q);

    p = malloc(8);
    if (!p) {
        printf("malloc failed\n");
        return 1;
    }
    errno = 0;
    q = reallocarray(p, 0, 8);
    if (q == NULL && errno != EINVAL) {
        printf("reallocarray(ptr, 0, 8) returned NULL with errno %d\n", errno);
        return 1;
    }
    free(q);
#endif

    printf("success\n");
    return 0;
}
