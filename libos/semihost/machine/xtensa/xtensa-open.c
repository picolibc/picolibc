/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2024 Keith Packard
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
#include "xtensa-semihost.h"
#include <stdarg.h>

/*
 * QEMU hands the flags straight to the host's open, so they need the
 * host's values, which differ from ours for several flags. These are
 * Linux's generic values.
 */
#define HOST_O_CREAT     0x00040
#define HOST_O_EXCL      0x00080
#define HOST_O_NOCTTY    0x00100
#define HOST_O_TRUNC     0x00200
#define HOST_O_APPEND    0x00400
#define HOST_O_NONBLOCK  0x00800
#define HOST_O_DIRECTORY 0x10000
#define HOST_O_NOFOLLOW  0x20000
#define HOST_O_SYNC      0x101000

static int
host_flags(int flags)
{
    int host = flags & O_ACCMODE;

    if (flags & O_CREAT)
        host |= HOST_O_CREAT;
    if (flags & O_EXCL)
        host |= HOST_O_EXCL;
    if (flags & O_NOCTTY)
        host |= HOST_O_NOCTTY;
    if (flags & O_TRUNC)
        host |= HOST_O_TRUNC;
    if (flags & O_APPEND)
        host |= HOST_O_APPEND;
    if (flags & O_NONBLOCK)
        host |= HOST_O_NONBLOCK;
    if (flags & O_DIRECTORY)
        host |= HOST_O_DIRECTORY;
    if (flags & O_NOFOLLOW)
        host |= HOST_O_NOFOLLOW;
    if (flags & O_SYNC)
        host |= HOST_O_SYNC;
    return host;
}

int
open(const char *pathname, int flags, ...)
{
    struct _simcall_ret ret;
    va_list             ap;

    va_start(ap, flags);
    intptr_t mode = va_arg(ap, intptr_t);
    va_end(ap);

    ret = _simcall(SYS_open, (intptr_t)pathname, host_flags(flags), mode);
    if (ret.code < 0)
        errno = ret.error;
    return (int)ret.code;
}
