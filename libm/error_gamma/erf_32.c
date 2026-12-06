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

#define WANT_FLOAT32
#include "local-math.h"

#if defined(float_t) && !defined(__FLOAT_MATH_FIXED)

#define ERF_SMALL_N   5
#define ERF_MID_LO    float_f(0.75)
#define ERF_MID_INVW  float_f(4.0)
#define ERF_MID_K     5
#define ERF_MID_N     8
#define ERF_TAIL_LO   float_f(2.0)
#define ERF_TAIL_INVW float_f(8.0)
#define ERF_TAIL_K    4
#define ERF_TAIL_N    6
/* erfc(x) < 2^-25 above ERF_ONE, under half the smallest subnormal above ERFC_MAX */
#define ERF_ONE  float_f(3.9192058436367221)
#define ERFC_MAX float_f(10.054194928818097)

/*
 * the coefficient tables below are printed by this Sollya script followed by
 * the call shown above each table (sollya < script). fits are fpminimax in
 * the format of precision f at 500 bits (600 for h_fit), each piece of
 * degree n: small_fit for erf below 0.75, mid_fit for intervals of width 1/w
 * from 0.75 to 2, tail_fit for intervals of width 1/w of 1/x up to 1/2, the
 * first starting at a0 + c, with a0 the shortest decimal for the double
 * 0.99 / ERFC_MAX - c, and h_fit for erfc below 2 in four intervals of
 * width 1/2
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   procedure hx(v) {
 *       var s, t, i;
 *       s = "" @ v;
 *       t = s[0];
 *       for i from 1 to length(s) - 1 do {
 *           if s[i - 1] == "p" && s[i] != "-" then t = t @ "+";
 *           t = t @ s[i];
 *       };
 *       return t;
 *   };
 *   procedure fl(f, n) {
 *       var l, k;
 *       l = [||];
 *       for k from 1 to n do l = l :. f;
 *       return l;
 *   };
 *   procedure row(c, d, e, l) {
 *       var m, v;
 *       display = decimal!;
 *       m = -nearestint(10 * log2(e));
 *       write("    /", "* c = ", c * d, "/", d, ", error 2^-");
 *       write(floor(m / 10), ".", m - 10 * floor(m / 10), " *", "/\n");
 *       display = hexadecimal!;
 *       write("    {\n");
 *       for v in l do write("        float_f(", hx(v), "),\n");
 *       write("    },\n");
 *   };
 *   procedure split(c, d, f, p, g, a, b, n) {
 *       var h, l, k;
 *       h = round(coeff(p, 0), f, RN);
 *       l = [|h, round(coeff(p, 0) - h, f, RN)|];
 *       for k from 1 to n do l = l :. coeff(p, k);
 *       row(c, d, dirtyinfnorm(p / g - 1, [a; b]), l);
 *   };
 *   procedure small_fit(f, n) {
 *       var g, p, k;
 *       g = erf(sqrt(x)) / sqrt(x) - 1;
 *       p = fpminimax(g, n, fl(f, n + 1), [2^-60; 0.5625], floating, absolute);
 *       for k from 0 to n do write("    float_f(", hx(coeff(p, k)), "),\n");
 *   };
 *   procedure mid_fit(f, w, n) {
 *       var i, h, c, e, g, p, l, k;
 *       h = 1 / (2 * w);
 *       for i from 0 to 5 * w / 4 - 1 do {
 *           c = 3 / 4 + (2 * i + 1) * h;
 *           e = round(erf(c), f, RN);
 *           g = erf(x + c) - e;
 *           p = fpminimax(g, n, fl(f, n + 1), [-h; h], floating, absolute);
 *           l = [|e|];
 *           for k from 0 to n do l = l :. coeff(p, k);
 *           row(c, 2 * w, dirtyinfnorm(p - g, [-h; h]), l);
 *       };
 *   };
 *   procedure tail_fit(f, w, n, a0) {
 *       var i, h, c, a, g, p;
 *       h = 1 / (2 * w);
 *       for i from 0 to w / 2 - 1 do {
 *           c = (2 * i + 1) * h;
 *           a = -h;
 *           if i == 0 then a = a0;
 *           g = exp(1 / (x + c)^2) * erfc(1 / (x + c)) / (x + c);
 *           p = fpminimax(g, n, [|2 * f|] @ fl(f, n), [a; h], floating, relative);
 *           split(c, 2 * w, f, p, g, a, h, n);
 *       };
 *   };
 *   procedure h_fit(f, n) {
 *       var i, c, g, p;
 *       prec = 600!;
 *       for i from 0 to 3 do {
 *           c = (2 * i + 1) / 4;
 *           g = exp((x + c)^2) * erfc(x + c);
 *           p = fpminimax(g, n, [|2 * f|] @ fl(f, n), [-1/4; 1/4], floating, relative);
 *           split(c, 4, f, p, g, -1/4, 1/4, n);
 *       };
 *       prec = 500!;
 *   };
 */

