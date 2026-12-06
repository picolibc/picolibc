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

/*
 * Call every public math function so that the test fails to link if
 * any of them is missing. The functions are listed by C23 section:
 * 7.12 for <math.h>, then <fenv.h>, then the long double versions,
 * then 7.3 for <complex.h>, then picolibc extensions.
 */

#define __STDC_WANT_IEC_60559_BFP_EXT__
#define _GNU_SOURCE
#define _ISOC23_SOURCE
#include <stdio.h>
#include <math.h>
#include <fenv.h>
#include <stdlib.h>
#ifdef __HAVE_COMPLEX
#include <complex.h>
#endif

volatile double        d1, d2, d3;
volatile float         f1, f2, f3;
volatile int           i1;
volatile unsigned int  u1;
volatile long int      li1;
volatile long long int lli1;

#ifdef _TEST_LONG_DOUBLE
volatile long double l1, l2, l3;
#endif

#ifdef __HAVE_COMPLEX
volatile double complex cd1, cd2;
volatile float complex  cf1, cf2;
#ifdef _TEST_LONG_DOUBLE
volatile long double complex cl1, cl2;
#endif
#endif

/*
 * With split-large-tests, parts 0 and 2 call the real functions, the
 * first sections and the rest, and part 1 the complex ones, so that
 * each fits on small targets
 */
#ifndef TEST_PART
#define TEST_PART -1
#endif

fexcept_t fex;
fenv_t    fen;
femode_t  fem;

/* 7.12.3 Classification macros */
void      test_classify(void);
void
test_classify(void)
{
    i1 = fpclassify(d1);
    i1 = iscanonical(d1);
    i1 = isfinite(d1);
    i1 = isinf(d1);
    i1 = isnan(d1);
    i1 = isnormal(d1);
    i1 = signbit(d1);
    i1 = issignaling(d1);
    i1 = issubnormal(d1);
    i1 = iszero(d1);

    i1 = fpclassify(f1);
    i1 = iscanonical(f1);
    i1 = isfinite(f1);
    i1 = isinf(f1);
    i1 = isnan(f1);
    i1 = isnormal(f1);
    i1 = signbit(f1);
    i1 = issignaling(f1);
    i1 = issubnormal(f1);
    i1 = iszero(f1);
}

/* 7.12.4 Trigonometric functions */
void test_trig(void);
void
test_trig(void)
{
    d1 = acos(d1);
    d1 = asin(d1);
    d1 = atan(d1);
    d1 = atan2(d1, d2);
    d1 = cos(d1);
    d1 = sin(d1);
    d1 = tan(d1);
    d1 = acospi(d1);
    d1 = asinpi(d1);
    d1 = atanpi(d1);
    d1 = atan2pi(d1, d2);
    d1 = cospi(d1);
    d1 = sinpi(d1);
    d1 = tanpi(d1);

    f1 = acosf(f1);
    f1 = asinf(f1);
    f1 = atanf(f1);
    f1 = atan2f(f1, f2);
    f1 = cosf(f1);
    f1 = sinf(f1);
    f1 = tanf(f1);
    f1 = acospif(f1);
    f1 = asinpif(f1);
    f1 = atanpif(f1);
    f1 = atan2pif(f1, f2);
    f1 = cospif(f1);
    f1 = sinpif(f1);
    f1 = tanpif(f1);
}

/* 7.12.5 Hyperbolic functions */
void test_hyperbolic(void);
void
test_hyperbolic(void)
{
    d1 = acosh(d1);
    d1 = asinh(d1);
    d1 = atanh(d1);
    d1 = cosh(d1);
    d1 = sinh(d1);
    d1 = tanh(d1);

    f1 = acoshf(f1);
    f1 = asinhf(f1);
    f1 = atanhf(f1);
    f1 = coshf(f1);
    f1 = sinhf(f1);
    f1 = tanhf(f1);
}

