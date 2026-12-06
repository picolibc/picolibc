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

/* Gamma and lgamma pieces as float pairs, shared by lgamma_r and tgamma */

/*
 * The lgamma and Gamma fits of these files come from this nickle program,
 * ggen.5c, which prints a Sollya script fitting a degree 60 Chebyshev
 * interpolant of nickle's lgamma or Gamma at 1000 bits: nickle ggen.5c K B
 * N M A C Z O | sollya, printing the error and the coefficients from the
 * constant term up. B is the format (32, 64, 80, 128), N the degree, the
 * first M coefficients are to twice the precision (DD for 64 in K g) and
 * split in two, O is f for float_f(...) values, d for plain ones. K is l
 * for lgamma(x) / (x - Z), or lgamma(x) for Z = 0, in x - (A + C) / 2 on
 * [A, C]; w for W(t) / t in x = t^2 on [2^-80, 1/A^2], with W(t) =
 * lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2); s for
 * sqrt(2 pi) e^W(x) on [2^-80, 1/A]; g for Gamma(x + A) on [-1/2, 1/2];
 * q for (Gamma(x + A) - 1) / (x + A - 1) on [-1/2, 1/2], absolute, all
 * the others relative.
 *
 *   int    Q = 1000;
 *   real   pi = pi_value(Q);
 *   string k = argv[1];
 *   int    b = string_to_integer(argv[2]);
 *   int    n = string_to_integer(argv[3]);
 *   int    m = string_to_integer(argv[4]);
 *   real   a = string_to_real(argv[5]);
 *   real   c = string_to_real(argv[6]);
 *   int    z = string_to_integer(argv[7]);
 *   int    p = b == 32 ? 24 : b == 64 ? 53 : b == 80 ? 64 : 113;
 *   string f1 = b == 32 ? "single" : b == 64 ? "double" : b == 80 ? "doubleextended" : "quad";
 *   string f2 = k == "g" && b == 64 ? "DD" : sprintf("%d", 2 * p);
 *   real lg(real x) { return log(Math::gamma(x)); }
 *   real w(real t) {
 *       real y = 1 / t;
 *       return lg(y) - ((y - 1 / 2) * log(y) - y + log(2 * pi) / 2);
 *   }
 *   real f(real x) {
 *       if (k == "l")
 *           return z == 0 ? lg(x) : lg(x) / (x - z);
 *       if (k == "w")
 *           return w(sqrt(x)) / sqrt(x);
 *       if (k == "s")
 *           return sqrt(2 * pi) * exp(w(x));
 *       if (k == "g")
 *           return Math::gamma(x);
 *       return (Math::gamma(x) - 1) / (x - 1);
 *   }
 *   real   lo = a - 1 / 2, hi = a + 1 / 2;
 *   string what = "";
 *   if (k == "l") {
 *       lo = a;
 *       hi = c;
 *       c = (a + c) / 2;
 *       what = sprintf("[%g, %g]: ", lo, hi);
 *   } else if (k == "w" || k == "s") {
 *       lo = 2**-80;
 *       hi = k == "w" ? 1 / (a * a) : 1 / a;
 *       c = 0;
 *   } else
 *       c = a;
 *   # F, a degree 60 Chebyshev interpolant of f on [lo, hi], in x - c
 *   int r = 60;
 *   real[r + 1] v, d;
 *   for (int i = 0; i <= r; i++) {
 *       v[i] = imprecise(lo + (hi - lo) * (1 + cos(pi * (2 * i + 1) / (2 * r + 2))) / 2, Q);
 *       d[i] = imprecise(f(v[i]), Q);
 *       v[i] -= c;
 *   }
 *   for (int j = 1; j <= r; j++)
 *       for (int i = r; i >= j; i--)
 *           d[i] = (d[i] - d[i - 1]) / (v[i] - v[i - j]);
 *   for (int i = r - 1; i >= 0; i--)
 *       for (int j = i; j < r; j++)
 *           d[j] -= d[j + 1] * v[i];
 *   printf("prec = 400!;\ndisplay = hexadecimal!;\nF = ");
 *   for (int i = 0; i <= r; i++)
 *       printf("%a + x * (", d[i]);
 *   printf("0");
 *   for (int i = 0; i <= r; i++)
 *       printf(")");
 *   printf(";\nI = [%a; %a];\np = fpminimax(F, [|0,...,%d|], [|", lo - c, hi - c, n);
 *   for (int i = 0; i <= n; i++)
 *       printf("%s%s", i > 0 ? "," : "", i < m ? f2 : f1);
 *   bool rel = k != "q";
 *   printf("|], I, floating, %s);\n", rel ? "relative" : "absolute");
 *   printf("e = -nearestint(10 * log2(dirtyinfnorm(%s, I)));\n", rel ? "p / F - 1" : "p - F");
 *   printf("display = decimal!;\nwrite(\"%s%s error 2^-\", floor(e / 10), \".\",\n", what,
 *          rel ? "relative" : "absolute");
 *   printf("      e - 10 * floor(e / 10), \"\\n\");\n");
 *   # the C spelling of v
 *   printf("procedure cf(v) {\n    var s, t, i;\n    s = \"\" @ v;\n");
 *   printf("    if (v == 0) then s = \"0x0p0\";\n    t = s[0];\n");
 *   printf("    for i from 1 to length(s) - 1 do {\n");
 *   printf("        if (s[i - 1] == \"p\" && s[i] != \"-\") then t = t @ \"+\";\n");
 *   printf("        t = t @ s[i];\n    };\n");
 *   printf("    return %s;\n};\n", argv[8] == "f" ? "\"float_f(\" @ t @ \")\"" : "t");
 *   # the first m coefficients as pairs, apart when m = 1, else braced
 *   printf("display = hexadecimal!;\nfor i from 0 to %d do {\n", n);
 *   printf("    h = round(coeff(p, i), %d, RN);\n", p);
 *   printf("    l = round(coeff(p, i) - h, %d, RN);\n", p);
 *   printf("    if (i >= %d) then write(cf(h), \",\\n\")\n", m);
 *   printf("    else if (%d == 1) then write(cf(h), \",\\n\", cf(l), \",\\n\")\n", m);
 *   printf("    else write(\"{ \", cf(h), \", \", cf(l), \" },\\n\");\n");
 *   printf("    if (i == %d - 1 && %d > 1) then write(\"};\\n\");\n};\n", m, m);
 */

