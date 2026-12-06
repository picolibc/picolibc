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
#define WANT_FLOAT64
#include "local-math.h"
#include "bessel_path.h"

#if defined(float_t) && BES_PATH_64 == BES_IN_SAME

#include "bessel.h"

/*
 * Each table is the output of this nickle program, bgen.5c: it prints a
 * Sollya script fitting the function to a degree 100 (160 for q)
 * Chebyshev interpolant of nickle's Bessel functions at 1000 bits, and,
 * run with no arguments, prints the coefficients from the Sollya output
 * as C:
 *
 *   nickle bgen.5c K NU A B C N P F | sollya | nickle bgen.5c
 *
 * K is s for J(x)/x^NU in x^2 on [0, B]; j for J(x) in x - C on [A, B],
 * C a zero rounded to the format (to double for l); g for x^NU (Y(x) -
 * 2/pi log(x/C) J(x)) the same; a for the phase and m for the modulus
 * in 1/x^2 - C for x in [A, B] (B = 0 for infinity). N is the degree,
 * the first P coefficients are pairs, F is d for double, f for float, e
 * for float with each pair summed to one double, x and y for 64-bit
 * fixed point fitted to double and float, l for 80-bit and q for
 * binary128. The output is the initializer of the coefficient table, or
 * of the m, lo (for P > 0) and es tables of fixed point, the error of
 * the fit goes to stderr. The interval bounds (extrema) and centers
 * (zeros) are the A, B and C arguments rounded to the format; lnc_hi +
 * lnc_lo is ln of the first Y center, as a pair. The jn and yn tables
 * are the same fits with higher degrees and more pairs.
 *
 *   # with no arguments, print the coefficients from the Sollya output as C
 *   if (dim(argv) == 1) {
 *       # |v| = m 2^e, 1 <= m < 2
 *       int expo(rational v) {
 *           int e = 0;
 *           v = abs(v);
 *           while (v >= 2) { v /= 2; e++; }
 *           while (v < 1) { v *= 2; e--; }
 *           return e;
 *       }
 *       # v rounded to b bits, to nearest even
 *       rational rnd(rational v, int b) {
 *           if (v == 0)
 *               return 0;
 *           rational s = 2**(b - 1 - expo(v)), t = v * s;
 *           int f = floor(t);
 *           if (t - f > 1/2 || (t - f == 1/2 && f % 2 == 1))
 *               f++;
 *           return f / s;
 *       }
 *       # C hex float, nd digits (0 for as few as needed), p+e when plus
 *       string hexf(rational v, bool plus, int nd) {
 *           if (v == 0)
 *               return "0.0";
 *           int e = expo(v);
 *           rational f = abs(v) / 2**e - 1;
 *           string s = (v < 0 ? "-" : "") + "0x1";
 *           if (f != 0 || nd > 0)
 *               s += ".";
 *           for (int i = 0; f != 0 || i < nd; i++) {
 *               f *= 16;
 *               s += sprintf("%x", floor(f));
 *               f -= floor(f);
 *           }
 *           return s + sprintf("p%s%d", plus && e >= 0 ? "+" : "", e);
 *       }
 *       string[] w = String::wordsplit(File::fgets(stdin), " ");
 *       string fmt = w[0];
 *       int np = string_to_integer(w[1]);
 *       int bits = fmt == "d" ? 53 : fmt == "l" ? 64 : fmt == "q" ? 113 : 24;
 *       rational[...] c = {};
 *       while (!File::end(stdin)) {
 *           w = String::wordsplit(File::fgets(stdin), " ");
 *           if (w[0] == "error")
 *               File::fprintf(stderr, "error 2^%d\n",
 * expo(string_to_real(w[1]))); else c[dim(c)] = string_to_real(w[0]);
 *       }
 *       if (fmt == "x" || fmt == "y") {
 *           # c = (-1)^(es & 1) m 2^(es >> 1), (m 2^64 + lo) for the first np
 *           int[dim(c)] m, lo, es;
 *           for (int i = 0; i < dim(c); i++) {
 *               rational v = rnd(c[i], i < np ? 128 : 64);
 *               int e = expo(v), t = floor(abs(v) * 2**(127 - e));
 *               m[i] = floor(t / 2**64);
 *               lo[i] = t % 2**64;
 *               es[i] = v == 0 ? 0 : 2 * (e - 63) + (v < 0 ? 1 : 0);
 *               printf("0x%016xULL,\n", m[i]);
 *           }
 *           if (np > 0) {
 *               printf("\n");
 *               for (int i = 0; i < np; i++)
 *                   printf("0x%016xULL,\n", lo[i]);
 *           }
 *           printf("\n");
 *           for (int i = 0; i < dim(c); i++)
 *               printf("%d,\n", es[i]);
 *       } else if (fmt == "e") {
 *           # float pairs summed to one double
 *           for (int i = 0; i < dim(c); i++)
 *               printf("float_f(%s),\n", hexf(c[i], true, 13));
 *       } else {
 *           # the first np as a pair, hi and lo
 *           for (int i = 0; i < dim(c); i++) {
 *               rational h = rnd(c[i], bits);
 *               printf("float_f(%s),\n", hexf(h, false, 0));
 *               if (i < np)
 *                   printf("float_f(%s),\n", hexf(rnd(c[i] - h, bits), false,
 * 0));
 *           }
 *       }
 *       exit(0);
 *   }
 *
 *   # degree of the reference interpolant
 *   int    R = argv[8] == "q" ? 160 : 100;
 *   # precision
 *   int    Q = 1000;
 *   string k = argv[1];
 *   int    nu = string_to_integer(argv[2]);
 *   int    n = string_to_integer(argv[6]);
 *   int    np = string_to_integer(argv[7]);
 *   # d double, f float, e float printed as doubles, x and y fixed point,
 *   # l 80-bit, q 128-bit
 *   string fm = argv[8];
 *   bool   fl = fm == "f" || fm == "e" || fm == "y";
 *   bool   fx = fm == "x" || fm == "y";
 *   string fp = fx ? "128" : fl ? "48" : fm == "l" ? "128" : fm == "q" ? "226"
 * : "DD"; string f1 = fx ? "64" : fl ? "SG" : fm == "l" ? "DE" : fm == "q" ?
 * "QD" : "D"; # the value and slope at a zero are fixed to more bits than the
 * rest string fq = fx ? "128" : np > 0 ? fp : f1; bool   z = k == "j" || k ==
 * "g"; real   pi = pi_value(Q); # the center, in the format real   c =
 * imprecise(imprecise(string_to_real(argv[5]), fl ? 24 : fm == "l" ? 64 : fm ==
 * "q" ? 113 : 53), Q); real   lo = imprecise(string_to_real(argv[3]), Q); real
 * hi = imprecise(string_to_real(argv[4]), Q);
 *
 *   # the function to fit at v
 *   real f(real v) {
 *       real x;
 *       if (k == "s")
 *           x = sqrt(v);
 *       else {
 *           x = v + c;
 *           if (k == "a" || k == "m")
 *               x = 1 / sqrt(x);
 *       }
 *       real j = Math::jn(nu, x), y = Math::yn(nu, x);
 *       if (k == "j" || k == "s")
 *           return k == "s" && nu == 1 ? j / x : j;
 *       if (k == "g") {
 *           real g = y - 2 / pi * log(x / c) * j;
 *           return nu == 1 ? g * x : g;
 *       }
 *       if (k == "m")
 *           return sqrt(j * j + y * y) * sqrt(pi * x / 2) - 1;
 *       # (atan2(y, j) - x + (2 nu + 1) pi/4 reduced mod 2 pi) x
 *       real t = Math::atan2(y, j) - (x - (2 * nu + 1) * pi / 4);
 *       return (t - 2 * pi * floor(t / (2 * pi) + 0.5)) * x;
 *   }
 *
 *   if (z) {
 *       # x - C on [A - C, B - C]
 *       lo -= c;
 *       hi -= c;
 *   } else if (k == "s") {
 *       # x^2 on [0, B^2]
 *       lo = imprecise(0, Q);
 *       hi *= hi;
 *   } else {
 *       # 1/x^2 - C on [1/B^2 - C, 1/A^2 - C], B = 0 for infinity
 *       real t = 1 / (lo * lo);
 *       lo = (hi == 0 ? imprecise(0, Q) : 1 / (hi * hi)) - c;
 *       hi = t - c;
 *   }
 *   # interpolate at R + 1 Chebyshev nodes, then Newton form to monomials
 *   real[R + 1] v, p;
 *   for (int i = 0; i <= R; i++) {
 *       v[i] = lo + (hi - lo) * (1 + cos(pi * (2 * i + 1) / (2 * R + 2))) / 2;
 *       p[i] = imprecise(f(v[i]), Q);
 *   }
 *   for (int j = 1; j <= R; j++)
 *       for (int i = R; i >= j; i--)
 *           p[i] = (p[i] - p[i - 1]) / (v[i] - v[i - j]);
 *   for (int i = R - 1; i >= 0; i--)
 *       for (int j = i; j < R; j++)
 *           p[j] -= p[j + 1] * v[i];
 *   printf("prec = 400!; display = hexadecimal!;\nF = ");
 *   for (int i = 0; i <= R; i++)
 *       printf("%a + x * (", p[i]);
 *   printf("0");
 *   for (int i = 0; i <= R; i++)
 *       printf(")");
 *   # the monomials of J/x^nu all vanish at 0
 *   if (k == "s")
 *       lo = hi / 2**80;
 *   printf(";\nI = [%a; %a];\n", lo, hi);
 *   # fix the value and slope at the zero, or the value at 0
 *   if (z) {
 *       # value and slope at the center directly, the interpolant is not
 *       # close enough to them near a zero
 *       real j = Math::jn(nu, c), y = Math::yn(nu, c);
 *       real dj = nu == 0 ? -Math::jn(1, c) : Math::jn(0, c) - j / c;
 *       real dy = nu == 0 ? -Math::yn(1, c) : Math::yn(0, c) - y / c;
 *       real v0 = j, v1 = dj;
 *       if (k == "g") {
 *           v0 = nu == 1 ? y * c : y;
 *           v1 = dy - 2 / (pi * c) * j;
 *           if (nu == 1)
 *               v1 = y + c * v1;
 *       }
 *       printf("q = round(%a, %s, RN) + round(%a, %s, RN) * x;\n",
 *              imprecise(v0, Q), fq, imprecise(v1, Q), fq);
 *   } else if (k == "s")
 *       printf("q = round(coeff(F, 0), %s, RN);\n", fq);
 *   else
 *       printf("q = 0;\n");
 *   int m = z ? 2 : k == "s" ? 1 : 0;
 *   printf("p = fpminimax(F, [|%d,...,%d|], [|", m, n);
 *   for (int i = m; i <= n; i++)
 *       printf("%s%s", i > m ? ", " : "", i < np ? fp : f1);
 *   bool rel = k == "s" || k == "a";
 *   printf("|], I, floating, %s, q);\n", rel ? "relative" : "absolute");
 *   printf("print(\"%s %d\");\n", argv[8], np);
 *   printf("print(\"error\", dirtyinfnorm(%s, I));\n", rel ? "p / F - 1" : "p -
 * F"); printf("for i from 0 to %d do print(coeff(p, i));\n", n);
 */