/* 7.12.6 Exponential and logarithmic functions */
void test_exp_log(void);
void
test_exp_log(void)
{
    d1 = exp(d1);
    d1 = exp10(d1);
    d1 = exp10m1(d1);
    d1 = exp2(d1);
    d1 = exp2m1(d1);
    d1 = expm1(d1);
    d1 = frexp(d1, (int *)&i1);
    i1 = ilogb(d1);
    d1 = ldexp(d1, i1);
    li1 = llogb(d1);
    d1 = log(d1);
    d1 = log10(d1);
    d1 = log10p1(d1);
    d1 = log1p(d1);
    d1 = logp1(d1);
    d1 = log2(d1);
    d1 = log2p1(d1);
    d1 = logb(d1);
    d1 = modf(d1, (double *)&d2);
    d1 = scalbn(d1, i1);
    d1 = scalbln(d1, li1);

    f1 = expf(f1);
    f1 = exp10f(f1);
    f1 = exp10m1f(f1);
    f1 = exp2f(f1);
    f1 = exp2m1f(f1);
    f1 = expm1f(f1);
    f1 = frexpf(f1, (int *)&i1);
    i1 = ilogbf(f1);
    f1 = ldexpf(f1, i1);
    li1 = llogbf(f1);
    f1 = logf(f1);
    f1 = log10f(f1);
    f1 = log10p1f(f1);
    f1 = log1pf(f1);
    f1 = logp1f(f1);
    f1 = log2f(f1);
    f1 = log2p1f(f1);
    f1 = logbf(f1);
    f1 = modff(f1, (float *)&f2);
    f1 = scalbnf(f1, i1);
    f1 = scalblnf(f1, li1);
}

/* 7.12.7 Power and absolute-value functions */
void test_power_abs(void);
void
test_power_abs(void)
{
    d1 = cbrt(d1);
    d1 = compoundn(d1, lli1);
    d1 = fabs(d1);
    d1 = hypot(d1, d2);
    d1 = pow(d1, d2);
    d1 = pown(d1, lli1);
    d1 = powr(d1, d2);
    d1 = rootn(d1, lli1);
    d1 = rsqrt(d1);
    d1 = sqrt(d1);

    f1 = cbrtf(f1);
    f1 = compoundnf(f1, lli1);
    f1 = fabsf(f1);
    f1 = hypotf(f1, f2);
    f1 = powf(f1, f2);
    f1 = pownf(f1, lli1);
    f1 = powrf(f1, f2);
    f1 = rootnf(f1, lli1);
    f1 = rsqrtf(f1);
    f1 = sqrtf(f1);
}

/* 7.12.8 Error and gamma functions */
void test_error_gamma(void);
void
test_error_gamma(void)
{
    d1 = erf(d1);
    d1 = erfc(d1);
    d1 = lgamma(d1);
    d1 = tgamma(d1);

    f1 = erff(f1);
    f1 = erfcf(f1);
    f1 = lgammaf(f1);
    f1 = tgammaf(f1);
}

/* 7.12.9 Nearest integer functions */
void test_nearest_int(void);
void
test_nearest_int(void)
{
    d1 = ceil(d1);
    d1 = floor(d1);
    d1 = nearbyint(d1);
    d1 = rint(d1);
    li1 = lrint(d1);
    lli1 = llrint(d1);
    d1 = round(d1);
    li1 = lround(d1);
    lli1 = llround(d1);
    d1 = roundeven(d1);
    d1 = trunc(d1);
    d1 = fromfp(d1, i1, u1);
    d1 = ufromfp(d1, i1, u1);
    d1 = fromfpx(d1, i1, u1);
    d1 = ufromfpx(d1, i1, u1);

    f1 = ceilf(f1);
    f1 = floorf(f1);
    f1 = nearbyintf(f1);
    f1 = rintf(f1);
    li1 = lrintf(f1);
    lli1 = llrintf(f1);
    f1 = roundf(f1);
    li1 = lroundf(f1);
    lli1 = llroundf(f1);
    f1 = roundevenf(f1);
    f1 = truncf(f1);
    f1 = fromfpf(f1, i1, u1);
    f1 = ufromfpf(f1, i1, u1);
    f1 = fromfpxf(f1, i1, u1);
    f1 = ufromfpxf(f1, i1, u1);
}