/* the default Gamma polynomial, for formats which do not define their own */
#ifndef GAM_Y0F
/*
 * Gamma(y) for y = GAM_Y0F + 1/2 + s in [4, 5], the first m coefficients
 * as pairs and the rest in the format; lgamma takes all LG_GAM_M as
 * pairs, tgamma, which needs less, fewer
 */
#define GAM_Y0F 4
static __always_inline two_t
gam_poly(two_t s, int m)
{
    two_t   q;
    float_t h;
    int     k;

    h = lg_gam_d[LG_GAM_N - LG_GAM_M];
#pragma GCC unroll 32
    for (k = LG_GAM_N - 1; k >= LG_GAM_M; k--)
        h = lg_gam_d[k - LG_GAM_M] + s.hi * h;
    for (; k >= m; k--)
        h = lg_gam_ff[k].hi + s.hi * h;
    q = f_to_two(h);
    for (k = m - 1; k >= 0; k--)
        q = two_add_two_sloppy(lg_gam_ff[k], two_mul_two_bounded(q, s));
    return q;
}
#endif

two_t name(_gamma_ff)(float_t x, int *neg, int m);
two_t name(_gamma_log_ff)(float_t xh, float_t xl);
two_t name(_gamma_stirling_ff)(float_t x);

/* log(xh + xl) for xh positive and finite, xl small */
two_t
name(_gamma_log_ff)(float_t xh, float_t xl)
{
    two_t y;
    int   k = log_core(xh, &y, 1);

    y.lo += xl / xh;
    if (k != 0) {
        float_t kd = (float_t)k;
        two_t   p = f_add_f_ord(kd * LOG_LN2_HI, y.hi);

        y.hi = p.hi;
        y.lo += p.lo + kd * LOG_LN2_LO;
    }
    return y;
}

