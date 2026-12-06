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

/* Constants for the 32-bit log functions, included by log_32.c and friends */

/* log(2), with 16 bits in LOG_LN2_HI so k LOG_LN2_HI is exact */
#define LOG_LN2_HI float_f(0x1.62e4p-1)
#define LOG_LN2_LO float_f(0x1.7f7d1cp-20)

#if defined(__FLOAT64_HW)

/*
 * With binary64 hardware, evaluate in binary64: x = 2^k z, z in [0x1.66p-1, 0x1.66p+0) in
 * 2^LOGD_BITS intervals from the float bits, log(z) = logc + log(1 + r) with r = z invc - 1,
 * invc near the inverse of the interval center (1 for the interval holding 1)
 * and logc = -log(invc) rounded. When the library is built for size, fewer intervals
 * and a longer polynomial.
 */
#define LOGD_OFF 0x3f330000
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
/*
 * 2^4 intervals, |r| <= 0x1p-5, the table from ltabf.5c 16 in
 * log_tab_32.c. log(1 + r) = r + r^2 (D0 + D1 r + D2 r^2 + D3 r^3 + D4
 * r^4), relative error 2^-37.5, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|2,...,6|], [|double...|], [-0x1p-5;0x1p-5], floating,
 *                 relative, x);
 *   for i from 2 to 6 do print("    _F_64(" @ coeff(p, i) @ "),");
 */
#define LOGD_BITS 4
#define LOGD_N    5
#ifndef LOG_TAB_DEFINE
static const __float64 logd_a[LOGD_N] = {
    _F_64(-0x1.000000000fc77p-1), _F_64(0x1.55555163ea15dp-2),  _F_64(-0x1.fffff4b26861ep-3),
    _F_64(0x1.99ff8621a5c7fp-3),  _F_64(-0x1.55bd3dc835e98p-3),
};
#endif
#else
/*
 * 2^6 intervals, |r| <= 0x1p-7, the table from ltabf.5c 64 in
 * log_tab_32.c. log(1 + r) = r + r^2 (D0 + D1 r + D2 r^2), relative
 * error 2^-32.9, from Sollya:
 *
 *   prec = 300!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|2,...,4|], [|double...|], [-0x1p-7;0x1p-7], floating,
 *                 relative, x);
 *   for i from 2 to 4 do print("    _F_64(" @ coeff(p, i) @ "),");
 */
#define LOGD_BITS 6
#define LOGD_N    3
#ifndef LOG_TAB_DEFINE
static const __float64 logd_a[LOGD_N] = {
    _F_64(-0x1.fffffffe3bd24p-2),
    _F_64(0x1.5557fc01b7874p-2),
    _F_64(-0x1.0002d575f087cp-2),
};
#endif
#endif

/* invc and logc for each interval, in log_tab_32.c */
extern const __rodata struct log_dentry {
    __float64 invc, logc;
} name(_log_dtab)[1 << LOGD_BITS];
#define logd_tab name(_log_dtab)

#ifndef LOG_TAB_DEFINE
#include "log_core_dbl_inc.c"
#endif

#else

/* z in [LOG_OFF, 2 LOG_OFF) in LOG_N intervals, LOG_SCALE = LOG_N / LOG_OFF */
#define LOG_N     32
#define LOG_OFF   float_f(0x1.6p-1)
#define LOG_SCALE float_f(0x1.745d18p+5)
/* |x - 1| < LOG_NEAR uses log_b */
#define LOG_NEAR  float_f(0x1p-5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (A0 + A1 r^1 + A2 r^2 + ...), relative
 * error 2^-28.8, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,4|], [|single...|], [-0x1.04p-6;0x1.04p-6], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 4 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_A_N 2
static const float_t log_a[LOG_A_N] = {
    float_f(0x1.556044p-2),
    float_f(-0x1.0009dep-2),
};
#endif

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), relative
 * error 2^-30.3, from Sollya:
 *
 *   prec = 500!;
 *   display = hexadecimal!;
 *   p = fpminimax(log(1+x), [|3,...,5|], [|single...|], [-0x1.0p-5;0x1.0p-5], floating,
 *                 relative, x - x^2/2);
 *   for i from 3 to 5 do print("    float_f(" @ coeff(p, i) @ "),");
 */
#ifndef LOG_TAB_DEFINE
#define LOG_B_N 3
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.55557ep-2),
    float_f(-0x1.00251cp-2),
    float_f(0x1.98647ap-3),
};
#endif

/*
 * interval centers c, 1/c rounded, log(c) as a float pair; entry LOG_N repeats LOG_N - 1,
 * in log_tab_32.c. When the library is built for size, c is computed, LOG_OFF + (2 j + 1)
 * LOG_HALFW, or 1 for the interval LOG_ONE holding 1
 */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define LOG_ONE       14
#define LOG_HALFW     float_f(0x1.6p-7)
#define LOG_TAB_C(j)  ((j) == LOG_ONE ? float_f(1.0) : LOG_OFF + (float_t)(2 * (j) + 1) * LOG_HALFW)
extern const __rodata struct log_entry {
    float_t invc, logc_hi, logc_lo;
} name(_log_tab)[LOG_N + 1];
#define LOG_TAB_LO(j) (log_tab[j].logc_lo)
#else
#define LOG_TAB_C(j)  (log_tab[j].c)
#define LOG_TAB_LO(j) (log_tab[j].logc_lo)
extern const __rodata struct log_entry {
    float_t c, invc, logc_hi, logc_lo;
} name(_log_tab)[LOG_N + 1];
#endif
#define log_tab name(_log_tab)

#ifndef LOG_TAB_DEFINE
#include "log_core_inc.c"
#endif

#endif
