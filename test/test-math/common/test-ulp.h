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
 * Largest error, in ulps, allowed for each function in binary32,
 * binary64, binary80 and binary128, as PH(picolibc, host libm). The
 * picolibc bound covers every code path and target, measured as the
 * maximum over the test suites; a target needing more is a libm bug
 * (notes/open-bugs.md), not a reason for a larger bound here. The
 * host bound is for the -native tests. ANY allows any error.
 */

#define ANY MAX_ULP

static TEST_CONST math_ulps_t math_ulps[] = {
    /* Trig functions */
    { "acos",               PH(1, 0),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "acosh",              PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 2)   },
    { "acospi",             PH(1, 0),   PH(1, 1),   PH(1, 2),   PH(1, 1)   },
    { "asin",               PH(1, 0),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "asinh",              PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 1)   },
    { "asinpi",             PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "atan",               PH(1, 0),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "atan2",              PH(1, 0),   PH(1, 0),   PH(1, 1),   PH(1, 2)   },
    { "atanh",              PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 1)   },
    { "atanpi",             PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 2)   },
    { "atan2pi",            PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 2)   },
    { "cos",                PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "sincos_cos",         PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "cosh",               PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "cospi",              PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "sin",                PH(1, 1),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "sincos_sin",         PH(1, 1),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "sinh",               PH(1, 0),   PH(1, 1),   PH(1, 2),   PH(1, 1)   },
    { "sinpi",              PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "tan",                PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "tanh",               PH(1, 0),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "tanpi",              PH(1, 0),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },

    /* Exp/log functions */
    { "compoundn",          PH(1, 28),  PH(1, 226), PH(1, 2),   PH(1, 1)   },
    { "exp",                PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "exp10",              PH(1, 1),   PH(1, 0),   PH(1, 1),   PH(1, 2)   },
    { "pow10",              PH(1, 1),   PH(1, 0),   PH(1, 1),   PH(1, 2)   },
    { "exp2",               PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "expm1",              PH(1, 0),   PH(1, 1),   PH(1, 2),   PH(1, 1)   },
    { "exp10m1",            PH(1, 0),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "exp2m1",             PH(1, 0),   PH(1, 2),   PH(1, 2),   PH(1, 1)   },
    { "log10",              PH(1, 0),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "logp1",              PH(1, 0),   PH(1, 1),   PH(1, 2),   PH(1, 2)   },
    { "log1p",              PH(1, 0),   PH(1, 1),   PH(1, 2),   PH(1, 2)   },
    { "log10p1",            PH(1, 0),   PH(1, 2),   PH(1, 1),   PH(1, 1)   },
    { "log2p1",             PH(1, 0),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "log2",               PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "log",                PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "pow",                PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "pown",               PH(1, 1),   PH(1, 1),   PH(1, 3),   PH(1, 2)   },
    { "powr",               PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "rootn",              PH(1, 1),   PH(1, 1),   PH(1, 2),   PH(1, 2)   },

    /* Narrowing functions */
    { "dadd",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "dsub",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "dmul",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "ddiv",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "dfma",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "dsqrt",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fadd",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fsub",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmul",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fdiv",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "ffma",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fsqrt",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },

    /* Misc functions */
    { "cbrt",               PH(0, 0),   PH(0, 3),   PH(0, 1),   PH(0, 1)   },
    { "ceil",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "copysign",           PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "canonicalize_value", PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fabs",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "drem",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "erf",                PH(1, 0),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "erfc",               PH(1, 0),   PH(1, 0),   PH(1, 1),   PH(1, 1)   },
    { "fdim",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fma",                PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "finite",             PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "floor",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmax",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmaximum",           PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmaximum_mag",       PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmaximum_mag_num",   PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmaximum_num",       PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmin",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fminimum",           PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fminimum_mag",       PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fminimum_mag_num",   PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fminimum_num",       PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fmod",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "hypot",              PH(0, 1),   PH(0, 1),   PH(0, 1),   PH(0, 1)   },
    { "ilogb",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "llogb",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "isinf",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "fpclassify",         PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "isfinite",           PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "isnan",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "isnormal",           PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "j0",                 PH(1, 9),   PH(1, ANY), PH(1, ANY), PH(1, ANY) },
    { "j1",                 PH(1, 9),   PH(1, ANY), PH(1, ANY), PH(1, ANY) },
    { "jn",                 PH(1, ANY), PH(1, ANY), PH(1, ANY), PH(1, ANY) },
    { "ldexp",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "llrint",             PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "llround",            PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "logb",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "lrint",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "lround",             PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "nearbyint",          PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "nextafter",          PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "nexttoward",         PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "nextup",             PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "nextdown",           PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "rint",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "scalb",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "scalbn",             PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "trunc",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "y0",                 PH(1, 9),   PH(1, ANY), PH(1, ANY), PH(1, ANY) },
    { "y1",                 PH(1, 9),   PH(1, ANY), PH(1, ANY), PH(1, ANY) },
    { "yn",                 PH(1, ANY), PH(1, ANY), PH(1, ANY), PH(1, ANY) },
    { "lgamma",             PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 3)   },
    { "lgamma_r_value",     PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 3)   },
    { "gamma",              PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 3)   },
    { "remainder",          PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "remquo_rem",         PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "remquo_quo",         PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "round",              PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "roundeven",          PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "rsqrt",              PH(0, 1),   PH(0, 1),   PH(0, 1),   PH(0, 1)   },
    { "setpayload",         PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "setpayloadsig",      PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "sqrt",               PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 1)   },
    { "tgamma",             PH(1, 0),   PH(1, 0),   PH(1, 2),   PH(1, 3)   },
    { "totalorder",         PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },
    { "totalordermag",      PH(0, 0),   PH(0, 0),   PH(0, 0),   PH(0, 0)   },

    /* Complex trig functions */
    { "cacos",              PH(1, 1),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "cacosh",             PH(1, 1),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "casin",              PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "casinh",             PH(1, 2),   PH(1, 3),   PH(1, 2),   PH(1, 3)   },
    { "catan",              PH(1, 2),   PH(1, 3),   PH(1, 3),   PH(1, 3)   },
    { "catanh",             PH(1, 2),   PH(1, 3),   PH(1, 2),   PH(1, 2)   },
    { "ccos",               PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "ccosh",              PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "csin",               PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "csinh",              PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "ctan",               PH(1, 2),   PH(1, 3),   PH(1, 3),   PH(1, 3)   },
    { "ctanh",              PH(1, 2),   PH(1, 4),   PH(1, 3),   PH(1, 3)   },

    /* Complex exp/log functions */
    { "cexp",               PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "clog",               PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 1)   },
    { "clog10",             PH(1, 2),   PH(1, 2),   PH(1, 2),   PH(1, 2)   },
    { "cpow",               PH(1, ANY), PH(1, ANY), PH(1, ANY), PH(1, ANY) },

    /* Complex misc functions */
    { "csqrt",              PH(1, 1),   PH(1, 1),   PH(1, 1),   PH(1, 2)   },
};