/* 7.12.10 Remainder functions */
void test_remainder(void);
void
test_remainder(void)
{
    d1 = fmod(d1, d2);
    d1 = remainder(d1, d2);
    d1 = remquo(d1, d2, (int *)&i1);

    f1 = fmodf(f1, f2);
    f1 = remainderf(f1, f2);
    f1 = remquof(f1, f2, (int *)&i1);
}

/* 7.12.11 Manipulation functions */
void test_manipulation(void);
void
test_manipulation(void)
{
    d1 = copysign(d1, d2);
    d1 = nan("");
    d1 = nextafter(d1, d2);
    d1 = nextup(d1);
    d1 = nextdown(d1);
    i1 = canonicalize((double *)&d1, (double *)&d2);

    f1 = copysignf(f1, f2);
    f1 = nanf("");
    f1 = nextafterf(f1, f2);
    f1 = nextupf(f1);
    f1 = nextdownf(f1);
    i1 = canonicalizef((float *)&f1, (float *)&f2);
}

/* 7.12.12 Maximum, minimum, and positive difference functions */
void test_max_min(void);
void
test_max_min(void)
{
    d1 = fdim(d1, d2);
    d1 = fmax(d1, d2);
    d1 = fmin(d1, d2);
    d1 = fmaximum(d1, d2);
    d1 = fminimum(d1, d2);
    d1 = fmaximum_mag(d1, d2);
    d1 = fminimum_mag(d1, d2);
    d1 = fmaximum_num(d1, d2);
    d1 = fminimum_num(d1, d2);
    d1 = fmaximum_mag_num(d1, d2);
    d1 = fminimum_mag_num(d1, d2);

    f1 = fdimf(f1, f2);
    f1 = fmaxf(f1, f2);
    f1 = fminf(f1, f2);
    f1 = fmaximumf(f1, f2);
    f1 = fminimumf(f1, f2);
    f1 = fmaximum_magf(f1, f2);
    f1 = fminimum_magf(f1, f2);
    f1 = fmaximum_numf(f1, f2);
    f1 = fminimum_numf(f1, f2);
    f1 = fmaximum_mag_numf(f1, f2);
    f1 = fminimum_mag_numf(f1, f2);
}

/* 7.12.13 Fused multiply-add */
void test_fma(void);
void
test_fma(void)
{
    d1 = fma(d1, d2, d3);

    f1 = fmaf(f1, f2, f3);
}

/* 7.12.14 Functions that round result to narrower type */
void test_narrow(void);
void
test_narrow(void)
{
    f1 = fadd(d1, d2);
    f1 = fsub(d1, d2);
    f1 = fmul(d1, d2);
    f1 = fdiv(d1, d2);
    f1 = ffma(d1, d2, d3);
    f1 = fsqrt(d1);
}

/* 7.12.15 Comparison macros, F.10.12 total order and F.10.13 payload functions */
void test_compare(void);
void
test_compare(void)
{
    i1 = isgreater(d1, d2);
    i1 = isgreaterequal(d1, d2);
    i1 = isless(d1, d2);
    i1 = islessequal(d1, d2);
    i1 = islessgreater(d1, d2);
    i1 = isunordered(d1, d2);
    i1 = iseqsig(d1, d2);
    i1 = totalorder((double *)&d1, (double *)&d2);
    i1 = totalordermag((double *)&d1, (double *)&d2);
    d1 = getpayload((double *)&d2);
    i1 = setpayload((double *)&d1, d2);
    i1 = setpayloadsig((double *)&d1, d2);

    i1 = isgreater(f1, f2);
    i1 = isgreaterequal(f1, f2);
    i1 = isless(f1, f2);
    i1 = islessequal(f1, f2);
    i1 = islessgreater(f1, f2);
    i1 = isunordered(f1, f2);
    i1 = iseqsig(f1, f2);
    i1 = totalorderf((float *)&f1, (float *)&f2);
    i1 = totalordermagf((float *)&f1, (float *)&f2);
    f1 = getpayloadf((float *)&f2);
    i1 = setpayloadf((float *)&f1, f2);
    i1 = setpayloadsigf((float *)&f1, f2);
}

