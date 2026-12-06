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

#define makelname(s) scat(s, l)

volatile TEST_CONST FLOAT_T makemathname(zero) = (FLOAT_T)0.0;
volatile TEST_CONST FLOAT_T makemathname(negzero) = (FLOAT_T)-0.0;
volatile TEST_CONST FLOAT_T makemathname(one) = (FLOAT_T)1.0;
volatile TEST_CONST FLOAT_T makemathname(two) = (FLOAT_T)2.0;
volatile TEST_CONST FLOAT_T makemathname(three) = (FLOAT_T)3.0;
volatile TEST_CONST FLOAT_T makemathname(half) = (FLOAT_T)0.5;
volatile TEST_CONST FLOAT_T makemathname(big) = BIG;
volatile TEST_CONST FLOAT_T makemathname(bigodd) = BIGODD;
volatile TEST_CONST FLOAT_T makemathname(bigeven) = BIGEVEN;
volatile TEST_CONST FLOAT_T makemathname(small) = SMALL;
volatile TEST_CONST FLOAT_T makemathname(infval) = (FLOAT_T)INFINITY;
volatile TEST_CONST FLOAT_T makemathname(minfval) = (FLOAT_T)-INFINITY;
volatile TEST_CONST FLOAT_T makemathname(qnanval) = (FLOAT_T)NAN;
volatile TEST_CONST FLOAT_T makemathname(snanval) = (FLOAT_T)sNAN;
volatile TEST_CONST FLOAT_T makemathname(pio2) = (FLOAT_T)(PI_VAL / (FLOAT_T)2.0);
volatile TEST_CONST FLOAT_T makemathname(min_val) = (FLOAT_T)MIN_VAL;
volatile TEST_CONST FLOAT_T makemathname(max_val) = (FLOAT_T)MAX_VAL;
#define FLOAT_LONG_MASK                                                                \
    (~0UL << ((sizeof(long) * 8 <= MANT_DIG) ? 0 : (sizeof(long) * 8 - MANT_DIG - 1)))
#define FLOAT_LONG_MIN (long)(LONG_MIN & FLOAT_LONG_MASK)
#define FLOAT_LONG_MAX (long)(LONG_MAX & FLOAT_LONG_MASK)
volatile TEST_CONST FLOAT_T makemathname(long_min_mask) = (FLOAT_T)FLOAT_LONG_MIN;
volatile TEST_CONST FLOAT_T makemathname(long_max_mask) = (FLOAT_T)FLOAT_LONG_MAX;
volatile TEST_CONST FLOAT_T makemathname(long_min_one)
    = (FLOAT_T)((FLOAT_T)LONG_MIN - (FLOAT_T)(~FLOAT_LONG_MASK + 1) * 2);
volatile TEST_CONST FLOAT_T makemathname(long_max_one)
    = (FLOAT_T)((FLOAT_T)LONG_MAX + (FLOAT_T)(~FLOAT_LONG_MASK + 1));

#define FLOAT_LONG_LONG_MASK                                                                      \
    (~0ULL << ((sizeof(long long) * 8 <= MANT_DIG) ? 0 : (sizeof(long long) * 8 - MANT_DIG - 1)))
#define FLOAT_LONG_LONG_MIN (long long)(LLONG_MIN & FLOAT_LONG_LONG_MASK)
#define FLOAT_LONG_LONG_MAX (long long)(LLONG_MAX & FLOAT_LONG_LONG_MASK)
volatile TEST_CONST FLOAT_T makemathname(long_long_min_mask) = (FLOAT_T)FLOAT_LONG_LONG_MIN;
volatile TEST_CONST FLOAT_T makemathname(long_long_max_mask) = (FLOAT_T)FLOAT_LONG_LONG_MAX;
volatile TEST_CONST FLOAT_T makemathname(long_long_min_one)
    = (FLOAT_T)((FLOAT_T)LLONG_MIN - (FLOAT_T)(~FLOAT_LONG_LONG_MASK + 1) * 2);
volatile TEST_CONST FLOAT_T makemathname(long_long_max_one)
    = (FLOAT_T)((FLOAT_T)LLONG_MAX + (FLOAT_T)(~FLOAT_LONG_LONG_MASK + 1));

#ifdef __PICOLIBC__
#define LROUND_LONG_MAX  LONG_MAX
#define LROUND_LLONG_MAX LLONG_MAX
#else
#if defined(__GLIBC__) && (defined(__aarch64__) || defined(__arm__))
#define LROUND_LONG_MAX  LONG_MAX
#define LROUND_LLONG_MAX LLONG_MAX
#else
#define LROUND_LONG_MAX  LONG_MIN
#define LROUND_LLONG_MAX LLONG_MIN
#endif
#endif

FLOAT_T makemathname(scalb)(FLOAT_T, FLOAT_T);

#define FLAG_ZEROSIGN      1
#define FLAG_CHECK_INEXACT 2
#define FLAG_ANY_VALUE     4
#define FLAG_UFLOW_ERRNO   8  /* errno may be ERANGE on underflow (C23 7.12.1p6) */
#define FLAG_DENORM        16 /* subnormal argument or result */

#define cat2(a, b)         a##b
#define str(a)             #a
#define TEST(n, v, ex, er)                    \
    {                                         \
        .func = makemathname(cat2(test_, n)), \
        .name = str(n),                       \
        .value = (v),                         \
        .except = (ex),                       \
        .errno_expect = (er),                 \
        .flags = 0,                           \
    }

#define TESTF(n, v, ex, er, fl)               \
    {                                         \
        .func = makemathname(cat2(test_, n)), \
        .name = str(n),                       \
        .value = (v),                         \
        .except = (ex),                       \
        .errno_expect = (er),                 \
        .flags = (fl),                        \
    }

static int _signgam;

#ifndef SIMPLE_MATH_ONLY
static FLOAT_T
makemathname(test_acos_2)(void)
{
    return makemathname(acos)(makemathname(two));
}
static FLOAT_T
makemathname(test_acos_qnan)(void)
{
    return makemathname(acos)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_acos_snan)(void)
{
    return makemathname(acos)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_acos_inf)(void)
{
    return makemathname(acos)(makemathname(infval));
}
static FLOAT_T
makemathname(test_acos_minf)(void)
{
    return makemathname(acos)(makemathname(minfval));
}

static FLOAT_T
makemathname(test_acosh_half)(void)
{
    return makemathname(acosh)(makemathname(one) / makemathname(two));
}
static FLOAT_T
makemathname(test_acosh_qnan)(void)
{
    return makemathname(acosh)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_acosh_snan)(void)
{
    return makemathname(acosh)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_acosh_inf)(void)
{
    return makemathname(acosh)(makemathname(infval));
}
static FLOAT_T
makemathname(test_acosh_minf)(void)
{
    return makemathname(acosh)(makemathname(minfval));
}

static FLOAT_T
makemathname(test_asin_2)(void)
{
    return makemathname(asin)(makemathname(two));
}
static FLOAT_T
makemathname(test_asin_qnan)(void)
{
    return makemathname(asin)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_asin_snan)(void)
{
    return makemathname(asin)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_asin_inf)(void)
{
    return makemathname(asin)(makemathname(infval));
}
static FLOAT_T
makemathname(test_asin_minf)(void)
{
    return makemathname(asin)(makemathname(minfval));
}

static FLOAT_T
makemathname(test_asinh_0)(void)
{
    return makemathname(asinh)(makemathname(zero));
}
static FLOAT_T
makemathname(test_asinh_neg0)(void)
{
    return makemathname(asinh)(makemathname(negzero));
}
static FLOAT_T
makemathname(test_asinh_qnan)(void)
{
    return makemathname(asinh)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_asinh_snan)(void)
{
    return makemathname(asinh)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_asinh_inf)(void)
{
    return makemathname(asinh)(makemathname(infval));
}
static FLOAT_T
makemathname(test_asinh_minf)(void)
{
    return makemathname(asinh)(makemathname(minfval));
}

static FLOAT_T
makemathname(test_atan2_qnanx)(void)
{
    return makemathname(atan2)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_atan2_qnany)(void)
{
    return makemathname(atan2)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_atan2_snanx)(void)
{
    return makemathname(atan2)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_atan2_snany)(void)
{
    return makemathname(atan2)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_atan2_tiny)(void)
{
    return makemathname(atan2)(makemathname(min_val), makemathname(max_val));
}
static FLOAT_T
makemathname(test_atan2_nottiny)(void)
{
    return makemathname(atan2)(makemathname(min_val), (FLOAT_T)-0x8p-20);
}

static FLOAT_T
makemathname(test_atanh_qnan)(void)
{
    return makemathname(atanh)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_atanh_snan)(void)
{
    return makemathname(atanh)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_atanh_1)(void)
{
    return makemathname(atanh)(makemathname(one));
}
static FLOAT_T
makemathname(test_atanh_neg1)(void)
{
    return makemathname(atanh)(-makemathname(one));
}
static FLOAT_T
makemathname(test_atanh_2)(void)
{
    return makemathname(atanh)(makemathname(two));
}
static FLOAT_T
makemathname(test_atanh_neg2)(void)
{
    return makemathname(atanh)(-makemathname(two));
}
static FLOAT_T
makemathname(test_canonicalize_1)(void)
{
    FLOAT_T input = makemathname(one);
    FLOAT_T output;
    if (makemathname(canonicalize)(&output, &input) != 0)
        return makemathname(infval);
    return output;
}
static FLOAT_T
makemathname(test_canonicalize_inf)(void)
{
    FLOAT_T input = makemathname(infval);
    FLOAT_T output;
    if (makemathname(canonicalize)(&output, &input) != 0)
        return makemathname(one);
    return output;
}
static FLOAT_T
makemathname(test_canonicalize_qnan)(void)
{
    FLOAT_T input = makemathname(qnanval);
    FLOAT_T output;
    if (makemathname(canonicalize)(&output, &input) != 0)
        return makemathname(infval);
    return output;
}
static FLOAT_T
makemathname(test_canonicalize_snan)(void)
{
    FLOAT_T input = makemathname(snanval);
    FLOAT_T output;
    if (makemathname(canonicalize)(&output, &input) != 0)
        return makemathname(infval);
    return output;
}
static FLOAT_T
makemathname(test_cbrt_0)(void)
{
    return makemathname(cbrt)(makemathname(zero));
}
static FLOAT_T
makemathname(test_cbrt_neg0)(void)
{
    return makemathname(cbrt)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_cbrt_inf)(void)
{
    return makemathname(cbrt)(makemathname(infval));
}
static FLOAT_T
makemathname(test_cbrt_neginf)(void)
{
    return makemathname(cbrt)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_cbrt_qnan)(void)
{
    return makemathname(cbrt)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_cbrt_snan)(void)
{
    return makemathname(cbrt)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_cos_inf)(void)
{
    return makemathname(cos)(makemathname(infval));
}
static FLOAT_T
makemathname(test_cos_qnan)(void)
{
    return makemathname(cos)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_cos_snan)(void)
{
    return makemathname(cos)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_cos_0)(void)
{
    return makemathname(cos)(makemathname(zero));
}

static FLOAT_T
makemathname(test_cospi_inf)(void)
{
    return makemathname(cospi)(makemathname(infval));
}
static FLOAT_T
makemathname(test_cospi_qnan)(void)
{
    return makemathname(cospi)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_cospi_snan)(void)
{
    return makemathname(cospi)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_cospi_0)(void)
{
    return makemathname(cospi)(makemathname(zero));
}

static FLOAT_T
makemathname(test_cosh_big)(void)
{
    return makemathname(cosh)(makemathname(big));
}
static FLOAT_T
makemathname(test_cosh_negbig)(void)
{
    return makemathname(cosh)(makemathname(big));
}
static FLOAT_T
makemathname(test_cosh_inf)(void)
{
    return makemathname(cosh)(makemathname(infval));
}
static FLOAT_T
makemathname(test_cosh_qnan)(void)
{
    return makemathname(cosh)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_cosh_snan)(void)
{
    return makemathname(cosh)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_drem_0)(void)
{
    return makemathname(drem)(makemathname(two), makemathname(zero));
}
static FLOAT_T
makemathname(test_drem_qnan_1)(void)
{
    return makemathname(drem)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_drem_1_qnan)(void)
{
    return makemathname(drem)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_drem_snan_1)(void)
{
    return makemathname(drem)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_drem_1_snan)(void)
{
    return makemathname(drem)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_drem_inf_2)(void)
{
    return makemathname(drem)(makemathname(infval), makemathname(two));
}
static FLOAT_T
makemathname(test_drem_inf_0)(void)
{
    return makemathname(drem)(makemathname(infval), makemathname(zero));
}
static FLOAT_T
makemathname(test_drem_2_0)(void)
{
    return makemathname(drem)(makemathname(two), makemathname(zero));
}
static FLOAT_T
makemathname(test_drem_1_2)(void)
{
    return makemathname(drem)(makemathname(one), makemathname(two));
}
static FLOAT_T
makemathname(test_drem_neg1_2)(void)
{
    return makemathname(drem)(-makemathname(one), makemathname(two));
}

static FLOAT_T
makemathname(test_erf_qnan)(void)
{
    return makemathname(erf)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_erf_snan)(void)
{
    return makemathname(erf)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_erf_0)(void)
{
    return makemathname(erf)(makemathname(zero));
}
static FLOAT_T
makemathname(test_erf_neg0)(void)
{
    return makemathname(erf)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_erf_inf)(void)
{
    return makemathname(erf)(makemathname(infval));
}
static FLOAT_T
makemathname(test_erf_neginf)(void)
{
    return makemathname(erf)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_erf_small)(void)
{
    return makemathname(erf)(makemathname(small));
}

static FLOAT_T
makemathname(test_exp_qnan)(void)
{
    return makemathname(exp)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_exp_snan)(void)
{
    return makemathname(exp)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_exp_inf)(void)
{
    return makemathname(exp)(makemathname(infval));
}
static FLOAT_T
makemathname(test_exp_neginf)(void)
{
    return makemathname(exp)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_exp_big)(void)
{
    return makemathname(exp)(makemathname(big));
}
static FLOAT_T
makemathname(test_exp_negbig)(void)
{
    return makemathname(exp)(-makemathname(big));
}

static FLOAT_T
makemathname(test_exp2_qnan)(void)
{
    return makemathname(exp2)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_exp2_snan)(void)
{
    return makemathname(exp2)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_exp2_inf)(void)
{
    return makemathname(exp2)(makemathname(infval));
}
static FLOAT_T
makemathname(test_exp2_neginf)(void)
{
    return makemathname(exp2)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_exp2_big)(void)
{
    return makemathname(exp2)(makemathname(big));
}
static FLOAT_T
makemathname(test_exp2_negbig)(void)
{
    return makemathname(exp2)(-makemathname(big));
}

static FLOAT_T
makemathname(test_exp10_qnan)(void)
{
    return makemathname(exp10)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_exp10_snan)(void)
{
    return makemathname(exp10)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_exp10_inf)(void)
{
    return makemathname(exp10)(makemathname(infval));
}
static FLOAT_T
makemathname(test_exp10_neginf)(void)
{
    return makemathname(exp10)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_exp10_big)(void)
{
    return makemathname(exp10)(makemathname(big));
}
static FLOAT_T
makemathname(test_exp10_negbig)(void)
{
    return makemathname(exp10)(-makemathname(big));
}

