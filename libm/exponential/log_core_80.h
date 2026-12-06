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

/* Constants for the 80-bit log functions, included by log_80.c and friends */

/* z in [LOG_OFF, 2 LOG_OFF) in LOG_N intervals, LOG_SCALE = LOG_N / LOG_OFF */
#define LOG_N     32
#define LOG_OFF   float_f(0x1.6p-1)
#define LOG_SCALE float_f(0x1.745d1745d1745d18p+5)
/* |x - 1| < LOG_NEAR uses log_b */
#define LOG_NEAR float_f(0x1p-5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (A0 + A1 r^1 + A2 r^2 + ...), relative
 * error 2^-72.1, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,10|], [|doubleextended...|], [-0x1.04p-6;0x1.04p-6], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 10 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_A_N 8
static const float_t log_a[LOG_A_N] = {
    float_f(0x1.5555555555554ep-2),   float_f(-0x1.ffffffffffffe7d8p-3),
    float_f(0x1.99999999a23fa05ep-3), float_f(-0x1.55555555607c8028p-3),
    float_f(0x1.2492478f18c59f94p-3), float_f(-0x1.fffffc8066743c62p-4),
    float_f(0x1.c756f3ce0403871ap-4), float_f(-0x1.99d3a2cb02d198acp-4),
};
#endif

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), relative
 * error 2^-74.5, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,12|], [|doubleextended...|], [-0x1.0p-5;0x1.0p-5], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 12 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_B_N 10
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.55555555555555d2p-2), float_f(-0x1.00000000000000eep-2),
    float_f(0x1.9999999999625fd8p-3), float_f(-0x1.555555555504a5aep-3),
    float_f(0x1.249249288af4999p-3),  float_f(-0x1.00000004e20565e6p-3),
    float_f(0x1.c71c31f9a1754eecp-4), float_f(-0x1.9999541a3b4663d2p-4),
    float_f(0x1.7545ad085eb06a7ep-4), float_f(-0x1.563ce119678dff44p-4),
};
#endif

/*
 * interval centers c, 1/c rounded, log(c) as a float pair; entry LOG_N repeats LOG_N - 1,
 * in log_tab_80.c. When the library is built for size, c is computed, LOG_OFF + (2 j + 1)
 * LOG_HALFW, or 1 for the interval LOG_ONE holding 1
 */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define LOG_ONE      14
#define LOG_HALFW    float_f(0x1.6p-7)
#define LOG_TAB_C(j) ((j) == LOG_ONE ? float_f(1.0) : LOG_OFF + (float_t)(2 * (j) + 1) * LOG_HALFW)
extern const struct log_entry {
    float_t invc, logc_hi, logc_lo;
} name(_log_tab)[LOG_N + 1];
#define LOG_TAB_LO(j) (log_tab[j].logc_lo)
#else
#define LOG_TAB_C(j)  (log_tab[j].c)
#define LOG_TAB_LO(j) (log_tab[j].logc_lo)
extern const struct log_entry {
    float_t c, invc, logc_hi, logc_lo;
} name(_log_tab)[LOG_N + 1];
#endif
#define log_tab name(_log_tab)

/* log(2), with 49 bits in LOG_LN2_HI so k LOG_LN2_HI is exact */
#define LOG_LN2_HI float_f(0x1.62e42fefa39fp-1)
#define LOG_LN2_LO float_f(-0x1.950d871319ff0342p-54)

#ifndef LOG_TAB_DEFINE
#include "log_core_inc.c"
#endif