/*
 * J0(x) = S(x²) for x < BES_S_HI, relative error 2^-71, from:
 *
 *   nickle bgen.5c s 0 0 2 0 10 5 d |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  10
#define BES_S_NP 5
static const __rodata float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1p0),
    float_f(0.0),
    float_f(-0x1p-2),
    float_f(0x1.7edef2c4f14p-66),
    float_f(0x1p-6),
    float_f(-0x1.099765650e364p-62),
    float_f(-0x1.c71c71c71c70cp-12),
    float_f(-0x1.2aea28bdd5b63p-66),
    float_f(0x1.c71c71c71bf4p-18),
    float_f(-0x1.e8807507bdccp-75),
    float_f(-0x1.2345678988574p-24),
    float_f(0x1.02e85bfc24a94p-31),
    float_f(-0x1.522a3e569bf64p-39),
    float_f(0x1.5228a1499a5f4p-47),
    float_f(-0x1.0ae555ca62b03p-55),
    float_f(0x1.46616726fa1e4p-64),
};

/*
 * J0(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 2.4048255576957729 18 7 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-82)
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 5.5200781102863106 18 7 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-65)
 */
#define BES_J_K  2
#define BES_J_N  18
#define BES_J_NP 7
static const __rodata float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.ea75575af6f09p+1) };
static const __rodata float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.33d152e971b4p+1), float_f(0x1.6148f5b2c2e45p+2) };
static const __rodata float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.19b7921f03c8ep-54), float_f(-0x1.ece5cfc3b5051p-111),
    float_f(-0x1.09cdb3655128p-1),   float_f(-0x1.8483706037fc7p-56),
    float_f(0x1.ba1deea029495p-4),   float_f(0x1.a8eb5fd15682p-63),
    float_f(0x1.cfae864368d7p-5),    float_f(-0x1.39857540c60e8p-60),
    float_f(-0x1.1bb1cbe1a4072p-7),  float_f(0x1.a0c2b3de18f68p-64),
    float_f(-0x1.1f992590d12bdp-9),  float_f(0x1.cc112a65acf0bp-63),
    float_f(0x1.15382ba06cc46p-12),  float_f(0x1.8580c83da67cp-67),
    float_f(0x1.6ed3b9f07eb44p-15),  float_f(-0x1.232c77d2287fdp-18),
    float_f(-0x1.1cce3028270dep-21), float_f(0x1.7ff99166c742dp-25),
    float_f(0x1.2951bd539edf2p-28),  float_f(-0x1.5c2c39f5e9181p-32),
    float_f(-0x1.bdc46b387b727p-36), float_f(0x1.cd44c783a8d11p-40),
    float_f(0x1.f6c230797046p-44),   float_f(-0x1.ce81bc2bac778p-48),
    float_f(-0x1.d713691b0fc61p-52), float_f(0x1.f5c94bd2cfd45p-56),
    float_f(-0x1.fbb40985f6e34p-56), float_f(0x1.1ac8a875e231p-110),
    float_f(0x1.5c6e60a097823p-2),   float_f(-0x1.ee4aa18eb042fp-58),
    float_f(-0x1.f8f72e7a848dcp-6),  float_f(-0x1.ade5c06c74144p-62),
    float_f(-0x1.b2150cb41e8c1p-5),  float_f(0x1.34c04b061598ep-60),
    float_f(0x1.2f7ffe90256a5p-8),   float_f(0x1.8098704c4c88ap-63),
    float_f(0x1.27e31fe9a975cp-9),   float_f(0x1.58b760d9a2ebcp-63),
    float_f(-0x1.6f641f41949f4p-13), float_f(-0x1.f1a62d4a52e91p-67),
    float_f(-0x1.863f481a412aap-15), float_f(0x1.ad77d74822404p-19),
    float_f(0x1.32e6d99b6d8b2p-21),  float_f(-0x1.2da37e0e19138p-25),
    float_f(-0x1.41d72cf59e7ebp-28), float_f(0x1.1d042369ad749p-32),
    float_f(0x1.e2f2c214248e3p-36),  float_f(-0x1.8491855d9d3cp-40),
    float_f(-0x1.102d1f03f074ep-43), float_f(0x1.8f3e55e9da85bp-48),
    float_f(0x1.d19ae8c5e10a9p-52),  float_f(-0x1.10412630b8d0ep-56),
};

