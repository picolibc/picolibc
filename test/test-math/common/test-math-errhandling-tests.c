/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2020 Keith Packard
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
 * Check that each format raises the exceptions math_errhandling
 * claims, and only where it claims them. The functions' own
 * exceptions and errno are checked by their special vectors
 */

static volatile TEST_CONST FLOAT_T makemathname(except_zero) = (FLOAT_T)0.0;
static volatile TEST_CONST FLOAT_T makemathname(except_one) = (FLOAT_T)1.0;
static volatile TEST_CONST FLOAT_T makemathname(except_small) = SMALL;
static volatile TEST_CONST FLOAT_T makemathname(except_big) = BIG;
static volatile FLOAT_T            makemathname(except_result);

static bool
makemathname(has_invalid)(void)
{
    int except;
    feclearexcept(FE_ALL_EXCEPT);
    FLOAT_T except_zero_c = makemathname(except_zero);
    makemathname(except_result) = force_eval(except_zero_c / except_zero_c);
    except = fetestexcept(FE_INVALID);
    return except != 0;
}

static bool
makemathname(has_inf)(void)
{
    int except;
    feclearexcept(FE_ALL_EXCEPT);
    makemathname(except_result) = force_eval(makemathname(except_one) / makemathname(except_zero));
    except = fetestexcept(FE_DIVBYZERO);
    return except != 0;
}

static bool
makemathname(has_uflow)(void)
{
    int except;
    feclearexcept(FE_ALL_EXCEPT);
    FLOAT_T except_small_c = makemathname(except_small);
    makemathname(except_result) = force_eval(except_small_c * except_small_c);
    except = fetestexcept(FE_UNDERFLOW);
    return except != 0;
}

static bool
makemathname(has_oflow)(void)
{
    int except;
    feclearexcept(FE_ALL_EXCEPT);
    FLOAT_T except_big_c = makemathname(except_big);
    makemathname(except_result) = force_eval(except_big_c * except_big_c);
    except = fetestexcept(FE_OVERFLOW);
    return except != 0;
}

#ifndef EXCEPTION_SKIP
#define EXCEPTION_SKIP 0
#endif

static bool
makemathname(check_except)(void)
{
    bool result = true;
    if (EXCEPTION_SKIP)
        return result;
    if (FE_INVALID != 0) {
        if (EXCEPTION_TEST) {
            if (!makemathname(has_invalid)()) {
                printf("Exceptions claim to be supported, but 0/0 doesn't raise FE_INVALID\n");
                result = false;
            }
        } else {
            if (makemathname(has_invalid)()) {
                printf("Exceptions are not supposed to be supported, but 0/0 raises FE_INVALID\n");
                result = false;
            }
        }
    }
    if (FE_DIVBYZERO != 0) {
        if (EXCEPTION_TEST) {
            if (!makemathname(has_inf)()) {
                printf("Exceptions claim to be supported, but 1/0 doesn't raise FE_DIVBYZERO\n");
                result = false;
            }
        } else {
            if (makemathname(has_inf)()) {
                printf(
                    "Exceptions are not supposed to be supported, but 1/0 raises FE_DIVBYZERO\n");
                result = false;
            }
        }
    }
    FLOAT_T except_small_c = makemathname(except_small);
    if (FE_UNDERFLOW != 0 && HAS_DENORM()) {
        if (EXCEPTION_TEST) {
            if (!makemathname(has_uflow)()) {
                printf("Exceptions claim to be supported, but %g*%g doesn't raise FE_UNDERFLOW\n",
                       (double)except_small_c, (double)except_small_c);
                result = false;
            }
        } else {
            if (makemathname(has_uflow)()) {
                printf(
                    "Exceptions are not supposed to be supported, but %g*%g raises FE_UNDERFLOW\n",
                    (double)except_small_c, (double)except_small_c);
                result = false;
            }
        }
    }
    FLOAT_T except_big_c = makemathname(except_big);
    if (FE_OVERFLOW != 0) {
        if (EXCEPTION_TEST) {
            if (!makemathname(has_oflow)()) {
                printf("Exceptions claim to be supported, but %g*%g doesn't raise FE_OVERFLOW\n",
                       (double)except_big_c, (double)except_big_c);
                result = false;
            }
        } else {
            if (makemathname(has_oflow)()) {
                printf(
                    "Exceptions are not supposed to be supported, but %g*%g raises FE_OVERFLOW\n",
                    (double)except_big_c, (double)except_big_c);
                result = false;
            }
        }
    }
    return result;
}

static int
makemathname(run_tests)(void)
{
    int result = 0;

    if (!makemathname(check_except)()) {
#ifdef GDB_SIMULATOR
        printf("\tignoring exception error on GDB simulator\n");
#else
        result++;
#endif
    }
    return result;
}
