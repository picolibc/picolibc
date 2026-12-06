/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2022 Keith Packard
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

/* Convert float and double values to long double and back */

#include <math.h>
#include <stdio.h>
#include "../../test-denorm.h"

#ifdef _TEST_LONG_DOUBLE

union double_long {
    double d;
    struct {
        long          upper;
        unsigned long lower;
    } l;
};

union float_long {
    float f;
    long  l;
};

#ifdef __MSP430__
#define STEP_I 8
#define STEP_J 4
#else
#define STEP_I 1
#define STEP_J 1
#endif

static int
test_conv(void)
{
    union double_long dl;
    long double       ld;
    double            d;
    union float_long  fl;
    float             f;
    long              i;
    unsigned long     j, k;
    int               ret = 0;

    for (i = 0; i <= 0xffff; i += STEP_I) {
        for (j = 0; j < 0xf; j += STEP_J) {
            for (k = 0; k < 0x2; k++) {
                dl.l.upper = (unsigned long)i << 16;
                dl.l.lower = (j << 28) | k;
                ld = (long double)dl.d;
                if (fabsl(ld) > 1) {
                    ld /= 2;
                    ld *= 2;
                } else {
                    ld *= 2;
                    ld /= 2;
                }
                d = (double)ld;
                if (isnan(d) && isnan(dl.d))
                    ;
                else if (d != dl.d && !skip_denorm(dl.d)) {
                    printf("convert double %a -> %La -> %a\n", dl.d, ld, d);
                    ret++;
                }

                fl.l = ((unsigned long)i << 16) | k;
                ld = (long double)fl.f;
                f = (float)ld;
                if (isnan(f) && isnan(fl.f))
                    ;
                else if (f != fl.f) {
                    printf("convert float %a -> %La -> %a\n", (double)fl.f, ld, (double)f);
                    ret++;
                }
            }
        }
    }
    return ret;
}

int
main(void)
{
#ifdef __mcffpu__
    printf("coldfire: qemu doesn't emulate coldfire FPU correctly, skipping\n");
    return 77;
#endif
#ifdef __m68k__
    volatile long double zero = 0.0L;
    volatile long double one = 1.0L;
    volatile long double check = nextafterl(zero, one);
    if (check + check == zero) {
        printf("m68k emulating long double with double, skipping\n");
        return 77;
    }
#endif
    return test_conv() != 0;
}

#else
int
main(void)
{
    printf("no long double support\n");
    return 77;
}
#endif
