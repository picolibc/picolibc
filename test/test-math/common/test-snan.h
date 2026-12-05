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
 * One floating type's signaling NaN checks for test-snan.c, which
 * defines T, SUF (the function suffix), TNAME, SNAN_VAL, QNAN_VAL,
 * NARROW_OPS (0 float, 1 double, 2 long double) and TEST_FN
 */

#define _SN_CAT(a, b) a##b
#define SN_CAT(a, b)  _SN_CAT(a, b)
#define FN(n)         SN_CAT(n, SUF)

static const volatile T FN(snan_c) = SNAN_VAL;
static const volatile T FN(qnan_c) = QNAN_VAL;

/* whether *r is a quiet NaN, from its bits: the quiet NaN's bits not in the signaling one */
static bool
FN(is_quiet)(const volatile T *r)
{
    unsigned char q[sizeof(T)], s[sizeof(T)], v[sizeof(T)];

    copy_bytes(q, &FN(qnan_c), sizeof(T));
    copy_bytes(s, &FN(snan_c), sizeof(T));
    copy_bytes(v, r, sizeof(T));
    for (size_t i = 0; i < sizeof(T); i++) {
        unsigned char m = q[i] & ~s[i];
        if ((v[i] & m) != m)
            return false;
    }
    return true;
}

/* a computational operation: invalid and a quiet NaN */
static void
FN(check_comp)(const char *name, const volatile T *r, int e)
{
    checks++;
    if (!(e & FE_INVALID))
        gap(TNAME, name, "no invalid");
    if (!(*r != *r))
        gap(TNAME, name, "result not a NaN");
    else if (!FN(is_quiet)(r))
        gap(TNAME, name, "result signaling");
}

/* a computational operation returning a number (fmaximum_num etc): invalid and want */
static void
FN(check_num)(const char *name, const volatile T *r, int e, T want)
{
    checks++;
    if (!(e & FE_INVALID))
        gap(TNAME, name, "no invalid");
    if (*r != want)
        gap(TNAME, name, "wrong result");
}

/* an operation with an integer result: invalid */
static void
FN(check_int)(const char *name, int e)
{
    checks++;
    if (!(e & FE_INVALID))
        gap(TNAME, name, "no invalid");
}

/* a non-computational operation: no exception, and the expected value */
static void
FN(check_quiet)(const char *name, int e, bool value_ok)
{
    checks++;
    if (e)
        gap(TNAME, name, e & FE_INVALID ? "raised invalid" : "raised an exception");
    if (!value_ok)
        gap(TNAME, name, "wrong result");
}

/* a copy operation (fabs, copysign, -x): no exception, still a signaling NaN */
static void
FN(check_copy)(const char *name, const volatile T *r, int e)
{
    checks++;
    if (e)
        gap(TNAME, name, e & FE_INVALID ? "raised invalid" : "raised an exception");
    if (!(*r != *r))
        gap(TNAME, name, "result not a NaN");
    else if (FN(is_quiet)(r))
        gap(TNAME, name, "result quieted");
}

#define COMP(name, expr)                          \
    do {                                          \
        volatile T _r;                            \
        take_except();                            \
        _r = (expr);                              \
        FN(check_comp)(name, &_r, take_except()); \
    } while (0)

