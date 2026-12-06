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
#define _ISOC23_SOURCE
#define __STDC_WANT_IEC_60559_EXT__
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <limits.h>
#include <math.h>
#include <float.h>
#include "test-math-group.h"

/*
 * An m68k extended infinity may have the explicit integer bit set or
 * clear; the FPU generates it clear. Check that the library treats the
 * encoding with the bit set as an infinity too.
 */

#if defined(__m68k__) && LDBL_MANT_DIG == 64

/* built a byte at a time so the compiler can't rewrite the encoding */
static volatile unsigned char inf_bits[2][12] = {
    { 0x7f, 0xff, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0 },
    { 0xff, 0xff, 0, 0, 0x80, 0, 0, 0, 0, 0, 0, 0 },
};

static long double
make_inf(int neg)
{
    long double    x;
    unsigned char *b = (unsigned char *)&x;

    memset(&x, 0, sizeof(x));
    for (unsigned i = 0; i < sizeof(inf_bits[0]) && i < sizeof(x); i++)
        b[i] = inf_bits[neg][i];
    return x;
}

static int
is_inf(long double x, int neg)
{
    return isinf(x) && (signbit(x) != 0) == neg;
}

#define CHECK(cond)                        \
    do {                                   \
        if (!(cond)) {                     \
            printf("%s: failed\n", #cond); \
            failures++;                    \
        }                                  \
    } while (0)

int
main(void)
{
    int         failures = 0;
    long double pinf = make_inf(0);
    long double ninf = make_inf(1);

    CHECK(fpclassify(pinf) == FP_INFINITE);
    CHECK(fpclassify(ninf) == FP_INFINITE);
#ifdef __PICOLIBC__
    CHECK(__fpclassifyl(pinf) == FP_INFINITE);
    CHECK(__fpclassifyl(ninf) == FP_INFINITE);
#endif
    CHECK(isinfl(pinf) && isinfl(ninf));
    CHECK(!isnanl(pinf) && !isnanl(ninf));
    CHECK(isinf(pinf) && isinf(ninf));
    CHECK(!isnan(pinf) && !isnan(ninf));
    CHECK(!isfinite(pinf) && !isfinite(ninf));
    CHECK(!issignaling(pinf) && !issignaling(ninf));
    CHECK(ilogbl(pinf) == INT_MAX && ilogbl(ninf) == INT_MAX);
    CHECK(is_inf(logbl(ninf), 0));

    CHECK(is_inf(fmaxl(pinf, 1.0L), 0));
    CHECK(fmaxl(ninf, 1.0L) == 1.0L);
    CHECK(fmaxl(1.0L, ninf) == 1.0L);
    CHECK(fminl(pinf, 1.0L) == 1.0L);
    CHECK(fminl(1.0L, pinf) == 1.0L);
    CHECK(is_inf(fminl(ninf, 1.0L), 1));

    CHECK(is_inf(fdiml(pinf, 1.0L), 0));
    CHECK(fdiml(1.0L, pinf) == 0.0L);
    CHECK(fdiml(ninf, 1.0L) == 0.0L);

    CHECK(fmodl(1.0L, pinf) == 1.0L);
    CHECK(fmodl(-1.0L, ninf) == -1.0L);
    CHECK(isnan(fmodl(pinf, 1.0L)));
    CHECK(remainderl(1.0L, pinf) == 1.0L);
    CHECK(remainderl(-1.0L, ninf) == -1.0L);
    CHECK(isnan(remainderl(ninf, 1.0L)));

    CHECK(is_inf(scalbl(1.0L, pinf), 0));
    CHECK(scalbl(1.0L, ninf) == 0.0L);
    CHECK(is_inf(scalbl(ninf, 1.0L), 1));
    CHECK(isnan(scalbl(pinf, ninf)));

    printf("%d failures\n", failures);
    return failures != 0;
}

#else

int
main(void)
{
    printf("m68k extended precision only\n");
    return 77;
}

#endif