/* 7.6 Floating-point environment <fenv.h> */
void test_fenv(void);
void
test_fenv(void)
{
    i1 = feclearexcept(FE_ALL_EXCEPT);
    i1 = fegetexceptflag(&fex, FE_ALL_EXCEPT);
    i1 = feraiseexcept(0);
    i1 = fesetexcept(0);
    i1 = fesetexceptflag(&fex, FE_ALL_EXCEPT);
    i1 = fetestexceptflag(&fex, FE_ALL_EXCEPT);
    i1 = fetestexcept(FE_ALL_EXCEPT);

    i1 = fegetmode(&fem);
    i1 = fegetround();
    i1 = fesetmode(&fem);
    i1 = fesetround(FE_TONEAREST);

    i1 = fegetenv(&fen);
    i1 = feholdexcept(&fen);
    i1 = fesetenv(&fen);
    i1 = feupdateenv(&fen);

    /* GNU extensions */
    i1 = feenableexcept(FE_ALL_EXCEPT);
    i1 = fedisableexcept(FE_ALL_EXCEPT);
    i1 = fegetexcept();
}

/* 7.12 long double functions, by section */
void test_long_double(void);
void
test_long_double(void)
{
#if defined(_TEST_LONG_DOUBLE) && defined(__HAVE_LONG_DOUBLE_MATH)
    /* 7.12.3 Classification macros */
    i1 = fpclassify(l1);
    i1 = iscanonical(l1);
    i1 = isfinite(l1);
    i1 = isinf(l1);
    i1 = isnan(l1);
    i1 = isnormal(l1);
    i1 = signbit(l1);
    i1 = issignaling(l1);
    i1 = issubnormal(l1);
    i1 = iszero(l1);

    /* 7.12.4 Trigonometric functions */
    l1 = acosl(l1);
    l1 = asinl(l1);
    l1 = atanl(l1);
    l1 = atan2l(l1, l2);
    l1 = cosl(l1);
    l1 = sinl(l1);
    l1 = tanl(l1);
    l1 = acospil(l1);
    l1 = asinpil(l1);
    l1 = atanpil(l1);
    l1 = atan2pil(l1, l2);
    l1 = cospil(l1);
    l1 = sinpil(l1);
    l1 = tanpil(l1);

    /* 7.12.5 Hyperbolic functions */
    l1 = acoshl(l1);
    l1 = asinhl(l1);
    l1 = atanhl(l1);
    l1 = coshl(l1);
    l1 = sinhl(l1);
    l1 = tanhl(l1);

    /* 7.12.6 Exponential and logarithmic functions */
    l1 = expl(l1);
    l1 = exp10l(l1);
    l1 = exp10m1l(l1);
    l1 = exp2l(l1);
    l1 = exp2m1l(l1);
    l1 = expm1l(l1);
    l1 = frexpl(l1, (int *)&i1);
    i1 = ilogbl(l1);
    l1 = ldexpl(l1, i1);
    li1 = llogbl(l1);
    l1 = logl(l1);
    l1 = log10l(l1);
    l1 = log10p1l(l1);
    l1 = log1pl(l1);
    l1 = logp1l(l1);
    l1 = log2l(l1);
    l1 = log2p1l(l1);
    l1 = logbl(l1);
    l1 = modfl(l1, (long double *)&l2);
    l1 = scalbnl(l1, i1);
    l1 = scalblnl(l1, li1);

    /* 7.12.7 Power and absolute-value functions */
    l1 = cbrtl(l1);
    l1 = compoundnl(l1, lli1);
    l1 = fabsl(l1);
    l1 = hypotl(l1, l2);
    l1 = powl(l1, l2);
    l1 = pownl(l1, lli1);
    l1 = powrl(l1, l2);
    l1 = rootnl(l1, lli1);
    l1 = rsqrtl(l1);
    l1 = sqrtl(l1);

    /* 7.12.8 Error and gamma functions */
    l1 = erfl(l1);
    l1 = erfcl(l1);
    l1 = lgammal(l1);
    l1 = tgammal(l1);

    /* 7.12.9 Nearest integer functions */
    l1 = ceill(l1);
    l1 = floorl(l1);
    l1 = nearbyintl(l1);
    l1 = rintl(l1);
    li1 = lrintl(l1);
    lli1 = llrintl(l1);
    l1 = roundl(l1);
    li1 = lroundl(l1);
    lli1 = llroundl(l1);
    l1 = roundevenl(l1);
    l1 = truncl(l1);
    l1 = fromfpl(l1, i1, u1);
    l1 = ufromfpl(l1, i1, u1);
    l1 = fromfpxl(l1, i1, u1);
    l1 = ufromfpxl(l1, i1, u1);

    /* 7.12.10 Remainder functions */
    l1 = fmodl(l1, l2);
    l1 = remainderl(l1, l2);
    l1 = remquol(l1, l2, (int *)&i1);

    /* 7.12.11 Manipulation functions, nexttoward for each type */
    l1 = copysignl(l1, l2);
    l1 = nanl("");
    l1 = nextafterl(l1, l2);
    d1 = nexttoward(d1, l1);
    f1 = nexttowardf(f1, l1);
    l1 = nexttowardl(l1, l2);
    l1 = nextupl(l1);
    l1 = nextdownl(l1);
    i1 = canonicalizel((long double *)&l1, (long double *)&l2);

    /* 7.12.12 Maximum, minimum, and positive difference functions */
    l1 = fdiml(l1, l2);
    l1 = fmaxl(l1, l2);
    l1 = fminl(l1, l2);
    l1 = fmaximuml(l1, l2);
    l1 = fminimuml(l1, l2);
    l1 = fmaximum_magl(l1, l2);
    l1 = fminimum_magl(l1, l2);
    l1 = fmaximum_numl(l1, l2);
    l1 = fminimum_numl(l1, l2);
    l1 = fmaximum_mag_numl(l1, l2);
    l1 = fminimum_mag_numl(l1, l2);

    /* 7.12.13 Fused multiply-add */
    l1 = fmal(l1, l2, l3);

    /* 7.12.14 Functions that round result to narrower type */
    f1 = faddl(l1, l2);
    f1 = fsubl(l1, l2);
    f1 = fmull(l1, l2);
    f1 = fdivl(l1, l2);
    f1 = ffmal(l1, l2, l3);
    f1 = fsqrtl(l1);
    d1 = daddl(l1, l2);
    d1 = dsubl(l1, l2);
    d1 = dmull(l1, l2);
    d1 = ddivl(l1, l2);
    d1 = dfmal(l1, l2, l3);
    d1 = dsqrtl(l1);

    /* 7.12.15 Comparison macros, F.10.12 total order and F.10.13 payload functions */
    i1 = isgreater(l1, l2);
    i1 = isgreaterequal(l1, l2);
    i1 = isless(l1, l2);
    i1 = islessequal(l1, l2);
    i1 = islessgreater(l1, l2);
    i1 = isunordered(l1, l2);
    i1 = iseqsig(l1, l2);
    i1 = totalorderl((long double *)&l1, (long double *)&l2);
    i1 = totalordermagl((long double *)&l1, (long double *)&l2);
    l1 = getpayloadl((long double *)&l2);
    i1 = setpayloadl((long double *)&l1, l2);
    i1 = setpayloadsigl((long double *)&l1, l2);
#endif
}