#define COMP1(f) COMP(#f, FN(f)(s))
#define COMP2(f)                         \
    COMP(#f "(snan, 1)", FN(f)(s, one)); \
    COMP(#f "(1, snan)", FN(f)(one, s))

#define NUM(name, expr, want)                          \
    do {                                               \
        volatile T _r;                                 \
        take_except();                                 \
        _r = (expr);                                   \
        FN(check_num)(name, &_r, take_except(), want); \
    } while (0)

#define INT(name, expr)                     \
    do {                                    \
        volatile long long _i;              \
        take_except();                      \
        _i = (long long)(expr);             \
        (void)_i;                           \
        FN(check_int)(name, take_except()); \
    } while (0)

#define QUIET(name, expr, want)                             \
    do {                                                    \
        volatile long long _i;                              \
        take_except();                                      \
        _i = (long long)(expr);                             \
        int _e = take_except();                             \
        FN(check_quiet)(name, _e, _i == (long long)(want)); \
    } while (0)

#define COPY(name, expr)                          \
    do {                                          \
        volatile T _r;                            \
        take_except();                            \
        _r = (expr);                              \
        FN(check_copy)(name, &_r, take_except()); \
    } while (0)

/* a narrowing function: invalid and a NaN */
#define NARROW(type, name, expr)                  \
    do {                                          \
        volatile type _n;                         \
        take_except();                            \
        _n = (expr);                              \
        int  _e = take_except();                  \
        type _q = _n;                             \
        checks++;                                 \
        if (!(_e & FE_INVALID))                   \
            gap(TNAME, name, "no invalid");       \
        if (!(_q != _q))                          \
            gap(TNAME, name, "result not a NaN"); \
    } while (0)

static void
TEST_FN(void)
{
    volatile T s, one, zero, inf, r2;
    T          snan_m, one_m;
    int        iexp;
    long long  ll;

    copy_bytes(&s, &FN(snan_c), sizeof(T));
    copy_bytes(&snan_m, &FN(snan_c), sizeof(T));
    one = 1;
    one_m = 1;
    zero = 0;
    inf = (T)INFINITY;
    (void)ll;

    printf("%s\n", TNAME);

    /* operators */
    COMP("x + 1", s + one);
    COMP("x * 1", s * one);
    COMP("x / 1", s / one);
    COMP("x - 0", s - zero);
    INT("x == 1", s == one);
    INT("x < 1", s < one);
    INT("(long long)x", (long long)s);
#if NARROW_OPS == 0
    {
        volatile double _d;
        take_except();
        _d = (double)s;
        (void)_d;
        checks++;
        if (!(take_except() & FE_INVALID))
            gap(TNAME, "(double)x", "no invalid");
    }
#else
    COMP("(float)x", (T)(float)s);
#endif
    COPY("-x", -s);

    /* non-computational functions and macros */
    COPY("fabs", FN(fabs)(s));
    COPY("copysign(snan, 1)", FN(copysign)(s, one));
    QUIET("copysign(1, snan)", FN(copysign)(one, s) == 1, 1);
    QUIET("isnan", isnan(s), 1);
    QUIET("isinf", isinf(s), 0);
    QUIET("isfinite", isfinite(s), 0);
    QUIET("isnormal", isnormal(s), 0);
    QUIET("fpclassify", fpclassify(s), FP_NAN);
    QUIET("issignaling", issignaling(s) != 0, 1);
    QUIET("issubnormal", issubnormal(s), 0);
    QUIET("iszero", iszero(s), 0);
    QUIET("iscanonical", iscanonical(s) != 0, 1);
    QUIET("signbit", signbit(s) != 0, 0);
    QUIET("totalorder(snan, 1)", FN(totalorder)(&snan_m, &one_m) != 0, 0);
    QUIET("totalorder(1, snan)", FN(totalorder)(&one_m, &snan_m) != 0, 1);
    QUIET("totalordermag", FN(totalordermag)(&snan_m, &one_m) != 0, 0);
    QUIET("getpayload", FN(getpayload)(&snan_m) >= 0, 1);

    /* comparison macros: the IEEE quiet comparisons, which signal for signaling NaNs */
    INT("isgreater", isgreater(s, one));
    INT("isgreaterequal", isgreaterequal(s, one));
    INT("isless", isless(s, one));
    INT("islessequal", islessequal(s, one));
    INT("islessgreater", islessgreater(s, one));
    INT("isunordered", isunordered(s, one));
    INT("iseqsig", iseqsig(s, one));

    /* one argument */
    COMP1(acos);
    COMP1(acosh);
    COMP1(acospi);
    COMP1(asin);
    COMP1(asinh);
    COMP1(asinpi);
    COMP1(atan);
    COMP1(atanh);
    COMP1(atanpi);
    COMP1(cbrt);
    COMP1(ceil);
    COMP1(cos);
    COMP1(cosh);
    COMP1(cospi);
    COMP1(erf);
    COMP1(erfc);
    COMP1(exp);
    COMP1(exp10);
    COMP1(exp10m1);
    COMP1(exp2);
    COMP1(exp2m1);
    COMP1(expm1);
    COMP1(floor);
    COMP1(gamma);
    COMP1(j0);
    COMP1(j1);
    COMP1(lgamma);
    COMP1(log);
    COMP1(log10);
    COMP1(log10p1);
    COMP1(log1p);
    COMP1(log2);
    COMP1(log2p1);
    COMP1(logb);
    COMP1(logp1);
    COMP1(nearbyint);
    COMP1(nextdown);
    COMP1(nextup);
#ifdef __PICOLIBC__
    COMP1(pow10);
#endif
    COMP1(rint);
    COMP1(round);
    COMP1(roundeven);
    COMP1(rsqrt);
    COMP1(significand);
    COMP1(sin);
    COMP1(sinh);
    COMP1(sinpi);
    COMP1(sqrt);
    COMP1(tan);
    COMP1(tanh);
    COMP1(tanpi);
    COMP1(tgamma);
    COMP1(trunc);
    COMP1(y0);
    COMP1(y1);

    /* two arguments */
    COMP2(atan2);
    COMP2(atan2pi);
    COMP2(drem);
    COMP2(fdim);
    COMP2(fmax);
    COMP2(fmin);
    COMP2(fmaximum);
    COMP2(fminimum);
    COMP2(fmaximum_mag);
    COMP2(fminimum_mag);
    COMP2(fmod);
    COMP2(hypot);
    COMP2(nextafter);
    COMP2(pow);
    COMP2(powr);
    COMP2(remainder);
    COMP2(scalb);
    NUM("fmaximum_num(snan, 1)", FN(fmaximum_num)(s, one), 1);
    NUM("fmaximum_num(1, snan)", FN(fmaximum_num)(one, s), 1);
    NUM("fminimum_num(snan, 1)", FN(fminimum_num)(s, one), 1);
    NUM("fminimum_num(1, snan)", FN(fminimum_num)(one, s), 1);
    NUM("fmaximum_mag_num(snan, 1)", FN(fmaximum_mag_num)(s, one), 1);
    NUM("fmaximum_mag_num(1, snan)", FN(fmaximum_mag_num)(one, s), 1);
    NUM("fminimum_mag_num(snan, 1)", FN(fminimum_mag_num)(s, one), 1);
    NUM("fminimum_mag_num(1, snan)", FN(fminimum_mag_num)(one, s), 1);
    COMP("pow(snan, 0)", FN(pow)(s, zero));
    COMP("pow(1, snan)", FN(pow)(one, s));
    COMP("hypot(snan, inf)", FN(hypot)(s, inf));
    COMP("hypot(inf, snan)", FN(hypot)(inf, s));
    COMP("fma(snan, 1, 1)", FN(fma)(s, one, one));
    COMP("fma(1, snan, 1)", FN(fma)(one, s, one));
    COMP("fma(1, 1, snan)", FN(fma)(one, one, s));
    COMP("fma(0, inf, snan)", FN(fma)(zero, inf, s));

    /* mixed arguments */
    COMP("ldexp", FN(ldexp)(s, 1));
    COMP("scalbn", FN(scalbn)(s, 1));
    COMP("scalbln", FN(scalbln)(s, 1L));
    COMP("pown(snan, 0)", FN(pown)(s, 0LL));
    COMP("pown(snan, 2)", FN(pown)(s, 2LL));
    COMP("rootn", FN(rootn)(s, 3LL));
    /* C23 F.10.4.6 has compoundn(x, 0) return 1 for any NaN; take that or a quiet NaN */
    {
        volatile T _r;
        take_except();
        _r = FN(compoundn)(s, 0LL);
        int _e = take_except();
        if (_r == 1) {
            checks++;
            if (!(_e & FE_INVALID))
                gap(TNAME, "compoundn(snan, 0)", "no invalid");
        } else {
            FN(check_comp)("compoundn(snan, 0)", &_r, _e);
        }
    }
    COMP("jn", FN(jn)(2, s));
    COMP("yn", FN(yn)(2, s));
    COMP("nexttoward", FN(nexttoward)(s, 1.0L));
    COMP("frexp", FN(frexp)(s, &iexp));
    COMP("modf", FN(modf)(s, (T *)&r2));
    COMP("remquo(snan, 1)", FN(remquo)(s, one, &iexp));
    COMP("remquo(1, snan)", FN(remquo)(one, s, &iexp));
    COMP("lgamma_r", LGAMMA_R(s, &iexp));
    COMP("fromfp", FN(fromfp)(s, FP_INT_TONEAREST, 32));
    COMP("ufromfp", FN(ufromfp)(s, FP_INT_TONEAREST, 32));
    COMP("fromfpx", FN(fromfpx)(s, FP_INT_TONEAREST, 32));
    COMP("ufromfpx", FN(ufromfpx)(s, FP_INT_TONEAREST, 32));
    {
        T sv, cv;
        take_except();
        FN(sincos)(s, &sv, &cv);
        int        e = take_except();
        volatile T vs = sv, vc = cv;
        FN(check_comp)("sincos sin", &vs, e);
        FN(check_comp)("sincos cos", &vc, e);
    }
    {
        T r;
        take_except();
        int        ret = FN(canonicalize)(&r, &snan_m);
        int        e = take_except();
        volatile T vr;
        copy_bytes(&vr, &r, sizeof(T));
        FN(check_comp)("canonicalize", &vr, e);
        if (ret != 0)
            gap(TNAME, "canonicalize", "failed");
    }

    /* integer results */
    INT("ilogb", FN(ilogb)(s));
    INT("llogb", FN(llogb)(s));
    INT("lrint", FN(lrint)(s));
    INT("llrint", FN(llrint)(s));
    INT("lround", FN(lround)(s));
    INT("llround", FN(llround)(s));

    /* narrowing */
#if NARROW_OPS == 1
    NARROW(float, "fadd", fadd(s, one));
    NARROW(float, "fsub", fsub(s, one));
    NARROW(float, "fmul", fmul(s, one));
    NARROW(float, "fdiv", fdiv(s, one));
    NARROW(float, "ffma", ffma(s, one, one));
    NARROW(float, "fsqrt", fsqrt(s));
#elif NARROW_OPS == 2
    NARROW(float, "faddl", faddl(s, one));
    NARROW(float, "fsubl", fsubl(s, one));
    NARROW(float, "fmull", fmull(s, one));
    NARROW(float, "fdivl", fdivl(s, one));
    NARROW(float, "ffmal", ffmal(s, one, one));
    NARROW(float, "fsqrtl", fsqrtl(s));
    NARROW(double, "daddl", daddl(s, one));
    NARROW(double, "dsubl", dsubl(s, one));
    NARROW(double, "dmull", dmull(s, one));
    NARROW(double, "ddivl", ddivl(s, one));
    NARROW(double, "dfmal", dfmal(s, one, one));
    NARROW(double, "dsqrtl", dsqrtl(s));
#endif
}

#undef COMP
#undef COMP1
#undef COMP2
#undef NUM
#undef INT
#undef QUIET
#undef COPY
#undef NARROW
#undef FN
#undef T
#undef SUF
#undef TNAME
#undef SNAN_VAL
#undef QNAN_VAL
#undef NARROW_OPS
#undef TEST_FN
#undef LGAMMA_R
