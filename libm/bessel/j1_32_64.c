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
#include "bessel_fixed.h"

#if defined(float_t) && defined(HAVE_FLOAT32) && defined(_NEED_FLOAT64)          \
    && (defined(__FLOAT64_HW) || !defined(__FLOAT_HW)) && !defined(BES_FIXED_32)

#define BES(a) a##_32_64
#include "bessel.h"

/*
 * the binary32 tables, bounds and centers, from bgen.5c as j0_64.c
 * describes, each pair summed to one double; lnc is ln of the float
 * center as a double pair
 */

/*
 * J1(x) = x S(x²) for x < BES_S_HI, relative error 2^-41, from:
 *
 *   nickle bgen.5c s 1 0 2 0 6 4 e |
 *       sollya | nickle bgen.5c
 */
#define BES_S_N  6
#define BES_S_NP 0
static const __rodata float_t bes_s_coef[BES_S_N + 1 + BES_S_NP] = {
    float_f(0x1.0000000000000p-1),  float_f(-0x1.ffffffff31d00p-5),
    float_f(0x1.55555519bd420p-9),  float_f(-0x1.c71c5a9124600p-15),
    float_f(0x1.6c12900000000p-21), float_f(-0x1.8396f20000000p-28),
    float_f(0x1.15d5b60000000p-35),
};

/*
 * J1(x) = P(x - c) around each zero c for x < BES_B, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 11 7 e |
 *       sollya | nickle bgen.5c
 *   (error 2^-35)
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 11 7 e |
 *       sollya | nickle bgen.5c
 *   (error 2^-47)
 */
#define BES_J_K  2
#define BES_J_N  11
#define BES_J_NP 0
static const __rodata float_t bes_j_bnd[BES_J_K - 1] = { float_f(0x1.55365cp+2) };
static const __rodata float_t bes_j_ctr[BES_J_K]
    = { float_f(0x1.ea7558p+1), float_f(0x1.c0ff6p+2) };
static const __rodata float_t bes_j_coef[BES_J_K * (BES_J_N + 1 + BES_J_NP)] = {
    float_f(-0x1.09e0d2cce25a0p-25), float_f(-0x1.9c6cf4f804cc0p-2),
    float_f(0x1.ae8a406577b20p-5),   float_f(0x1.b589d18001360p-5),
    float_f(-0x1.53753fb53e440p-8),  float_f(-0x1.24b35aecc8240p-9),
    float_f(0x1.6e49fb0766080p-13),  float_f(0x1.83a7b80000000p-15),
    float_f(-0x1.971bb00000000p-19), float_f(-0x1.343fe80000000p-21),
    float_f(0x1.0a0f120000000p-25),  float_f(0x1.4da0f00000000p-28),
    float_f(0x1.d850afd0b29c0p-25),  float_f(0x1.33518ab1cf280p-2),
    float_f(-0x1.5e70f815f0e20p-6),  float_f(-0x1.80c83a8b5ec20p-5),
    float_f(0x1.9a4b446ae9520p-9),   float_f(0x1.13fbee40054c0p-9),
    float_f(-0x1.073020de57ae0p-13), float_f(-0x1.794ca00000000p-15),
    float_f(0x1.43ea840000000p-19),  float_f(0x1.33397e0000000p-21),
    float_f(-0x1.c26ad60000000p-26), float_f(-0x1.5ba6620000000p-28),
};

/*
 * Y1(x) = 2/π log(x/c) J1(x) + G(x - c) / x around each zero c for x <
 * BES_B, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 2.1971413260310171 13 10 e |
 *       sollya | nickle bgen.5c
 *   (error 2^-37)
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 5.4296810407941347 13 10 e |
 *       sollya | nickle bgen.5c
 *   (error 2^-38)
 */
#define BES_Y_K  2
#define BES_Y_N  13
#define BES_Y_NP 0
static const __rodata float_t bes_y_bnd[BES_Y_K - 1] = { float_f(0x1.d76d4ap+1) };
static const __rodata float_t bes_y_ctr[BES_Y_K]
    = { float_f(0x1.193beep+1), float_f(0x1.5b7fe4p+2) };