/* 2^FLOAT_MANT_DIG */
#if FLOAT_MANT_DIG == 24
#define LG_STIR_W_MAX float_f(0x1p24)
#elif FLOAT_MANT_DIG == 53
#define LG_STIR_W_MAX float_f(0x1p53)
#elif FLOAT_MANT_DIG == 64
#define LG_STIR_W_MAX float_f(0x1p64)
#else
#define LG_STIR_W_MAX float_f(0x1p113)
#endif

/* lgamma(x) for x >= 8: (x - 1/2)(log(x) - 1) + W0 + W(1/x) */
two_t
name(_gamma_stirling_ff)(float_t x)
{
    two_t   l = name(_gamma_log_ff)(x, float_f(0.0)), p, s, q;
    float_t t, z, w;
    int     k;

    /* log(x) >= 2, so log(x) - 1 is exact */
    l.hi -= float_f(1.0);
    /* overflow */
    if (isinf((l.hi + l.lo) * x))
        return f_to_two((l.hi + l.lo) * x);
    t = float_f(1.0) / x;
    w = float_f(0.0);
    /* W(t) is negligible beyond 2^p, where t^2 may underflow */
    if (x < LG_STIR_W_MAX) {
        z = clang_barrier_float(t) * t;
        w = lg_stir_coef[LG_STIR_N];
#pragma GCC unroll 32
        for (k = LG_STIR_N - 1; k >= 0; k--)
            w = lg_stir_coef[k] + z * w;
    }
    if (x > LG_SPLIT_MAX) {
        /* keep x small enough to split without fma */
        p = two_mul_f(l, x * LG_SPLIT_SCALE);
        p.hi /= LG_SPLIT_SCALE;
        p.lo /= LG_SPLIT_SCALE;
    } else {
        p = two_mul_f(l, clang_barrier_float(x));
    }
    /* x l - l / 2 + W0, exactly */
    s = f_add_f(p.hi, float_f(-0.5) * l.hi);
    q = f_add_f(s.hi, LG_W0);
    q.lo += s.lo + p.lo + (LG_W0_LO - float_f(0.5) * l.lo + t * w);
    return q;
}

/*
 * |Gamma(x)| as a float pair, *neg set when negative, by recurrence
 * from Gamma(GAM_Y0F + 1/2 + s), s = x - floor(x) - 1/2; m is how many
 * coefficients are pairs (0 for all LG_GAM_M)
 */
two_t
name(_gamma_ff)(float_t x, int *neg, int m)
{
    int     n = (int)x, k, j;
    two_t   s, q, p, f;
    float_t one = float_f(1.0);

    if ((float_t)n > x)
        n--;
    s = f_add_f(x, -((float_t)n + float_f(0.5)));
    q = gam_poly(s, m > 0 && m < LG_GAM_M ? m : LG_GAM_M);
    *neg = 0;
    if (n >= GAM_Y0F) {
        for (k = 1; k <= n - GAM_Y0F; k++)
            q = two_mul_f(q, x - (float_t)k);
        return q;
    }
    p = f_to_two(one);
    if (n < 0) {
        p = f_to_two(x);
        for (k = 1; k < -n; k++)
            p = two_mul_f(p, x + (float_t)k);
        if (p.hi < 0) {
            *neg = 1;
            p.hi = -p.hi;
            p.lo = -p.lo;
        }
    }
    for (j = n < 0 ? 0 : n; j < GAM_Y0F; j++) {
        f = f_add_f(s.hi, (float_t)j + float_f(0.5));
        f.lo += s.lo;
        p = two_mul_two(p, f);
    }
    return two_div_two(q, p);
}
