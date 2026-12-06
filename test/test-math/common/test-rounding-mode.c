/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2021 Keith Packard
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

#include <stdio.h>
#include <math.h>
#include <fenv.h>
#include "test-rounding-mode.h"

#ifdef __sh__
#if !(defined(__SH4__) || defined(__SH4_SINGLE__) || defined(__SH4_SINGLE_ONLY__))
#define GDB_SIMULATOR
#endif
#endif

#if defined(FE_UPWARD) && defined(FE_DOWNWARD) && defined(FE_TOWARDZERO)

#ifndef __DOUBLE_NOROUND

static double
div_mul_sub(double a, double b, double c, double d)
{
    return sub_d(mul_d(div_d(a, b), c), d);
}

#define do_fancy(sign) div_mul_sub(sign 1.0, 3.0, 3.0, sign 1.0)

#endif

#ifndef __FLOAT_NOROUND

static float
div_f_mul_sub(float a, float b, float c, float d)
{
    return sub_f(mul_f(div_f(a, b), c), d);
}

#define do_fancyf(sign) div_f_mul_sub(sign 1.0f, 3.0f, 3.0f, sign 1.0f)

#endif

#endif

/*
 * Set mode, check that setting an invalid mode fails and doesn't
 * change it. The functions' results in each mode are checked by
 * their vectors
 */
static int
check(int mode, char *name)
{
    int ret = 0;

#if defined(__DOUBLE_NOROUND) && defined(__FLOAT_NOROUND)
    /* no rounding modes to set */
    (void)mode;
    (void)name;
    return 0;
#endif
    printf("test fesetround %s\n", name);
    if (fesetround(mode) != 0) {
        printf("ERROR fesetround %s failed\n", name);
        ret++;
    }
    if (fesetround(FE_ALL_EXCEPT + 1) == 0) {
        printf("ERROR fesetround %d succeeded\n", FE_ALL_EXCEPT + 1);
        ret++;
    }
    if (fegetround() != mode) {
        printf("ERROR fegetround() != %s\n", name);
        ret++;
    }
    return ret;
}

int
main(void)
{
    int ret = 0;

#ifdef GDB_SIMULATOR
    printf("GDB simulator doesn't support rounding modes. Skipping\n");
    return 77;
#endif
#ifdef FE_TONEAREST
    ret += check(FE_TONEAREST, "FE_TONEAREST");
#endif
#ifdef FE_UPWARD
    ret += check(FE_UPWARD, "FE_UPWARD");
#endif
#ifdef FE_DOWNWARD
    ret += check(FE_DOWNWARD, "FE_DOWNWARD");
#endif
#ifdef FE_TOWARDZERO
    ret += check(FE_TOWARDZERO, "FE_TOWARDZERO");
#endif
#if defined(FE_UPWARD) && defined(FE_DOWNWARD) && defined(FE_TOWARDZERO)

#define check_func(big, small, name)                                                \
    do {                                                                            \
        printf("testing %s\n", name);                                               \
        if (big <= small) {                                                         \
            printf("ERROR %s: %g is not > %g\n", name, (double)big, (double)small); \
            ret++;                                                                  \
        }                                                                           \
        if (big < 0) {                                                              \
            printf("ERROR %s: %g is not >= 0\n", name, (double)big);                \
            ret++;                                                                  \
        }                                                                           \
        if (small > 0) {                                                            \
            printf("ERROR %s: %g is not <= 0\n", name, (double)small);              \
            ret++;                                                                  \
        }                                                                           \
    } while (0)

#ifndef __DOUBLE_NOROUND
    double up_plus, toward_plus, down_plus, up_minus, toward_minus, down_minus;

    fesetround(FE_UPWARD);
    up_plus = do_fancy();
    up_minus = do_fancy(-);

    fesetround(FE_DOWNWARD);
    down_plus = do_fancy();
    down_minus = do_fancy(-);

    fesetround(FE_TOWARDZERO);
    toward_plus = do_fancy();
    toward_minus = do_fancy(-);

    check_func(up_plus, down_plus, "up/down");
    check_func(up_plus, toward_plus, "up/toward");
    check_func(up_minus, down_minus, "-up/-down");
    check_func(toward_minus, down_minus, "-toward/-down");
#endif
#ifndef __FLOAT_NOROUND
    float fup_plus, ftoward_plus, fdown_plus, fup_minus, ftoward_minus, fdown_minus;

    fesetround(FE_UPWARD);
    fup_plus = do_fancyf();
    fup_minus = do_fancyf(-);

    fesetround(FE_DOWNWARD);
    fdown_plus = do_fancyf();
    fdown_minus = do_fancyf(-);

    fesetround(FE_TOWARDZERO);
    ftoward_plus = do_fancyf();
    ftoward_minus = do_fancyf(-);

    check_func(fup_plus, fdown_plus, "fup/fdown");
    check_func(fup_plus, ftoward_plus, "fup/ftoward");
    check_func(fup_minus, fdown_minus, "-fup/-fdown");
    check_func(ftoward_minus, fdown_minus, "-ftoward/-fdown");
#endif
#endif

    return ret;
}
