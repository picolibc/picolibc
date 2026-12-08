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
 * Check that %L conversions consume a whole long double argument, so
 * the arguments after it print correctly, whether or not printf can
 * print long double values
 */

#include <stdio.h>
#include <string.h>

#if defined(__PICOLIBC__) && defined(_HAS_IO_DOUBLE) && !defined(_HAS_IO_LONG_DOUBLE) \
    && __SIZEOF_LONG_DOUBLE__ > __SIZEOF_DOUBLE__
/* long double printing not built: x87 and 68881 print via double */
#if __LDBL_MANT_DIG__ == 64                                                   \
    && (((defined(__i386__) || defined(__x86_64__)) && !defined(_SOFT_FLOAT)) \
        || defined(__HAVE_68881__))
#define LD_AS_DOUBLE
#define LD15 "1.5"
#else
#define LD15 "*long double*"
#endif
#define D25 "2.5"
#elif !defined(__PICOLIBC__) || defined(_HAS_IO_DOUBLE)
#define LD15 "1.5"
#define D25  "2.5"
#elif defined(_HAS_IO_FLOAT)
/* float printf needs printf_float() wrapped arguments */
#define SKIP_TEST
#else
#define LD15 "*float*"
#define D25  "*float*"
#endif

#ifdef SKIP_TEST
int
main(void)
{
    return 77;
}
#else

static int
check(const char *got, const char *want, const char *fmt)
{
    if (strcmp(got, want) != 0) {
        printf("\"%s\": got \"%s\" want \"%s\"\n", fmt, got, want);
        return 1;
    }
    return 0;
}

#define CHECK(want, fmt, ...)                         \
    do {                                              \
        snprintf(buf, sizeof(buf), fmt, __VA_ARGS__); \
        ret |= check(buf, want, fmt);                 \
    } while (0)

int
main(void)
{
    char buf[128];
    char want[128];
    int  ret = 0;

    CHECK(LD15 " 42 ok", "%Lg %d %s", 1.5L, 42, "ok");
    CHECK(LD15 " " D25 " 7", "%Lg %g %d", 1.5L, 2.5, 7);
    CHECK(LD15 " " LD15 " 7", "%Lg %Lg %d", 1.5L, 1.5L, 7);
    CHECK("7 " LD15 " " D25, "%d %Lg %g", 7, 1.5L, 2.5);
    snprintf(want, sizeof(want), "%15s|%-15s|%d", LD15, LD15, 7);
    CHECK(want, "%15Lg|%-15Lg|%d", 1.5L, 1.5L, 7);
#if __SIZEOF_LONG_DOUBLE__ == __SIZEOF_DOUBLE__ || defined(LD_AS_DOUBLE)
    /* %L prints the same digits as double */
    static const long double vals[] = { 1.5L, -0x1.234567p-100L, 3.0e10L, 1.0L / 3.0L };
    for (unsigned i = 0; i < sizeof(vals) / sizeof(vals[0]); i++) {
        snprintf(want, sizeof(want), "%a %g %e %d", (double)vals[i], (double)vals[i],
                 (double)vals[i], 7);
        CHECK(want, "%La %Lg %Le %d", vals[i], vals[i], vals[i], 7);
    }
#endif
#if !defined(__PICOLIBC__) || defined(_HAS_IO_POS_ARGS)
    CHECK(LD15 " 42 ok", "%2$Lg %1$d %3$s", 42, 1.5L, "ok");
    CHECK("ok 42 " LD15, "%3$s %1$d %2$Lg", 42, 1.5L, "ok");
    CHECK("ok " D25 " 42 " LD15, "%3$s %4$g %1$d %2$Lg", 42, 1.5L, "ok", 2.5);
#endif
    return ret;
}
#endif
