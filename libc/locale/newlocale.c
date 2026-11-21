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

#define _DEFAULT_SOURCE
#include "locale_private.h"
#include "../ctype/ctype_.h"
#include "../stdlib/local.h"

#ifdef __HAVE_POSIX_LOCALE_API

locale_t
newlocale(int category_mask, const char *name, locale_t base)
{
    enum locale_id locale;

    /*
     * Make sure the mask doesn't contain invalid bits, that there is
     * a name and that base is not LC_GLOBAL_LOCALE
     */
    if ((category_mask & ~LC_ALL_MASK) != 0 || name == NULL || base == LC_GLOBAL_LOCALE) {
        errno = EINVAL;
        return 0;
    }

    if (*name == '\0') {
        int c;

        /* The environment names each category's locale (XBD 8.2) */
        locale = locale_C;
        for (c = LC_ALL + 1; c < _LC_LAST; c++) {
            enum locale_id id;

            if ((category_mask & (1 << c)) == 0)
                continue;
            id = __find_locale_env(c);
            if (id == locale_INVALID) {
                errno = ENOENT;
                return 0;
            }
            if (c == LC_CTYPE)
                locale = id;
        }
    } else {
        /* A locale picolibc doesn't have is ENOENT */
        locale = __find_locale(name);
        if (locale == locale_INVALID) {
            errno = ENOENT;
            return 0;
        }
    }

    /*
     * If LC_CTYPE isn't being set, then we aren't actually
     * changing anything relevant. Use the base locale if
     * provided, otherwise use the C locale.
     */
    if ((category_mask & LC_CTYPE_MASK) == 0)
        locale = base ? __locale_id(base) : locale_C;

    return __locale_from_id(locale);
}

#endif
