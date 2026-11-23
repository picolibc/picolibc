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
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

/*
 * XSI: with a null destination, mbstowcs and wcstombs return the
 * length the conversion needs, whatever n is, and store nothing.
 */

#define check(condition, message)                      \
    do {                                               \
        if (!(condition)) {                            \
            printf("%s: %s\n", (message), #condition); \
            exit(1);                                   \
        }                                              \
    } while (0)

int
main(void)
{
    wchar_t ws[8];
    char    mb[8];

    check(mbstowcs(ws, "hi!", 8) == 3 && ws[0] == L'h' && ws[2] == L'!' && ws[3] == 0, "mbstowcs");
    check(mbstowcs(NULL, "hello", 0) == 5, "mbstowcs counts without a buffer");
    check(wcstombs(mb, L"ok", 8) == 2 && strcmp(mb, "ok") == 0, "wcstombs");
    check(wcstombs(NULL, L"four", 0) == 4, "wcstombs counts without a buffer");

    /* Stopping at n leaves the rest of the buffer alone */
    ws[3] = L'x';
    check(mbstowcs(ws, "hello", 3) == 3 && ws[2] == L'l' && ws[3] == L'x', "mbstowcs stops at n");
    mb[3] = 'x';
    check(wcstombs(mb, L"hello", 3) == 3 && mb[2] == 'l' && mb[3] == 'x', "wcstombs stops at n");

    /* The C locale has no wide characters above 0xff */
    check(wcstombs(mb, L"a\x100", 8) == (size_t)-1, "wcstombs rejects U+0100");
    check(wcstombs(NULL, L"a\x100", 0) == (size_t)-1, "wcstombs rejects U+0100 without a buffer");

    printf("success\n");
    return 0;
}