/*
 * Y0(x) = 2/π log(x/c) J0(x) + G(x - c) around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0.89357696627916749 20 9 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-85)
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 3.957678419314858
 * 20 9 d | sollya | nickle bgen.5c (error 2^-74)
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 7.0860510603017728 20 9 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-99)
 */
#define BES_Y_K  3
#define BES_Y_N  20
#define BES_Y_NP 9
static const __rodata float_t bes_y_bnd[BES_Y_K - 1]
    = { float_f(0x1.193bed4dff243p+1), float_f(0x1.5b7fe4e87b02ep+2) };
static const __rodata float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.c982eb8d417eap-1), float_f(0x1.fa9534d98569cp+1),
        float_f(0x1.c581dc4e72103p+2) };
static const __rodata float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(-0x1.af74bfa0f1304p-56), float_f(-0x1.11721bf3251bdp-110),
    float_f(0x1.3582afcd83afcp-2),   float_f(0x1.c8c30c553a86fp-57),
    float_f(0x1.e52db13e9c881p-4),   float_f(-0x1.f7e9891f6fe2cp-58),
    float_f(-0x1.b764e92760b01p-5),  float_f(0x1.4e42a66229568p-61),
    float_f(-0x1.6205e65d73516p-7),  float_f(0x1.9391fb9a97507p-61),
    float_f(0x1.5e13dda4f97acp-9),   float_f(0x1.e8319638fb7bep-63),
    float_f(0x1.7a37794b3566ap-12),  float_f(-0x1.989ccd53e0828p-68),
    float_f(-0x1.05cea9550112ap-14), float_f(0x1.c935fe4dfb07p-68),
    float_f(-0x1.a8e17a0608b85p-18), float_f(-0x1.41b2dc1118d65p-72),
    float_f(0x1.c72852f4e2cp-21),    float_f(0x1.278525d2c7fcbp-24),
    float_f(-0x1.02d626fe0d63bp-27), float_f(-0x1.18065612a027ap-31),
    float_f(0x1.9f6643292947fp-35),  float_f(0x1.810e58a1ee322p-39),
    float_f(-0x1.efb4794238768p-43), float_f(-0x1.91e2e367299ep-47),
    float_f(0x1.c93d5c13dfcdbp-51),  float_f(0x1.48a4aa4ba358p-55),
    float_f(-0x1.523d90029edc7p-59), float_f(-0x1.3acf2a08112acp-64),
    float_f(-0x1.8fa8956b4b481p-55), float_f(-0x1.54cfbecd28bbap-109),
    float_f(-0x1.5a61dc95db6abp-2),  float_f(-0x1.5f823e0538f74p-57),
    float_f(0x1.1c77746750248p-5),   float_f(0x1.4b28c2570c456p-60),
    float_f(0x1.e7db187e2acf3p-6),   float_f(0x1.2c7258cea9e74p-62),
    float_f(0x1.118cd1943fbdep-11),  float_f(-0x1.fa91a20194ca4p-67),
    float_f(-0x1.402f6bd729adp-10),  float_f(0x1.c092328776f01p-64),
    float_f(-0x1.545e4bb2e3a55p-14), float_f(0x1.a6633ccc8d249p-68),
    float_f(0x1.ce055cb0e4d5ep-16),  float_f(-0x1.c35d0fc8deaap-70),
    float_f(0x1.19f9830ef01bdp-19),  float_f(0x1.e153c9450cd6bp-73),
    float_f(-0x1.9610d7666267ap-22), float_f(-0x1.dcaa92d2a4ce7p-26),
    float_f(0x1.d906a98f788e7p-29),  float_f(0x1.fcfb74cf4205dp-33),
    float_f(-0x1.859fccd29d849p-36), float_f(-0x1.7ba44c718ef7ap-40),
    float_f(0x1.dcaeda6bf285dp-44),  float_f(0x1.a4895e803af5p-48),
    float_f(-0x1.c1a3e92ec2db4p-52), float_f(-0x1.69f352f6822a9p-56),
    float_f(0x1.49607590132bap-60),  float_f(0x1.11ec744955c0bp-64),
    float_f(0x1.e91b198d39ce2p-56),  float_f(0x1.ee1b6e264023dp-110),
    float_f(0x1.17c223fd00a15p-2),   float_f(-0x1.b85de8379e723p-56),
    float_f(-0x1.1ce4b4929e6e3p-6),  float_f(0x1.04bb2fc104996p-60),
    float_f(-0x1.1ee4a83dd5e2p-5),   float_f(-0x1.05a4ed5b9f31p-63),
    float_f(0x1.82c42a99bcde7p-10),  float_f(-0x1.9a598736edfc8p-64),
    float_f(0x1.533a61f5e373ap-10),  float_f(0x1.fa1aae8f77214p-66),
    float_f(-0x1.c496b3ae03759p-17), float_f(-0x1.82a4f9e8899d5p-71),
    float_f(-0x1.a9bacea182984p-16), float_f(-0x1.cf86c161280f2p-70),
    float_f(-0x1.82184cd1dd4f6p-22), float_f(-0x1.d76eaeb5963p-84),
    float_f(0x1.5294e3eb1d74dp-22),  float_f(0x1.3d47ac292c59ap-27),
    float_f(-0x1.72d0c317e0a25p-29), float_f(-0x1.b8139ba54254p-34),
    float_f(0x1.26b7e2635d7bp-36),   float_f(0x1.7c1e23bd8ab0fp-41),
    float_f(-0x1.619836cbb97a3p-44), float_f(-0x1.cf82cef8e9107p-49),
    float_f(0x1.48dce0c82ac1dp-52),  float_f(0x1.988236a9addebp-57),
    float_f(-0x1.178a479a86e48p-60), float_f(-0x1.e88ddc6d27e9cp-65),
};