/*
 * erf(x) = x + x P(x^2), P from
 *
 *   small_fit(24, 5);
 */
static const float_t erf_small_coef[ERF_SMALL_N + 1] = {
    float_f(0x1.06eba8p-3),  float_f(-0x1.81273cp-2), float_f(0x1.ce2b54p-4),
    float_f(-0x1.b7b2a4p-6), float_f(0x1.4f79cep-8),  float_f(-0x1.6384ap-11),
};

/*
 * erf(x) = E + Q(x - c) for each interval, with E = round(erf(c)) and Q
 * from
 *
 *   mid_fit(24, 4, 8);
 */
static const __rodata float_t erf_mid_coef[ERF_MID_K][ERF_MID_N + 2] = {
    /* c = 7/8, error 2^-34.6 */
    {
     float_f(0x1.91724ap-1),
     float_f(-0x1.5c739ep-26),
     float_f(0x1.0cab62p-1),
     float_f(-0x1.d62becp-2),
     float_f(0x1.7c9cbap-4),
     float_f(0x1.cc62ecp-4),
     float_f(-0x1.12ffb8p-4),
     float_f(-0x1.5b38fap-7),
     float_f(0x1.0558a6p-6),
     float_f(0x1.47e9fp-8),
     },
    /* c = 9/8, error 2^-33.9 */
    {
     float_f(0x1.c6dad2p-1),
     float_f(0x1.05607p-26),
     float_f(0x1.45e99cp-2),
     float_f(-0x1.6ea6dp-2),
     float_f(0x1.4cb332p-3),
     float_f(0x1.ca5c68p-6),
     float_f(-0x1.f54f86p-5),
     float_f(0x1.f4c1f6p-7),
     float_f(0x1.5d6584p-8),
     float_f(0x1.776ed8p-10),
     },
    /* c = 11/8, error 2^-34.7 */
    {
     float_f(0x1.e5768cp-1),
     float_f(0x1.da57a8p-28),
     float_f(0x1.5ce596p-3),
     float_f(-0x1.dfbbaep-3),
     float_f(0x1.43747ep-3),
     float_f(-0x1.f3b836p-6),
     float_f(-0x1.f43d4ep-6),
     float_f(0x1.6adbd8p-6),
     float_f(-0x1.f79ec4p-9),
     float_f(-0x1.f5915cp-9),
     },
    /* c = 13/8, error 2^-34.7 */
    {
     float_f(0x1.f4f694p-1),
     float_f(-0x1.26160ap-27),
     float_f(0x1.499d48p-4),
     float_f(-0x1.0bcfcap-3),
     float_f(0x1.d6627p-4),
     float_f(-0x1.974c96p-5),
     float_f(-0x1.0e8978p-9),
     float_f(0x1.d92fe8p-7),
     float_f(-0x1.16c49ap-7),
     float_f(-0x1.64d4b4p-10),
     },
    /* c = 15/8, error 2^-35.6 */
    {
     float_f(0x1.fbe61ep-1),
     float_f(0x1.de9734p-26),
     float_f(0x1.12ceb4p-5),
     float_f(-0x1.01a1c8p-4),
     float_f(0x1.143cbcp-4),
     float_f(-0x1.5a3206p-5),
     float_f(0x1.78e612p-7),
     float_f(0x1.0eea94p-8),
     float_f(-0x1.987062p-8),
     float_f(0x1.1f467cp-11),
     },
};

/*
 * x e^(x^2) erfc(x) = G(1/x - c) for each interval of 1/x, G with its
 * constant term to twice the precision, split in two, from
 *
 *   tail_fit(24, 8, 6, 0.035966362250684725);
 */
