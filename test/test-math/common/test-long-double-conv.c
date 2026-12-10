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
#include <stdint.h>
#include <string.h>
#include "../../test-denorm.h"

#ifdef _TEST_LONG_DOUBLE

/*
 * Every exponent, both signs and these significands: zero, the lowest
 * bit, bits around the low byte, the top bit (quiet NaN) and all ones
 */
static const uint32_t float_mants[] = { 0, 1, 0xff, 0x100, 0x101, 0x400000, 0x7fffff };

#if __SIZEOF_DOUBLE__ == 8
static const uint64_t double_mants[]
    = { 0, 1, 0x7ff, 0x800, 0x801, 0x8000000000000ULL, 0xfffffffffffffULL };
#endif

static int
check_double(double x)
{
    long double ld = (long double)x;
    double      d;

    if (fabsl(ld) > 1) {
        ld /= 2;
        ld *= 2;
    } else {
        ld *= 2;
        ld /= 2;
    }
    d = (double)ld;
    if (isnan(d) && isnan(x))
        return 0;
    if (d != x && !skip_denorm(x)) {
        printf("convert double %a -> %La -> %a\n", x, ld, d);
        return 1;
    }
    return 0;
}

static int
check_float(float x)
{
    long double ld = (long double)x;
    float       f = (float)ld;

    if (isnan(f) && isnan(x))
        return 0;
    if (f != x && !skip_denorm(x)) {
        printf("convert float %a -> %La -> %a\n", (double)x, ld, (double)f);
        return 1;
    }
    return 0;
}

static int
test_conv(void)
{
    uint32_t e, s, m;
    int      ret = 0;

    for (e = 0; e <= 0xff; e++) {
        for (s = 0; s < 2; s++) {
            for (m = 0; m < sizeof(float_mants) / sizeof(float_mants[0]); m++) {
                uint32_t bits = (s << 31) | (e << 23) | float_mants[m];
                float    f;

                memcpy(&f, &bits, sizeof(f));
                ret += check_float(f);
#if __SIZEOF_DOUBLE__ == 4
                double d;

                memcpy(&d, &bits, sizeof(d));
                ret += check_double(d);
#endif
            }
        }
    }

#if __SIZEOF_DOUBLE__ == 8
    for (e = 0; e <= 0x7ff; e++) {
        for (s = 0; s < 2; s++) {
            for (m = 0; m < sizeof(double_mants) / sizeof(double_mants[0]); m++) {
                uint64_t bits = ((uint64_t)s << 63) | ((uint64_t)e << 52) | double_mants[m];
                double   d;

                memcpy(&d, &bits, sizeof(d));
                ret += check_double(d);
            }
        }
    }
#endif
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