/* 7.3 Complex arithmetic <complex.h> */
void test_complex(void);
void
test_complex(void)
{
#ifdef __HAVE_COMPLEX
    /* 7.3.5 Trigonometric functions */
    cd1 = cacos(cd1);
    cd1 = casin(cd1);
    cd1 = catan(cd1);
    cd1 = ccos(cd1);
    cd1 = csin(cd1);
    cd1 = ctan(cd1);

    cf1 = cacosf(cf1);
    cf1 = casinf(cf1);
    cf1 = catanf(cf1);
    cf1 = ccosf(cf1);
    cf1 = csinf(cf1);
    cf1 = ctanf(cf1);

    /* 7.3.6 Hyperbolic functions */
    cd1 = cacosh(cd1);
    cd1 = casinh(cd1);
    cd1 = catanh(cd1);
    cd1 = ccosh(cd1);
    cd1 = csinh(cd1);
    cd1 = ctanh(cd1);

    cf1 = cacoshf(cf1);
    cf1 = casinhf(cf1);
    cf1 = catanhf(cf1);
    cf1 = ccoshf(cf1);
    cf1 = csinhf(cf1);
    cf1 = ctanhf(cf1);

    /* 7.3.7 Exponential and logarithmic functions, and the GNU clog10 */
    cd1 = cexp(cd1);
    cd1 = clog(cd1);
    cd1 = clog10(cd1);

    cf1 = cexpf(cf1);
    cf1 = clogf(cf1);
    cf1 = clog10f(cf1);

    /* 7.3.8 Power and absolute-value functions */
    d1 = cabs(cd1);
    cd1 = cpow(cd1, cd2);
    cd1 = csqrt(cd1);

    f1 = cabsf(cf1);
    cf1 = cpowf(cf1, cf2);
    cf1 = csqrtf(cf1);

    /* 7.3.9 Manipulation functions */
    d1 = carg(cd1);
    d1 = cimag(cd1);
    cd1 = conj(cd1);
    cd1 = cproj(cd1);
    d1 = creal(cd1);

    f1 = cargf(cf1);
    f1 = cimagf(cf1);
    cf1 = conjf(cf1);
    cf1 = cprojf(cf1);
    f1 = crealf(cf1);
#endif
}

