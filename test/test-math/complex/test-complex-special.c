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

#define _GNU_SOURCE
#include <complex.h>
#include <math.h>
#include <stdio.h>
#include "test-math-group.h"

/*
 * Special values of the complex functions from C Annex G.6. Results
 * whose sign the standard leaves open are checked without it.
 */

static int errors;

#define SAME(r, w, s) (isnan(w) ? isnan(r) : (r) == (w) && (!(s) || !signbit(r) == !signbit(w)))

/*
 * gcc can rematerialize a zero want as fldi0 after a call, while the sh
 * FPU is in double precision mode where fldi0 is illegal
 */
#ifdef __sh__
#define WANT_VOLATILE volatile
#else
#define WANT_VOLATILE
#endif

#define CHECKS_(type, func, re, im, want_re, want_im, s)                                       \
    do {                                                                                       \
        type _Complex z = __builtin_complex((type)(re), (type)(im));                           \
        type _Complex r = func(z);                                                             \
        type               r_re = __real__ r, r_im = __imag__ r;                               \
        WANT_VOLATILE type w_re = (type)(want_re), w_im = (type)(want_im);                     \
        if (!(s)) {                                                                            \
            r_re = r_re < 0 ? -r_re : r_re;                                                    \
            r_im = r_im < 0 ? -r_im : r_im;                                                    \
            w_re = w_re < 0 ? -w_re : w_re;                                                    \
            w_im = w_im < 0 ? -w_im : w_im;                                                    \
        }                                                                                      \
        if (!SAME(r_re, w_re, s) || !SAME(r_im, w_im, s)) {                                    \
            printf("%s(%g %+gi) = %g %+gi, want %g %+gi\n", #func, (double)(re), (double)(im), \
                   (double)r_re, (double)r_im, (double)w_re, (double)w_im);                    \
            errors++;                                                                          \
        }                                                                                      \
    } while (0)

/* exact, and up to the signs the standard leaves unspecified */
#define CHECK(type, func, re, im, want_re, want_im) CHECKS_(type, func, re, im, want_re, want_im, 1)
#define CHECKU(type, func, re, im, want_re, want_im) \
    CHECKS_(type, func, re, im, want_re, want_im, 0)