static FLOAT_T
makemathname(test_expm1_qnan)(void)
{
    return makemathname(expm1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_expm1_snan)(void)
{
    return makemathname(expm1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_expm1_0)(void)
{
    return makemathname(expm1)(makemathname(zero));
}
static FLOAT_T
makemathname(test_expm1_neg0)(void)
{
    return makemathname(expm1)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_expm1_inf)(void)
{
    return makemathname(expm1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_expm1_neginf)(void)
{
    return makemathname(expm1)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_expm1_big)(void)
{
    return makemathname(expm1)(makemathname(big));
}
static FLOAT_T
makemathname(test_expm1_negbig)(void)
{
    return makemathname(expm1)(-makemathname(big));
}

static FLOAT_T
makemathname(test_exp10m1_qnan)(void)
{
    return makemathname(exp10m1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_exp10m1_snan)(void)
{
    return makemathname(exp10m1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_exp10m1_0)(void)
{
    return makemathname(exp10m1)(makemathname(zero));
}
static FLOAT_T
makemathname(test_exp10m1_neg0)(void)
{
    return makemathname(exp10m1)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_exp10m1_inf)(void)
{
    return makemathname(exp10m1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_exp10m1_neginf)(void)
{
    return makemathname(exp10m1)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_exp10m1_big)(void)
{
    return makemathname(exp10m1)(makemathname(big));
}
#if !defined(__HEXAGON_ARCH__) || !defined(TEST_FLOAT)
/* Hexagon gets the exceptions wrong on this test */
static FLOAT_T
makemathname(test_exp10m1_negbig)(void)
{
    return makemathname(exp10m1)(-makemathname(big));
}
#endif
static FLOAT_T
makemathname(test_exp2m1_qnan)(void)
{
    return makemathname(exp2m1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_exp2m1_snan)(void)
{
    return makemathname(exp2m1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_exp2m1_0)(void)
{
    return makemathname(exp2m1)(makemathname(zero));
}
static FLOAT_T
makemathname(test_exp2m1_neg0)(void)
{
    return makemathname(exp2m1)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_exp2m1_inf)(void)
{
    return makemathname(exp2m1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_exp2m1_neginf)(void)
{
    return makemathname(exp2m1)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_exp2m1_big)(void)
{
    return makemathname(exp2m1)(makemathname(big));
}
#if !defined(__HEXAGON_ARCH__) || !defined(TEST_FLOAT)
/* Hexagon gets the exceptions wrong on this test */
static FLOAT_T
makemathname(test_exp2m1_negbig)(void)
{
    return makemathname(exp2m1)(-makemathname(big));
}
#endif

#endif /* SIMPLE_MATH_ONLY */

static FLOAT_T
makemathname(test_fabs_qnan)(void)
{
    return makemathname(fabs)(makemathname(qnanval));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fabs_snan)(void)
{
    return makemathname(fabs)(makemathname(snanval));
}
#endif
static FLOAT_T
makemathname(test_fabs_0)(void)
{
    return makemathname(fabs)(makemathname(zero));
}
static FLOAT_T
makemathname(test_fabs_neg0)(void)
{
    return makemathname(fabs)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_fabs_inf)(void)
{
    return makemathname(fabs)(makemathname(infval));
}
static FLOAT_T
makemathname(test_fabs_neginf)(void)
{
    return makemathname(fabs)(-makemathname(infval));
}

#ifndef SIMPLE_MATH_ONLY

static FLOAT_T
makemathname(test_fdim_qnan_1)(void)
{
    return makemathname(fdim)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fdim_1_qnan)(void)
{
    return makemathname(fdim)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fdim_snan_1)(void)
{
    return makemathname(fdim)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fdim_1_snan)(void)
{
    return makemathname(fdim)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fdim_inf_1)(void)
{
    return makemathname(fdim)(makemathname(infval), makemathname(one));
}
static FLOAT_T
makemathname(test_fdim_1_inf)(void)
{
    return makemathname(fdim)(makemathname(one), makemathname(infval));
}
static FLOAT_T
makemathname(test_fdim_big_negbig)(void)
{
    return makemathname(fdim)(makemathname(big), -makemathname(big));
}

#endif

static FLOAT_T
makemathname(test_floor_1)(void)
{
    return makemathname(floor)(makemathname(one));
}
static FLOAT_T
makemathname(test_floor_0)(void)
{
    return makemathname(floor)(makemathname(zero));
}
static FLOAT_T
makemathname(test_floor_neg0)(void)
{
    return makemathname(floor)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_floor_qnan)(void)
{
    return makemathname(floor)(makemathname(qnanval));
}
#ifdef __PICOLIBC__
static FLOAT_T
makemathname(test_floor_snan)(void)
{
    return makemathname(floor)(makemathname(snanval));
}
#endif
static FLOAT_T
makemathname(test_floor_inf)(void)
{
    return makemathname(floor)(makemathname(infval));
}
static FLOAT_T
makemathname(test_floor_neginf)(void)
{
    return makemathname(floor)(-makemathname(infval));
}

#ifndef SIMPLE_MATH_ONLY

static FLOAT_T
makemathname(test_fma_big_big_1)(void)
{
    return makemathname(fma)(makemathname(big), makemathname(big), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_big_negbig_1)(void)
{
    return makemathname(fma)(makemathname(big), -makemathname(big), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_small_small_1)(void)
{
    return makemathname(fma)(makemathname(small), makemathname(small), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_small_negsmall_1)(void)
{
    return makemathname(fma)(makemathname(small), -makemathname(small), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_small_small_0)(void)
{
    return makemathname(fma)(makemathname(small), makemathname(small), makemathname(zero));
}
static FLOAT_T
makemathname(test_fma_small_negsmall_0)(void)
{
    return makemathname(fma)(makemathname(small), -makemathname(small), makemathname(zero));
}
static FLOAT_T
makemathname(test_fma_qnan_1_1)(void)
{
    return makemathname(fma)(makemathname(qnanval), makemathname(one), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_1_qnan_1)(void)
{
    return makemathname(fma)(makemathname(one), makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_1_1_qnan)(void)
{
    return makemathname(fma)(makemathname(one), makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fma_snan_1_1)(void)
{
    return makemathname(fma)(makemathname(snanval), makemathname(one), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_1_snan_1)(void)
{
    return makemathname(fma)(makemathname(one), makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_1_1_snan)(void)
{
    return makemathname(fma)(makemathname(one), makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fma_inf_1_neginf)(void)
{
    return makemathname(fma)(makemathname(infval), makemathname(one), -makemathname(infval));
}
static FLOAT_T
makemathname(test_fma_1_inf_neginf)(void)
{
    return makemathname(fma)(makemathname(one), makemathname(infval), -makemathname(infval));
}
static FLOAT_T
makemathname(test_fma_neginf_1_inf)(void)
{
    return makemathname(fma)(makemathname(one), -makemathname(infval), makemathname(infval));
}
static FLOAT_T
makemathname(test_fma_1_neginf_inf)(void)
{
    return makemathname(fma)(-makemathname(infval), makemathname(one), makemathname(infval));
}
static FLOAT_T
makemathname(test_fma_inf_0_1)(void)
{
    return makemathname(fma)(makemathname(infval), makemathname(zero), makemathname(one));
}
static FLOAT_T
makemathname(test_fma_0_inf_1)(void)
{
    return makemathname(fma)(makemathname(zero), makemathname(infval), makemathname(one));
}
#ifdef __PICOLIBC__
static FLOAT_T
makemathname(test_fma_inf_0_qnan)(void)
{
    return makemathname(fma)(makemathname(infval), makemathname(zero), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fma_0_inf_qnan)(void)
{
    return makemathname(fma)(makemathname(zero), makemathname(infval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fma_inf_0_snan)(void)
{
    return makemathname(fma)(makemathname(infval), makemathname(zero), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fma_0_inf_snan)(void)
{
    return makemathname(fma)(makemathname(zero), makemathname(infval), makemathname(snanval));
}
#endif

#endif

/* fmax */
static FLOAT_T
makemathname(test_fmax_qnan_qnan)(void)
{
    return makemathname(fmax)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmax_qnan_1)(void)
{
    return makemathname(fmax)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmax_1_qnan)(void)
{
    return makemathname(fmax)(makemathname(one), makemathname(qnanval));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fmax_snan_snan)(void)
{
    return makemathname(fmax)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmax_snan_1)(void)
{
    return makemathname(fmax)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmax_1_snan)(void)
{
    return makemathname(fmax)(makemathname(one), makemathname(snanval));
}
#endif

/* fmin */
static FLOAT_T
makemathname(test_fmin_qnan_qnan)(void)
{
    return makemathname(fmin)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmin_qnan_1)(void)
{
    return makemathname(fmin)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmin_1_qnan)(void)
{
    return makemathname(fmin)(makemathname(one), makemathname(qnanval));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fmin_snan_snan)(void)
{
    return makemathname(fmin)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmin_snan_1)(void)
{
    return makemathname(fmin)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmin_1_snan)(void)
{
    return makemathname(fmin)(makemathname(one), makemathname(snanval));
}
#endif

#ifndef SIMPLE_MATH_ONLY

/* fmaximum */
static FLOAT_T
makemathname(test_fmaximum_qnan_qnan)(void)
{
    return makemathname(fmaximum)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_qnan_1)(void)
{
    return makemathname(fmaximum)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_1_qnan)(void)
{
    return makemathname(fmaximum)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_zero_negzero)(void)
{
    return makemathname(fmaximum)(makemathname(zero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fmaximum_negzero_zero)(void)
{
    return makemathname(fmaximum)(makemathname(negzero), makemathname(zero));
}
static FLOAT_T
makemathname(test_fmaximum_negzero_negzero)(void)
{
    return makemathname(fmaximum)(makemathname(negzero), makemathname(negzero));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fmaximum_snan_snan)(void)
{
    return makemathname(fmaximum)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmaximum_snan_1)(void)
{
    return makemathname(fmaximum)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_1_snan)(void)
{
    return makemathname(fmaximum)(makemathname(one), makemathname(snanval));
}
#endif

/* fmaximum_mag */
static FLOAT_T
makemathname(test_fmaximum_mag_qnan_qnan)(void)
{
    return makemathname(fmaximum_mag)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_mag_qnan_1)(void)
{
    return makemathname(fmaximum_mag)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_mag_1_qnan)(void)
{
    return makemathname(fmaximum_mag)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_mag_zero_negzero)(void)
{
    return makemathname(fmaximum_mag)(makemathname(zero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_negzero_zero)(void)
{
    return makemathname(fmaximum_mag)(makemathname(negzero), makemathname(zero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_negzero_negzero)(void)
{
    return makemathname(fmaximum_mag)(makemathname(negzero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_one_zero)(void)
{
    return makemathname(fmaximum_mag)(makemathname(one), makemathname(zero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_one_negtwo)(void)
{
    return makemathname(fmaximum_mag)(makemathname(one), -makemathname(two));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fmaximum_mag_snan_snan)(void)
{
    return makemathname(fmaximum_mag)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmaximum_mag_snan_1)(void)
{
    return makemathname(fmaximum_mag)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_mag_1_snan)(void)
{
    return makemathname(fmaximum_mag)(makemathname(one), makemathname(snanval));
}
#endif

/* fmaximum_mag_num */
static FLOAT_T
makemathname(test_fmaximum_mag_num_qnan_qnan)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_qnan_1)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_1_qnan)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_zero_negzero)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(zero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_negzero_zero)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(negzero), makemathname(zero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_negzero_negzero)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(negzero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_one_zero)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(one), makemathname(zero));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_one_negtwo)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(one), -makemathname(two));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fmaximum_mag_num_snan_snan)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_snan_1)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_mag_num_1_snan)(void)
{
    return makemathname(fmaximum_mag_num)(makemathname(one), makemathname(snanval));
}
#endif

/* fmaximum_num */
static FLOAT_T
makemathname(test_fmaximum_num_qnan_qnan)(void)
{
    return makemathname(fmaximum_num)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmaximum_num_qnan_1)(void)
{
    return makemathname(fmaximum_num)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_num_1_qnan)(void)
{
    return makemathname(fmaximum_num)(makemathname(one), makemathname(qnanval));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fmaximum_num_snan_snan)(void)
{
    return makemathname(fmaximum_num)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmaximum_num_snan_1)(void)
{
    return makemathname(fmaximum_num)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmaximum_num_1_snan)(void)
{
    return makemathname(fmaximum_num)(makemathname(one), makemathname(snanval));
}
#endif

/* fminimum */
static FLOAT_T
makemathname(test_fminimum_qnan_qnan)(void)
{
    return makemathname(fminimum)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_qnan_1)(void)
{
    return makemathname(fminimum)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_1_qnan)(void)
{
    return makemathname(fminimum)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_zero_negzero)(void)
{
    return makemathname(fminimum)(makemathname(zero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fminimum_negzero_zero)(void)
{
    return makemathname(fminimum)(makemathname(negzero), makemathname(zero));
}
static FLOAT_T
makemathname(test_fminimum_negzero_negzero)(void)
{
    return makemathname(fminimum)(makemathname(negzero), makemathname(negzero));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fminimum_snan_snan)(void)
{
    return makemathname(fminimum)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fminimum_snan_1)(void)
{
    return makemathname(fminimum)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_1_snan)(void)
{
    return makemathname(fminimum)(makemathname(one), makemathname(snanval));
}
#endif

/* fminimum_mag */
static FLOAT_T
makemathname(test_fminimum_mag_qnan_qnan)(void)
{
    return makemathname(fminimum_mag)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_mag_qnan_1)(void)
{
    return makemathname(fminimum_mag)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_mag_1_qnan)(void)
{
    return makemathname(fminimum_mag)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_mag_zero_negzero)(void)
{
    return makemathname(fminimum_mag)(makemathname(zero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fminimum_mag_negzero_zero)(void)
{
    return makemathname(fminimum_mag)(makemathname(negzero), makemathname(zero));
}
static FLOAT_T
makemathname(test_fminimum_mag_negzero_negzero)(void)
{
    return makemathname(fminimum_mag)(makemathname(negzero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fminimum_mag_one_zero)(void)
{
    return makemathname(fminimum_mag)(makemathname(one), makemathname(zero));
}
static FLOAT_T
makemathname(test_fminimum_mag_one_negtwo)(void)
{
    return makemathname(fminimum_mag)(makemathname(one), -makemathname(two));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fminimum_mag_snan_snan)(void)
{
    return makemathname(fminimum_mag)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fminimum_mag_snan_1)(void)
{
    return makemathname(fminimum_mag)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_mag_1_snan)(void)
{
    return makemathname(fminimum_mag)(makemathname(one), makemathname(snanval));
}
#endif

/* fminimum_mag_num */
static FLOAT_T
makemathname(test_fminimum_mag_num_qnan_qnan)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_qnan_1)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_1_qnan)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_zero_negzero)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(zero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_negzero_zero)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(negzero), makemathname(zero));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_negzero_negzero)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(negzero), makemathname(negzero));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_one_zero)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(one), makemathname(zero));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_one_negtwo)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(one), -makemathname(two));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fminimum_mag_num_snan_snan)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_snan_1)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_mag_num_1_snan)(void)
{
    return makemathname(fminimum_mag_num)(makemathname(one), makemathname(snanval));
}
#endif

/* fminimum_num */
static FLOAT_T
makemathname(test_fminimum_num_qnan_qnan)(void)
{
    return makemathname(fminimum_num)(makemathname(qnanval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fminimum_num_qnan_1)(void)
{
    return makemathname(fminimum_num)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_num_1_qnan)(void)
{
    return makemathname(fminimum_num)(makemathname(one), makemathname(qnanval));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_fminimum_num_snan_snan)(void)
{
    return makemathname(fminimum_num)(makemathname(snanval), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fminimum_num_snan_1)(void)
{
    return makemathname(fminimum_num)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fminimum_num_1_snan)(void)
{
    return makemathname(fminimum_num)(makemathname(one), makemathname(snanval));
}
#endif

/* fmod */
static FLOAT_T
makemathname(test_fmod_qnan_1)(void)
{
    return makemathname(fmod)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmod_1_qnan)(void)
{
    return makemathname(fmod)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_fmod_snan_1)(void)
{
    return makemathname(fmod)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmod_1_snan)(void)
{
    return makemathname(fmod)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_fmod_inf_1)(void)
{
    return makemathname(fmod)(makemathname(infval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmod_neginf_1)(void)
{
    return makemathname(fmod)(-makemathname(infval), makemathname(one));
}
static FLOAT_T
makemathname(test_fmod_1_0)(void)
{
    return makemathname(fmod)(makemathname(one), makemathname(zero));
}
static FLOAT_T
makemathname(test_fmod_0_1)(void)
{
    return makemathname(fmod)(makemathname(zero), makemathname(one));
}
static FLOAT_T
makemathname(test_fmod_neg0_1)(void)
{
    return makemathname(fmod)(-makemathname(zero), makemathname(one));
}

static FLOAT_T
makemathname(test_fromfp_1_0)(void)
{
    return makemathname(fromfp)(makemathname(one), FP_INT_TOWARDZERO, 0);
}
static FLOAT_T
makemathname(test_fromfp_inf_1)(void)
{
    return makemathname(fromfp)(makemathname(infval), FP_INT_TOWARDZERO, 1);
}
static FLOAT_T
makemathname(test_fromfp_3_1)(void)
{
    return makemathname(fromfp)(makemathname(three), FP_INT_TOWARDZERO, 1);
}
static FLOAT_T
makemathname(test_fromfp_3_25_4)(void)
{
    return makemathname(fromfp)((FLOAT_T)3.25, FP_INT_TOWARDZERO, 4);
}

#endif

static FLOAT_T
makemathname(test_hypot_big)(void)
{
    return makemathname(hypot)(makemathname(big), makemathname(big));
}
static FLOAT_T
makemathname(test_hypot_1_qnan)(void)
{
    return makemathname(hypot)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_hypot_qnan_1)(void)
{
    return makemathname(hypot)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_hypot_inf_qnan)(void)
{
    return makemathname(hypot)(makemathname(infval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_hypot_neginf_qnan)(void)
{
    return makemathname(hypot)(-makemathname(infval), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_hypot_qnan_inf)(void)
{
    return makemathname(hypot)(makemathname(qnanval), makemathname(infval));
}
static FLOAT_T
makemathname(test_hypot_qnan_neginf)(void)
{
    return makemathname(hypot)(makemathname(qnanval), -makemathname(infval));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_hypot_snan_inf)(void)
{
    return makemathname(hypot)(makemathname(snanval), makemathname(infval));
}
static FLOAT_T
makemathname(test_hypot_snan_neginf)(void)
{
    return makemathname(hypot)(makemathname(snanval), -makemathname(infval));
}
#endif
static FLOAT_T
makemathname(test_hypot_1_inf)(void)
{
    return makemathname(hypot)(makemathname(one), makemathname(infval));
}
static FLOAT_T
makemathname(test_hypot_1_neginf)(void)
{
    return makemathname(hypot)(makemathname(one), -makemathname(infval));
}
static FLOAT_T
makemathname(test_hypot_inf_1)(void)
{
    return makemathname(hypot)(makemathname(infval), makemathname(one));
}
static FLOAT_T
makemathname(test_hypot_neginf_1)(void)
{
    return makemathname(hypot)(-makemathname(infval), makemathname(one));
}

static long long
makemathname(test_ilogb_0)(void)
{
    return makemathname(ilogb)(makemathname(zero));
}
static long long
makemathname(test_ilogb_qnan)(void)
{
    return makemathname(ilogb)(makemathname(qnanval));
}
static long long
makemathname(test_ilogb_snan)(void)
{
    return makemathname(ilogb)(makemathname(snanval));
}
static long long
makemathname(test_ilogb_inf)(void)
{
    return makemathname(ilogb)(makemathname(infval));
}
static long long
makemathname(test_ilogb_neginf)(void)
{
    return makemathname(ilogb)(-makemathname(infval));
}

static long long
makemathname(test_llogb_0)(void)
{
    return makemathname(llogb)(makemathname(zero));
}
static long long
makemathname(test_llogb_qnan)(void)
{
    return makemathname(llogb)(makemathname(qnanval));
}
static long long
makemathname(test_llogb_snan)(void)
{
    return makemathname(llogb)(makemathname(snanval));
}
static long long
makemathname(test_llogb_inf)(void)
{
    return makemathname(llogb)(makemathname(infval));
}
static long long
makemathname(test_llogb_neginf)(void)
{
    return makemathname(llogb)(-makemathname(infval));
}

static long long
makemathname(test_fpclassify_snan)(void)
{
    return fpclassify(makemathname(snanval));
}
static long long
makemathname(test_fpclassify_nan)(void)
{
    return fpclassify(makemathname(qnanval));
}
static long long
makemathname(test_fpclassify_inf)(void)
{
    return fpclassify(makemathname(infval));
}
static long long
makemathname(test_fpclassify_neginf)(void)
{
    return fpclassify(-makemathname(infval));
}
static long long
makemathname(test_fpclassify_zero)(void)
{
    return fpclassify(makemathname(zero));
}
static long long
makemathname(test_fpclassify_negzero)(void)
{
    return fpclassify(-makemathname(zero));
}
static long long
makemathname(test_fpclassify_small)(void)
{
    return fpclassify(makemathname(small));
}
static long long
makemathname(test_fpclassify_negsmall)(void)
{
    return fpclassify(-makemathname(small));
}
static long long
makemathname(test_fpclassify_two)(void)
{
    return fpclassify(makemathname(two));
}
static long long
makemathname(test_fpclassify_negtwo)(void)
{
    return fpclassify(-makemathname(two));
}

static long long
makemathname(test_isfinite_snan)(void)
{
    return !!isfinite(makemathname(snanval));
}
static long long
makemathname(test_isfinite_nan)(void)
{
    return !!isfinite(makemathname(qnanval));
}
static long long
makemathname(test_isfinite_inf)(void)
{
    return !!isfinite(makemathname(infval));
}
static long long
makemathname(test_isfinite_neginf)(void)
{
    return !!isfinite(-makemathname(infval));
}
static long long
makemathname(test_isfinite_zero)(void)
{
    return !!isfinite(makemathname(zero));
}
static long long
makemathname(test_isfinite_negzero)(void)
{
    return !!isfinite(-makemathname(zero));
}
static long long
makemathname(test_isfinite_small)(void)
{
    return !!isfinite(makemathname(small));
}
static long long
makemathname(test_isfinite_negsmall)(void)
{
    return !!isfinite(-makemathname(small));
}
static long long
makemathname(test_isfinite_two)(void)
{
    return !!isfinite(makemathname(two));
}
static long long
makemathname(test_isfinite_negtwo)(void)
{
    return !!isfinite(-makemathname(two));
}

static long long
makemathname(test_isnormal_snan)(void)
{
    return !!isnormal(makemathname(snanval));
}
static long long
makemathname(test_isnormal_nan)(void)
{
    return !!isnormal(makemathname(qnanval));
}
static long long
makemathname(test_isnormal_inf)(void)
{
    return !!isnormal(makemathname(infval));
}
static long long
makemathname(test_isnormal_neginf)(void)
{
    return !!isnormal(-makemathname(infval));
}
static long long
makemathname(test_isnormal_zero)(void)
{
    return !!isnormal(makemathname(zero));
}
static long long
makemathname(test_isnormal_negzero)(void)
{
    return !!isnormal(-makemathname(zero));
}
static long long
makemathname(test_isnormal_small)(void)
{
    return !!isnormal(makemathname(small));
}
static long long
makemathname(test_isnormal_negsmall)(void)
{
    return !!isnormal(-makemathname(small));
}
static long long
makemathname(test_isnormal_two)(void)
{
    return !!isnormal(makemathname(two));
}
static long long
makemathname(test_isnormal_negtwo)(void)
{
    return !!isnormal(-makemathname(two));
}

static long long
makemathname(test_isnan_snan)(void)
{
    return !!isnan(makemathname(snanval));
}
static long long
makemathname(test_isnan_nan)(void)
{
    return !!isnan(makemathname(qnanval));
}
static long long
makemathname(test_isnan_inf)(void)
{
    return !!isnan(makemathname(infval));
}
static long long
makemathname(test_isnan_neginf)(void)
{
    return !!isnan(-makemathname(infval));
}
static long long
makemathname(test_isnan_zero)(void)
{
    return !!isnan(makemathname(zero));
}
static long long
makemathname(test_isnan_negzero)(void)
{
    return !!isnan(-makemathname(zero));
}
static long long
makemathname(test_isnan_small)(void)
{
    return !!isnan(makemathname(small));
}
static long long
makemathname(test_isnan_negsmall)(void)
{
    return !!isnan(-makemathname(small));
}
static long long
makemathname(test_isnan_two)(void)
{
    return !!isnan(makemathname(two));
}
static long long
makemathname(test_isnan_negtwo)(void)
{
    return !!isnan(-makemathname(two));
}

static long long
makemathname(test_isinf_snan)(void)
{
    return !!isinf(makemathname(snanval));
}
static long long
makemathname(test_isinf_nan)(void)
{
    return !!isinf(makemathname(qnanval));
}
static long long
makemathname(test_isinf_inf)(void)
{
    return !!isinf(makemathname(infval));
}
static long long
makemathname(test_isinf_neginf)(void)
{
    return !!isinf(-makemathname(infval));
}
static long long
makemathname(test_isinf_zero)(void)
{
    return !!isinf(makemathname(zero));
}
static long long
makemathname(test_isinf_negzero)(void)
{
    return !!isinf(-makemathname(zero));
}
static long long
makemathname(test_isinf_small)(void)
{
    return !!isinf(makemathname(small));
}
static long long
makemathname(test_isinf_negsmall)(void)
{
    return !!isinf(-makemathname(small));
}
static long long
makemathname(test_isinf_two)(void)
{
    return !!isinf(makemathname(two));
}
static long long
makemathname(test_isinf_negtwo)(void)
{
    return !!isinf(-makemathname(two));
}

#ifndef SIMPLE_MATH_ONLY

#ifndef NO_BESSEL_TESTS

static FLOAT_T
makemathname(test_j0_inf)(void)
{
    return makemathname(j0)(makemathname(infval));
}
static FLOAT_T
makemathname(test_j0_qnan)(void)
{
    return makemathname(j0)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_j0_snan)(void)
{
    return makemathname(j0)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_j1_inf)(void)
{
    return makemathname(j1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_j1_qnan)(void)
{
    return makemathname(j1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_j1_snan)(void)
{
    return makemathname(j1)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_jn_inf)(void)
{
    return makemathname(jn)(3, makemathname(infval));
}
static FLOAT_T
makemathname(test_jn_qnan)(void)
{
    return makemathname(jn)(3, makemathname(qnanval));
}
static FLOAT_T
makemathname(test_jn_snan)(void)
{
    return makemathname(jn)(3, makemathname(snanval));
}

/* Huge arguments are finite: no overflow from the NaN case's x + x */
static FLOAT_T
makemathname(test_j0_big)(void)
{
    return makemathname(j0)(makemathname(big));
}
static FLOAT_T
makemathname(test_j1_big)(void)
{
    return makemathname(j1)(makemathname(big));
}
static FLOAT_T
makemathname(test_jn_big)(void)
{
    return makemathname(jn)(3, makemathname(big));
}
static FLOAT_T
makemathname(test_y0_big)(void)
{
    return makemathname(y0)(makemathname(big));
}
static FLOAT_T
makemathname(test_y1_big)(void)
{
    return makemathname(y1)(makemathname(big));
}
static FLOAT_T
makemathname(test_yn_big)(void)
{
    return makemathname(yn)(3, makemathname(big));
}
#endif

#endif

static FLOAT_T
makemathname(test_ldexp_1_0)(void)
{
    return makemathname(ldexp)(makemathname(one), 0);
}
static FLOAT_T
makemathname(test_ldexp_qnan_0)(void)
{
    return makemathname(ldexp)(makemathname(qnanval), 0);
}
static FLOAT_T
makemathname(test_ldexp_snan_0)(void)
{
    return makemathname(ldexp)(makemathname(snanval), 0);
}
static FLOAT_T
makemathname(test_ldexp_inf_0)(void)
{
    return makemathname(ldexp)(makemathname(infval), 0);
}
static FLOAT_T
makemathname(test_ldexp_neginf_0)(void)
{
    return makemathname(ldexp)(-makemathname(infval), 0);
}
static FLOAT_T
makemathname(test_ldexp_1_negbig)(void)
{
    return makemathname(ldexp)(makemathname(one), -(__DBL_MAX_EXP__ * 20));
}
static FLOAT_T
makemathname(test_ldexp_1_big)(void)
{
    return makemathname(ldexp)(makemathname(one), (__DBL_MAX_EXP__ * 20));
}

static FLOAT_T
makemathname(test_rint_qnan)(void)
{
    return makemathname(rint)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_rint_snan)(void)
{
    return makemathname(rint)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_rint_inf)(void)
{
    return makemathname(rint)(makemathname(infval));
}
static FLOAT_T
makemathname(test_rint_neginf)(void)
{
    return makemathname(rint)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_rint_big)(void)
{
    return makemathname(rint)(makemathname(big));
}
static FLOAT_T
makemathname(test_rint_negbig)(void)
{
    return makemathname(rint)(-makemathname(big));
}
static FLOAT_T
makemathname(test_rint_half)(void)
{
    return makemathname(rint)(makemathname(half));
}
static FLOAT_T
makemathname(test_rint_neghalf)(void)
{
    return makemathname(rint)(makemathname(half));
}

#ifndef SIMPLE_MATH_ONLY

static FLOAT_T
makemathname(test_nearbyint_qnan)(void)
{
    return makemathname(nearbyint)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_nearbyint_snan)(void)
{
    return makemathname(nearbyint)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_nearbyint_inf)(void)
{
    return makemathname(nearbyint)(makemathname(infval));
}
static FLOAT_T
makemathname(test_nearbyint_neginf)(void)
{
    return makemathname(nearbyint)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_nearbyint_big)(void)
{
    return makemathname(nearbyint)(makemathname(big));
}
static FLOAT_T
makemathname(test_nearbyint_negbig)(void)
{
    return makemathname(nearbyint)(-makemathname(big));
}
static FLOAT_T
makemathname(test_nearbyint_half)(void)
{
    return makemathname(nearbyint)(makemathname(half));
}
static FLOAT_T
makemathname(test_nearbyint_neghalf)(void)
{
    return makemathname(nearbyint)(makemathname(half));
}

#endif

static volatile long long makemathname(llignore);

static long long
makemathname(test_lrint_zero)(void)
{
    return makemathname(lrint)(makemathname(zero));
}
static long long
makemathname(test_lrint_negzero)(void)
{
    return makemathname(lrint)(makemathname(negzero));
}
static long long
makemathname(test_lrint_qnan)(void)
{
    makemathname(llignore) = makemathname(lrint)(makemathname(qnanval));
    return 0;
}
static long long
makemathname(test_lrint_snan)(void)
{
    makemathname(llignore) = makemathname(lrint)(makemathname(snanval));
    return 0;
}
static long long
makemathname(test_lrint_inf)(void)
{
    makemathname(llignore) = makemathname(lrint)(makemathname(infval));
    return 0;
}
static long long
makemathname(test_lrint_neginf)(void)
{
    makemathname(llignore) = makemathname(lrint)(-makemathname(infval));
    return 0;
}
static long long
makemathname(test_lrint_big)(void)
{
    makemathname(llignore) = makemathname(lrint)(makemathname(big));
    return 0;
}
static long long
makemathname(test_lrint_negbig)(void)
{
    makemathname(llignore) = makemathname(lrint)(-makemathname(big));
    return 0;
}
static long long
makemathname(test_lrint_long_max_mask)(void)
{
    return makemathname(lrint)(makemathname(long_max_mask));
}
static long long
makemathname(test_lrint_long_min_mask)(void)
{
    return makemathname(lrint)(makemathname(long_min_mask));
}
static long long
makemathname(test_lrint_long_max_one)(void)
{
    return makemathname(lrint)(makemathname(long_max_one));
}
static long long
makemathname(test_lrint_long_min_one)(void)
{
    return makemathname(lrint)(makemathname(long_min_one));
}

static long long
makemathname(test_llrint_qnan)(void)
{
    makemathname(llignore) = makemathname(llrint)(makemathname(qnanval));
    return 0;
}
static long long
makemathname(test_llrint_snan)(void)
{
    makemathname(llignore) = makemathname(llrint)(makemathname(snanval));
    return 0;
}
static long long
makemathname(test_llrint_inf)(void)
{
    makemathname(llignore) = makemathname(llrint)(makemathname(infval));
    return 0;
}
static long long
makemathname(test_llrint_neginf)(void)
{
    makemathname(llignore) = makemathname(llrint)(-makemathname(infval));
    return 0;
}
static long long
makemathname(test_llrint_big)(void)
{
    makemathname(llignore) = makemathname(llrint)(makemathname(big));
    return 0;
}
static long long
makemathname(test_llrint_negbig)(void)
{
    makemathname(llignore) = makemathname(llrint)(-makemathname(big));
    return 0;
}
static long long
makemathname(test_llrint_long_long_max_mask)(void)
{
    return makemathname(llrint)(makemathname(long_long_max_mask));
}
static long long
makemathname(test_llrint_long_long_min_mask)(void)
{
    return makemathname(llrint)(makemathname(long_long_min_mask));
}
static long long
makemathname(test_llrint_long_long_max_one)(void)
{
    return makemathname(llrint)(makemathname(long_long_max_one));
}
static long long
makemathname(test_llrint_long_long_min_one)(void)
{
    return makemathname(llrint)(makemathname(long_long_min_one));
}

static long long
makemathname(test_lround_qnan)(void)
{
    makemathname(llignore) = makemathname(lround)(makemathname(qnanval));
    return 0;
}
static long long
makemathname(test_lround_snan)(void)
{
    makemathname(llignore) = makemathname(lround)(makemathname(snanval));
    return 0;
}
static long long
makemathname(test_lround_inf)(void)
{
    makemathname(llignore) = makemathname(lround)(makemathname(infval));
    return 0;
}
static long long
makemathname(test_lround_neginf)(void)
{
    makemathname(llignore) = makemathname(lround)(-makemathname(infval));
    return 0;
}
static long long
makemathname(test_lround_big)(void)
{
    makemathname(llignore) = makemathname(lround)(makemathname(big));
    return 0;
}
static long long
makemathname(test_lround_negbig)(void)
{
    makemathname(llignore) = makemathname(lround)(-makemathname(big));
    return 0;
}
static long long
makemathname(test_lround_long_max_mask)(void)
{
    return makemathname(lround)(makemathname(long_max_mask));
}
static long long
makemathname(test_lround_long_min_mask)(void)
{
    return makemathname(lround)(makemathname(long_min_mask));
}
static long long
makemathname(test_lround_long_max_one)(void)
{
    return makemathname(lround)(makemathname(long_max_one));
}
static long long
makemathname(test_lround_long_min_one)(void)
{
    return makemathname(lround)(makemathname(long_min_one));
}

static long long
makemathname(test_llround_qnan)(void)
{
    makemathname(llignore) = makemathname(llround)(makemathname(qnanval));
    return 0;
}
static long long
makemathname(test_llround_snan)(void)
{
    makemathname(llignore) = makemathname(llround)(makemathname(snanval));
    return 0;
}
static long long
makemathname(test_llround_inf)(void)
{
    makemathname(llignore) = makemathname(llround)(makemathname(infval));
    return 0;
}
static long long
makemathname(test_llround_neginf)(void)
{
    makemathname(llignore) = makemathname(llround)(-makemathname(infval));
    return 0;
}
static long long
makemathname(test_llround_big)(void)
{
    makemathname(llignore) = makemathname(llround)(makemathname(big));
    return 0;
}
static long long
makemathname(test_llround_negbig)(void)
{
    makemathname(llignore) = makemathname(llround)(-makemathname(big));
    return 0;
}
static long long
makemathname(test_llround_long_long_max_mask)(void)
{
    return makemathname(llround)(makemathname(long_long_max_mask));
}
static long long
makemathname(test_llround_long_long_min_mask)(void)
{
    return makemathname(llround)(makemathname(long_long_min_mask));
}
static long long
makemathname(test_llround_long_long_max_one)(void)
{
    return makemathname(llround)(makemathname(long_long_max_one));
}
static long long
makemathname(test_llround_long_long_min_one)(void)
{
    return makemathname(llround)(makemathname(long_long_min_one));
}

#ifndef SIMPLE_MATH_ONLY

static FLOAT_T
makemathname(test_nextafter_0_neg0)(void)
{
    return makemathname(nextafter)(makemathname(zero), -makemathname(zero));
}
static FLOAT_T
makemathname(test_nextafter_neg0_0)(void)
{
    return makemathname(nextafter)(-makemathname(zero), makemathname(zero));
}
static FLOAT_T
makemathname(test_nextafter_0_1)(void)
{
    return makemathname(nextafter)(makemathname(zero), makemathname(one));
}
static FLOAT_T
makemathname(test_nextafter_0_neg1)(void)
{
    return makemathname(nextafter)(makemathname(zero), -makemathname(one));
}
static FLOAT_T
makemathname(test_nextafter_min_1)(void)
{
    return makemathname(nextafter)(makemathname(min_val), makemathname(one));
}
static FLOAT_T
makemathname(test_nextafter_negmin_neg1)(void)
{
    return makemathname(nextafter)(-makemathname(min_val), -makemathname(one));
}
static FLOAT_T
makemathname(test_nextafter_qnan_1)(void)
{
    return makemathname(nextafter)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_nextafter_snan_1)(void)
{
    return makemathname(nextafter)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_nextafter_1_qnan)(void)
{
    return makemathname(nextafter)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_nextafter_1_snan)(void)
{
    return makemathname(nextafter)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_nextafter_max_inf)(void)
{
    return makemathname(nextafter)(makemathname(max_val), makemathname(infval));
}
static FLOAT_T
makemathname(test_nextafter_negmax_neginf)(void)
{
    return makemathname(nextafter)(-makemathname(max_val), -makemathname(infval));
}
static FLOAT_T
makemathname(test_nextafter_min_0)(void)
{
    return makemathname(nextafter)(makemathname(min_val), makemathname(zero));
}
static FLOAT_T
makemathname(test_nextafter_negmin_0)(void)
{
    return makemathname(nextafter)(-makemathname(min_val), makemathname(zero));
}
static FLOAT_T
makemathname(test_nextafter_1_2)(void)
{
    return makemathname(nextafter)(makemathname(one), makemathname(two));
}
static FLOAT_T
makemathname(test_nextafter_neg1_neg2)(void)
{
    return makemathname(nextafter)(-makemathname(one), -makemathname(two));
}

static FLOAT_T
makemathname(test_nextup_0)(void)
{
    return makemathname(nextup)(makemathname(zero));
}
static FLOAT_T
makemathname(test_nextup_neg0)(void)
{
    return makemathname(nextup)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_nextup_negmin)(void)
{
    return makemathname(nextup)(-makemathname(min_val));
}
static FLOAT_T
makemathname(test_nextup_max)(void)
{
    return makemathname(nextup)(makemathname(max_val));
}
static FLOAT_T
makemathname(test_nextup_qnan)(void)
{
    return makemathname(nextup)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_nextup_snan)(void)
{
    return makemathname(nextup)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_nextdown_0)(void)
{
    return makemathname(nextdown)(makemathname(zero));
}
static FLOAT_T
makemathname(test_nextdown_neg0)(void)
{
    return makemathname(nextdown)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_nextdown_min)(void)
{
    return makemathname(nextdown)(makemathname(min_val));
}
static FLOAT_T
makemathname(test_nextdown_negmax)(void)
{
    return makemathname(nextdown)(-makemathname(max_val));
}
static FLOAT_T
makemathname(test_nextdown_qnan)(void)
{
    return makemathname(nextdown)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_nextdown_snan)(void)
{
    return makemathname(nextdown)(makemathname(snanval));
}

#if defined(_TEST_LONG_DOUBLE) && !defined(NO_NEXTTOWARD)

static FLOAT_T
makemathname(test_nexttoward_0_neg0)(void)
{
    return makemathname(nexttoward)(makemathname(zero), -makelname(zero));
}
static FLOAT_T
makemathname(test_nexttoward_neg0_0)(void)
{
    return makemathname(nexttoward)(-makemathname(zero), makelname(zero));
}
static FLOAT_T
makemathname(test_nexttoward_0_1)(void)
{
    return makemathname(nexttoward)(makemathname(zero), makelname(one));
}
static FLOAT_T
makemathname(test_nexttoward_0_neg1)(void)
{
    return makemathname(nexttoward)(makemathname(zero), -makelname(one));
}
static FLOAT_T
makemathname(test_nexttoward_min_1)(void)
{
    return makemathname(nexttoward)(makemathname(min_val), makelname(one));
}
static FLOAT_T
makemathname(test_nexttoward_negmin_neg1)(void)
{
    return makemathname(nexttoward)(-makemathname(min_val), -makelname(one));
}
static FLOAT_T
makemathname(test_nexttoward_qnan_1)(void)
{
    return makemathname(nexttoward)(makemathname(qnanval), makelname(one));
}
static FLOAT_T
makemathname(test_nexttoward_snan_1)(void)
{
    return makemathname(nexttoward)(makemathname(snanval), makelname(one));
}
static FLOAT_T
makemathname(test_nexttoward_1_qnan)(void)
{
    return makemathname(nexttoward)(makemathname(one), makelname(qnanval));
}
#if !defined(__clang__) || !defined(__LONG_DOUBLE_NOEXCEPT)
/* compiler.rt is inconsistent when dealing with long double snan on hardware with only non-ld
 * floats */
static FLOAT_T
makemathname(test_nexttoward_1_snan)(void)
{
    return makemathname(nexttoward)(makemathname(one), makelname(snanval));
}
#endif
static FLOAT_T
makemathname(test_nexttoward_max_inf)(void)
{
    return makemathname(nexttoward)(makemathname(max_val), makelname(infval));
}
static FLOAT_T
makemathname(test_nexttoward_negmax_neginf)(void)
{
    return makemathname(nexttoward)(-makemathname(max_val), -makelname(infval));
}
static FLOAT_T
makemathname(test_nexttoward_min_0)(void)
{
    return makemathname(nexttoward)(makemathname(min_val), makelname(zero));
}
static FLOAT_T
makemathname(test_nexttoward_negmin_0)(void)
{
    return makemathname(nexttoward)(-makemathname(min_val), makelname(zero));
}
static FLOAT_T
makemathname(test_nexttoward_1_2)(void)
{
    return makemathname(nexttoward)(makemathname(one), makelname(two));
}
static FLOAT_T
makemathname(test_nexttoward_neg1_neg2)(void)
{
    return makemathname(nexttoward)(-makemathname(one), -makelname(two));
}

#endif

static FLOAT_T
makemathname(test_round_0)(void)
{
    return makemathname(round)(makemathname(zero));
}

static FLOAT_T
makemathname(test_round_neg0)(void)
{
    return makemathname(round)(makemathname(negzero));
}

static FLOAT_T
makemathname(test_round_inf)(void)
{
    return makemathname(round)(makemathname(infval));
}

static FLOAT_T
makemathname(test_round_minf)(void)
{
    return makemathname(round)(makemathname(minfval));
}

static FLOAT_T
makemathname(test_round_qnan)(void)
{
    return makemathname(round)(makemathname(qnanval));
}

static FLOAT_T
makemathname(test_round_snan)(void)
{
    return makemathname(round)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_round_2_5)(void)
{
    return makemathname(round)(makemathname(two) + makemathname(half));
}

static FLOAT_T
makemathname(test_round_3_5)(void)
{
    return makemathname(round)(makemathname(three) + makemathname(half));
}

static FLOAT_T
makemathname(test_round_m2_5)(void)
{
    return makemathname(round)(-(makemathname(two) + makemathname(half)));
}

static FLOAT_T
makemathname(test_round_m3_5)(void)
{
    return makemathname(round)(-(makemathname(three) + makemathname(half)));
}

static FLOAT_T
makemathname(test_roundeven_0)(void)
{
    return makemathname(roundeven)(makemathname(zero));
}

static FLOAT_T
makemathname(test_roundeven_neg0)(void)
{
    return makemathname(roundeven)(makemathname(negzero));
}

static FLOAT_T
makemathname(test_roundeven_inf)(void)
{
    return makemathname(roundeven)(makemathname(infval));
}

static FLOAT_T
makemathname(test_roundeven_minf)(void)
{
    return makemathname(roundeven)(makemathname(minfval));
}

static FLOAT_T
makemathname(test_roundeven_qnan)(void)
{
    return makemathname(roundeven)(makemathname(qnanval));
}

static FLOAT_T
makemathname(test_roundeven_snan)(void)
{
    return makemathname(roundeven)(makemathname(snanval));
}

static FLOAT_T
makemathname(test_roundeven_2_5)(void)
{
    return makemathname(roundeven)(makemathname(two) + makemathname(half));
}

static FLOAT_T
makemathname(test_roundeven_3_5)(void)
{
    return makemathname(roundeven)(makemathname(three) + makemathname(half));
}

static FLOAT_T
makemathname(test_roundeven_m2_5)(void)
{
    return makemathname(roundeven)(-(makemathname(two) + makemathname(half)));
}

static FLOAT_T
makemathname(test_roundeven_m3_5)(void)
{
    return makemathname(roundeven)(-(makemathname(three) + makemathname(half)));
}

static FLOAT_T
makemathname(test_sin_inf)(void)
{
    return makemathname(sin)(makemathname(infval));
}
static FLOAT_T
makemathname(test_sin_qnan)(void)
{
    return makemathname(sin)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_sin_snan)(void)
{
    return makemathname(sin)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_sin_pio2)(void)
{
    return makemathname(sin)(makemathname(pio2));
}
static FLOAT_T
makemathname(test_sin_small)(void)
{
    return makemathname(sin)(makemathname(small));
}
static FLOAT_T
makemathname(test_sin_0)(void)
{
    return makemathname(sin)(makemathname(zero));
}
static FLOAT_T
makemathname(test_sin_neg0)(void)
{
    return makemathname(sin)(makemathname(negzero));
}

static FLOAT_T
makemathname(test_sinpi_inf)(void)
{
    return makemathname(sinpi)(makemathname(infval));
}
static FLOAT_T
makemathname(test_sinpi_qnan)(void)
{
    return makemathname(sinpi)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_sinpi_snan)(void)
{
    return makemathname(sinpi)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_sinpi_0)(void)
{
    return makemathname(sinpi)(makemathname(zero));
}
static FLOAT_T
makemathname(test_sinpi_neg0)(void)
{
    return makemathname(sinpi)(makemathname(negzero));
}
static FLOAT_T
makemathname(test_sinpi_1)(void)
{
    return makemathname(sinpi)(makemathname(one));
}
static FLOAT_T
makemathname(test_sinpi_neg1)(void)
{
    return makemathname(sinpi)(-makemathname(one));
}

/* This is mostly here to make sure sincos doesn't infinite loop due to compiler optimization */
static FLOAT_T
makemathname(test_sincos)(void)
{
    FLOAT_T s, c;
    makemathname(sincos)(makemathname(one), &s, &c);
    FLOAT_T h = makemathname(sqrt)(s * s + c * c);
    return (FLOAT_T)0.9999 <= h && h <= (FLOAT_T)1.0001;
}
static FLOAT_T
makemathname(test_sincos_inf)(void)
{
    FLOAT_T s, c;
    makemathname(sincos)(makemathname(infval), &s, &c);
    return s + c;
}
static FLOAT_T
makemathname(test_sincos_qnan)(void)
{
    FLOAT_T s, c;
    makemathname(sincos)(makemathname(qnanval), &s, &c);
    return s + c;
}
static FLOAT_T
makemathname(test_sincos_snan)(void)
{
    FLOAT_T s, c;
    makemathname(sincos)(makemathname(snanval), &s, &c);
    return s + c;
}

static FLOAT_T
makemathname(test_sinh_qnan)(void)
{
    return makemathname(sinh)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_sinh_negqnan)(void)
{
    return makemathname(sinh)(-makemathname(qnanval));
}
static FLOAT_T
makemathname(test_sinh_snan)(void)
{
    return makemathname(sinh)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_sinh_0)(void)
{
    return makemathname(sinh)(makemathname(zero));
}
static FLOAT_T
makemathname(test_sinh_neg0)(void)
{
    return makemathname(sinh)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_sinh_inf)(void)
{
    return makemathname(sinh)(makemathname(infval));
}
static FLOAT_T
makemathname(test_sinh_neginf)(void)
{
    return makemathname(sinh)(-makemathname(infval));
}

static FLOAT_T
makemathname(test_tgamma_qnan)(void)
{
    return makemathname(tgamma)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_tgamma_snan)(void)
{
    return makemathname(tgamma)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_tgamma_0)(void)
{
    return makemathname(tgamma)(makemathname(zero));
}
static FLOAT_T
makemathname(test_tgamma_neg0)(void)
{
    return makemathname(tgamma)(makemathname(negzero));
}
static FLOAT_T
makemathname(test_tgamma_neg1)(void)
{
    return makemathname(tgamma)(-makemathname(one));
}
static FLOAT_T
makemathname(test_tgamma_big)(void)
{
    return makemathname(tgamma)(makemathname(big));
}
static FLOAT_T
makemathname(test_tgamma_negbig)(void)
{
    return makemathname(tgamma)(makemathname(-big));
}
static FLOAT_T
makemathname(test_tgamma_inf)(void)
{
    return makemathname(tgamma)(makemathname(infval));
}
static FLOAT_T
makemathname(test_tgamma_neginf)(void)
{
    return makemathname(tgamma)(-makemathname(infval));
}
#if defined(__PICOLIBC__) && defined(TEST_LONG_DOUBLE) && __LDBL_MANT_DIG__ == 113
#else
static FLOAT_T
makemathname(test_tgamma_small)(void)
{
    return makemathname(tgamma)(makemathname(small));
}
static FLOAT_T
makemathname(test_tgamma_negsmall)(void)
{
    return makemathname(tgamma)(-makemathname(small));
}
#endif

static FLOAT_T
makemathname(test_lgamma_qnan)(void)
{
    return makemathname(lgamma)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_lgamma_snan)(void)
{
    return makemathname(lgamma)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_lgamma_1)(void)
{
    return makemathname(lgamma)(makemathname(one));
}
static FLOAT_T
makemathname(test_lgamma_2)(void)
{
    return makemathname(lgamma)(makemathname(two));
}
static FLOAT_T
makemathname(test_lgamma_inf)(void)
{
    return makemathname(lgamma)(makemathname(infval));
}
static FLOAT_T
makemathname(test_lgamma_neginf)(void)
{
    return makemathname(lgamma)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_lgamma_0)(void)
{
    return makemathname(lgamma)(makemathname(zero));
}
static FLOAT_T
makemathname(test_lgamma_neg0)(void)
{
    return makemathname(lgamma)(makemathname(negzero));
}
static FLOAT_T
makemathname(test_lgamma_neg1)(void)
{
    return makemathname(lgamma)(-makemathname(one));
}
static FLOAT_T
makemathname(test_lgamma_neg2)(void)
{
    return makemathname(lgamma)(-makemathname(two));
}
static FLOAT_T
makemathname(test_lgamma_big)(void)
{
    return makemathname(lgamma)(makemathname(big));
}
/* finite, but 1/x squared underflows */
static FLOAT_T
makemathname(test_lgamma_huge)(void)
{
    return makemathname(lgamma)(makemathname(max_val) * (FLOAT_T)0x1p-20);
}
static FLOAT_T
makemathname(test_lgamma_negbig)(void)
{
    return makemathname(lgamma)(makemathname(-big));
}

static FLOAT_T
makemathname(test_lgamma_r_qnan)(void)
{
    return makemathname_r(lgamma)(makemathname(qnanval), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_snan)(void)
{
    return makemathname_r(lgamma)(makemathname(snanval), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_1)(void)
{
    return makemathname_r(lgamma)(makemathname(one), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_2)(void)
{
    return makemathname_r(lgamma)(makemathname(two), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_inf)(void)
{
    return makemathname_r(lgamma)(makemathname(infval), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_neginf)(void)
{
    return makemathname_r(lgamma)(-makemathname(infval), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_0)(void)
{
    return makemathname_r(lgamma)(makemathname(zero), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_neg0)(void)
{
    return makemathname_r(lgamma)(makemathname(negzero), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_neg1)(void)
{
    return makemathname_r(lgamma)(-makemathname(one), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_neg2)(void)
{
    return makemathname_r(lgamma)(-makemathname(two), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_big)(void)
{
    return makemathname_r(lgamma)(makemathname(big), &_signgam);
}
static FLOAT_T
makemathname(test_lgamma_r_negbig)(void)
{
    return makemathname_r(lgamma)(makemathname(-big), &_signgam);
}

static FLOAT_T
makemathname(test_gamma_qnan)(void)
{
    return makemathname(gamma)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_gamma_snan)(void)
{
    return makemathname(gamma)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_gamma_1)(void)
{
    return makemathname(gamma)(makemathname(one));
}
static FLOAT_T
makemathname(test_gamma_2)(void)
{
    return makemathname(gamma)(makemathname(two));
}
static FLOAT_T
makemathname(test_gamma_inf)(void)
{
    return makemathname(gamma)(makemathname(infval));
}
static FLOAT_T
makemathname(test_gamma_neginf)(void)
{
    return makemathname(gamma)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_gamma_0)(void)
{
    return makemathname(gamma)(makemathname(zero));
}
static FLOAT_T
makemathname(test_gamma_neg0)(void)
{
    return makemathname(gamma)(makemathname(negzero));
}
static FLOAT_T
makemathname(test_gamma_neg1)(void)
{
    return makemathname(gamma)(-makemathname(one));
}
static FLOAT_T
makemathname(test_gamma_neg2)(void)
{
    return makemathname(gamma)(-makemathname(two));
}
static FLOAT_T
makemathname(test_gamma_big)(void)
{
    return makemathname(gamma)(makemathname(big));
}
static FLOAT_T
makemathname(test_gamma_negbig)(void)
{
    return makemathname(gamma)(makemathname(-big));
}

static FLOAT_T
makemathname(test_log_qnan)(void)
{
    return makemathname(log)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_log_snan)(void)
{
    return makemathname(log)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_log_1)(void)
{
    return makemathname(log)(makemathname(one));
}
static FLOAT_T
makemathname(test_log_inf)(void)
{
    return makemathname(log)(makemathname(infval));
}
static FLOAT_T
makemathname(test_log_0)(void)
{
    return makemathname(log)(makemathname(zero));
}
static FLOAT_T
makemathname(test_log_neg)(void)
{
    return makemathname(log)(-makemathname(one));
}
static FLOAT_T
makemathname(test_log_neginf)(void)
{
    return makemathname(log)(-makemathname(one));
}

static FLOAT_T
makemathname(test_log10_qnan)(void)
{
    return makemathname(log10)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_log10_snan)(void)
{
    return makemathname(log10)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_log10_1)(void)
{
    return makemathname(log10)(makemathname(one));
}
static FLOAT_T
makemathname(test_log10_inf)(void)
{
    return makemathname(log10)(makemathname(infval));
}
static FLOAT_T
makemathname(test_log10_0)(void)
{
    return makemathname(log10)(makemathname(zero));
}
static FLOAT_T
makemathname(test_log10_neg)(void)
{
    return makemathname(log10)(-makemathname(one));
}
static FLOAT_T
makemathname(test_log10_neginf)(void)
{
    return makemathname(log10)(-makemathname(one));
}

static FLOAT_T
makemathname(test_logp1_qnan)(void)
{
    return makemathname(logp1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_logp1_snan)(void)
{
    return makemathname(logp1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_logp1_inf)(void)
{
    return makemathname(logp1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_logp1_neginf)(void)
{
    return makemathname(logp1)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_logp1_neg1)(void)
{
    return makemathname(logp1)(-makemathname(one));
}
static FLOAT_T
makemathname(test_logp1_neg2)(void)
{
    return makemathname(logp1)(-makemathname(two));
}

static FLOAT_T
makemathname(test_log2p1_qnan)(void)
{
    return makemathname(log2p1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_log2p1_snan)(void)
{
    return makemathname(log2p1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_log2p1_inf)(void)
{
    return makemathname(log2p1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_log2p1_neginf)(void)
{
    return makemathname(log2p1)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_log2p1_neg1)(void)
{
    return makemathname(log2p1)(-makemathname(one));
}
static FLOAT_T
makemathname(test_log2p1_neg2)(void)
{
    return makemathname(log2p1)(-makemathname(two));
}

static FLOAT_T
makemathname(test_log10p1_qnan)(void)
{
    return makemathname(log10p1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_log10p1_snan)(void)
{
    return makemathname(log10p1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_log10p1_inf)(void)
{
    return makemathname(log10p1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_log10p1_neginf)(void)
{
    return makemathname(log10p1)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_log10p1_neg1)(void)
{
    return makemathname(log10p1)(-makemathname(one));
}
static FLOAT_T
makemathname(test_log10p1_neg2)(void)
{
    return makemathname(log10p1)(-makemathname(two));
}

static FLOAT_T
makemathname(test_log2_qnan)(void)
{
    return makemathname(log2)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_log2_snan)(void)
{
    return makemathname(log2)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_log2_1)(void)
{
    return makemathname(log2)(makemathname(one));
}
static FLOAT_T
makemathname(test_log2_inf)(void)
{
    return makemathname(log2)(makemathname(infval));
}
static FLOAT_T
makemathname(test_log2_0)(void)
{
    return makemathname(log2)(makemathname(zero));
}
static FLOAT_T
makemathname(test_log2_neg)(void)
{
    return makemathname(log2)(-makemathname(one));
}
static FLOAT_T
makemathname(test_log2_neginf)(void)
{
    return makemathname(log2)(-makemathname(one));
}

#endif

static FLOAT_T
makemathname(test_logb_qnan)(void)
{
    return makemathname(logb)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_logb_snan)(void)
{
    return makemathname(logb)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_logb_0)(void)
{
    return makemathname(logb)(makemathname(zero));
}
static FLOAT_T
makemathname(test_logb_neg0)(void)
{
    return makemathname(logb)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_logb_inf)(void)
{
    return makemathname(logb)(makemathname(infval));
}
static FLOAT_T
makemathname(test_logb_neginf)(void)
{
    return makemathname(logb)(-makemathname(infval));
}

#ifndef SIMPLE_MATH_ONLY

static FLOAT_T
makemathname(test_pow_neg_half)(void)
{
    return makemathname(pow)(-makemathname(two), makemathname(half));
}
static FLOAT_T
makemathname(test_pow_big)(void)
{
    return makemathname(pow)(makemathname(two), makemathname(big));
}
static FLOAT_T
makemathname(test_pow_negbig)(void)
{
    return makemathname(pow)(-makemathname(big), makemathname(three));
}
static FLOAT_T
makemathname(test_pow_tiny)(void)
{
    return makemathname(pow)(makemathname(two), -makemathname(big));
}
static FLOAT_T
makemathname(test_pow_1_1)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(one));
}
static FLOAT_T
makemathname(test_pow_1_2)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(two));
}
static FLOAT_T
makemathname(test_pow_1_neg2)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(two));
}
static FLOAT_T
makemathname(test_pow_1_inf)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_1_neginf)(void)
{
    return makemathname(pow)(makemathname(one), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_1_qnan)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_pow_qnan_0)(void)
{
    return makemathname(pow)(makemathname(qnanval), makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_qnan_neg0)(void)
{
    return makemathname(pow)(makemathname(qnanval), -makemathname(zero));
}
#ifndef SKIP_SNAN_CHECKS
static FLOAT_T
makemathname(test_pow_1_snan)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_pow_snan_0)(void)
{
    return makemathname(pow)(makemathname(snanval), makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_snan_neg0)(void)
{
    return makemathname(pow)(makemathname(snanval), -makemathname(zero));
}
#endif
static FLOAT_T
makemathname(test_pow_1_0)(void)
{
    return makemathname(pow)(makemathname(one), makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_1_neg0)(void)
{
    return makemathname(pow)(makemathname(one), -makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_0_0)(void)
{
    return makemathname(pow)(makemathname(zero), makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_0_neg0)(void)
{
    return makemathname(pow)(makemathname(zero), -makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_inf_0)(void)
{
    return makemathname(pow)(makemathname(infval), makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_inf_neg0)(void)
{
    return makemathname(pow)(makemathname(infval), -makemathname(zero));
}
static FLOAT_T
makemathname(test_pow_0_odd)(void)
{
    return makemathname(pow)(makemathname(zero), makemathname(three));
}
static FLOAT_T
makemathname(test_pow_neg0_odd)(void)
{
    return makemathname(pow)(-makemathname(zero), makemathname(three));
}
static FLOAT_T
makemathname(test_pow_neg1_inf)(void)
{
    return makemathname(pow)(-makemathname(one), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neg1_neginf)(void)
{
    return makemathname(pow)(-makemathname(one), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_half_neginf)(void)
{
    return makemathname(pow)(makemathname(half), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neghalf_neginf)(void)
{
    return makemathname(pow)(-makemathname(half), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_2_neginf)(void)
{
    return makemathname(pow)(makemathname(two), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neg2_neginf)(void)
{
    return makemathname(pow)(-makemathname(two), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_half_inf)(void)
{
    return makemathname(pow)(makemathname(half), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neghalf_inf)(void)
{
    return makemathname(pow)(-makemathname(half), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_2_inf)(void)
{
    return makemathname(pow)(makemathname(two), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_2_qnan)(void)
{
    return makemathname(pow)(makemathname(two), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_pow_2_snan)(void)
{
    return makemathname(pow)(makemathname(two), makemathname(snanval));
}
static FLOAT_T
makemathname(test_pow_neg2_inf)(void)
{
    return makemathname(pow)(-makemathname(two), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neginf_negodd)(void)
{
    return makemathname(pow)(-makemathname(infval), -makemathname(three));
}
static FLOAT_T
makemathname(test_pow_neginf_neghalf)(void)
{
    return makemathname(pow)(-makemathname(infval), -makemathname(half));
}
static FLOAT_T
makemathname(test_pow_neginf_neg2)(void)
{
    return makemathname(pow)(-makemathname(infval), -makemathname(two));
}
static FLOAT_T
makemathname(test_pow_neginf_odd)(void)
{
    return makemathname(pow)(-makemathname(infval), makemathname(three));
}
static FLOAT_T
makemathname(test_pow_neginf_half)(void)
{
    return makemathname(pow)(-makemathname(infval), makemathname(half));
}
static FLOAT_T
makemathname(test_pow_neginf_2)(void)
{
    return makemathname(pow)(-makemathname(infval), makemathname(two));
}
static FLOAT_T
makemathname(test_pow_inf_neg2)(void)
{
    return makemathname(pow)(makemathname(infval), -makemathname(two));
}
static FLOAT_T
makemathname(test_pow_inf_2)(void)
{
    return makemathname(pow)(makemathname(infval), makemathname(two));
}
static FLOAT_T
makemathname(test_pow_0_neg2)(void)
{
    return makemathname(pow)(makemathname(zero), -makemathname(two));
}
static FLOAT_T
makemathname(test_pow_neg0_neg2)(void)
{
    return makemathname(pow)(-makemathname(zero), -makemathname(two));
}
static FLOAT_T
makemathname(test_pow_0_neghalf)(void)
{
    return makemathname(pow)(makemathname(zero), -makemathname(half));
}
static FLOAT_T
makemathname(test_pow_neg0_neghalf)(void)
{
    return makemathname(pow)(-makemathname(zero), -makemathname(half));
}
static FLOAT_T
makemathname(test_pow_0_neg3)(void)
{
    return makemathname(pow)(makemathname(zero), -makemathname(three));
}
static FLOAT_T
makemathname(test_pow_neg0_neg3)(void)
{
    return makemathname(pow)(-makemathname(zero), -makemathname(three));
}
static FLOAT_T
makemathname(test_pow_negsmall_negbigodd)(void)
{
    return makemathname(pow)(-makemathname(small), -makemathname(bigodd));
}
static FLOAT_T
makemathname(test_pow_negbig_bigodd)(void)
{
    return makemathname(pow)(-makemathname(big), makemathname(bigodd));
}
static FLOAT_T
makemathname(test_pow_negsmall_negbigeven)(void)
{
    return makemathname(pow)(-makemathname(small), -makemathname(bigeven));
}
static FLOAT_T
makemathname(test_pow_negbig_bigeven)(void)
{
    return makemathname(pow)(-makemathname(big), makemathname(bigeven));
}
static FLOAT_T
makemathname(test_pow_min_neg1)(void)
{
    return makemathname(pow)(makemathname(min_val), -makemathname(one));
}
static FLOAT_T
makemathname(test_pow_negmin_neg1)(void)
{
    return makemathname(pow)(-makemathname(min_val), -makemathname(one));
}
static FLOAT_T
makemathname(test_pow_inf_inf)(void)
{
    return makemathname(pow)(makemathname(infval), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neginf_inf)(void)
{
    return makemathname(pow)(-makemathname(infval), makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_inf_neginf)(void)
{
    return makemathname(pow)(makemathname(infval), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_neginf_neginf)(void)
{
    return makemathname(pow)(-makemathname(infval), -makemathname(infval));
}
static FLOAT_T
makemathname(test_pow_inf_big)(void)
{
    return makemathname(pow)(makemathname(infval), makemathname(big));
}
static FLOAT_T
makemathname(test_pow_neginf_big)(void)
{
    return makemathname(pow)(-makemathname(infval), makemathname(big));
}
#ifndef __PICOLIBC__
#define pow10(x)  exp10(x)
#define pow10f(x) exp10f(x)
#define pow10l(x) exp10l(x)
#endif

static FLOAT_T
makemathname(test_pow10_qnan)(void)
{
    return makemathname(pow10)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_pow10_snan)(void)
{
    return makemathname(pow10)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_pow10_inf)(void)
{
    return makemathname(pow10)(makemathname(infval));
}
static FLOAT_T
makemathname(test_pow10_neginf)(void)
{
    return makemathname(pow10)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_pow10_big)(void)
{
    return makemathname(pow10)(makemathname(big));
}
static FLOAT_T
makemathname(test_pow10_negbig)(void)
{
    return makemathname(pow10)(-makemathname(big));
}

static FLOAT_T
makemathname(test_remainder_0)(void)
{
    return makemathname(remainder)(makemathname(two), makemathname(zero));
}
static FLOAT_T
makemathname(test_remainder_qnan_1)(void)
{
    return makemathname(remainder)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_remainder_1_qnan)(void)
{
    return makemathname(remainder)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_remainder_snan_1)(void)
{
    return makemathname(remainder)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_remainder_1_snan)(void)
{
    return makemathname(remainder)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_remainder_inf_2)(void)
{
    return makemathname(remainder)(makemathname(infval), makemathname(two));
}
static FLOAT_T
makemathname(test_remainder_inf_0)(void)
{
    return makemathname(remainder)(makemathname(infval), makemathname(zero));
}
static FLOAT_T
makemathname(test_remainder_2_0)(void)
{
    return makemathname(remainder)(makemathname(two), makemathname(zero));
}
static FLOAT_T
makemathname(test_remainder_1_2)(void)
{
    return makemathname(remainder)(makemathname(one), makemathname(two));
}
static FLOAT_T
makemathname(test_remainder_neg1_2)(void)
{
    return makemathname(remainder)(-makemathname(one), makemathname(two));
}

static FLOAT_T
makemathname(test_remquo_inf_2)(void)
{
    int quo;
    return makemathname(remquo)(makemathname(infval), makemathname(two), &quo);
}
static FLOAT_T
makemathname(test_remquo_2_0)(void)
{
    int quo;
    return makemathname(remquo)(makemathname(two), makemathname(zero), &quo);
}
static FLOAT_T
makemathname(test_remquo_inf_0)(void)
{
    int quo;
    return makemathname(remquo)(makemathname(infval), makemathname(zero), &quo);
}
static FLOAT_T
makemathname(test_remquo_qnan_0)(void)
{
    int quo;
    return makemathname(remquo)(makemathname(qnanval), makemathname(zero), &quo);
}
static FLOAT_T
makemathname(test_remquo_inf_qnan)(void)
{
    int quo;
    return makemathname(remquo)(makemathname(infval), makemathname(qnanval), &quo);
}
static FLOAT_T
makemathname(test_remquo_1_2)(void)
{
    int quo;
    return makemathname(remquo)(makemathname(one), makemathname(two), &quo);
}

#endif

static FLOAT_T
makemathname(test_sqrt_qnan)(void)
{
    return makemathname(sqrt)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_sqrt_snan)(void)
{
    return makemathname(sqrt)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_sqrt_0)(void)
{
    return makemathname(sqrt)(makemathname(zero));
}
static FLOAT_T
makemathname(test_sqrt_neg0)(void)
{
    return makemathname(sqrt)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_sqrt_inf)(void)
{
    return makemathname(sqrt)(makemathname(infval));
}
static FLOAT_T
makemathname(test_sqrt_neginf)(void)
{
    return makemathname(sqrt)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_sqrt_neg)(void)
{
    return makemathname(sqrt)(-makemathname(two));
}
static FLOAT_T
makemathname(test_sqrt_2)(void)
{
    return makemathname(sqrt)(makemathname(two));
}
static FLOAT_T
makemathname(test_sqrt_4)(void)
{
    return makemathname(sqrt)(makemathname(two) * makemathname(two));
}

#ifndef SIMPLE_MATH_ONLY

static FLOAT_T
makemathname(test_tan_qnan)(void)
{
    return makemathname(tan)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_tan_snan)(void)
{
    return makemathname(tan)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_tan_inf)(void)
{
    return makemathname(tan)(makemathname(infval));
}
static FLOAT_T
makemathname(test_tan_neginf)(void)
{
    return makemathname(tan)(-makemathname(infval));
}

#if 0
static FLOAT_T makemathname(test_tan_pio2)(void) { return makemathname(tan)(makemathname(pio2)); }
#endif

static FLOAT_T
makemathname(test_tanh_qnan)(void)
{
    return makemathname(tanh)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_tanh_snan)(void)
{
    return makemathname(tanh)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_tanh_0)(void)
{
    return makemathname(tanh)(makemathname(zero));
}
static FLOAT_T
makemathname(test_tanh_neg0)(void)
{
    return makemathname(tanh)(-makemathname(zero));
}
static FLOAT_T
makemathname(test_tanh_inf)(void)
{
    return makemathname(tanh)(makemathname(infval));
}
static FLOAT_T
makemathname(test_tanh_neginf)(void)
{
    return makemathname(tanh)(-makemathname(infval));
}

static FLOAT_T
makemathname(test_tanpi_qnan)(void)
{
    return makemathname(tanpi)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_tanpi_snan)(void)
{
    return makemathname(tanpi)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_tanpi_inf)(void)
{
    return makemathname(tanpi)(makemathname(infval));
}
static FLOAT_T
makemathname(test_tanpi_neginf)(void)
{
    return makemathname(tanpi)(-makemathname(infval));
}
static FLOAT_T
makemathname(test_tanpi_2)(void)
{
    return makemathname(tanpi)(makemathname(two));
}
static FLOAT_T
makemathname(test_tanpi_3)(void)
{
    return makemathname(tanpi)(makemathname(three));
}
static FLOAT_T
makemathname(test_tanpi_m2)(void)
{
    return makemathname(tanpi)(-makemathname(two));
}
static FLOAT_T
makemathname(test_tanpi_m3)(void)
{
    return makemathname(tanpi)(-makemathname(three));
}
static FLOAT_T
makemathname(test_tanpi_2_5)(void)
{
    return makemathname(tanpi)((FLOAT_T)2.5);
}
static FLOAT_T
makemathname(test_tanpi_3_5)(void)
{
    return makemathname(tanpi)((FLOAT_T)3.5);
}
static FLOAT_T
makemathname(test_tanpi_m2_5)(void)
{
    return makemathname(tanpi)((FLOAT_T)-2.5);
}
static FLOAT_T
makemathname(test_tanpi_m3_5)(void)
{
    return makemathname(tanpi)((FLOAT_T)-3.5);
}

#ifndef NO_BESSEL_TESTS
static FLOAT_T
makemathname(test_y0_qnan)(void)
{
    return makemathname(y0)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_y0_snan)(void)
{
    return makemathname(y0)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_y0_inf)(void)
{
    return makemathname(y0)(makemathname(infval));
}
static FLOAT_T
makemathname(test_y0_neg)(void)
{
    return makemathname(y0)(-makemathname(one));
}
static FLOAT_T
makemathname(test_y0_0)(void)
{
    return makemathname(y0)(makemathname(zero));
}

static FLOAT_T
makemathname(test_y1_qnan)(void)
{
    return makemathname(y1)(makemathname(qnanval));
}
static FLOAT_T
makemathname(test_y1_snan)(void)
{
    return makemathname(y1)(makemathname(snanval));
}
static FLOAT_T
makemathname(test_y1_inf)(void)
{
    return makemathname(y1)(makemathname(infval));
}
static FLOAT_T
makemathname(test_y1_neg)(void)
{
    return makemathname(y1)(-makemathname(one));
}
static FLOAT_T
makemathname(test_y1_0)(void)
{
    return makemathname(y1)(makemathname(zero));
}

static FLOAT_T
makemathname(test_yn_qnan)(void)
{
    return makemathname(yn)(2, makemathname(qnanval));
}
static FLOAT_T
makemathname(test_yn_snan)(void)
{
    return makemathname(yn)(2, makemathname(snanval));
}
static FLOAT_T
makemathname(test_yn_inf)(void)
{
    return makemathname(yn)(2, makemathname(infval));
}
static FLOAT_T
makemathname(test_yn_neg)(void)
{
    return makemathname(yn)(2, -makemathname(one));
}
static FLOAT_T
makemathname(test_yn_0)(void)
{
    return makemathname(yn)(2, makemathname(zero));
}
/* yn(-n, x) is (-1)^n yn(n, x) */
static FLOAT_T
makemathname(test_yn_neg1_0)(void)
{
    return makemathname(yn)(-1, makemathname(zero));
}
static FLOAT_T
makemathname(test_yn_neg2_0)(void)
{
    return makemathname(yn)(-2, makemathname(zero));
}
static FLOAT_T
makemathname(test_yn_neg3_0)(void)
{
    return makemathname(yn)(-3, makemathname(zero));
}
#endif

#endif

static FLOAT_T
makemathname(test_scalb_1_1)(void)
{
    return makemathname(scalb)(makemathname(one), makemathname(one));
}
static FLOAT_T
makemathname(test_scalb_1_half)(void)
{
    return makemathname(scalb)(makemathname(one), makemathname(half));
}
static FLOAT_T
makemathname(test_scalb_qnan_1)(void)
{
    return makemathname(scalb)(makemathname(qnanval), makemathname(one));
}
static FLOAT_T
makemathname(test_scalb_1_qnan)(void)
{
    return makemathname(scalb)(makemathname(one), makemathname(qnanval));
}
static FLOAT_T
makemathname(test_scalb_snan_1)(void)
{
    return makemathname(scalb)(makemathname(snanval), makemathname(one));
}
static FLOAT_T
makemathname(test_scalb_1_snan)(void)
{
    return makemathname(scalb)(makemathname(one), makemathname(snanval));
}
static FLOAT_T
makemathname(test_scalb_inf_2)(void)
{
    return makemathname(scalb)(makemathname(infval), makemathname(two));
}
static FLOAT_T
makemathname(test_scalb_neginf_2)(void)
{
    return makemathname(scalb)(-makemathname(infval), makemathname(two));
}
static FLOAT_T
makemathname(test_scalb_0_2)(void)
{
    return makemathname(scalb)(makemathname(zero), makemathname(two));
}
static FLOAT_T
makemathname(test_scalb_neg0_2)(void)
{
    return makemathname(scalb)(-makemathname(zero), makemathname(two));
}
static FLOAT_T
makemathname(test_scalb_0_inf)(void)
{
    return makemathname(scalb)(makemathname(zero), makemathname(infval));
}
static FLOAT_T
makemathname(test_scalb_inf_neginf)(void)
{
    return makemathname(scalb)(makemathname(infval), -makemathname(infval));
}
static FLOAT_T
makemathname(test_scalb_neginf_neginf)(void)
{
    return makemathname(scalb)(-makemathname(infval), -makemathname(infval));
}
static FLOAT_T
makemathname(test_scalb_1_big)(void)
{
    return makemathname(scalb)(makemathname(one), makemathname(big));
}
static FLOAT_T
makemathname(test_scalb_neg1_big)(void)
{
    return makemathname(scalb)(-makemathname(one), makemathname(big));
}
static FLOAT_T
makemathname(test_scalb_1_negbig)(void)
{
    return makemathname(scalb)(makemathname(one), -makemathname(big));
}
static FLOAT_T
makemathname(test_scalb_neg1_negbig)(void)
{
    return makemathname(scalb)(-makemathname(one), -makemathname(big));
}

static FLOAT_T
makemathname(test_scalbn_big)(void)
{
    return makemathname(scalbn)(makemathname(one), INT_MAX);
}
static FLOAT_T
makemathname(test_scalbn_tiny)(void)
{
    return makemathname(scalbn)(makemathname(one), -INT_MAX);
}

#ifndef SIMPLE_MATH_ONLY
/*
 * Tiny inexact results must raise underflow (C23 F.10p9), including
 * when the function simply returns a tiny argument.
 */
static FLOAT_T
makemathname(test_tan_small)(void)
{
    return makemathname(tan)(makemathname(small));
}
static FLOAT_T
makemathname(test_asin_small)(void)
{
    return makemathname(asin)(makemathname(small));
}
static FLOAT_T
makemathname(test_atan_small)(void)
{
    return makemathname(atan)(makemathname(small));
}
static FLOAT_T
makemathname(test_sinh_small)(void)
{
    return makemathname(sinh)(makemathname(small));
}
static FLOAT_T
makemathname(test_tanh_small)(void)
{
    return makemathname(tanh)(makemathname(small));
}
static FLOAT_T
makemathname(test_asinh_small)(void)
{
    return makemathname(asinh)(makemathname(small));
}
static FLOAT_T
makemathname(test_atanh_small)(void)
{
    return makemathname(atanh)(makemathname(small));
}
static FLOAT_T
makemathname(test_expm1_small)(void)
{
    return makemathname(expm1)(makemathname(small));
}
static FLOAT_T
makemathname(test_log1p_small)(void)
{
    return makemathname(log1p)(makemathname(small));
}
static FLOAT_T
makemathname(test_atan2_small)(void)
{
    return makemathname(atan2)((FLOAT_T)4.0 * makemathname(small), makemathname(two));
}
static FLOAT_T
makemathname(test_exp_subnormal)(void)
{
    return makemathname(exp)(makemathname(log)(makemathname(min_val)) + makemathname(one));
}
#endif

#ifndef FE_DIVBYZERO
#define FE_DIVBYZERO 0
#endif
#ifndef FE_INEXACT
#define FE_INEXACT 0
#endif
#ifndef FE_INVALID
#define FE_INVALID 0
#endif
#ifndef FE_OVERFLOW
#define FE_OVERFLOW 0
#endif
#ifndef FE_UNDERFLOW
#define FE_UNDERFLOW 0
#endif

#define MY_EXCEPT (FE_DIVBYZERO | FE_INEXACT | FE_INVALID | FE_OVERFLOW | FE_UNDERFLOW)

#undef sNAN_RET
#undef sNAN_EXCEPTION
#if (defined(__i386__) || defined(__HAVE_68881__)) && !defined(TEST_LONG_DOUBLE) \
    && !defined(_SOFT_FLOAT)
/*
 * i386 ABI returns floats in the 8087 registers, which convert sNAN
 * to NAN on load, so you can't ever return a sNAN value successfully.
 */
#define sNAN_RET       NAN
#define sNAN_EXCEPTION FE_INVALID
#else
#define sNAN_RET       sNAN
#define sNAN_EXCEPTION 0
#endif

TEST_CONST struct {
    FLOAT_T (*func)(void);
    char   *name;
    FLOAT_T value;
    int     except;
    int     errno_expect;
    int     flags;
} makemathname(tests)[] = {
#ifndef SIMPLE_MATH_ONLY
    TEST(acos_2, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(acos_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(acos_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(acos_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(acos_minf, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(acosh_half, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(acosh_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(acosh_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(acosh_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(acosh_minf, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(asin_2, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(asin_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(asin_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(asin_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(asin_minf, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(asinh_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(asinh_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(asinh_0, (FLOAT_T)0.0, 0, 0),
    TEST(asinh_neg0, (FLOAT_T)-0.0, 0, 0),
    TEST(asinh_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(asinh_minf, (FLOAT_T)-INFINITY, 0, 0),

    TEST(atan2_qnanx, (FLOAT_T)NAN, 0, 0),
    TEST(atan2_qnany, (FLOAT_T)NAN, 0, 0),
    TEST(atan2_snanx, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(atan2_snany, (FLOAT_T)NAN, FE_INVALID, 0),
    TESTF(atan2_tiny, (FLOAT_T)0.0, FE_UNDERFLOW | FE_INEXACT, ERANGE, FLAG_DENORM),
    TESTF(atan2_nottiny, PI_VAL, 0, 0, FLAG_DENORM),

    TEST(atanh_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(atanh_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(atanh_1, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(atanh_neg1, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(atanh_2, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(atanh_neg2, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(canonicalize_1, (FLOAT_T)1.0, 0, 0),
    TEST(canonicalize_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(canonicalize_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(canonicalize_snan, (FLOAT_T)NAN, FE_INVALID, 0),

    TEST(cbrt_0, (FLOAT_T)0.0, 0, 0),
    TEST(cbrt_neg0, -(FLOAT_T)0.0, 0, 0),
    TEST(cbrt_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(cbrt_neginf, -(FLOAT_T)INFINITY, 0, 0),
    TEST(cbrt_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(cbrt_snan, (FLOAT_T)NAN, FE_INVALID, 0),

    TEST(cos_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(cos_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(cos_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(cos_0, (FLOAT_T)1.0, 0, 0),

    TEST(cospi_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(cospi_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(cospi_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(cospi_0, (FLOAT_T)1.0, 0, 0),

    TEST(cosh_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(cosh_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(cosh_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(cosh_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(cosh_negbig, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),

    TEST(drem_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(drem_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(drem_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(drem_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(drem_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(drem_inf_2, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(drem_inf_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(drem_2_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(drem_1_2, (FLOAT_T)1.0, 0, 0),
    TEST(drem_neg1_2, -(FLOAT_T)1.0, 0, 0),

    TEST(erf_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(erf_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(erf_0, (FLOAT_T)0, 0, 0),
    TEST(erf_neg0, -(FLOAT_T)0, 0, 0),
    TEST(erf_inf, (FLOAT_T)1.0, 0, 0),
    TEST(erf_neginf, -(FLOAT_T)1.0, 0, 0),
    TESTF(erf_small, (FLOAT_T)2.0 * (FLOAT_T)SMALL / (FLOAT_T)1.772453850905516027298167,
          FE_UNDERFLOW, 0, FLAG_DENORM),

    TEST(exp_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(exp_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(exp_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(exp_neginf, (FLOAT_T)0.0, 0, 0),
    TEST(exp_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(exp_negbig, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),

    TEST(exp2_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(exp2_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(exp2_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(exp2_neginf, (FLOAT_T)0.0, 0, 0),
    TEST(exp2_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(exp2_negbig, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),

    TEST(exp10_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(exp10_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(exp10_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(exp10_neginf, (FLOAT_T)0.0, 0, 0),
    TEST(exp10_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(exp10_negbig, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),

    TEST(expm1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(expm1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(expm1_0, (FLOAT_T)0.0, 0, 0),
    TEST(expm1_neg0, -(FLOAT_T)0.0, 0, 0),
    TEST(expm1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(expm1_neginf, -(FLOAT_T)1.0, 0, 0),
    TEST(expm1_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
#if !defined(__PICOLIBC__) && defined(TEST_LONG_DOUBLE) && (defined(__x86_64) || defined(__i386))
    /* glibc returns incorrect value on x86 */
    TEST(expm1_negbig, -(FLOAT_T)1.0, 0, 0),
#else
    TEST(expm1_negbig, -(FLOAT_T)1.0, FE_INEXACT, 0),
#endif

    TEST(exp10m1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(exp10m1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(exp10m1_0, (FLOAT_T)0.0, 0, 0),
    TEST(exp10m1_neg0, -(FLOAT_T)0.0, 0, 0),
    TEST(exp10m1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(exp10m1_neginf, -(FLOAT_T)1.0, 0, 0),
    TEST(exp10m1_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
#if !defined(__PICOLIBC__) && !defined(TEST_FLOAT)
    /* glibc returns incorrect value on x86 */
    TEST(exp10m1_negbig, -(FLOAT_T)1.0, 0, 0),
#else
#if !defined(__HEXAGON_ARCH__) || !defined(TEST_FLOAT)
    /* Hexagon gets the exceptions wrong on this test */
    TEST(exp10m1_negbig, -(FLOAT_T)1.0, FE_INEXACT, 0),
#endif
#endif

    TEST(exp2m1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(exp2m1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(exp2m1_0, (FLOAT_T)0.0, 0, 0),
    TEST(exp2m1_neg0, -(FLOAT_T)0.0, 0, 0),
    TEST(exp2m1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(exp2m1_neginf, -(FLOAT_T)1.0, 0, 0),
    TEST(exp2m1_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
#if !defined(__PICOLIBC__) && !defined(TEST_FLOAT)
    /* glibc returns incorrect value on x86 */
    TEST(exp2m1_negbig, -(FLOAT_T)1.0, 0, 0),
#else
#if !defined(__HEXAGON_ARCH__) || !defined(TEST_FLOAT)
    /* Hexagon gets the exceptions wrong on this test */
    TEST(exp2m1_negbig, -(FLOAT_T)1.0, FE_INEXACT, 0),
#endif
#endif

#endif
    TEST(fabs_qnan, (FLOAT_T)NAN, 0, 0),
#ifndef SKIP_SNAN_CHECKS
    TEST(fabs_snan, (FLOAT_T)sNAN_RET, sNAN_EXCEPTION, 0),
#endif
    TEST(fabs_0, (FLOAT_T)0.0, 0, 0),
    TEST(fabs_neg0, (FLOAT_T)0.0, 0, 0),
    TEST(fabs_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(fabs_neginf, (FLOAT_T)INFINITY, 0, 0),

#ifndef SIMPLE_MATH_ONLY
    TEST(fdim_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(fdim_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(fdim_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fdim_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fdim_inf_1, (FLOAT_T)INFINITY, 0, 0),
    TEST(fdim_1_inf, (FLOAT_T)0.0, 0, 0),
    TEST(fdim_big_negbig, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
#endif

    TEST(floor_1, (FLOAT_T)1.0, 0, 0),
    TEST(floor_0, (FLOAT_T)0.0, 0, 0),
    TEST(floor_neg0, -(FLOAT_T)0.0, 0, 0),
    TEST(floor_qnan, (FLOAT_T)NAN, 0, 0),
#ifdef __PICOLIBC__
    /* looks like glibc gets this wrong */
    TEST(floor_snan, (FLOAT_T)NAN, FE_INVALID, 0),
#endif
    TEST(floor_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(floor_neginf, -(FLOAT_T)INFINITY, 0, 0),

#ifndef SIMPLE_MATH_ONLY
    TEST(fma_big_big_1, (FLOAT_T)INFINITY, FE_OVERFLOW, 0),
    TEST(fma_big_negbig_1, -(FLOAT_T)INFINITY, FE_OVERFLOW, 0),
    TESTF(fma_small_small_1, (FLOAT_T)1.0, FE_INEXACT, 0, FLAG_DENORM),
    TESTF(fma_small_negsmall_1, (FLOAT_T)1.0, FE_INEXACT, 0, FLAG_DENORM),
    TESTF(fma_small_small_0, (FLOAT_T)0.0, FE_UNDERFLOW, 0, FLAG_DENORM),
    TESTF(fma_small_negsmall_0, -(FLOAT_T)0.0, FE_UNDERFLOW, 0, FLAG_DENORM),
    TEST(fma_qnan_1_1, (FLOAT_T)NAN, 0, 0),
    TEST(fma_1_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(fma_1_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(fma_snan_1_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_1_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_1_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_inf_1_neginf, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_1_inf_neginf, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_neginf_1_inf, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_1_neginf_inf, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_inf_0_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_0_inf_1, (FLOAT_T)NAN, FE_INVALID, 0),
#ifdef __PICOLIBC__
    /* Linux says these will set FE_INVALID, POSIX says optional, glibc does not set exception */
    TEST(fma_inf_0_qnan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_0_inf_qnan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_inf_0_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fma_0_inf_snan, (FLOAT_T)NAN, FE_INVALID, 0),
#endif
#endif

    TEST(fmax_qnan_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(fmax_qnan_1, (FLOAT_T)1.0, 0, 0),
    TEST(fmax_1_qnan, (FLOAT_T)1.0, 0, 0),
#ifndef SKIP_SNAN_CHECKS
    TEST(fmax_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fmax_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fmax_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
#endif

    TEST(fmin_qnan_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(fmin_qnan_1, (FLOAT_T)1.0, 0, 0),
    TEST(fmin_1_qnan, (FLOAT_T)1.0, 0, 0),
#ifndef SKIP_SNAN_CHECKS
    TEST(fmin_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fmin_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fmin_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
#endif

#ifndef SIMPLE_MATH_ONLY

    TESTF(fmaximum_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_qnan_1, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_1_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_zero_negzero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_negzero_zero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_negzero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fmaximum_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_snan_1, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_1_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fmaximum_mag_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_qnan_1, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_1_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_zero_negzero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_negzero_zero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_negzero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_one_negtwo, (FLOAT_T)-2.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_one_zero, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fmaximum_mag_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_snan_1, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_1_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fmaximum_mag_num_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_qnan_1, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_1_qnan, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_zero_negzero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_negzero_zero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_negzero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_one_negtwo, (FLOAT_T)-2.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_one_zero, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fmaximum_mag_num_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_snan_1, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_mag_num_1_snan, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fmaximum_num_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_num_qnan_1, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_num_1_qnan, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fmaximum_num_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_num_snan_1, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fmaximum_num_1_snan, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fminimum_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_qnan_1, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_1_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_zero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_negzero_zero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_negzero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fminimum_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_snan_1, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_1_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fminimum_mag_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_qnan_1, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_1_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_zero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_negzero_zero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_negzero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_one_negtwo, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_one_zero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fminimum_mag_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_snan_1, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_1_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fminimum_mag_num_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_qnan_1, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_1_qnan, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_zero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_negzero_zero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_negzero_negzero, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_one_negtwo, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_one_zero, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fminimum_mag_num_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_snan_1, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_mag_num_1_snan, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TESTF(fminimum_num_qnan_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_num_qnan_1, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_num_1_qnan, (FLOAT_T)1.0, 0, 0, FLAG_ZEROSIGN),
#ifndef SKIP_SNAN_CHECKS
    TESTF(fminimum_num_snan_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_num_snan_1, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(fminimum_num_1_snan, (FLOAT_T)1.0, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif

    TEST(fmod_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(fmod_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(fmod_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fmod_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(fmod_inf_1, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(fmod_neginf_1, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(fmod_1_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(fmod_0_1, (FLOAT_T)0.0, 0, 0),
    TEST(fmod_neg0_1, -(FLOAT_T)0.0, 0, 0),

    TEST(gamma_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(gamma_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(gamma_1, (FLOAT_T)0.0, 0, 0),
    TEST(gamma_2, (FLOAT_T)0.0, 0, 0),
    TEST(gamma_0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(gamma_neg0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(gamma_neg1, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(gamma_neg2, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(gamma_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(gamma_negbig, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(gamma_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(gamma_neginf, (FLOAT_T)INFINITY, 0, 0),

    TESTF(fromfp_1_0, (FLOAT_T)NAN, FE_INVALID, EDOM, FLAG_CHECK_INEXACT),
    TESTF(fromfp_inf_1, (FLOAT_T)NAN, FE_INVALID, EDOM, FLAG_CHECK_INEXACT),
    TESTF(fromfp_3_1, (FLOAT_T)NAN, FE_INVALID, EDOM, FLAG_CHECK_INEXACT),
    TESTF(fromfp_3_25_4, (FLOAT_T)3.0, 0, 0, FLAG_CHECK_INEXACT),

#endif

    TEST(hypot_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(hypot_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(hypot_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(hypot_inf_qnan, (FLOAT_T)INFINITY, 0, 0),
    TEST(hypot_neginf_qnan, (FLOAT_T)INFINITY, 0, 0),
    TEST(hypot_qnan_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(hypot_qnan_neginf, (FLOAT_T)INFINITY, 0, 0),
#ifndef SKIP_SNAN_CHECKS
    TEST(hypot_snan_inf, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(hypot_snan_neginf, (FLOAT_T)NAN, FE_INVALID, 0),
#endif
    TEST(hypot_1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(hypot_1_neginf, (FLOAT_T)INFINITY, 0, 0),
    TEST(hypot_inf_1, (FLOAT_T)INFINITY, 0, 0),
    TEST(hypot_neginf_1, (FLOAT_T)INFINITY, 0, 0),

#ifndef SIMPLE_MATH_ONLY

#ifndef NO_BESSEL_TESTS
    TEST(j0_inf, 0, 0, 0),
    TEST(j0_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(j0_snan, (FLOAT_T)NAN, FE_INVALID, 0),

    TEST(j1_inf, 0, 0, 0),
    TEST(j1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(j1_snan, (FLOAT_T)NAN, FE_INVALID, 0),

    TEST(jn_inf, 0, 0, 0),
    TEST(jn_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(jn_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    /* Huge arguments don't overflow. jnf and ynf raise underflow too, so jn and yn expect inexact,
       which masks it */
    TESTF(j0_big, 0, 0, 0, FLAG_ANY_VALUE),
    TESTF(j1_big, 0, 0, 0, FLAG_ANY_VALUE),
    TESTF(jn_big, 0, FE_INEXACT, 0, FLAG_ANY_VALUE),
    TESTF(y0_big, 0, 0, 0, FLAG_ANY_VALUE),
    TESTF(y1_big, 0, 0, 0, FLAG_ANY_VALUE),
    TESTF(yn_big, 0, FE_INEXACT, 0, FLAG_ANY_VALUE),
#endif

#endif

    TEST(ldexp_1_0, (FLOAT_T)1.0, 0, 0),
    TEST(ldexp_qnan_0, (FLOAT_T)NAN, 0, 0),
    TEST(ldexp_snan_0, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(ldexp_inf_0, (FLOAT_T)INFINITY, 0, 0),
    TEST(ldexp_neginf_0, -(FLOAT_T)INFINITY, 0, 0),
    TEST(ldexp_1_negbig, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),
    TEST(ldexp_1_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),

#ifndef SIMPLE_MATH_ONLY

    TEST(lgamma_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(lgamma_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(lgamma_1, (FLOAT_T)0.0, 0, 0),
    TEST(lgamma_2, (FLOAT_T)0.0, 0, 0),
    TEST(lgamma_0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_neg0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_neg1, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_neg2, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TESTF(lgamma_huge, (FLOAT_T)0.0, 0, 0, FLAG_ANY_VALUE),
    TEST(lgamma_negbig, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(lgamma_neginf, (FLOAT_T)INFINITY, 0, 0),

    TEST(lgamma_r_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(lgamma_r_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(lgamma_r_1, (FLOAT_T)0.0, 0, 0),
    TEST(lgamma_r_2, (FLOAT_T)0.0, 0, 0),
    TEST(lgamma_r_0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_r_neg0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_r_neg1, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_r_neg2, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(lgamma_r_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
#if !defined(__PICOLIBC__) && defined(TEST_LONG_DOUBLE)               \
    && (defined(__x86_64) || defined(__i386) || defined(__aarch64__))
    /* glibc gets this wrong */
    TEST(lgamma_r_negbig, (FLOAT_T)INFINITY, FE_DIVBYZERO | FE_OVERFLOW | FE_INEXACT, ERANGE),
#else
    TEST(lgamma_r_negbig, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
#endif
    TEST(lgamma_r_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(lgamma_r_neginf, (FLOAT_T)INFINITY, 0, 0),

    TEST(log_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(log_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(log_1, (FLOAT_T)0, 0, 0),
    TEST(log_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(log_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(log_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(log_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(log10_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(log10_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(log10_1, (FLOAT_T)0, 0, 0),
    TEST(log10_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(log10_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(log10_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(log10_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(logp1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(logp1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(logp1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(logp1_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(logp1_neg1, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(logp1_neg2, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(log2p1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(log2p1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(log2p1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(log2p1_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(log2p1_neg1, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(log2p1_neg2, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(log10p1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(log10p1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(log10p1_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(log10p1_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(log10p1_neg1, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(log10p1_neg2, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(log2_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(log2_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(log2_1, (FLOAT_T)0, 0, 0),
    TEST(log2_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(log2_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(log2_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(log2_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),

#endif

    TEST(logb_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(logb_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(logb_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, LOGB_POLE_ERRNO),
    TEST(logb_neg0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, LOGB_POLE_ERRNO),
    TEST(logb_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(logb_neginf, (FLOAT_T)INFINITY, 0, 0),

#ifndef SIMPLE_MATH_ONLY

    TEST(nearbyint_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(nearbyint_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(nearbyint_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(nearbyint_neginf, -(FLOAT_T)INFINITY, 0, 0),
    TEST(nearbyint_big, BIG, 0, 0),
    TEST(nearbyint_negbig, -BIG, 0, 0),
    TEST(nearbyint_half, (FLOAT_T)0.0, 0, 0),
    TEST(nearbyint_neghalf, (FLOAT_T)-0.0, 0, 0),

    TEST(pow_neg_half, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(pow_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(pow_negbig, (FLOAT_T)-INFINITY, FE_OVERFLOW, ERANGE),
    TEST(pow_tiny, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),
    TEST(pow_1_1, (FLOAT_T)1.0, 0, 0),
    TEST(pow_1_2, (FLOAT_T)1.0, 0, 0),
    TEST(pow_1_neg2, (FLOAT_T)1.0, 0, 0),
    TEST(pow_1_inf, (FLOAT_T)1.0, 0, 0),
    TEST(pow_1_neginf, (FLOAT_T)1.0, 0, 0),
    TEST(pow_1_qnan, (FLOAT_T)1.0, 0, 0),
    TEST(pow_qnan_0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_qnan_neg0, (FLOAT_T)1.0, 0, 0),
#ifndef SKIP_SNAN_CHECKS
    TEST(pow_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(pow_snan_0, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(pow_snan_neg0, (FLOAT_T)NAN, FE_INVALID, 0),
#endif
    TEST(pow_1_0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_1_neg0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_0_0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_0_neg0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_inf_0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_inf_neg0, (FLOAT_T)1.0, 0, 0),
    TEST(pow_0_odd, (FLOAT_T)0.0, 0, 0),
    TEST(pow_neg0_odd, (FLOAT_T)-0.0, 0, 0),
    TEST(pow_neg1_inf, (FLOAT_T)1.0, 0, 0),
    TEST(pow_neg1_neginf, (FLOAT_T)1.0, 0, 0),
    TEST(pow_half_neginf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_neghalf_neginf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_2_neginf, (FLOAT_T)0.0, 0, 0),
    TEST(pow_neg2_neginf, (FLOAT_T)0.0, 0, 0),
    TEST(pow_half_inf, (FLOAT_T)0.0, 0, 0),
    TEST(pow_neghalf_inf, (FLOAT_T)0.0, 0, 0),
    TEST(pow_2_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_2_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(pow_2_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(pow_neg2_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_neginf_negodd, (FLOAT_T)-0.0, 0, 0),
    TEST(pow_neginf_neghalf, (FLOAT_T)0.0, 0, 0),
    TEST(pow_neginf_neg2, (FLOAT_T)0.0, 0, 0),
    TEST(pow_neginf_odd, (FLOAT_T)-INFINITY, 0, 0),
    TEST(pow_neginf_half, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_neginf_2, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_inf_neg2, (FLOAT_T)0.0, 0, 0),
    TEST(pow_inf_2, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_0_neg2, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(pow_neg0_neg2, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(pow_0_neghalf, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(pow_neg0_neghalf, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(pow_0_neg3, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(pow_neg0_neg3, (FLOAT_T)-INFINITY, FE_DIVBYZERO, ERANGE),
    TESTF(pow_negsmall_negbigodd, (FLOAT_T)-INFINITY, FE_OVERFLOW, ERANGE, FLAG_DENORM),
    TEST(pow_negbig_bigodd, (FLOAT_T)-INFINITY, FE_OVERFLOW, ERANGE),
    TESTF(pow_negsmall_negbigeven, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_DENORM),
    TEST(pow_negbig_bigeven, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TESTF(pow_min_neg1, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_DENORM),
    TESTF(pow_negmin_neg1, (FLOAT_T)-INFINITY, FE_OVERFLOW, ERANGE, FLAG_DENORM),
    TEST(pow_inf_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_inf_neginf, (FLOAT_T)0, 0, 0),
    TEST(pow_neginf_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_neginf_neginf, (FLOAT_T)0, 0, 0),
    TEST(pow_inf_big, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow_neginf_big, (FLOAT_T)INFINITY, 0, 0),

    TEST(pow10_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(pow10_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(pow10_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(pow10_neginf, (FLOAT_T)0.0, 0, 0),
    TEST(pow10_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(pow10_negbig, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),

    TEST(remainder_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(remainder_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(remainder_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(remainder_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(remainder_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(remainder_inf_2, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(remainder_inf_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(remainder_2_0, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(remainder_1_2, (FLOAT_T)1.0, 0, 0),
    TEST(remainder_neg1_2, -(FLOAT_T)1.0, 0, 0),
    TEST(remquo_inf_2, (FLOAT_T)NAN, FE_INVALID, REMQUO_DOMAIN_ERRNO),
    TEST(remquo_2_0, (FLOAT_T)NAN, FE_INVALID, REMQUO_DOMAIN_ERRNO),
    TEST(remquo_inf_0, (FLOAT_T)NAN, FE_INVALID, REMQUO_DOMAIN_ERRNO),
    TEST(remquo_qnan_0, (FLOAT_T)NAN, 0, 0),
    TEST(remquo_inf_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(remquo_1_2, (FLOAT_T)1.0, 0, 0),
#endif

    TEST(rint_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(rint_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(rint_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(rint_neginf, -(FLOAT_T)INFINITY, 0, 0),
    TEST(rint_big, BIG, 0, 0),
    TEST(rint_negbig, -BIG, 0, 0),
    TEST(rint_half, (FLOAT_T)0.0, FE_INEXACT, 0),
    TEST(rint_neghalf, (FLOAT_T)-0.0, FE_INEXACT, 0),

    TEST(scalb_1_1, (FLOAT_T)2.0, 0, 0),
    TEST(scalb_1_half, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(scalb_qnan_1, (FLOAT_T)NAN, 0, 0),
    TEST(scalb_1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(scalb_snan_1, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(scalb_1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(scalb_inf_2, (FLOAT_T)INFINITY, 0, 0),
    TEST(scalb_neginf_2, -(FLOAT_T)INFINITY, 0, 0),
    TEST(scalb_0_2, (FLOAT_T)0.0, 0, 0),
    TEST(scalb_neg0_2, (FLOAT_T)-0.0, 0, 0),
    TEST(scalb_0_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(scalb_inf_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(scalb_neginf_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(scalb_1_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(scalb_neg1_big, (FLOAT_T)-INFINITY, FE_OVERFLOW, ERANGE),
    TEST(scalb_1_negbig, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),
    TEST(scalb_neg1_negbig, (FLOAT_T)-0.0, FE_UNDERFLOW, ERANGE),
    TEST(scalbn_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(scalbn_tiny, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE),

#ifndef SIMPLE_MATH_ONLY

    TESTF(nextafter_0_neg0, -(FLOAT_T)0, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_neg0_0, (FLOAT_T)0, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_0_1, (FLOAT_T)MIN_VAL, FE_UNDERFLOW, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextafter_0_neg1, -(FLOAT_T)MIN_VAL, FE_UNDERFLOW, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextafter_min_1, (FLOAT_T)MIN_VAL + (FLOAT_T)MIN_VAL, FE_UNDERFLOW, ERANGE,
          FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextafter_negmin_neg1, -(FLOAT_T)MIN_VAL - (FLOAT_T)MIN_VAL, FE_UNDERFLOW, ERANGE,
          FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextafter_qnan_1, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_snan_1, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_1_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_1_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_max_inf, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_ZEROSIGN),
    TESTF(nextafter_negmax_neginf, -(FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_ZEROSIGN),
    TESTF(nextafter_min_0, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextafter_negmin_0, (FLOAT_T)-0.0, FE_UNDERFLOW, ERANGE, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextafter_1_2, (FLOAT_T)1.0 + EPSILON_VAL, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextafter_neg1_neg2, -(FLOAT_T)1.0 - EPSILON_VAL, 0, 0, FLAG_ZEROSIGN),

    TESTF(nextup_0, (FLOAT_T)MIN_VAL, 0, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextup_neg0, (FLOAT_T)MIN_VAL, 0, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextup_negmin, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextup_max, (FLOAT_T)INFINITY, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextup_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextup_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),

    TESTF(nextdown_0, (FLOAT_T)-MIN_VAL, 0, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextdown_neg0, (FLOAT_T)-MIN_VAL, 0, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextdown_min, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nextdown_negmax, (FLOAT_T)-INFINITY, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextdown_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(nextdown_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),

#if defined(_TEST_LONG_DOUBLE) && !defined(NO_NEXTTOWARD)
    TESTF(nexttoward_0_neg0, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(nexttoward_neg0_0, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(nexttoward_0_1, (FLOAT_T)MIN_VAL, FE_UNDERFLOW, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nexttoward_0_neg1, -(FLOAT_T)MIN_VAL, FE_UNDERFLOW, 0, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nexttoward_min_1, (FLOAT_T)MIN_VAL + (FLOAT_T)MIN_VAL, FE_UNDERFLOW, ERANGE,
          FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nexttoward_negmin_neg1, -(FLOAT_T)MIN_VAL - (FLOAT_T)MIN_VAL, FE_UNDERFLOW, ERANGE,
          FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nexttoward_qnan_1, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(nexttoward_snan_1, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(nexttoward_1_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
#if !defined(__clang__) || !defined(__LONG_DOUBLE_NOEXCEPT)
    TESTF(nexttoward_1_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
#endif
    TESTF(nexttoward_max_inf, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_ZEROSIGN),
    TESTF(nexttoward_negmax_neginf, -(FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_ZEROSIGN),
    TESTF(nexttoward_min_0, (FLOAT_T)0.0, FE_UNDERFLOW, ERANGE, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nexttoward_negmin_0, (FLOAT_T)-0.0, FE_UNDERFLOW, ERANGE, FLAG_ZEROSIGN | FLAG_DENORM),
    TESTF(nexttoward_1_2, (FLOAT_T)1.0 + EPSILON_VAL, 0, 0, FLAG_ZEROSIGN),
    TESTF(nexttoward_neg1_neg2, -(FLOAT_T)1.0 - EPSILON_VAL, 0, 0, FLAG_ZEROSIGN),
#endif

    TESTF(round_0, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_neg0, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_inf, (FLOAT_T)INFINITY, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_minf, (FLOAT_T)-INFINITY, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(round_2_5, (FLOAT_T)3.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_3_5, (FLOAT_T)4.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_m2_5, (FLOAT_T)-3.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(round_m3_5, (FLOAT_T)-4.0, 0, 0, FLAG_ZEROSIGN),

    TESTF(roundeven_0, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_neg0, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_inf, (FLOAT_T)INFINITY, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_minf, (FLOAT_T)-INFINITY, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_2_5, (FLOAT_T)2.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_3_5, (FLOAT_T)4.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_m2_5, (FLOAT_T)-2.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(roundeven_m3_5, (FLOAT_T)-4.0, 0, 0, FLAG_ZEROSIGN),

    TEST(sin_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(sin_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(sin_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(sin_pio2, (FLOAT_T)1.0, FE_INEXACT, 0),
    TESTF(sin_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0, FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(sin_0, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(sin_neg0, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),

    TEST(sinpi_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(sinpi_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(sinpi_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TESTF(sinpi_0, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(sinpi_neg0, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(sinpi_1, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(sinpi_neg1, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),

    TEST(sincos, (FLOAT_T)1.0, 0, 0),
    TEST(sincos_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(sincos_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(sincos_snan, (FLOAT_T)NAN, FE_INVALID, 0),

    TEST(sinh_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(sinh_negqnan, (FLOAT_T)NAN, 0, 0),
    TEST(sinh_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(sinh_0, (FLOAT_T)0.0, 0, 0),
    TEST(sinh_neg0, (FLOAT_T)-0.0, 0, 0),
    TEST(sinh_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(sinh_neginf, (FLOAT_T)-INFINITY, 0, 0),

#endif

    TEST(sqrt_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(sqrt_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(sqrt_0, (FLOAT_T)0.0, 0, 0),
    TEST(sqrt_neg0, (FLOAT_T)-0.0, 0, 0),
    TEST(sqrt_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(sqrt_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(sqrt_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(sqrt_2, (FLOAT_T)1.41421356237309504880168872420969807856967187537694807317667973799L,
         FE_INEXACT, 0),
    TESTF(sqrt_4, (FLOAT_T)2.0, 0, 0, FLAG_CHECK_INEXACT),

#ifndef SIMPLE_MATH_ONLY

    TEST(tan_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(tan_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(tan_inf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(tan_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
#if 0
        /* alas, we aren't close enough to π/2 to overflow */
        TEST(tan_pio2, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
#endif

    TEST(tanh_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(tanh_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(tanh_0, (FLOAT_T)0.0, 0, 0),
    TEST(tanh_neg0, (FLOAT_T)-0.0, 0, 0),
    TEST(tanh_inf, (FLOAT_T)1.0, 0, 0),
    TEST(tanh_neginf, (FLOAT_T)-1.0, 0, 0),

    TESTF(tanpi_qnan, (FLOAT_T)NAN, 0, 0, FLAG_ZEROSIGN),
    TESTF(tanpi_snan, (FLOAT_T)NAN, FE_INVALID, 0, FLAG_ZEROSIGN),
    TESTF(tanpi_inf, (FLOAT_T)NAN, FE_INVALID, EDOM, FLAG_ZEROSIGN),
    TESTF(tanpi_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM, FLAG_ZEROSIGN),
    TESTF(tanpi_2, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(tanpi_3, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(tanpi_m2, (FLOAT_T)-0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(tanpi_m3, (FLOAT_T)0.0, 0, 0, FLAG_ZEROSIGN),
    TESTF(tanpi_2_5, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE, FLAG_ZEROSIGN),
    TESTF(tanpi_3_5, (FLOAT_T)-INFINITY, FE_DIVBYZERO, ERANGE, FLAG_ZEROSIGN),
    TESTF(tanpi_m2_5, (FLOAT_T)-INFINITY, FE_DIVBYZERO, ERANGE, FLAG_ZEROSIGN),
    TESTF(tanpi_m3_5, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE, FLAG_ZEROSIGN),

    TEST(tgamma_0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(tgamma_neg0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(tgamma_neg1, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(tgamma_big, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE),
    TEST(tgamma_negbig, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(tgamma_inf, (FLOAT_T)INFINITY, 0, 0),
    TEST(tgamma_neginf, (FLOAT_T)NAN, FE_INVALID, EDOM),
    TEST(tgamma_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(tgamma_snan, (FLOAT_T)NAN, FE_INVALID, 0),
/* ld128 tgamma sits atop lgamma which is not accurate for this value */
#if defined(__PICOLIBC__) && defined(TEST_LONG_DOUBLE) && __LDBL_MANT_DIG__ == 113
#else
    TESTF(tgamma_small, (FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_DENORM),
    TESTF(tgamma_negsmall, -(FLOAT_T)INFINITY, FE_OVERFLOW, ERANGE, FLAG_DENORM),
#endif

#ifndef NO_BESSEL_TESTS
    TEST(y0_inf, (FLOAT_T)0.0, 0, 0),
    TEST(y0_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(y0_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(y0_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(y0_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(y1_inf, (FLOAT_T)0.0, 0, 0),
    TEST(y1_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(y1_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(y1_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(y1_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),

    TEST(yn_inf, (FLOAT_T)0.0, 0, 0),
    TEST(yn_qnan, (FLOAT_T)NAN, 0, 0),
    TEST(yn_snan, (FLOAT_T)NAN, FE_INVALID, 0),
    TEST(yn_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(yn_neg1_0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(yn_neg2_0, -(FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(yn_neg3_0, (FLOAT_T)INFINITY, FE_DIVBYZERO, ERANGE),
    TEST(yn_neg, (FLOAT_T)NAN, FE_INVALID, EDOM),
#endif
#endif

#ifndef SIMPLE_MATH_ONLY
    TESTF(tan_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0, FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(asin_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0, FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(atan_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0, FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(sinh_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0, FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(tanh_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0, FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(asinh_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0,
          FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(atanh_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0,
          FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(expm1_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0,
          FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(log1p_small, (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0,
          FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(atan2_small, (FLOAT_T)2.0 * (FLOAT_T)SMALL, FE_UNDERFLOW | FE_INEXACT, 0,
          FLAG_UFLOW_ERRNO | FLAG_DENORM),
    TESTF(exp_subnormal, (FLOAT_T)0.0, FE_UNDERFLOW | FE_INEXACT, 0,
          FLAG_ANY_VALUE | FLAG_UFLOW_ERRNO | FLAG_DENORM),
#endif
    { 0 },
};

static TEST_CONST struct {
    long long (*func)(void);
    char     *name;
    long long value;
    int       except;
    int       errno_expect;
    int       flags;
} makemathname(itests)[] = {
    TEST(fpclassify_snan, FP_NAN, 0, 0),
    TEST(fpclassify_nan, FP_NAN, 0, 0),
    TEST(fpclassify_inf, FP_INFINITE, 0, 0),
    TEST(fpclassify_neginf, FP_INFINITE, 0, 0),
    TEST(fpclassify_zero, FP_ZERO, 0, 0),
    TEST(fpclassify_negzero, FP_ZERO, 0, 0),
    TEST(fpclassify_small, FP_SUBNORMAL, 0, 0),
    TEST(fpclassify_negsmall, FP_SUBNORMAL, 0, 0),
    TEST(fpclassify_two, FP_NORMAL, 0, 0),
    TEST(fpclassify_negtwo, FP_NORMAL, 0, 0),

    TEST(isfinite_snan, 0, 0, 0),
    TEST(isfinite_nan, 0, 0, 0),
    TEST(isfinite_inf, 0, 0, 0),
    TEST(isfinite_neginf, 0, 0, 0),
    TEST(isfinite_zero, 1, 0, 0),
    TEST(isfinite_negzero, 1, 0, 0),
    TEST(isfinite_small, 1, 0, 0),
    TEST(isfinite_negsmall, 1, 0, 0),
    TEST(isfinite_two, 1, 0, 0),
    TEST(isfinite_negtwo, 1, 0, 0),

    TEST(isnormal_snan, 0, 0, 0),
    TEST(isnormal_nan, 0, 0, 0),
    TEST(isnormal_inf, 0, 0, 0),
    TEST(isnormal_neginf, 0, 0, 0),
    TEST(isnormal_zero, 0, 0, 0),
    TEST(isnormal_negzero, 0, 0, 0),
    TEST(isnormal_small, 0, 0, 0),
    TEST(isnormal_negsmall, 0, 0, 0),
    TEST(isnormal_two, 1, 0, 0),
    TEST(isnormal_negtwo, 1, 0, 0),

    TEST(isnan_snan, 1, 0, 0),
    TEST(isnan_nan, 1, 0, 0),
    TEST(isnan_inf, 0, 0, 0),
    TEST(isnan_neginf, 0, 0, 0),
    TEST(isnan_zero, 0, 0, 0),
    TEST(isnan_negzero, 0, 0, 0),
    TEST(isnan_small, 0, 0, 0),
    TEST(isnan_negsmall, 0, 0, 0),
    TEST(isnan_two, 0, 0, 0),
    TEST(isnan_negtwo, 0, 0, 0),

    TEST(isinf_snan, 0, 0, 0),
    TEST(isinf_nan, 0, 0, 0),
    TEST(isinf_inf, 1, 0, 0),
    TEST(isinf_neginf, 1, 0, 0),
    TEST(isinf_zero, 0, 0, 0),
    TEST(isinf_negzero, 0, 0, 0),
    TEST(isinf_small, 0, 0, 0),
    TEST(isinf_negsmall, 0, 0, 0),
    TEST(isinf_two, 0, 0, 0),
    TEST(isinf_negtwo, 0, 0, 0),

    TEST(ilogb_0, FP_ILOGB0, FE_INVALID, EDOM),
    TEST(ilogb_qnan, FP_ILOGBNAN, FE_INVALID, EDOM),
    TEST(ilogb_snan, FP_ILOGBNAN, FE_INVALID, EDOM),
    TEST(ilogb_inf, INT_MAX, FE_INVALID, EDOM),
    TEST(ilogb_neginf, INT_MAX, FE_INVALID, EDOM),

    TEST(llogb_0, FP_LLOGB0, FE_INVALID, EDOM),
    TEST(llogb_qnan, FP_LLOGBNAN, FE_INVALID, EDOM),
    TEST(llogb_snan, FP_LLOGBNAN, FE_INVALID, EDOM),
    TEST(llogb_inf, LONG_MAX, FE_INVALID, EDOM),
    TEST(llogb_neginf, LONG_MAX, FE_INVALID, EDOM),

    TEST(lrint_zero, 0, 0, 0),
    TEST(lrint_negzero, 0, 0, 0),
    TEST(lrint_qnan, 0, FE_INVALID, 0),
    TEST(lrint_snan, 0, FE_INVALID, 0),
    TEST(lrint_inf, 0, FE_INVALID, 0),
    TEST(lrint_neginf, 0, FE_INVALID, 0),
    TEST(lrint_big, 0, FE_INVALID, 0),
    TEST(lrint_negbig, 0, FE_INVALID, 0),
    TEST(lrint_long_max_mask, FLOAT_LONG_MAX, 0, 0),
    TEST(lrint_long_min_mask, FLOAT_LONG_MIN, 0, 0),
    TEST(lrint_long_max_one, LROUND_LONG_MAX, FE_INVALID, 0),
    TEST(lrint_long_min_one, LONG_MIN, FE_INVALID, 0),

    TEST(llrint_qnan, 0, FE_INVALID, 0),
    TEST(llrint_snan, 0, FE_INVALID, 0),
    TEST(llrint_inf, 0, FE_INVALID, 0),
    TEST(llrint_neginf, 0, FE_INVALID, 0),
    TEST(llrint_big, 0, FE_INVALID, 0),
    TEST(llrint_negbig, 0, FE_INVALID, 0),
    TEST(llrint_long_long_max_mask, FLOAT_LONG_LONG_MAX, 0, 0),
    TEST(llrint_long_long_min_mask, FLOAT_LONG_LONG_MIN, 0, 0),
    TEST(llrint_long_long_max_one, LROUND_LLONG_MAX, FE_INVALID, 0),
    TEST(llrint_long_long_min_one, LLONG_MIN, FE_INVALID, 0),

    TEST(lround_qnan, 0, FE_INVALID, 0),
    TEST(lround_snan, 0, FE_INVALID, 0),
    TEST(lround_inf, 0, FE_INVALID, 0),
    TEST(lround_neginf, 0, FE_INVALID, 0),
    TEST(lround_big, 0, FE_INVALID, 0),
    TEST(lround_negbig, 0, FE_INVALID, 0),
    TEST(lround_long_max_mask, FLOAT_LONG_MAX, 0, 0),
    TEST(lround_long_min_mask, FLOAT_LONG_MIN, 0, 0),
    TEST(lround_long_max_one, LROUND_LONG_MAX, FE_INVALID, 0),
    TEST(lround_long_min_one, LONG_MIN, FE_INVALID, 0),

    TEST(llround_qnan, 0, FE_INVALID, 0),
    TEST(llround_snan, 0, FE_INVALID, 0),
    TEST(llround_inf, 0, FE_INVALID, 0),
    TEST(llround_neginf, 0, FE_INVALID, 0),
    TEST(llround_big, 0, FE_INVALID, 0),
    TEST(llround_negbig, 0, FE_INVALID, 0),
    TEST(llround_long_long_max_mask, FLOAT_LONG_LONG_MAX, 0, 0),
    TEST(llround_long_long_min_mask, FLOAT_LONG_LONG_MIN, 0, 0),
    TEST(llround_long_long_max_one, LROUND_LLONG_MAX, FE_INVALID, 0),
    TEST(llround_long_long_min_one, LLONG_MIN, FE_INVALID, 0),

    { 0 },
};

#define PRINT                                                                                     \
    if (!printed++)                                                                               \
    printf("    %-30.30s = %g errno %d (%s) except %s\n", makemathname(tests)[t].name, (double)v, \
           err, strerror(err), e_to_str(except))

#define IPRINT                                                                                     \
    if (!printed++)                                                                                \
    printf("    %-30.30s = %lld errno %d (%s) except %s\n", makemathname(itests)[t].name, iv, err, \
           strerror(err), e_to_str(except))

static int
makemathname(is_equal)(FLOAT_T a, FLOAT_T b, int flags)
{
    if (flags & FLAG_ANY_VALUE)
        return 1;
    if (isinf(a) && isinf(b))
        return (a > 0) == (b > 0);
    if (makemathname(isnan)(a) && makemathname(isnan)(b)) {
#ifdef GDB_SIMULATOR
        return 1;
#else
        return issignaling(a) == issignaling(b);
#endif
    }
    if ((flags & FLAG_ZEROSIGN) && a == 0 && b == 0)
        return signbit(a) == signbit(b);
    return a == b;
}

static void
makemathname(print_float)(FLOAT_T a)
{
    if (makemathname(isnan)(a)) {
        if (issignaling(a))
            printf("sNaN");
        else
            printf("qNaN");
    } else
#if defined(TEST_LONG_DOUBLE) && !defined(__PICOLIBC__)
        printf("%.34g", (long double)a);
#else
        printf("%.17g", (double)a);
#endif
}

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
    makemathname(except_result) = force_eval(makemathname(except_zero) / makemathname(except_zero));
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
    makemathname(except_result)
        = force_eval(makemathname(except_small) * makemathname(except_small));
    except = fetestexcept(FE_UNDERFLOW);
    return except != 0;
}

static bool
makemathname(has_oflow)(void)
{
    int except;
    feclearexcept(FE_ALL_EXCEPT);
    makemathname(except_result) = force_eval(makemathname(except_big) * makemathname(except_big));
    except = fetestexcept(FE_OVERFLOW);
    return except != 0;
}

#ifndef EXCEPTION_SKIP
#define EXCEPTION_SKIP 0
#endif

/*
 * Under FLT_EVAL_METHOD 1 (float) or 2 (float and double) the code
 * evaluates in a wider format, where a tiny result may not underflow
 * until it is rounded on return, which then can be exact (C23 7.12.1p6)
 */
#undef EXCESS_EVAL
#if defined(TEST_FLOAT) && (__FLT_EVAL_METHOD__ == 1 || __FLT_EVAL_METHOD__ == 2)
#define EXCESS_EVAL 1
#elif defined(TEST_DOUBLE) && __FLT_EVAL_METHOD__ == 2
#define EXCESS_EVAL 1
#else
#define EXCESS_EVAL 0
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
    if (FE_UNDERFLOW != 0 && HAS_DENORM()) {
        if (EXCEPTION_TEST) {
            if (!makemathname(has_uflow)()) {
                printf("Exceptions claim to be supported, but %g*%g doesn't raise FE_UNDERFLOW\n",
                       (double)makemathname(except_small), (double)makemathname(except_small));
                result = false;
            }
        } else {
            if (makemathname(has_uflow)()) {
                printf(
                    "Exceptions are not supposed to be supported, but %g*%g raises FE_UNDERFLOW\n",
                    (double)makemathname(except_small), (double)makemathname(except_small));
                result = false;
            }
        }
    }
    if (FE_OVERFLOW != 0) {
        if (EXCEPTION_TEST) {
            if (!makemathname(has_oflow)()) {
                printf("Exceptions claim to be supported, but %g*%g doesn't raise FE_OVERFLOW\n",
                       (double)makemathname(except_big), (double)makemathname(except_big));
                result = false;
            }
        } else {
            if (makemathname(has_oflow)()) {
                printf(
                    "Exceptions are not supposed to be supported, but %g*%g raises FE_OVERFLOW\n",
                    (double)makemathname(except_big), (double)makemathname(except_big));
                result = false;
            }
        }
    }
    return result;
}

#ifdef GDB_SIMULATOR
#define record_exception_error() printf("\tignoring exception error on GDB simulator\n")
#else
#define record_exception_error() result++
#endif

/*
 * Whether comparing a quiet NaN raises FE_INVALID, as QEMU's m68k
 * FCMP does (it uses the signaling compare); the functions then raise
 * it for quiet NaN arguments through their range checks
 */
static bool
makemathname(qnan_compare_signals)(void)
{
    volatile bool r;
    int           except;

    feclearexcept(FE_ALL_EXCEPT);
    r = makemathname(qnanval) == makemathname(except_zero);
    except = fetestexcept(FE_INVALID);
    (void)r;
    return except != 0;
}

static int
makemathname(run_tests)(void)
{
    int                result = 0;
    volatile FLOAT_T   v;
    volatile long long iv;
    int                err, except;
    int                t;
    int                printed;
    bool               qnan_signals;

    if (!makemathname(check_except)()) {
        record_exception_error();
    }
    qnan_signals = makemathname(qnan_compare_signals)();
    if (qnan_signals)
        printf("Comparing a quiet NaN raises FE_INVALID, ignoring that for quiet NaN args\n");

    for (t = 0; makemathname(tests)[t].func; t++) {
        if ((makemathname(tests)[t].flags & FLAG_DENORM) && !HAS_DENORM())
            continue;
        printed = 0;
        errno = 0;
        feclearexcept(FE_ALL_EXCEPT);
        v = makemathname(tests)[t].func();
        err = errno;
        except = fetestexcept(MY_EXCEPT);
        if (!makemathname(is_equal)(v, makemathname(tests)[t].value,
                                    makemathname(tests)[t].flags)) {
            PRINT;
            printf("\tbad value got ");
            makemathname(print_float)(v);
            printf(" expect ");
            makemathname(print_float)(makemathname(tests)[t].value);
            printf("\n");
            ++result;
        }
        if (math_errhandling & EXCEPTION_TEST) {
            int expect_except = makemathname(tests)[t].except;
            int mask = MY_EXCEPT;

            /* a quiet NaN may raise FE_INVALID where compares do */
            if (qnan_signals && strstr(makemathname(tests)[t].name, "qnan"))
                mask &= ~FE_INVALID;

            /* underflow can be set for inexact operations */
            if (expect_except & FE_INEXACT) {
                mask &= ~FE_UNDERFLOW;
                if (EXCESS_EVAL)
                    expect_except &= ~FE_UNDERFLOW;
            } else if (!(makemathname(tests)[t].flags & FLAG_CHECK_INEXACT))
                mask &= ~FE_INEXACT;

            if ((except & (expect_except | mask)) != expect_except) {
                PRINT;
                printf("\texceptions supported. %s returns %s instead of %s\n",
                       makemathname(tests)[t].name, e_to_str(except),
                       e_to_str(makemathname(tests)[t].except));
                record_exception_error();
            }
        } else if (!EXCEPTION_SKIP) {
            if (except) {
#if defined(__clang__) && MATH_ERREXCEPT && !EXCEPTION_TEST
                if (except == FE_INEXACT) {
                } else
#endif
                {
                    PRINT;
                    printf("\texceptions not supported. %s returns %s\n",
                           makemathname(tests)[t].name, e_to_str(except));
                    record_exception_error();
                }
            }
        }
        if (math_errhandling & MATH_ERRNO) {
            if (err != makemathname(tests)[t].errno_expect
                && !((makemathname(tests)[t].flags & FLAG_UFLOW_ERRNO) && err == ERANGE)) {
                PRINT;
                printf("\terrno supported but %s returns %d (%s) instead of %d (%s)\n",
                       makemathname(tests)[t].name, err, strerror(err),
                       makemathname(tests)[t].errno_expect,
                       strerror(makemathname(tests)[t].errno_expect));
                ++result;
            }
        } else {
            if (err != 0) {
                PRINT;
                printf("\terrno not supported but %s returns %d (%s)\n",
                       makemathname(tests)[t].name, err, strerror(err));
                ++result;
            }
        }
    }

    for (t = 0; makemathname(itests)[t].func; t++) {
        printed = 0;
        errno = 0;
        feclearexcept(FE_ALL_EXCEPT);
        iv = makemathname(itests)[t].func();
        err = errno;
        except = fetestexcept(MY_EXCEPT);
        if (iv != makemathname(itests)[t].value) {
            IPRINT;
            printf("\tbad value got %lld expect %lld\n", iv, makemathname(itests)[t].value);
            ++result;
        }
        if (math_errhandling & EXCEPTION_TEST) {
            int expect_except = makemathname(itests)[t].except;
            int mask = MY_EXCEPT;

            /* underflow can be set for inexact operations */
            if (expect_except & FE_INEXACT)
                mask &= ~FE_UNDERFLOW;
            else if (!(makemathname(itests)[t].flags & FLAG_CHECK_INEXACT))
                mask &= ~FE_INEXACT;

            if ((except & (expect_except | mask)) != expect_except) {
                IPRINT;
                printf("\texceptions supported. %s returns %s instead of %s\n",
                       makemathname(itests)[t].name, e_to_str(except),
                       e_to_str(makemathname(itests)[t].except));
                record_exception_error();
            }
        } else {
            if (except) {
                IPRINT;
                printf("\texceptions not supported. %s returns %s\n", makemathname(itests)[t].name,
                       e_to_str(except));
                record_exception_error();
            }
        }
        if (math_errhandling & MATH_ERRNO) {
            if (err != makemathname(itests)[t].errno_expect) {
                IPRINT;
                printf("\terrno supported but %s returns %d (%s)\n", makemathname(itests)[t].name,
                       err, strerror(err));
                ++result;
            }
        } else {
            if (err != 0) {
                IPRINT;
                printf("\terrno not supported but %s returns %d (%s)\n",
                       makemathname(itests)[t].name, err, strerror(err));
                ++result;
            }
        }
    }
    return result;
}