/* 7.3 long double complex functions, by section */
void test_complex_long_double(void);
void
test_complex_long_double(void)
{
#if defined(__HAVE_COMPLEX) && defined(_TEST_LONG_DOUBLE) && defined(__HAVE_LONG_DOUBLE_MATH)
    /* 7.3.5 Trigonometric functions */
    cl1 = cacosl(cl1);
    cl1 = casinl(cl1);
    cl1 = catanl(cl1);
    cl1 = ccosl(cl1);
    cl1 = csinl(cl1);
    cl1 = ctanl(cl1);

    /* 7.3.6 Hyperbolic functions */
    cl1 = cacoshl(cl1);
    cl1 = casinhl(cl1);
    cl1 = catanhl(cl1);
    cl1 = ccoshl(cl1);
    cl1 = csinhl(cl1);
    cl1 = ctanhl(cl1);

    /* 7.3.7 Exponential and logarithmic functions, and the GNU clog10l */
    cl1 = cexpl(cl1);
    cl1 = clogl(cl1);
    cl1 = clog10l(cl1);

    /* 7.3.8 Power and absolute-value functions */
    l1 = cabsl(cl1);
    cl1 = cpowl(cl1, cl2);
    cl1 = csqrtl(cl1);

    /* 7.3.9 Manipulation functions */
    l1 = cargl(cl1);
    l1 = cimagl(cl1);
    cl1 = conjl(cl1);
    cl1 = cprojl(cl1);
    l1 = creall(cl1);
#endif
}