static const __rodata float_t bes_y_coef[BES_Y_K * (BES_Y_N + 1 + BES_Y_NP)] = {
    float_f(0x1.975b8bec43880p-24),  float_f(0x1.9480f13264800p-1),
    float_f(0x1.143303c5fd4e0p-2),   float_f(-0x1.37d724c3e74a0p-5),
    float_f(-0x1.35f419905f820p-5),  float_f(-0x1.5dfd792a6be40p-9),
    float_f(0x1.c75a71686ae40p-10),  float_f(0x1.5d9841e852d80p-13),
    float_f(-0x1.4849d1a2a66a0p-15), float_f(-0x1.ed4e20e1c3d00p-19),
    float_f(0x1.1817be0000000p-21),  float_f(0x1.89289c0000000p-25),
    float_f(-0x1.342c300000000p-28), float_f(-0x1.e31daa0000000p-32),
    float_f(0x1.ad94eee67e680p-22),  float_f(-0x1.a0e48454f9860p+0),
    float_f(-0x1.5d785256feb40p-3),  float_f(0x1.9b3491950fea0p-3),
    float_f(0x1.cd42b6ecb7800p-6),   float_f(-0x1.ce24f962dd5e0p-8),
    float_f(-0x1.5f3e589543700p-10), float_f(0x1.a013cd5aa4c20p-14),
    float_f(0x1.00be09ed56000p-15),  float_f(-0x1.debbe667f41c0p-22),
    float_f(-0x1.b8fb460000000p-22), float_f(-0x1.2cad5a0000000p-28),
    float_f(0x1.d9cabc0000000p-29),  float_f(0x1.ad5d260000000p-34),
};

/*
 * θ - x + 3π/4 = A(1/x² - c)/x in pieces above BES_B, from:
 *
 *   nickle bgen.5c a 1 7 0 0x1.4p-7 18 7 e |
 *       sollya | nickle bgen.5c
 *   (relative error 2^-49)
 */
static const __rodata float_t     bes_a_bnd[] = { float_f(0.0) };
static const __rodata float_t     bes_a_ctr[] = { float_f(0x1.4p-7) };
static const __rodata signed char bes_a_n[] = { 18 };
static const __rodata signed char bes_a_np[] = { 0 };
static const __rodata float_t     bes_a_coef[] = {
    float_f(0x1.7e64c14e15b00p-2),   float_f(-0x1.425d47572a0a0p-3),
    float_f(0x1.4245944655a40p-2),   float_f(-0x1.920559eea83e0p+0),
    float_f(0x1.bbe70b0ce3300p+3),   float_f(-0x1.646a43c4c4ca0p+7),
    float_f(0x1.742c3f620fea0p+11),  float_f(-0x1.dd83220000000p+15),
    float_f(0x1.9c160c0000000p+20),  float_f(-0x1.d95cee0000000p+24),
    float_f(-0x1.0ba9f60000000p+32), float_f(-0x1.68eba40000000p+37),
    float_f(0x1.2e5fa00000000p+46),  float_f(0x1.7817720000000p+50),
    float_f(-0x1.38a8740000000p+59), float_f(-0x1.13ab6c0000000p+63),
    float_f(0x1.6b8a1c0000000p+71),  float_f(0x1.3a0c2a0000000p+74),
    float_f(-0x1.6381100000000p+82),
};

/*
 * M √(πx/2) - 1 = U(1/x² - c) in pieces above BES_B, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 7 0 e |
 *       sollya | nickle bgen.5c
 *   (error 2^-35)
 */
static const __rodata float_t     bes_m_bnd[] = { float_f(0.0) };
static const __rodata float_t     bes_m_ctr[] = { float_f(0x1.4p-7) };
static const __rodata signed char bes_m_n[] = { 7 };
static const __rodata float_t     bes_m_coef[] = {
    float_f(0x1.db58be0000000p-10), float_f(0x1.78b0220000000p-3),  float_f(-0x1.62e2520000000p-3),
    float_f(0x1.2d55220000000p-1),  float_f(-0x1.06523e0000000p+2), float_f(0x1.4675b00000000p+5),
    float_f(-0x1.80adaa0000000p+8), float_f(0x1.4b3f1a0000000p+14),
};

const __rodata BES(_bes_tab_t) BES(_bes_tab1) = {
    .s = bes_s_coef,
    .jb = bes_j_bnd,
    .jc = bes_j_ctr,
    .j = bes_j_coef,
    .yb = bes_y_bnd,
    .yc = bes_y_ctr,
    .y = bes_y_coef,
    .lnc_hi = float_f(0x1.93064342a8cafp-1),
    .lnc_lo = float_f(-0x1.bc233d63fa916p-58),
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
    .a_k = 1,
    .m_k = 1,
    .nu = 1,
};

float
j1f(float x)
{
#ifdef __FLOAT_MATH_FIXED
    /* avr's libf7 truncates the conversion to float */
    return __math_float64_to_float(BES(_bes_j)((float_t)x, &BES(_bes_tab1)));
#else
    return (float)BES(_bes_j)((float_t)x, &BES(_bes_tab1));
#endif
}

_MATH_ALIAS_f_f(j1)

#endif
