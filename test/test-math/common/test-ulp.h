/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2025 Keith Packard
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

#include <sys/types.h>

/*
 * Largest error, in ulps, allowed for each function and format: one
 * bound for every picolibc code path and target, measured as the
 * maximum over the test suites. A target needing more is a libm bug
 * (notes/open-bugs.md), not a reason for a larger bound here. The
 * second table holds the host libm's bounds for the -native tests.
 */

#ifdef __PICOLIBC__

/* bound w where double is float: float functions then run in float pairs */
#if __DBL_MANT_DIG__ == __FLT_MANT_DIG__
#define DOUBLE_IS_FLOAT(n, w) (w)
#else
#define DOUBLE_IS_FLOAT(n, w) (n)
#endif

static TEST_CONST math_ulps_t math_ulps[] = {
    /* Trig functions */
    { .name = "acos",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "acosh",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "acospi",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "asin",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "asinh",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "asinpi",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 0 },
    { .name = "atan",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "atan2",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "atanh",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "atanpi",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "atan2pi",            .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 0 },
    { .name = "cos",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "sincos_cos",         .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "cosh",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "cospi",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "sin",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "sincos_sin",         .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "sinh",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "sinpi",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "tan",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "tanh",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "tanpi",              .b32 = 1,                     .b64 = 1, .b80 = 0, .b128 = 1 },

    /* Exp/log functions */
    { .name = "compoundn",          .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "exp",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "exp10",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "pow10",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "exp2",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "expm1",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "exp10m1",            .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "exp2m1",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "log10",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 0 },
    { .name = "logp1",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 0 },
    { .name = "log1p",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 0 },
    { .name = "log10p1",            .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "log2p1",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "log2",               .b32 = 1,                     .b64 = 1, .b80 = 0, .b128 = 0 },
    { .name = "log",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "pow",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "pown",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "powr",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "rootn",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },

    /* Narrowing functions */
    { .name = "dadd",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "dsub",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "dmul",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "ddiv",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "dfma",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "dsqrt",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fadd",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fsub",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmul",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fdiv",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "ffma",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fsqrt",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },

    /* Misc functions */
    { .name = "cbrt",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "ceil",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "copysign",           .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "canonicalize_value", .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fabs",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "drem",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "erf",                .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "erfc",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "fdim",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fma",                .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "finite",             .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "floor",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmax",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmaximum",           .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmaximum_mag",       .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmaximum_mag_num",   .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmaximum_num",       .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmin",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fminimum",           .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fminimum_mag",       .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fminimum_mag_num",   .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fminimum_num",       .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fmod",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "hypot",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "ilogb",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "llogb",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "isinf",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "fpclassify",         .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "isfinite",           .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "isnan",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "isnormal",           .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "j0",                 .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "j1",                 .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "jn",                 .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "ldexp",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "llrint",             .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "llround",            .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "logb",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "lrint",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "lround",             .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "nearbyint",          .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "nextafter",          .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "nexttoward",         .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "nextup",             .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "nextdown",           .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "rint",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "scalb",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "scalbn",             .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "trunc",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "y0",                 .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "y1",                 .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "yn",                 .b32 = DOUBLE_IS_FLOAT(1, 2), .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "lgamma",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "lgamma_r_value",     .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "gamma",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "remainder",          .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "remquo_rem",         .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "remquo_quo",         .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "round",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "roundeven",          .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "rsqrt",              .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "setpayload",         .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "setpayloadsig",      .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "sqrt",               .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "tgamma",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "totalorder",         .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },
    { .name = "totalordermag",      .b32 = 0,                     .b64 = 0, .b80 = 0, .b128 = 0 },

    /* Complex trig functions */
    { .name = "cacos",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "cacosh",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "casin",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "casinh",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "catan",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "catanh",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "ccos",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "ccosh",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "csin",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "csinh",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "ctan",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "ctanh",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },

    /* Complex exp/log functions */
    { .name = "cexp",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "clog",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "clog10",             .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
    { .name = "cpow",               .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },

    /* Complex misc functions */
    { .name = "csqrt",              .b32 = 1,                     .b64 = 1, .b80 = 1, .b128 = 1 },
};

#else /* __PICOLIBC__ */

static TEST_CONST math_ulps_t math_ulps[] = {
    /* Trig functions */
    { .name = "acos",               .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "acosh",              .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 1       },
    { .name = "acospi",             .b32 = 0,       .b64 = 1,       .b80 = 2,       .b128 = 1       },
    { .name = "asin",               .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "asinh",              .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 1       },
    { .name = "asinpi",             .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "atan",               .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "atan2",              .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 2       },
    { .name = "atanh",              .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 1       },
    { .name = "atanpi",             .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 2       },
    { .name = "atan2pi",            .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 2       },
    { .name = "cos",                .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "sincos_cos",         .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "cosh",               .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "cospi",              .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "sin",                .b32 = 1,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "sinpi",              .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "sincos_sin",         .b32 = 1,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "sinh",               .b32 = 0,       .b64 = 1,       .b80 = 2,       .b128 = 1       },
    { .name = "tan",                .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "tanh",               .b32 = 0,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "tanpi",              .b32 = 0,       .b64 = 2,       .b80 = 2,       .b128 = 2       },

    /* Exp/log functions */
    { .name = "compoundn",          .b32 = 1,       .b64 = 23,      .b80 = 2,       .b128 = 1       },
    { .name = "exp",                .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 0       },
    { .name = "exp10",              .b32 = 1,       .b64 = 0,       .b80 = 1,       .b128 = 2       },
    { .name = "pow10",              .b32 = 1,       .b64 = 0,       .b80 = 1,       .b128 = 2       },
    { .name = "exp2",               .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "expm1",              .b32 = 0,       .b64 = 1,       .b80 = 2,       .b128 = 1       },
    { .name = "exp10m1",            .b32 = 0,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "exp2m1",             .b32 = 0,       .b64 = 1,       .b80 = 2,       .b128 = 1       },
    { .name = "log",                .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "log10",              .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "logp1",              .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 2       },
    { .name = "log1p",              .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 2       },
    { .name = "log10p1",            .b32 = 0,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "log2p1",             .b32 = 0,       .b64 = 1,       .b80 = 2,       .b128 = 2       },
    { .name = "log2",               .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "pow",                .b32 = 1,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "pown",               .b32 = 1,       .b64 = 1,       .b80 = 3,       .b128 = 2       },
    { .name = "powr",               .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "rootn",              .b32 = 1,       .b64 = 1,       .b80 = 2,       .b128 = 2       },

    { .name = "dadd",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "dsub",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "dmul",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "ddiv",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "dfma",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "dsqrt",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fadd",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fsub",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmul",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fdiv",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "ffma",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fsqrt",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },

    /* Misc functions */
    { .name = "cbrt",               .b32 = 0,       .b64 = 3,       .b80 = 1,       .b128 = 1       },
    { .name = "ceil",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "copysign",           .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "canonicalize_value", .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fabs",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "drem",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "erf",                .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "erfc",               .b32 = 0,       .b64 = 0,       .b80 = 1,       .b128 = 1       },
    { .name = "fdim",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fma",                .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "finite",             .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "floor",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmax",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmaximum",           .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmaximum_mag",       .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmaximum_mag_num",   .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmaximum_num",       .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmin",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fminimum",           .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fminimum_mag",       .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fminimum_mag_num",   .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fminimum_num",       .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fmod",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "hypot",              .b32 = 1,       .b64 = 1,       .b80 = 0,       .b128 = 1       },
    { .name = "ilogb",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "llogb",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "isinf",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "fpclassify",         .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "isfinite",           .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "isnan",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "isnormal",           .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "j0",                 .b32 = 9,       .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },
    { .name = "j1",                 .b32 = 9,       .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },
    { .name = "jn",                 .b32 = MAX_ULP, .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },
    { .name = "ldexp",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "llrint",             .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "llround",            .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "logb",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "lrint",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "lround",             .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "nearbyint",          .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "nextafter",          .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "nexttoward",         .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "nextup",             .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "nextdown",           .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "rint",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "scalb",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "scalbn",             .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "trunc",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "y0",                 .b32 = 9,       .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },
    { .name = "y1",                 .b32 = 9,       .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },
    { .name = "yn",                 .b32 = MAX_ULP, .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },
    { .name = "remainder",          .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "remquo_rem",         .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "remquo_quo",         .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "round",              .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "roundeven",          .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "rsqrt",              .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "lgamma",             .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 3       },
    { .name = "lgamma_r_value",     .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 3       },
    { .name = "gamma",              .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 3       },
    { .name = "setpayload",         .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "setpayloadsig",      .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "sqrt",               .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 1       },
    { .name = "tgamma",             .b32 = 0,       .b64 = 0,       .b80 = 2,       .b128 = 2       },
    { .name = "totalorder",         .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },
    { .name = "totalordermag",      .b32 = 0,       .b64 = 0,       .b80 = 0,       .b128 = 0       },

    /* Narrowing functions */

    /* Complex trig functions */
    { .name = "cacos",              .b32 = 1,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "cacosh",             .b32 = 1,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "casin",              .b32 = 2,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "casinh",             .b32 = 2,       .b64 = 3,       .b80 = 2,       .b128 = 3       },
    { .name = "catan",              .b32 = 2,       .b64 = 3,       .b80 = 3,       .b128 = 3       },
    { .name = "catanh",             .b32 = 2,       .b64 = 3,       .b80 = 2,       .b128 = 2       },
    { .name = "ccos",               .b32 = 2,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "ccosh",              .b32 = 2,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "csin",               .b32 = 2,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "csinh",              .b32 = 2,       .b64 = 2,       .b80 = 2,       .b128 = 2       },
    { .name = "ctan",               .b32 = 2,       .b64 = 3,       .b80 = 3,       .b128 = 3       },
    { .name = "ctanh",              .b32 = 2,       .b64 = 3,       .b80 = 3,       .b128 = 3       },

    /* Complex exp/log functions */
    { .name = "cexp",               .b32 = 2,       .b64 = 2,       .b80 = 1,       .b128 = 2       },
    { .name = "clog",               .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 1       },
    { .name = "clog10",             .b32 = 2,       .b64 = 1,       .b80 = 2,       .b128 = 2       },
    { .name = "cpow",               .b32 = MAX_ULP, .b64 = MAX_ULP, .b80 = MAX_ULP, .b128 = MAX_ULP },

    /* Complex misc functions */
    { .name = "csqrt",              .b32 = 1,       .b64 = 1,       .b80 = 1,       .b128 = 2       },
};

#endif /* __PICOLIBC__ */