static const __rodata float_t erf_tail_coef[ERF_TAIL_K][ERF_TAIL_N + 2] = {
    /* c = 1/16, error 2^-47.8 */
    {
     float_f(0x1.204ddcp-1),
     float_f(0x1.c1b978p-26),
     float_f(-0x1.1d879ap-5),
     float_f(-0x1.16f168p-2),
     float_f(0x1.9bbc2ap-4),
     float_f(0x1.7be276p-2),
     float_f(-0x1.b3c91p-2),
     float_f(-0x1.761fdep-3),
     },
    /* c = 3/16, error 2^-33.9 */
    {
     float_f(0x1.1c08bcp-1),
     float_f(-0x1.aac5ecp-26),
     float_f(-0x1.88cb48p-4),
     float_f(-0x1.abb5aap-3),
     float_f(0x1.b5fc3ep-3),
     float_f(0x1.4c7934p-4),
     float_f(-0x1.ad2928p-2),
     float_f(0x1.52a418p-2),
     },
    /* c = 5/16, error 2^-33.6 */
    {
     float_f(0x1.1471b2p-1),
     float_f(-0x1.1d2574p-26),
     float_f(-0x1.1a6808p-3),
     float_f(-0x1.05dbc2p-3),
     float_f(0x1.a1502p-3),
     float_f(-0x1.735e8cp-4),
     float_f(-0x1.166b58p-3),
     float_f(0x1.44778cp-2),
     },
    /* c = 7/16, error 2^-32.5 */
    {
     float_f(0x1.0ac974p-1),
     float_f(-0x1.e55a8p-27),
     float_f(-0x1.49fdcap-3),
     float_f(-0x1.f8764cp-5),
     float_f(0x1.2e326ep-3),
     float_f(-0x1.e5e8dp-4),
     float_f(0x1.e692d4p-7),
     float_f(0x1.a6c26cp-4),
     },
};

/* erfc(x) for 0 <= x < ERF_TAIL_LO: e^-x^2 H(x - c) in ERFC_H_K intervals of width 1/ERFC_H_INVW */
#define ERFC_H_INVW float_f(2.0)
#define ERFC_H_K    4
#define ERFC_H_N    8

/*
 * e^(x^2) erfc(x) = H(x - c) for each interval, H with its constant term
 * to twice the precision, split in two, from
 *
 *   h_fit(24, 8);
 */
static const __rodata float_t erfc_h_coef[ERFC_H_K][ERFC_H_N + 2] = {
    /* c = 1/4, error 2^-30.1 */
    {
     float_f(0x1.8a6adcp-1),
     float_f(0x1.b2f514p-26),
     float_f(-0x1.7c857cp-1),
     float_f(0x1.2b498p-1),
     float_f(-0x1.97994ap-2),
     float_f(0x1.f0aa0cp-3),
     float_f(-0x1.146808p-3),
     float_f(0x1.1d86ap-4),
     float_f(-0x1.181088p-5),
     float_f(0x1.de7576p-7),
     },
    /* c = 3/4, error 2^-30.1 */
    {
     float_f(0x1.038d54p-1),
     float_f(0x1.d468ccp-26),
     float_f(-0x1.78cdd6p-2),
     float_f(0x1.d90096p-3),
     float_f(-0x1.09e702p-3),
     float_f(0x1.119148p-4),
     float_f(-0x1.057b8ep-5),
     float_f(0x1.d59ddap-7),
     float_f(-0x1.85ed0ap-8),
     float_f(0x1.158f7p-9),
     },
    /* c = 5/4, error 2^-32.1 */
    {
     float_f(0x1.78a692p-2),
     float_f(0x1.39e96p-30),
     float_f(-0x1.abaacep-3),
     float_f(0x1.b56f46p-4),
     float_f(-0x1.9b63p-5),
     float_f(0x1.68a20ap-6),
     float_f(-0x1.29b852p-7),
     float_f(0x1.d2084ap-9),
     float_f(-0x1.5667e2p-10),
     float_f(0x1.de060cp-12),
     },
    /* c = 7/4, error 2^-30.8 */
    {
     float_f(0x1.23cfc2p-2),
     float_f(0x1.e3d9c4p-27),
     float_f(-0x1.0c3d54p-3),
     float_f(0x1.c8d0dp-5),
     float_f(-0x1.6cb3bep-6),
     float_f(0x1.1362ap-7),
     float_f(-0x1.8d30c4p-9),
     float_f(0x1.122992p-10),
     float_f(-0x1.19da6ep-12),
     float_f(0x1.bfc5ccp-15),
     },
};

#include "erf_inc.c"

_MATH_ALIAS_f_f(erf) _MATH_ALIAS_f_f(erfc)

#endif
