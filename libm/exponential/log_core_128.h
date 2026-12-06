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

/* Constants for the 128-bit log functions, included by log_128.c and friends */

/* z in [LOG_OFF, 2 LOG_OFF) in LOG_N intervals, LOG_SCALE = LOG_N / LOG_OFF */
#define LOG_N     32
#define LOG_OFF   float_f(0x1.6p-1)
#define LOG_SCALE float_f(0x1.745d1745d1745d1745d1745d1746p+5)
/* |x - 1| < LOG_NEAR uses log_b */
#define LOG_NEAR float_f(0x1p-5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (A0 + A1 r^1 + A2 r^2 + ...), relative
 * error 2^-128.8, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,18|], [|quad...|], [-0x1.04p-6;0x1.04p-6], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 18 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_A_N 16
static const float_t log_a[LOG_A_N] = {
    float_f(0x1.5555555555555555555555555547p-2), float_f(-0x1.ffffffffffffffffffffffffffb1p-3),
    float_f(0x1.9999999999999999999999d2bb41p-3), float_f(-0x1.5555555555555555555555c7939ep-3),
    float_f(0x1.249249249249249248fdebf69765p-3), float_f(-0x1.ffffffffffffffffff82cb356e83p-4),
    float_f(0x1.c71c71c71c71c735a87de66c812fp-4), float_f(-0x1.99999999999999bcbb9891b5a7c4p-4),
    float_f(0x1.745d1745d16fd22c62f923a088ebp-4), float_f(-0x1.55555555554faed29b741208d435p-4),
    float_f(0x1.3b13b13b8daac18fb6baf7b3c696p-4), float_f(-0x1.249249251d179bc38909c9d37d3bp-4),
    float_f(0x1.111109a682973b55bffe6c5d1698p-4), float_f(-0x1.fffff04a013c0485a3b91835a896p-5),
    float_f(0x1.e25df0ebd6a0df93c7a848846d58p-5), float_f(-0x1.c7984d9642750cc499bb565a6998p-5),
};
#endif

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), relative
 * error 2^-123.3, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,20|], [|quad...|], [-0x1.0p-5;0x1.0p-5], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 20 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_B_N 18
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.5555555555555555555555555622p-2), float_f(-0x1.0000000000000000000000000262p-2),
    float_f(0x1.999999999999999999999897f49ep-3), float_f(-0x1.555555555555555555555328282cp-3),
    float_f(0x1.2492492492492492495c4be9940dp-3), float_f(-0x1.00000000000000000061447a3955p-3),
    float_f(0x1.c71c71c71c71c710a340092f709p-4),  float_f(-0x1.9999999999999987f358ca6f0ad4p-4),
    float_f(0x1.745d1745d175121f6d9dee5ffb5dp-4), float_f(-0x1.55555555555645cff574770ef61dp-4),
    float_f(0x1.3b13b13b0d258067e3422aa11ce3p-4), float_f(-0x1.249249248a5d69001b18ab619a8ep-4),
    float_f(0x1.11111136612c5b011f9d867a2f8dp-4), float_f(-0x1.00000029db4ecfcae489c9c47f48p-4),
    float_f(0x1.e1e0e1ad5f2b0c4d312821e1816ep-5), float_f(-0x1.c71b63e1e3cac2acceddae35fb2ap-5),
    float_f(0x1.b10e24d56383cf320ff96e1506e1p-5), float_f(-0x1.9b7ed4c9b3125ed7e04f24f96b34p-5),
};
#endif

/*
 * interval centers c, 1/c rounded, log(c) as a float pair; entry LOG_N repeats LOG_N - 1,
 * in log_tab_128.c. When the library is built for size, c is computed, LOG_OFF + (2 j + 1)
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

/* log(2), with 98 bits in LOG_LN2_HI so k LOG_LN2_HI is exact */
#define LOG_LN2_HI float_f(0x1.62e42fefa39ef35793c7673p-1)
#define LOG_LN2_LO float_f(0x1.f97b57a079a193394c5b16c5068cp-103)

#ifndef LOG_TAB_DEFINE
#include "log_core_inc.c"
#endif
