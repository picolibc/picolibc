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
#include "math_two.h"

#if defined(float_t) && !defined(__MATHF_FIXED)

#define LG_LO   float_f(0.75)
#define LG_HI   float_f(3.25)
#define LG_INVW float_f(4.0)
#define LG_K    10
#define LG_N    10
/* LG_MID_K intervals of width 1/LG_MID_INVW from LG_HI, to LG_STIR */
#define LG_MID_INVW float_f(1.0)
#define LG_MID_K    5

static const signed char lg_zero[LG_K + LG_MID_K] = { 1, 1, 0, 0, 2, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

/*
 * lgamma(x) = P(x - c), or (x - z) P(x - c) for the zero z = 1 or 2 at an
 * end of the interval, P from Sollya, with the constant term to twice the
 * precision, split in two, and with lgamma(x) computed by Sollya as
 * Stirling's series for lgamma(x + 30) less log(x (x + 1) ... (x + 29))
 */
/* the double table, with double in hardware, holds the same values */
#define LG_COEF_LIST                                                                        \
    /*                                                                                      \
     * [0.75, 1.0]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                                \
     * [|48,single,single,single,single,single,single,single,single,single,single|],        \
     * [-0.125; 0.125], floating, relative), F = lgamma(x + 0.875) / (x +                   \
     * 0.875 - 1) on [0.75, 1.0] as a degree 60 Chebyshev interpolant from                  \
     * MPFR                                                                                 \
     * relative error 2^-31.1                                                               \
     */                                                                                     \
    {                                                                                       \
        float_f(-0x1.5fad62p-1), float_f(0x1.8c626cp-26), float_f(0x1.dfd5f8p-1),           \
        float_f(-0x1.0d123p-1),  float_f(0x1.a178p-2),    float_f(-0x1.6ea5aap-2),          \
        float_f(0x1.5905f8p-2),  float_f(-0x1.51a85ep-2), float_f(0x1.5c3aa4p-3),           \
        float_f(0x1.afbd22p-6),  float_f(0x1.17d5d2p+2),  float_f(-0x1.38b9e8p+3),          \
    }, /*                                                                                   \
        * [1.0, 1.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                             \
        * [|48,single,single,single,single,single,single,single,single,single,single|],     \
        * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.125) / (x +                \
        * 1.125 - 1) on [1.0, 1.25] as a degree 60 Chebyshev interpolant from               \
        * MPFR                                                                              \
        * relative error 2^-30.1                                                            \
        */                                                                                  \
        {                                                                                   \
            float_f(-0x1.ebb5bep-2), float_f(0x1.96c47p-28), float_f(0x1.7792e2p-1),        \
            float_f(-0x1.4362aep-2), float_f(0x1.825a88p-3), float_f(-0x1.0666e8p-3),       \
            float_f(0x1.88d1b8p-4),  float_f(-0x1.44f81p-4), float_f(-0x1.50211ep-3),       \
            float_f(0x1.4ac42ap-1),  float_f(0x1.70edccp+2), float_f(-0x1.2077d6p+4),       \
        }, /*                                                                               \
            * [1.25, 1.5]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.375) on                \
            * [1.25, 1.5] as a degree 60 Chebyshev interpolant from MPFR                    \
            * relative error 2^-33.2                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(-0x1.e2535ap-4), float_f(0x1.9800cp-31),  float_f(-0x1.65b6a4p-4),      \
            float_f(0x1.0cf87cp-1),  float_f(-0x1.61afcap-3), float_f(0x1.4c3156p-4),       \
            float_f(-0x1.68cb12p-5), float_f(0x1.c0185ep-6),  float_f(-0x1.aca41cp-7),      \
            float_f(-0x1.8f1eccp-4), float_f(-0x1.34e386p-4), float_f(0x1.48b546p+1),       \
        }, /*                                                                               \
            * [1.5, 1.75]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.625) on [1.5,          \
            * 1.75] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-29.7                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(-0x1.bf2d6p-4),  float_f(-0x1.81c98p-30), float_f(0x1.2da706p-3),       \
            float_f(0x1.aeaf9p-2),   float_f(-0x1.cddc86p-4), float_f(0x1.661a54p-5),       \
            float_f(-0x1.51498ep-6), float_f(0x1.6bab3ep-7),  float_f(0x1.e3ced4p-5),       \
            float_f(-0x1.d42a2ep-4), float_f(-0x1.ac6c74p+0), float_f(0x1.989384p+1),       \
        }, /*                                                                               \
            * [1.75, 2.0]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 1.875) / (x +            \
            * 1.875 - 2) on [1.75, 2.0] as a degree 60 Chebyshev interpolant from           \
            * MPFR                                                                          \
            * relative error 2^-31.2                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.8688dep-2),  float_f(0x1.67b6ap-30),  float_f(0x1.5c7fcep-2),       \
            float_f(-0x1.3692e8p-4), float_f(0x1.960772p-6),  float_f(-0x1.374662p-7),      \
            float_f(0x1.803f38p-9),  float_f(-0x1.0030e6p-8), float_f(0x1.49292ep-4),       \
            float_f(0x1.4b000ap-3),  float_f(-0x1.0aa9eap+1), float_f(-0x1.0dfa08p+2),      \
        }, /*                                                                               \
            * [2.0, 2.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.125) / (x +            \
            * 2.125 - 2) on [2.0, 2.25] as a degree 60 Chebyshev interpolant from           \
            * MPFR                                                                          \
            * relative error 2^-31.4                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.d92b3p-2),   float_f(0x1.58385p-29),  float_f(0x1.39e57p-2),        \
            float_f(-0x1.edc4d2p-5), float_f(0x1.1b7e3cp-6),  float_f(-0x1.7d561ap-8),      \
            float_f(0x1.056838p-10), float_f(-0x1.411b58p-9), float_f(0x1.64ed3cp-4),       \
            float_f(0x1.f6f478p-4),  float_f(-0x1.22ed2p+1),  float_f(-0x1.9c1f04p+1),      \
        }, /*                                                                               \
            * [2.25, 2.5]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.375) on                \
            * [2.25, 2.5] as a degree 60 Chebyshev interpolant from MPFR                    \
            * relative error 2^-28.9                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.9b07ccp-3), float_f(-0x1.454fc4p-28), float_f(0x1.47a642p-1),       \
            float_f(0x1.0b2196p-2), float_f(-0x1.6c3712p-5),  float_f(0x1.70f9dep-7),       \
            float_f(-0x1.915c4p-8), float_f(-0x1.06d286p-6),  float_f(0x1.b68f4ep-3),       \
            float_f(0x1.4d10dp+0),  float_f(-0x1.692ee4p+2),  float_f(-0x1.10d0bep+5),      \
        }, /*                                                                               \
            * [2.5, 2.75]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.625) on [2.5,          \
            * 2.75] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-29.5                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.815d9ep-2),  float_f(-0x1.d5314p-30), float_f(0x1.867d72p-1),       \
            float_f(0x1.d99598p-3),  float_f(-0x1.1f3e6ep-5), float_f(0x1.042616p-7),       \
            float_f(-0x1.6b5596p-8), float_f(-0x1.b3897p-7),  float_f(0x1.0cec3ep-2),       \
            float_f(0x1.0ec816p+0),  float_f(-0x1.b9541cp+2), float_f(-0x1.bbf63ep+4),      \
        }, /*                                                                               \
            * [2.75, 3.0]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 2.875) on                \
            * [2.75, 3.0] as a degree 60 Chebyshev interpolant from MPFR                    \
            * relative error 2^-30.4                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.29707p-1),   float_f(0x1.45fdap-26),  float_f(0x1.be8d84p-1),       \
            float_f(0x1.a9236ep-3),  float_f(-0x1.d0c638p-6), float_f(0x1.7506ap-8),        \
            float_f(0x1.7d6dccp-10), float_f(0x1.2f084cp-7),  float_f(-0x1.b90354p-3),      \
            float_f(-0x1.58af3ap-1), float_f(0x1.691b1ep+2),  float_f(0x1.19dd66p+4),       \
        }, /*                                                                               \
            * [3.0, 3.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                         \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.125; 0.125], floating, relative), F = lgamma(x + 3.125) on [3.0,          \
            * 3.25] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-34.5                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.9f8114p-1),   float_f(-0x1.3670bp-27), float_f(0x1.f124ep-1),       \
            float_f(0x1.819814p-3),   float_f(-0x1.7ef316p-6), float_f(0x1.1a8028p-8),      \
            float_f(-0x1.3460b6p-10), float_f(-0x1.f89b2p-13), float_f(0x1.206b8ep-6),      \
            float_f(0x1.2b3672p-5),   float_f(-0x1.d9f4f2p-2), float_f(-0x1.f1db24p-1),     \
        }, /*                                                                               \
            * [3.25, 4.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                        \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.5; 0.5], floating, relative), F = lgamma(x + 3.75) on [3.25,              \
            * 4.25] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-28.7                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.7c9ff2p+0),   float_f(0x1.d7512p-28),  float_f(0x1.2ebac6p+0),      \
            float_f(0x1.38ab0cp-3),   float_f(-0x1.f97cc8p-7), float_f(0x1.2fdd2ap-9),      \
            float_f(-0x1.9ce41ap-12), float_f(0x1.e5f90ap-14), float_f(-0x1.06312ap-13),    \
            float_f(-0x1.4644b8p-13), float_f(0x1.7172c4p-13), float_f(0x1.12cb0cp-12),     \
        }, /*                                                                               \
            * [4.25, 5.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                        \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.5; 0.5], floating, relative), F = lgamma(x + 4.75) on [4.25,              \
            * 5.25] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-30.2                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.677f44p+1),   float_f(0x1.5758bcp-24), float_f(0x1.72ff0ap+0),      \
            float_f(0x1.dfb35ap-4),   float_f(-0x1.2a573cp-7), float_f(0x1.14b8d8p-10),     \
            float_f(-0x1.14440cp-13), float_f(0x1.3b5226p-15), float_f(-0x1.38635p-14),     \
            float_f(-0x1.2ad188p-14), float_f(0x1.e68edcp-14), float_f(0x1.ef1dd2p-14),     \
        }, /*                                                                               \
            * [5.25, 6.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                        \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.5; 0.5], floating, relative), F = lgamma(x + 5.75) on [5.25,              \
            * 6.25] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-30.1                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.177846p+2),   float_f(0x1.141204p-23),  float_f(0x1.a8e416p+0),     \
            float_f(0x1.84ee22p-4),   float_f(-0x1.889ffep-8),  float_f(0x1.297cc4p-11),    \
            float_f(-0x1.789928p-14), float_f(-0x1.9108f2p-17), float_f(0x1.fef2ecp-14),    \
            float_f(0x1.8eb336p-14),  float_f(-0x1.a64ff2p-13), float_f(-0x1.4666acp-13),   \
        }, /*                                                                               \
            * [6.25, 7.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                        \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.5; 0.5], floating, relative), F = lgamma(x + 6.75) on [6.25,              \
            * 7.25] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-31.9                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.876b2ap+2),   float_f(0x1.f2bfd8p-24), float_f(0x1.d569a8p+0),      \
            float_f(0x1.46fcb6p-4),   float_f(-0x1.15e97p-8),  float_f(0x1.60d72p-12),      \
            float_f(-0x1.70b21ep-16), float_f(0x1.527b3ep-17), float_f(-0x1.95cb52p-15),    \
            float_f(-0x1.0899e2p-15), float_f(0x1.499b22p-14), float_f(0x1.b0180cp-15),     \
        }, /*                                                                               \
            * [7.25, 8.25]: fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10|],                        \
            * [|48,single,single,single,single,single,single,single,single,single,single|], \
            * [-0.5; 0.5], floating, relative), F = lgamma(x + 7.75) on [7.25,              \
            * 8.25] as a degree 60 Chebyshev interpolant from MPFR                          \
            * relative error 2^-31.1                                                        \
            */                                                                              \
        {                                                                                   \
            float_f(0x1.00d08ep+3),   float_f(0x1.038b3p-24),  float_f(0x1.fb56b2p+0),      \
            float_f(0x1.1a09b8p-4),   float_f(-0x1.9deaeap-9), float_f(0x1.c4012ap-13),     \
            float_f(0x1.b872bap-18),  float_f(0x1.ee60ccp-17), float_f(-0x1.e5c782p-14),    \
            float_f(-0x1.03ba6ap-14), float_f(0x1.8d1efep-13), float_f(0x1.a83ee4p-14),     \
        },
#if defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
static const double lg_coef[LG_K + LG_MID_K][LG_N + 2] = { LG_COEF_LIST };
#else
static const float_t lg_coef[LG_K + LG_MID_K][LG_N + 2] = { LG_COEF_LIST };
#endif

/* With double in hardware, evaluate in double */
#if defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8
#include "lgamma_kernel_dbl_inc.c"
#else
#include "lgamma_kernel_inc.c"
#endif

#endif