/*
 * θ - x + 1π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 0 7 16 0x1.9p-7 32 16 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-102, for x < 16.0)
 *
 *   nickle bgen.5c a 0 16 0 0x1p-9 24 10 d |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-106)
 */
static const __rodata float_t     bes_a_bnd[] = { float_f(16.0) };
static const __rodata float_t     bes_a_ctr[] = { float_f(0x1.9p-7), float_f(0x1p-9) };
static const __rodata signed char bes_a_n[] = { 32, 24 };
static const __rodata signed char bes_a_np[] = { 16, 10 };
static const __rodata float_t     bes_a_coef[] = {
    float_f(-0x1.fcdcb91cdb92ap-4),  float_f(0x1.1d827c347af54p-58),
    float_f(0x1.f05b41c43f314p-5),   float_f(-0x1.bb19b4ceb02dp-62),
    float_f(-0x1.507ed9076e01bp-3),  float_f(0x1.241b7c796cd1p-57),
    float_f(0x1.e51ea9803f72cp-1),   float_f(-0x1.60344a17e4d5p-55),
    float_f(-0x1.14fcca2adbe7dp3),   float_f(-0x1.9d83984d55532p-51),
    float_f(0x1.b17877fbd3045p6),    float_f(-0x1.c1883678e6a7bp-48),
    float_f(-0x1.aaef3e4eb6e0ep10),  float_f(0x1.f87a3d801a5fp-44),
    float_f(0x1.f52631cd0aeb7p14),   float_f(0x1.45876103567d5p-40),
    float_f(-0x1.51bd76c23078bp19),  float_f(-0x1.3e0e9f2fd5ac4p-37),
    float_f(0x1.fd10b5262f0c8p23),   float_f(0x1.b5b2e3d97dc28p-32),
    float_f(-0x1.a4bfc0f509babp28),  float_f(-0x1.62ab052aa3756p-26),
    float_f(0x1.77ce5d88806d8p33),   float_f(0x1.addbe92886266p-21),
    float_f(-0x1.669fe723413cfp38),  float_f(-0x1.27d58051c622ap-16),
    float_f(0x1.6a5b3059e3c0ap43),   float_f(0x1.3234c1d7751e8p-13),
    float_f(-0x1.80dbe98b5a52fp48),  float_f(0x1.8d29fed10c87p-6),
    float_f(0x1.ab2340683adafp53),   float_f(0x1.a3d68dad9eb3ap-2),
    float_f(-0x1.ecf4db4b89794p58),  float_f(0x1.2694480fb45eep64),
    float_f(-0x1.6b53e50bc82a8p69),  float_f(0x1.cd5edf74278a6p74),
    float_f(-0x1.2cce550cc3157p80),  float_f(0x1.8e4f55eba0d45p85),
    float_f(-0x1.0c8f58979d2bp91),   float_f(0x1.91558c918ec6bp96),
    float_f(-0x1.31ec15d555c8ap102), float_f(0x1.fbc683b001974p106),
    float_f(-0x1.38354b3fa6739p111), float_f(0x1.fb8029ec69ee1p119),
    float_f(-0x1.1a56c060aea08p126), float_f(-0x1.23176c07dbb61p131),
    float_f(0x1.985c3b2b9053bp137),  float_f(0x1.7b940f9850c79p143),
    float_f(-0x1.803bfee606b25p149), float_f(-0x1.ff7b7e1411878p-4),
    float_f(0x1.91fa25a727909p-58),  float_f(0x1.07633a5317c48p-4),
    float_f(0x1.935549780b9f7p-58),  float_f(-0x1.9a91a8c2fd842p-3),
    float_f(-0x1.4ef992966488p-60),  float_f(0x1.7908f97963c1ap0),
    float_f(-0x1.8cd225b62f2ccp-56), float_f(-0x1.317784758134p4),
    float_f(0x1.9e39fd7751598p-52),  float_f(0x1.7896102146b68p8),
    float_f(-0x1.23525c8e85c1ep-46), float_f(-0x1.4209b569db792p13),
    float_f(0x1.5948e18c5edf9p-41),  float_f(0x1.667f1c00a013p18),
    float_f(0x1.fe58237213fe8p-38),  float_f(-0x1.effe8a6f50f91p23),
    float_f(-0x1.face2f1df8dep-36),  float_f(0x1.9bc484d6e6dc1p29),
    float_f(-0x1.5d154a67ef1e4p-26), float_f(-0x1.8f404ccd34108p35),
    float_f(0x1.ba7f7be204711p41),   float_f(-0x1.1379a74e95d4fp48),
    float_f(0x1.7be39d9f48419p54),   float_f(-0x1.1ebaaaeb24ea5p61),
    float_f(0x1.d5384004eb0f3p67),   float_f(-0x1.9cbf8ca767e21p74),
    float_f(0x1.821184eef9298p81),   float_f(-0x1.7eedfc20fa697p88),
    float_f(0x1.a8385812ae25fp95),   float_f(-0x1.e5384a1b3a4a4p102),
    float_f(0x1.55726b4e5e5bp109),   float_f(-0x1.325def176af48p116),
    float_f(0x1.9ee848fd851fbp125),  float_f(-0x1.30ccb7a33c667p133),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 0 7 0 0x1.4p-7 14 0 d |
 *       sollya | nickle bgen.5c
 *   (error 2^-60)
 */
static const __rodata float_t     bes_m_bnd[] = { float_f(0.0) };
static const __rodata float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const __rodata signed char bes_m_n[] = { 14 };
static const __rodata float_t     bes_m_coef[] = {
    float_f(-0x1.3b10bc291bd98p-11), float_f(-0x1.f08fdb33f9e9ep-5), float_f(0x1.7199b7b085a5cp-4),
    float_f(-0x1.8753ce7efe5a2p-2),  float_f(0x1.77a01ccf3851bp1),   float_f(-0x1.0ba5f11786555p5),
    float_f(0x1.fa649e9b1bb28p8),    float_f(-0x1.286f12facecc4p13), float_f(0x1.9a4f9e667548bp17),
    float_f(-0x1.490138ef3a7b3p22),  float_f(0x1.1f9bb06562da3p27),  float_f(-0x1.bea778dc1d3f6p31),
    float_f(0x1.fe51812a0245p36),    float_f(-0x1.388394d9dfe47p43), float_f(0x1.51a8e44ffa41p48),
};

const __rodata BES(_bes_tab_t) BES(_bes_tab0) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(-0x1.cce4b73e6f027p-4),
    .lnc_lo = float_f(-0x1.d6c5bdb51d087p-58),
    .ab = bes_a_bnd,
    .ac = bes_a_ctr,
    .a = bes_a_coef,
    .a_n = bes_a_n,
    .a_np = bes_a_np,
    .mb = bes_m_bnd,
    .mc = bes_m_ctr,
    .m = bes_m_coef,
    .m_n = bes_m_n,
    .s_n = BES_S_N,
    .s_np = BES_S_NP,
    .j_k = BES_J_K,
    .j_n = BES_J_N,
    .j_np = BES_J_NP,
    .y_k = BES_Y_K,
    .y_n = BES_Y_N,
    .y_np = BES_Y_NP,
    .a_k = 2,
    .m_k = 1,
    .nu = 0,
};

float_t
name(j0)(float_t x)
{
    return BES(_bes_j)(x, &BES(_bes_tab0));
}

_MATH_ALIAS_d_d(j0)

#endif
