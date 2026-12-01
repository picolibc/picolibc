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

#include "local-stdio.h"

#ifdef __STDIO_EXIT_FLUSH

static FILE *__stdio_file_list;

/*
 * It would be nice to use LIBC_LOCK here, but that causes locking
 * order issues. We need to hold a lock across the whole sequence of
 * fflush calls to avoid the list changing while we're walking
 * it. fflush locks the individual files. Another thread may invoke an
 * operation locking the file and then calling malloc, which needs
 * LIBC_LOCK. Hence the separate lock. It's allocated in a constructor
 * which runs earlier than any application constructor due to its
 * priority.
 */
#ifndef __SINGLE_THREAD
static _LOCK_RECURSIVE_T __stdio_file_lock;

__constructor(100) static void
__bufio_init_lock(void)
{
    __lock_init_recursive(__stdio_file_lock);
}
#endif

#define BUFIO_LOCK()   __lock_acquire_recursive(__stdio_file_lock)
#define BUFIO_UNLOCK() __lock_release_recursive(__stdio_file_lock)

void
__bufio_add_file(FILE *f)
{
    struct __file_bufio *bf = (struct __file_bufio *)f;

    BUFIO_LOCK();
    bf->next = __stdio_file_list;
    __stdio_file_list = f;
    BUFIO_UNLOCK();
}

void
__bufio_remove_file(FILE *f)
{
    FILE               **prev;
    struct __file_bufio *bf;

    BUFIO_LOCK();
    for (prev = &__stdio_file_list; (bf = (struct __file_bufio *)*prev); prev = &bf->next) {
        if (*prev == f) {
            *prev = bf->next;
            break;
        }
    }
    BUFIO_UNLOCK();
}

/* Flush every stream on the list */
int
__bufio_flush_all(void)
{
    FILE                *f;
    int                  ret = 0;
    struct __file_bufio *bf;

    BUFIO_LOCK();
    for (f = __stdio_file_list; (bf = (struct __file_bufio *)f) != NULL; f = bf->next) {
        if (fflush(f) != 0)
            ret = EOF;
    }
    BUFIO_UNLOCK();
    return ret;
}

__destructor(100) static void
__bufio_exit_flush(void)
{
    (void)__bufio_flush_all();
}

#endif
