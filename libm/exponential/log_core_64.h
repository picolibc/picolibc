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

/* Constants for the 64-bit log functions, included by log_64.c and friends */

/*
 * The 128-entry table and fma core where fma is fast, unless the
 * library is built for size, when the 32-entry table is about 2 KB
 * smaller
 */
#if defined(__HAVE_FAST_FMA_F) && !defined(__PREFER_SIZE_OVER_SPEED) && !defined(__OPTIMIZE_SIZE__)
#define LOG_FMA_TABLE
#endif

#ifdef LOG_FMA_TABLE

/* |z - 1| < LOG_NEAR uses log_b, so that elsewhere |log(z)| > 2^-4.1 */
#define LOG_NEAR float_f(0x1.09p-4)

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), relative
 * error 2^-61.9, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,12|], [|double...|], [-0x1.09p-4;0x1.09p-4], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 12 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_B_N 10
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.5555555555581p-2),  float_f(-0x1.0000000000054p-2), float_f(0x1.9999999950dd8p-3),
    float_f(-0x1.55555554eabc8p-3), float_f(0x1.24924a5e10503p-3),  float_f(-0x1.00000181fbe44p-3),
    float_f(0x1.c717d8d908a47p-4),  float_f(-0x1.999496bc9e7f2p-4), float_f(0x1.7845fffe6781ap-4),
    float_f(-0x1.593a216d251c1p-4),
};
#endif

/*
 * With fast fma: z in [LOG_TOFF, 2 LOG_TOFF) in 2^LOG_TBITS intervals
 * from the double bits, log(z) = logc + log(1 + r) with r = fma(z,
 * invc, -1), |r| < 0x1.fe01fe01fep-9, invc = 1 / c for c the interval
 * center, rounded, and logc = -log(invc), rounded, from ltabd.5c in
 * log_tab_64.c. log(1 + r) = r - r^2/2 + r^3 (T0 + T1 r + T2 r^2 + T3
 * r^3), relative error 2^-55.5, from Sollya, which makes the r^2
 * coefficient exactly -1/2:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|2,...,6|], [|double...|], [-0.003894; 0.003894], floating,
 *                 relative, x);
 *   for i from 3 to 6 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#define LOG_TBITS     7
#define LOG_TOFF_BITS 0x3fe6000000000000ULL
#ifndef LOG_TAB_DEFINE
static const __rodata float_t log_t[4] = {
    float_f(0x1.55555555171a9p-2),
    float_f(-0x1.ffffffff87bb6p-3),
    float_f(0x1.999b2e65d2cc8p-3),
    float_f(-0x1.5556c356d483ap-3),
};
#endif

/* invc and logc for each interval, in log_tab_64.c */
extern const __rodata struct log_entry {
    float_t invc, logc;
} name(_log_tab)[1 << LOG_TBITS];
/* the rest of -log(invc) for each interval, for log_core, in log_tab_lo_64.c */
extern const __rodata float_t name(_log_tab_lo)[1 << LOG_TBITS];

#else

/* |x - 1| < LOG_NEAR uses log_b */
#define LOG_NEAR float_f(0x1p-5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), relative
 * error 2^-62.3, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,10|], [|double...|], [-0x1.0p-5;0x1.0p-5], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 10 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_B_N 8
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.55555555554eep-2),  float_f(-0x1.ffffffffffeabp-3), float_f(0x1.9999999b917dap-3),
    float_f(-0x1.55555557df945p-3), float_f(0x1.249231525dbf9p-3),  float_f(-0x1.ffffcb5ed32fdp-4),
    float_f(0x1.c7ff7227a105cp-4),  float_f(-0x1.9a7acb799fb6dp-4),
};
#endif

/* z in [LOG_OFF, 2 LOG_OFF) in LOG_N intervals, LOG_SCALE = LOG_N / LOG_OFF */
#define LOG_N     32
#define LOG_OFF   float_f(0x1.6p-1)
#define LOG_SCALE float_f(0x1.745d1745d1746p+5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (A0 + A1 r^1 + A2 r^2 + ...), relative
 * error 2^-57.8, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,8|], [|double...|], [-0x1.04p-6;0x1.04p-6], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 8 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_A_N 6
static const float_t log_a[LOG_A_N] = {
    float_f(0x1.5555555556c32p-2),  float_f(-0x1.0000000001fc2p-2), float_f(0x1.9999988c3abb2p-3),
    float_f(-0x1.555554269da33p-3), float_f(0x1.24ae75dbde90bp-3),  float_f(-0x1.001bbffc944p-3),
};
#endif

/*
 * interval centers c, 1/c rounded, log(c) as a float pair; entry LOG_N repeats LOG_N - 1,
 * in log_tab_64.c. When the library is built for size, c is computed, LOG_OFF + (2 j + 1)
 * LOG_HALFW, or 1 for the interval LOG_ONE holding 1, and the low parts of log(c) are floats
 */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define LOG_ONE       14
#define LOG_HALFW     float_f(0x1.6p-7)
#define LOG_TAB_C(j)  ((j) == LOG_ONE ? float_f(1.0) : LOG_OFF + (float_t)(2 * (j) + 1) * LOG_HALFW)
extern const __rodata struct log_entry {
    float_t invc, logc_hi;
} name(_log_tab)[LOG_N + 1];
/* the low parts of log(c), as floats, kept apart so they pack */
extern const __rodata float name(_log_tab_lof)[LOG_N + 1];
#define LOG_TAB_LO(j) ((float_t)name(_log_tab_lof)[j])
#else
#define LOG_TAB_C(j)  (log_tab[j].c)
#define LOG_TAB_LO(j) (log_tab[j].logc_lo)
extern const __rodata struct log_entry {
    float_t c, invc, logc_hi, logc_lo;
} name(_log_tab)[LOG_N + 1];
#endif
#define log_tab name(_log_tab)

#endif

/* log(2), with 42 bits in LOG_LN2_HI so k LOG_LN2_HI is exact */
#define LOG_LN2_HI float_f(0x1.62e42fefa38p-1)
#define LOG_LN2_LO float_f(0x1.ef35793c7673p-45)

#ifndef LOG_TAB_DEFINE
#ifdef LOG_FMA_TABLE
#include "log_core_fma_inc.c"
#else
#include "log_core_inc.c"
#endif
#endif
