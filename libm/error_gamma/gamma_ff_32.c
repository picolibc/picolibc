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

/* the float pair pieces of Gamma and lgamma, for float without double hardware */
#if defined(float_t) && !defined(__MATHF_FIXED)               \
    && !(defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8)

#define LG_W0     float_f(0.4189385332046727417803297364056176398614) /* log(2 pi) / 2 - 1/2 */
#define LG_STIR_N 4

/*
 * W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t + log(2 pi) / 2) = t
 * P(t^2), P from Sollya:
 * fpminimax(F, [|0,1,2,3,4|], [|single,single,single,single,single|],
 * [8.271806125530277e-25; 0.015625], floating, relative), F =
 * W(sqrt(x))/sqrt(x), W(t) = lgamma(1/t) - ((1/t - 1/2) log(1/t) - 1/t +
 * log(2 pi)/2), in x = t^2 as a degree 60 Chebyshev interpolant from MPFR
 * relative error 2^-25.0
 */
static const float_t lg_stir_coef[LG_STIR_N + 1] = {
    float_f(0x1.555556p-4),  float_f(-0x1.6c5deap-9), float_f(0x1.50313ap-10),
    float_f(-0x1.5ab0dap-5), float_f(0x1.301c8ap+0),
};

/* the rest of LG_W0 = log(2 pi) / 2 - 1/2 */
#define LG_W0_LO float_f(-0x1.e6d052p-27)

/* Stirling's product splits x / 2^24 above 2^100 */
#define LG_SPLIT_MAX   float_f(0x1p100)
#define LG_SPLIT_SCALE float_f(0x1p-24)

/*
 * Gamma(y) for y in [1, 2] = 1 + (y - 1) Q(y - 1.5), Q from Sollya, the
 * first LG_GAM_M coefficients as float pairs:
 * fpminimax(F, [|0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20|],
 * [|48,48,48,48,48,48,48,48,48,48,48,48,48,48,single,single,single,single,single,single,single|],
 * [-0.5; 0.5], floating, absolute), F = (Gamma(x + 1.5) - 1) / (x + 0.5)
 * as a degree 60 Chebyshev interpolant from MPFR
 * absolute error 2^-51.3
 */
#define LG_GAM_N 20
#define LG_GAM_M 14
static const ff_t lg_gam_ff[LG_GAM_M] = {
    { float_f(-0x1.d203b8p-3), float_f(0x1.b4ef6cp-28)  },
    { float_f(0x1.0a1f2cp-1),  float_f(0x1.611dccp-26)  },
    { float_f(-0x1.ade5f6p-3), float_f(-0x1.d7e9p-28)   },
    { float_f(0x1.a4512cp-3),  float_f(0x1.b8b14p-32)   },
    { float_f(-0x1.f05562p-4), float_f(-0x1.8bf0ep-30)  },
    { float_f(0x1.659924p-4),  float_f(0x1.e83004p-29)  },
    { float_f(-0x1.d61f26p-5), float_f(0x1.1e827p-30)   },
    { float_f(0x1.3d9ea2p-5),  float_f(-0x1.c25e5p-32)  },
    { float_f(-0x1.a7d4f2p-6), float_f(0x1.d57ffp-31)   },
    { float_f(0x1.1b511ep-6),  float_f(0x1.999fccp-31)  },
    { float_f(-0x1.7a22p-7),   float_f(0x1.32658cp-32)  },
    { float_f(0x1.f8a73p-8),   float_f(0x1.70708p-35)   },
    { float_f(-0x1.509322p-8), float_f(-0x1.6bb798p-34) },
    { float_f(0x1.bf6e16p-9),  float_f(0x1.5518fp-35)   },
};
static const float_t lg_gam_f[LG_GAM_N + 1 - LG_GAM_M] = {
    float_f(-0x1.2a4f1ep-9),  float_f(0x1.9ce0fp-10),   float_f(-0x1.13ac04p-10),
    float_f(0x1.0f82e2p-11),  float_f(-0x1.658d2ap-12), float_f(0x1.2238a6p-11),
    float_f(-0x1.877754p-12),
};

/*
 * Gamma(y) for y = GAM_Y0F + 1/2 + s in [1, 2], 1 + t Q(s) with t = s +
 * 1/2, the first m coefficients of Q as pairs; lgamma takes all
 * LG_GAM_M, tgamma fewer
 */
#define GAM_Y0F 1
static __always_inline ff_t
gam_poly(ff_t s, int m)
{
    ff_t    q, t, l;
    float_t sq = s.hi;
    int     k;

    t = f_add_f(s.hi, float_f(0.5));
    t.lo += s.lo;
    q.hi = lg_gam_f[LG_GAM_N - LG_GAM_M];
#pragma GCC unroll 32
    for (k = LG_GAM_N - 1; k >= LG_GAM_M; k--)
        q.hi = lg_gam_f[k - LG_GAM_M] + sq * q.hi;
    for (; k >= m; k--)
        q.hi = lg_gam_ff[k].hi + sq * q.hi;
    q.lo = float_f(0.0);
    for (k = m - 1; k >= 0; k--)
        q = ff_add_ff_fast(lg_gam_ff[k], ff_mul_f_fast(q, sq));
    q = ff_mul_ff_fast(q, t);
    l = f_add_f_fast(float_f(1.0), q.hi);
    l.lo += q.lo;
    return l;
}

#include "../exponential/log_core_32.h"
#include "gamma_ff_inc.c"

#endif
