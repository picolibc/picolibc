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
#define _XOPEN_SOURCE 700
#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include <wctype.h>
#ifdef __MB_CAPABLE
#include <iconv.h>
#endif

/*
 * POSIX.1-2024 XBD 6.2: the POSIX locale contains 256 single-byte
 * characters, so converting a byte can't fail there. Each byte maps
 * to the wide character with the same value. The bytes 0x80-0xff
 * may only be cntrl or punct, the same for the byte and the wide
 * character, and have no case mapping (XBD 6.2, 7.3.1.1).
 */

#define check(condition, message)                      \
    do {                                               \
        if (!(condition)) {                            \
            printf("%s: %s\n", (message), #condition); \
            exit(1);                                   \
        }                                              \
    } while (0)

#ifndef __GLIBC__ /* glibc's C locale rejects bytes 0x80-0xff */
static void
check_c_locale(void)
{
    char      out[MB_LEN_MAX];
    char      mb[4];
    wchar_t   ws[4];
    wchar_t   wc;
    mbstate_t mbs;
    int       b;

    check(MB_CUR_MAX == 1, "MB_CUR_MAX");
    for (b = 0; b < 256; b++) {
        char c = (char)b;

        memset(&mbs, 0, sizeof(mbs));
        wc = L'x';
        check(mbrtowc(&wc, &c, 1, &mbs) == (size_t)(b != 0) && wc == (wchar_t)b, "mbrtowc");
        wc = L'x';
        check(mbtowc(&wc, &c, 1) == (b != 0) && wc == (wchar_t)b, "mbtowc");
        check(btowc(b) == (wint_t)b, "btowc");
        check(wctob((wint_t)b) == b, "wctob");
        memset(&mbs, 0, sizeof(mbs));
        check(wcrtomb(out, (wchar_t)b, &mbs) == 1 && (unsigned char)out[0] == b, "wcrtomb");
        check(wctomb(out, (wchar_t)b) == 1 && (unsigned char)out[0] == b, "wctomb");
        if (b >= 0x80) {
            /* Only cntrl and punct may gain characters */
            check(!isalpha(b) && !isupper(b) && !islower(b) && !isdigit(b) && !isxdigit(b)
                      && !isalnum(b) && !isspace(b) && !isblank(b),
                  "byte classes");
            check(!iswalpha(b) && !iswupper(b) && !iswlower(b) && !iswdigit(b) && !iswxdigit(b)
                      && !iswalnum(b) && !iswspace(b) && !iswblank(b),
                  "wide classes");
            check(!(iscntrl(b) && (ispunct(b) || isprint(b))), "byte cntrl");
            check(!!ispunct(b) == !!isgraph(b) && !!isgraph(b) == !!isprint(b), "byte punct");

            /* The wide character is the same character, so its classes match */
            check(!!iscntrl(b) == !!iswcntrl(b) && !!ispunct(b) == !!iswpunct(b)
                      && !!isgraph(b) == !!iswgraph(b) && !!isprint(b) == !!iswprint(b),
                  "byte and wide classes agree");
            check(wcwidth((wchar_t)b) == (iswprint(b) ? 1 : -1), "wcwidth");

            check(toupper(b) == b && tolower(b) == b, "byte case");
            check(towupper(b) == (wint_t)b && towlower(b) == (wint_t)b, "wide case");
        }
    }

    /* Nothing above 0xff */
    memset(&mbs, 0, sizeof(mbs));
    errno = 0;
    check(wcrtomb(out, (wchar_t)0x100, &mbs) == (size_t)-1 && errno == EILSEQ, "wcrtomb U+0100");
    check(wctomb(out, (wchar_t)0x100) == -1, "wctomb U+0100");
    check(wctob(0x100) == EOF, "wctob U+0100");

    check(mbstowcs(ws, "\x80\xff", 4) == 2 && ws[0] == 0x80 && ws[1] == 0xff, "mbstowcs");
    check(mbstowcs(NULL, "\x80\xff", 0) == 2, "mbstowcs without a buffer");
    check(wcstombs(mb, L"\x80\xff", 4) == 2 && memcmp(mb, "\x80\xff", 3) == 0, "wcstombs");
    errno = 0;
    check(wcstombs(mb, L"\x100", 4) == (size_t)-1 && errno == EILSEQ, "wcstombs U+0100");
}
#endif

int
main(void)
{
#ifndef __GLIBC__
    check_c_locale();
#ifdef __MB_CAPABLE
    /* Still all 256 after visiting another locale */
    setlocale(LC_CTYPE, "C.UTF-8");
    check(setlocale(LC_CTYPE, "C") != NULL, "setlocale C");
    check_c_locale();

    /* iconv names the C locale's charset ISO-8859-1, with ASCII as an alias */
    {
        static const char * const names[] = { "ISO-8859-1", "ASCII" };
        char                      latin[] = "\xe9";
        char                      utf8[] = "\xc3\xa9";
        char                      buf[8];
        char                     *inp, *outp;
        size_t                    inleft, outleft;
        iconv_t                   cd;
        size_t                    i;

        for (i = 0; i < sizeof(names) / sizeof(names[0]); i++) {
            cd = iconv_open("UTF-8", names[i]);
            check(cd != (iconv_t)-1, names[i]);
            inp = latin;
            inleft = 1;
            outp = buf;
            outleft = sizeof(buf);
            check(iconv(cd, &inp, &inleft, &outp, &outleft) == 0 && outp - buf == 2
                      && memcmp(buf, utf8, 2) == 0,
                  names[i]);
            iconv_close(cd);

            cd = iconv_open(names[i], "UTF-8");
            check(cd != (iconv_t)-1, names[i]);
            inp = utf8;
            inleft = 2;
            outp = buf;
            outleft = sizeof(buf);
            check(iconv(cd, &inp, &inleft, &outp, &outleft) == 0 && outp - buf == 1
                      && buf[0] == latin[0],
                  names[i]);
            iconv_close(cd);
        }
    }
#endif
#endif
    printf("success\n");
    return 0;
}
