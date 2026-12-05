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

/* 80-bit reduction constants */

/* significand words, 2/pi words used, 16-bit chunks of the fraction */
#define RP_L      2
#define RP_WT     10
#define RP_CHUNKS 9

/*
 * n < 2^24 below RP_CW_MAX, so n times the 40-bit pieces of pi/2 is exact.
 * 2/pi; pi/2 in three 40-bit pieces P1, P2 and P3, each followed by the
 * rest of pi/2 rounded to the format, PnT; and pi/2 and pi/4 as hi + lo,
 * from nickle:
 *
 *   int p = 64, k = 40;
 *   int ex(real x) {
 *       int e = 0;
 *       real a = abs(x);
 *       while (a >= 2) { a /= 2; e++; }
 *       while (a < 1) { a *= 2; e--; }
 *       return e;
 *   }
 *   real rnd(real x, int b) {
 *       int e = ex(x);
 *       return sign(x) * floor(abs(x) * 2**(b - 1 - e) + 1/2) * 2**(e - b + 1);
 *   }
 *   string hexf(real x) {
 *       int e = ex(x);
 *       string d = sprintf("%032x", floor((abs(x) * 2**-e - 1) * 2**128));
 *       while (String::length(d) > 0 && d[String::length(d) - 1] == '0')
 *           d = String::substr(d, 0, String::length(d) - 1);
 *       return sprintf("%s0x1%s%sp%s%d", x < 0 ? "-" : "", d == "" ? "" : ".", d,
 *                      e >= 0 ? "+" : "", e);
 *   }
 *   void def(string n, real v) {
 *       printf("#define %-10s float_f(%s)\n", n, hexf(v));
 *   }
 *   real pio2 = pi_value(600) / 2;
 *   real p1 = rnd(pio2, k), p2 = rnd(pio2 - p1, k), p3 = rnd(pio2 - p1 - p2, k);
 *   def("RP_INVPIO2", rnd(1 / pio2, p));
 *   def("RP_P1", p1);
 *   def("RP_P1T", rnd(pio2 - p1, p));
 *   def("RP_P2", p2);
 *   def("RP_P2T", rnd(pio2 - p1 - p2, p));
 *   def("RP_P3", p3);
 *   def("RP_P3T", rnd(pio2 - p1 - p2 - p3, p));
 *   real hi = rnd(pio2, p), lo = rnd(pio2 - hi, p);
 *   def("RP_PIO2_HI", hi);
 *   def("RP_PIO2_LO", lo);
 *   def("RP_PIO4_HI", hi / 2);
 *   def("RP_PIO4_LO", lo / 2);
 */
#define RP_NTYPE   int32_t
#define RP_CW_MAX  float_f(0x1p24)
#define RP_INVPIO2 float_f(0x1.45f306dc9c882a54p-1)
#define RP_P1      float_f(0x1.921fb54442p+0)
#define RP_P1T     float_f(0x1.a308d313198a2e04p-41)
#define RP_P2      float_f(0x1.a308d3131ap-41)
#define RP_P2T     float_f(-0x1.d747f23e32ed6fdcp-83)
#define RP_P3      float_f(-0x1.d747f23e32p-83)
#define RP_P3T     float_f(-0x1.dadfb63eeeb30672p-124)
#define RP_THRESH1 float_f(0x1p-19)
#define RP_THRESH2 float_f(0x1p-59)

/* pi/2 and pi/4 as hi + lo */
#define RP_PIO2_HI float_f(0x1.921fb54442d1846ap+0)
#define RP_PIO2_LO float_f(-0x1.d9cceba3f91f1976p-66)
#define RP_PIO4_HI float_f(0x1.921fb54442d1846ap-1)
#define RP_PIO4_LO float_f(-0x1.d9cceba3f91f1976p-67)