/*
 * Picolibc extensions: GNU, BSD and SVID functions, the classification
 * functions behind the macros, and the legacy functions sharing names
 * with macros, called in parentheses to reach the function
 */
void test_extensions(void);
void
test_extensions(void)
{
#ifdef __PICOLIBC__
    sincos(d1, (double *)&d2, (double *)&d3);
    d1 = pow10(d1);
    d1 = infinity();
    d1 = drem(d1, d2);
    d1 = gamma(d1);
    d1 = lgamma_r(d1, (int *)&i1);
    d1 = significand(d1);
    d1 = scalb(d1, d2);
    d1 = j0(d1);
    d1 = j1(d1);
    d1 = jn(i1, d1);
    d1 = y0(d1);
    d1 = y1(d1);
    d1 = yn(i1, d1);
    i1 = finite(d1);
    i1 = (isinf)(d1);
    i1 = (isnan)(d1);
    i1 = __finite(d1);
    i1 = __fpclassifyd(d1);
    i1 = __isinfd(d1);
    i1 = __isnand(d1);
    i1 = __signbitd(d1);
    i1 = __issignaling(d1);
    i1 = __iseqsig(d1, d2);

    sincosf(f1, (float *)&f2, (float *)&f3);
    f1 = pow10f(f1);
    f1 = infinityf();
    f1 = dremf(f1, f2);
    f1 = gammaf(f1);
    f1 = lgammaf_r(f1, (int *)&i1);
    f1 = significandf(f1);
    f1 = scalbf(f1, f2);
    f1 = j0f(f1);
    f1 = j1f(f1);
    f1 = jnf(i1, f1);
    f1 = y0f(f1);
    f1 = y1f(f1);
    f1 = ynf(i1, f1);
    i1 = finitef(f1);
    i1 = (isinff)(f1);
    i1 = (isnanf)(f1);
    i1 = __finitef(f1);
    i1 = __fpclassifyf(f1);
    i1 = __isinff(f1);
    i1 = __isnanf(f1);
    i1 = __signbitf(f1);
    i1 = __issignalingf(f1);
    i1 = __iseqsigf(f1, f2);

    i1 = signgam;

#if defined(_TEST_LONG_DOUBLE) && defined(__HAVE_LONG_DOUBLE_MATH)
    sincosl(l1, (long double *)&l2, (long double *)&l3);
    l1 = pow10l(l1);
    l1 = infinityl();
    l1 = dreml(l1, l2);
    l1 = gammal(l1);
    l1 = lgammal_r(l1, (int *)&i1);
    l1 = significandl(l1);
    l1 = scalbl(l1, l2);
    i1 = finitel(l1);
    i1 = (isinfl)(l1);
    i1 = (isnanl)(l1);
    i1 = __finitel(l1);
    i1 = __fpclassifyl(l1);
    i1 = __isinfl(l1);
    i1 = __isnanl(l1);
    i1 = __signbitl(l1);
    i1 = __issignalingl(l1);
    i1 = __iseqsigl(l1, l2);
#endif
#endif
}

int
main(void)
{
    printf("sizeof float %ld double %ld long double %ld\n", (long)sizeof(float),
           (long)sizeof(double), (long)sizeof(long double));

#if TEST_PART != 1 && TEST_PART != 2
    test_classify();
    test_trig();
    test_hyperbolic();
    test_exp_log();
#endif
#if TEST_PART != 0 && TEST_PART != 1
    test_power_abs();
    test_error_gamma();
    test_nearest_int();
    test_remainder();
    test_manipulation();
    test_max_min();
    test_fma();
    test_narrow();
    test_compare();
    test_long_double();
    test_extensions();
    test_fenv();
#endif
#if TEST_PART != 0 && TEST_PART != 2
    test_complex();
    test_complex_long_double();
#endif

    return 0;
}