#define FINITE_CHECKS(type, s)                          \
    do {                                                \
        CHECK(type, cacos##s, 0.0, 0.0, pi_2, -0.0);    \
        CHECK(type, cacos##s, -0.0, -0.0, pi_2, 0.0);   \
        CHECK(type, casinh##s, 0.0, 0.0, 0.0, 0.0);     \
        CHECK(type, casinh##s, -0.0, -0.0, -0.0, -0.0); \
        CHECK(type, casin##s, -0.0, 0.0, -0.0, 0.0);    \
        CHECK(type, cacosh##s, 0.0, 0.0, 0.0, pi_2);    \
        CHECK(type, cacosh##s, -0.0, -0.0, 0.0, -pi_2); \
        CHECK(type, catanh##s, 0.0, 0.0, 0.0, 0.0);     \
        CHECK(type, catanh##s, -0.0, -0.0, -0.0, -0.0); \
        CHECK(type, catan##s, 0.0, -0.0, 0.0, -0.0);    \
        CHECK(type, cexp##s, 0.0, 0.0, 1.0, 0.0);       \
        CHECK(type, cexp##s, -0.0, -0.0, 1.0, -0.0);    \
        CHECK(type, clog##s, 1.0, 0.0, 0.0, 0.0);       \
        CHECK(type, clog##s, 1.0, -0.0, 0.0, -0.0);     \
        CHECK(type, clog10##s, 1.0, 0.0, 0.0, 0.0);     \
        CHECK(type, clog10##s, 1.0, -0.0, 0.0, -0.0);   \
        CHECK(type, ctanh##s, 0.0, 0.0, 0.0, 0.0);      \
        CHECK(type, ctanh##s, -0.0, -0.0, -0.0, -0.0);  \
        CHECK(type, ctanh##s, 1e4, 1.0, 1.0, 0.0);      \
        CHECK(type, ctanh##s, -1e4, 2.0, -1.0, -0.0);   \
        CHECK(type, ctan##s, 0.0, -0.0, 0.0, -0.0);     \
        CHECK(type, ctan##s, 1.0, 1e4, 0.0, 1.0);       \
        CHECK(type, ctan##s, 2.0, -1e4, -0.0, -1.0);    \
        CHECK(type, csinh##s, 0.0, 0.0, 0.0, 0.0);      \
        CHECK(type, csinh##s, -0.0, 0.0, -0.0, 0.0);    \
        CHECK(type, csinh##s, 0.0, -0.0, 0.0, -0.0);    \
        CHECK(type, ccosh##s, 0.0, 0.0, 1.0, 0.0);      \
        CHECK(type, ccosh##s, -0.0, 0.0, 1.0, -0.0);    \
        CHECK(type, ccosh##s, 0.0, -0.0, 1.0, -0.0);    \
        CHECK(type, csin##s, 0.0, 0.0, 0.0, 0.0);       \
        CHECK(type, csin##s, -0.0, 0.0, -0.0, 0.0);     \
        CHECK(type, ccos##s, 0.0, 0.0, 1.0, -0.0);      \
        CHECK(type, ccos##s, -0.0, 0.0, 1.0, 0.0);      \
    } while (0)

/*
 * With -ffinite-math-only, the compiler assumes there are no
 * infinities or NaNs, so checks using them aren't meaningful
 */
#if defined(__FINITE_MATH_ONLY__) && __FINITE_MATH_ONLY__
#define NONFINITE_CHECKS(type, s) \
    do {                          \
    } while (0)
#else
#define NONFINITE_CHECKS(type, s)                       \
    do {                                                \
        type inf = (type)INFINITY, nan = (type)NAN;     \
                                                        \
        /* G.6.1.1 */                                   \
        CHECK(type, cacos##s, 0.0, nan, pi_2, nan);     \
        CHECK(type, cacos##s, 2.0, inf, pi_2, -inf);    \
        CHECK(type, cacos##s, 2.0, nan, nan, nan);      \
        CHECK(type, cacos##s, -inf, 2.0, pi, -inf);     \
        CHECK(type, cacos##s, inf, 2.0, 0.0, -inf);     \
        CHECK(type, cacos##s, -inf, inf, pi3_4, -inf);  \
        CHECK(type, cacos##s, inf, inf, pi_4, -inf);    \
        CHECKU(type, cacos##s, inf, nan, nan, inf);     \
        CHECK(type, cacos##s, nan, 2.0, nan, nan);      \
        CHECK(type, cacos##s, nan, inf, nan, -inf);     \
        CHECK(type, cacos##s, nan, nan, nan, nan);      \
        /* G.6.2.1 */                                   \
        CHECK(type, cacosh##s, 2.0, inf, inf, pi_2);    \
        CHECK(type, cacosh##s, 2.0, nan, nan, nan);     \
        CHECK(type, cacosh##s, -inf, 2.0, inf, pi);     \
        CHECK(type, cacosh##s, inf, 2.0, inf, 0.0);     \
        CHECK(type, cacosh##s, -inf, inf, inf, pi3_4);  \
        CHECK(type, cacosh##s, inf, inf, inf, pi_4);    \
        CHECK(type, cacosh##s, inf, nan, inf, nan);     \
        CHECK(type, cacosh##s, nan, 2.0, nan, nan);     \
        CHECK(type, cacosh##s, nan, inf, inf, nan);     \
        CHECK(type, cacosh##s, nan, nan, nan, nan);     \
        /* G.6.2.2 */                                   \
        CHECK(type, casinh##s, 2.0, inf, inf, pi_2);    \
        CHECK(type, casinh##s, 2.0, nan, nan, nan);     \
        CHECK(type, casinh##s, inf, 2.0, inf, 0.0);     \
        CHECK(type, casinh##s, inf, inf, inf, pi_4);    \
        CHECK(type, casinh##s, inf, nan, inf, nan);     \
        CHECK(type, casinh##s, nan, 0.0, nan, 0.0);     \
        CHECK(type, casinh##s, nan, 2.0, nan, nan);     \
        CHECKU(type, casinh##s, nan, inf, inf, nan);    \
        CHECK(type, casinh##s, nan, nan, nan, nan);     \
        CHECK(type, casinh##s, -inf, -2.0, -inf, -0.0); \
        /* casin(z) = -i casinh(iz) */                  \
        CHECK(type, casin##s, inf, 1.0, pi_2, inf);     \
        CHECK(type, casin##s, 2.0, -inf, 0.0, -inf);    \
        /* G.6.2.3 */                                   \
        CHECK(type, catanh##s, 0.0, nan, 0.0, nan);     \
        CHECK(type, catanh##s, 1.0, 0.0, inf, 0.0);     \
        CHECK(type, catanh##s, -1.0, -0.0, -inf, -0.0); \
        CHECK(type, catanh##s, 2.0, inf, 0.0, pi_2);    \
        CHECK(type, catanh##s, 2.0, nan, nan, nan);     \
        CHECK(type, catanh##s, inf, 2.0, 0.0, pi_2);    \
        CHECK(type, catanh##s, inf, inf, 0.0, pi_2);    \
        CHECK(type, catanh##s, inf, nan, 0.0, nan);     \
        CHECK(type, catanh##s, nan, 2.0, nan, nan);     \
        CHECKU(type, catanh##s, nan, inf, 0.0, pi_2);   \
        CHECK(type, catanh##s, nan, nan, nan, nan);     \
        /* catan(z) = -i catanh(iz) */                  \
        CHECK(type, catan##s, inf, 1.0, pi_2, 0.0);     \
        CHECK(type, catan##s, 0.0, 1.0, 0.0, inf);      \
        /* G.6.3.1 */                                   \
        CHECK(type, cexp##s, 2.0, inf, nan, nan);       \
        CHECK(type, cexp##s, 2.0, nan, nan, nan);       \
        CHECK(type, cexp##s, inf, 0.0, inf, 0.0);       \
        CHECK(type, cexp##s, inf, -0.0, inf, -0.0);     \
        CHECK(type, cexp##s, -inf, 1.0, 0.0, 0.0);      \
        CHECK(type, cexp##s, -inf, 3.0, -0.0, 0.0);     \
        CHECK(type, cexp##s, inf, 1.0, inf, inf);       \
        CHECK(type, cexp##s, inf, 3.0, -inf, inf);      \
        CHECKU(type, cexp##s, -inf, inf, 0.0, 0.0);     \
        CHECKU(type, cexp##s, inf, inf, inf, nan);      \
        CHECKU(type, cexp##s, -inf, nan, 0.0, 0.0);     \
        CHECKU(type, cexp##s, inf, nan, inf, nan);      \
        CHECK(type, cexp##s, nan, 0.0, nan, 0.0);       \
        CHECK(type, cexp##s, nan, 2.0, nan, nan);       \
        CHECK(type, cexp##s, nan, nan, nan, nan);       \
        CHECK(type, cexp##s, 1e30, -0.0, inf, -0.0);    \
        /* G.6.3.2 */                                   \
        CHECK(type, clog##s, -0.0, 0.0, -inf, pi);      \
        CHECK(type, clog##s, 0.0, 0.0, -inf, 0.0);      \
        CHECK(type, clog##s, 2.0, inf, inf, pi_2);      \
        CHECK(type, clog##s, 2.0, nan, nan, nan);       \
        CHECK(type, clog##s, -inf, 2.0, inf, pi);       \
        CHECK(type, clog##s, inf, 2.0, inf, 0.0);       \
        CHECK(type, clog##s, -inf, inf, inf, pi3_4);    \
        CHECK(type, clog##s, inf, inf, inf, pi_4);      \
        CHECK(type, clog##s, inf, nan, inf, nan);       \
        CHECK(type, clog##s, nan, 2.0, nan, nan);       \
        CHECK(type, clog##s, nan, inf, inf, nan);       \
        CHECK(type, clog##s, nan, nan, nan, nan);       \
        /* clog10 as clog */                            \
        CHECK(type, clog10##s, 0.0, 0.0, -inf, 0.0);    \
        CHECK(type, clog10##s, inf, 2.0, inf, 0.0);     \
        CHECK(type, clog10##s, nan, inf, inf, nan);     \
        CHECK(type, clog10##s, 2.0, nan, nan, nan);     \
        /* G.6.2.6 */                                   \
        CHECK(type, ctanh##s, 0.0, inf, 0.0, nan);      \
        CHECK(type, ctanh##s, 2.0, inf, nan, nan);      \
        CHECK(type, ctanh##s, 0.0, nan, 0.0, nan);      \
        CHECK(type, ctanh##s, 2.0, nan, nan, nan);      \
        CHECK(type, ctanh##s, inf, 1.0, 1.0, 0.0);      \
        CHECK(type, ctanh##s, inf, 2.0, 1.0, -0.0);     \
        CHECK(type, ctanh##s, -inf, -1.0, -1.0, -0.0);  \
        CHECKU(type, ctanh##s, inf, inf, 1.0, 0.0);     \
        CHECKU(type, ctanh##s, inf, nan, 1.0, 0.0);     \
        CHECK(type, ctanh##s, nan, 0.0, nan, 0.0);      \
        CHECK(type, ctanh##s, nan, -0.0, nan, -0.0);    \
        CHECK(type, ctanh##s, nan, 2.0, nan, nan);      \
        CHECK(type, ctanh##s, nan, nan, nan, nan);      \
        /* ctan(z) = -i ctanh(iz) */                    \
        CHECK(type, ctan##s, 1.0, inf, 0.0, 1.0);       \
        CHECK(type, ctan##s, 2.0, inf, -0.0, 1.0);      \
        CHECK(type, ctan##s, inf, 2.0, nan, nan);       \
        CHECK(type, ctan##s, nan, 0.0, nan, 0.0);       \
        CHECK(type, ctan##s, 0.0, nan, 0.0, nan);       \
        /* G.6.2.4 */                                   \
        CHECKU(type, ccosh##s, 0.0, inf, nan, 0.0);     \
        CHECKU(type, ccosh##s, 0.0, nan, nan, 0.0);     \
        CHECK(type, ccosh##s, 2.0, inf, nan, nan);      \
        CHECK(type, ccosh##s, 2.0, nan, nan, nan);      \
        CHECK(type, ccosh##s, inf, 0.0, inf, 0.0);      \
        CHECK(type, ccosh##s, -inf, 0.0, inf, -0.0);    \
        CHECK(type, ccosh##s, inf, 2.0, -inf, inf);     \
        CHECK(type, ccosh##s, -inf, 2.0, -inf, -inf);   \
        CHECKU(type, ccosh##s, inf, inf, inf, nan);     \
        CHECK(type, ccosh##s, inf, nan, inf, nan);      \
        CHECKU(type, ccosh##s, nan, 0.0, nan, 0.0);     \
        CHECK(type, ccosh##s, nan, 2.0, nan, nan);      \
        CHECK(type, ccosh##s, nan, nan, nan, nan);      \
        CHECK(type, ccosh##s, 1e30, -0.0, inf, -0.0);   \
        /* G.6.2.5 */                                   \
        CHECKU(type, csinh##s, 0.0, inf, 0.0, nan);     \
        CHECKU(type, csinh##s, 0.0, nan, 0.0, nan);     \
        CHECK(type, csinh##s, 2.0, inf, nan, nan);      \
        CHECK(type, csinh##s, 2.0, nan, nan, nan);      \
        CHECK(type, csinh##s, inf, 0.0, inf, 0.0);      \
        CHECK(type, csinh##s, inf, 2.0, -inf, inf);     \
        CHECK(type, csinh##s, -inf, 2.0, inf, inf);     \
        CHECKU(type, csinh##s, inf, inf, inf, nan);     \
        CHECKU(type, csinh##s, inf, nan, inf, nan);     \
        CHECK(type, csinh##s, nan, 0.0, nan, 0.0);      \
        CHECK(type, csinh##s, nan, -0.0, nan, -0.0);    \
        CHECK(type, csinh##s, nan, 2.0, nan, nan);      \
        CHECK(type, csinh##s, nan, nan, nan, nan);      \
        CHECK(type, csinh##s, -1e30, 0.0, -inf, 0.0);   \
        /* csin(z) = -i csinh(iz) */                    \
        CHECK(type, csin##s, 2.0, inf, inf, -inf);      \
        CHECK(type, csin##s, inf, 2.0, nan, nan);       \
        CHECK(type, csin##s, 0.0, nan, 0.0, nan);       \
        /* ccos(z) = ccosh(iz) */                       \
        CHECK(type, ccos##s, 0.0, inf, inf, -0.0);      \
        CHECK(type, ccos##s, 2.0, inf, -inf, -inf);     \
        CHECKU(type, ccos##s, nan, 0.0, nan, 0.0);      \
        CHECK(type, ccos##s, inf, 2.0, nan, nan);       \
    } while (0)
#endif

/* pi multiples rounded to the type, from the real functions */
#define CHECKS(type, s)               \
    do {                              \
        type pi_4 = atan##s(1);       \
        type pi_2 = 2 * pi_4;         \
        type pi = atan2##s(0, -1);    \
        type pi3_4 = atan2##s(1, -1); \
                                      \
        FINITE_CHECKS(type, s);       \
        NONFINITE_CHECKS(type, s);    \
        (void)pi;                     \
        (void)pi3_4;                  \
    } while (0)

int
main(void)
{
#if defined(__SH4__) && !__GNUC_PREREQ(16, 1)
    /*
     * gcc before 16.1 still loads some constants with fldi0/fldi1
     * while the sh4 FPU is in double precision mode, where they are
     * illegal; the volatile wants don't avoid all of them
     */
    printf("skipped: gcc fldi bug on sh4\n");
    return 77;
#endif
    CHECKS(double, );
    CHECKS(float, f);
/*
 * m68k long double is emulated, and qemu mishandles it; other tests
 * skip it too. Without long double math, picolibc lacks most of the
 * long double complex functions
 */
#if defined(_TEST_LONG_DOUBLE) && !defined(__m68k__)                \
    && (defined(__HAVE_LONG_DOUBLE_MATH) || !defined(__PICOLIBC__))
    CHECKS(long double, l);
#endif
    if (errors) {
        printf("%d errors\n", errors);
        return 1;
    }
    printf("success\n");
    return 0;
}
