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
#include "local-libm.h"

#if defined(float_t) && !defined(__MATHF_FIXED)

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
 * erf(x) = x + x P(x^2), P from Sollya:
 * fpminimax(erf(sqrt(x))/sqrt(x) - 1, [|0,1,2,3,4,5|],
 * [|single,single,single,single,single,single|], [8.673617379884035e-19;
 * 0.5625], floating, absolute)
 * error 2^-29.21875
 */
static const float_t erf_small_coef[ERF_SMALL_N + 1] = {
    float_f(0x1.06eba8p-3),  float_f(-0x1.81273cp-2), float_f(0x1.ce2b54p-4),
    float_f(-0x1.b7b2a4p-6), float_f(0x1.4f79cep-8),  float_f(-0x1.6384ap-11),
};

/*
 * erf(x) = E + Q(x - c) for each interval, with E = round(erf(c)) and Q
 * from Sollya
 */
static const float_t erf_mid_coef[ERF_MID_K][ERF_MID_N + 2] = {
    /*
     * E = 0x1.91724ap-1;
     * fpminimax(erf((x + (0.875))) - E, [|0,1,2,3,4,5,6,7,8|],
     * [|single,single,single,single,single,single,single,single,single|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-34.578125
     */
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
    /*
     * E = 0x1.c6dad2p-1;
     * fpminimax(erf((x + (1.125))) - E, [|0,1,2,3,4,5,6,7,8|],
     * [|single,single,single,single,single,single,single,single,single|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-33.859375
     */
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
    /*
     * E = 0x1.e5768cp-1;
     * fpminimax(erf((x + (1.375))) - E, [|0,1,2,3,4,5,6,7,8|],
     * [|single,single,single,single,single,single,single,single,single|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-34.6875
     */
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
    /*
     * E = 0x1.f4f694p-1;
     * fpminimax(erf((x + (1.625))) - E, [|0,1,2,3,4,5,6,7,8|],
     * [|single,single,single,single,single,single,single,single,single|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-34.71875
     */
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
    /*
     * E = 0x1.fbe61ep-1;
     * fpminimax(erf((x + (1.875))) - E, [|0,1,2,3,4,5,6,7,8|],
     * [|single,single,single,single,single,single,single,single,single|],
     * [-0.125; 0.125], floating, absolute)
     * error 2^-35.578125
     */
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
 * x e^(x^2) erfc(x) = G(1/x - c) for each interval of 1/x, G from Sollya
 * with its constant term to twice the precision, split in two
 */
static const float_t erf_tail_coef[ERF_TAIL_K][ERF_TAIL_N + 2] = {
    /*
     * fpminimax(exp(1/((x + (0.0625)))^2) * erfc(1/((x + (0.0625)))) / ((x
     * + (0.0625))), [|0,1,2,3,4,5,6|],
     * [|48,single,single,single,single,single,single|],
     * [0.035966362250684725; 0.0625], floating, relative)
     * relative error 2^-47.8
     */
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
    /*
     * fpminimax(exp(1/((x + (0.1875)))^2) * erfc(1/((x + (0.1875)))) / ((x
     * + (0.1875))), [|0,1,2,3,4,5,6|],
     * [|48,single,single,single,single,single,single|], [-0.0625; 0.0625],
     * floating, relative)
     * relative error 2^-33.9
     */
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
    /*
     * fpminimax(exp(1/((x + (0.3125)))^2) * erfc(1/((x + (0.3125)))) / ((x
     * + (0.3125))), [|0,1,2,3,4,5,6|],
     * [|48,single,single,single,single,single,single|], [-0.0625; 0.0625],
     * floating, relative)
     * relative error 2^-33.6
     */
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
    /*
     * fpminimax(exp(1/((x + (0.4375)))^2) * erfc(1/((x + (0.4375)))) / ((x
     * + (0.4375))), [|0,1,2,3,4,5,6|],
     * [|48,single,single,single,single,single,single|], [-0.0625; 0.0625],
     * floating, relative)
     * relative error 2^-32.5
     */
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
 * e^(x^2) erfc(x) = H(x - c) for each interval, H from Sollya with its
 * constant term to twice the precision, split in two
 */
static const float_t erfc_h_coef[ERFC_H_K][ERFC_H_N + 2] = {
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8|],
     * [|48,single,single,single,single,single,single,single,single|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.25)^2 erfc(x +
     * 0.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-30.1328125
     */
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
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8|],
     * [|48,single,single,single,single,single,single,single,single|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 0.75)^2 erfc(x +
     * 0.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-30.0546875
     */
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
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8|],
     * [|48,single,single,single,single,single,single,single,single|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.25)^2 erfc(x +
     * 1.25) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-32.0625
     */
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
    /*
     * fpminimax(F, [|0,1,2,3,4,5,6,7,8|],
     * [|48,single,single,single,single,single,single,single,single|],
     * [-0.25; 0.25], floating, relative), F = e^(x + 1.75)^2 erfc(x +
     * 1.75) as a degree 60 Chebyshev interpolant from MPFR
     * relative error 2^-30.7890625
     */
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
