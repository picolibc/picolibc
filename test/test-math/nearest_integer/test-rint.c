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

/*
 * rint and nearbyint in each rounding mode, ties to even in
 * round-to-nearest, and round, which always rounds ties away from
 * zero. rint raises inexact when the result differs from the
 * argument; nearbyint never does.
 */

#include <math.h>
#include <fenv.h>
#include <stdio.h>
#include <stdbool.h>
#include "../../test-denorm.h"
#include "test-math-group.h"

#ifdef __sh__
#if !(defined(__SH4__) || defined(__SH4_SINGLE__) || defined(__SH4_SINGLE_ONLY__))
/* The GDB simulator has no FPU rounding modes or exceptions */
#define GDB_SIMULATOR
#endif
#endif

#define N_MODES 4

static const int modes[N_MODES] = {
#ifdef FE_TONEAREST
    FE_TONEAREST,
#else
    -1,
#endif
#ifdef FE_UPWARD
    FE_UPWARD,
#else
    -1,
#endif
#ifdef FE_DOWNWARD
    FE_DOWNWARD,
#else
    -1,
#endif
#ifdef FE_TOWARDZERO
    FE_TOWARDZERO,
#else
    -1,
#endif
};

static const char * const mode_names[N_MODES] = { "tonearest", "upward", "downward", "towardzero" };

/* x, rint(x) in each mode, round(x) */
struct dcase {
    double x, r[N_MODES], round;
};

static const struct dcase dcases[] = {
    { 0.25,                 { 0.0, 1.0, 0.0, 0.0 },                                              0.0     },
    { 0.5,                  { 0.0, 1.0, 0.0, 0.0 },                                              1.0     },
    { 0.75,                 { 1.0, 1.0, 0.0, 0.0 },                                              1.0     },
    { 1.5,                  { 2.0, 2.0, 1.0, 1.0 },                                              2.0     },
    { 2.5,                  { 2.0, 3.0, 2.0, 2.0 },                                              3.0     },
    { 3.0,                  { 3.0, 3.0, 3.0, 3.0 },                                              3.0     },
    { -0.25,                { -0.0, -0.0, -1.0, -0.0 },                                          -0.0    },
    { -0.5,                 { -0.0, -0.0, -1.0, -0.0 },                                          -1.0    },
    { -1.5,                 { -2.0, -1.0, -2.0, -1.0 },                                          -2.0    },
    { -2.5,                 { -2.0, -2.0, -3.0, -2.0 },                                          -3.0    },
#if __DBL_MANT_DIG__ == 53
    { 0x1.fffffffffffffp51,
     { 0x1p52, 0x1p52, 0x1.ffffffffffffep51, 0x1.ffffffffffffep51 },
     0x1p52                                                                                              },
    { 0x1.0000000000001p52,
     { 0x1.0000000000001p52, 0x1.0000000000001p52, 0x1.0000000000001p52, 0x1.0000000000001p52 },
     0x1.0000000000001p52                                                                                },
    { 0x1p300,              { 0x1p300, 0x1p300, 0x1p300, 0x1p300 },                              0x1p300 },
#endif
    { 0.0,                  { 0.0, 0.0, 0.0, 0.0 },                                              0.0     },
    { -0.0,                 { -0.0, -0.0, -0.0, -0.0 },                                          -0.0    },
#if __DBL_MANT_DIG__ == 53
    { 0x1p-1074,            { 0.0, 1.0, 0.0, 0.0 },                                              0.0     },
#endif
};

struct fcase {
    float x, r[N_MODES], round;
};

static const struct fcase fcases[] = {
    { 0.25f,          { 0.0f, 1.0f, 0.0f, 0.0f },                           0.0f     },
    { 0.5f,           { 0.0f, 1.0f, 0.0f, 0.0f },                           1.0f     },
    { 1.5f,           { 2.0f, 2.0f, 1.0f, 1.0f },                           2.0f     },
    { 2.5f,           { 2.0f, 3.0f, 2.0f, 2.0f },                           3.0f     },
    { -0.5f,          { -0.0f, -0.0f, -1.0f, -0.0f },                       -1.0f    },
    { -2.5f,          { -2.0f, -2.0f, -3.0f, -2.0f },                       -3.0f    },
    { 0x1.fffffep22f, { 0x1p23f, 0x1p23f, 0x1.fffffcp22f, 0x1.fffffcp22f }, 0x1p23f  },
    { 0x1p100f,       { 0x1p100f, 0x1p100f, 0x1p100f, 0x1p100f },           0x1p100f },
    { -0.0f,          { -0.0f, -0.0f, -0.0f, -0.0f },                       -0.0f    },
};

static bool
same(double a, double b)
{
    return a == b && signbit(a) == signbit(b);
}

static bool
samef(float a, float b)
{
    return a == b && signbit(a) == signbit(b);
}

/* whether this run can test mode m and the inexact exception */
static bool
mode_ok(int m, bool is_float)
{
    if (modes[m] == -1)
        return false;
#ifdef GDB_SIMULATOR
    if (m != 0)
        return false;
#endif
#ifdef __DOUBLE_NOROUND
    if (!is_float && m != 0)
        return false;
#endif
#ifdef __FLOAT_NOROUND
    if (is_float && m != 0)
        return false;
#endif
    (void)is_float;
    return fesetround(modes[m]) == 0;
}

static bool
check_inexact(bool is_float)
{
    (void)is_float;
#if !defined(FE_INEXACT) || defined(GDB_SIMULATOR)
    return false;
#else
#ifdef __DOUBLE_NOEXCEPT
    if (!is_float)
        return false;
#endif
#ifdef __FLOAT_NOEXCEPT
    if (is_float)
        return false;
#endif
    return (math_errhandling & MATH_ERREXCEPT) != 0;
#endif
}

#ifndef FE_INEXACT
#define FE_INEXACT 0
#endif

static volatile double vd;
static volatile float  vf;

int
main(void)
{
    int    ret = 0;
    size_t i;
    int    m;

    for (m = 0; m < N_MODES; m++) {
        bool exc = check_inexact(false);

        if (!mode_ok(m, false))
            continue;
        for (i = 0; i < sizeof(dcases) / sizeof(dcases[0]); i++) {
            const struct dcase *c = &dcases[i];
            double              r;
            bool                inexact;

            if (skip_denorm(c->x))
                continue;
            vd = c->x;
            feclearexcept(FE_INEXACT);
            r = rint(vd);
            inexact = fetestexcept(FE_INEXACT) != 0;
            if (!same(r, c->r[m])) {
                printf("rint(%a) %s: %a want %a\n", c->x, mode_names[m], r, c->r[m]);
                ret = 1;
            }
            if (exc && inexact != (r != c->x)) {
                printf("rint(%a) %s: inexact %d\n", c->x, mode_names[m], inexact);
                ret = 1;
            }
            feclearexcept(FE_INEXACT);
            r = nearbyint(vd);
            inexact = fetestexcept(FE_INEXACT) != 0;
            if (!same(r, c->r[m])) {
                printf("nearbyint(%a) %s: %a want %a\n", c->x, mode_names[m], r, c->r[m]);
                ret = 1;
            }
            if (exc && inexact) {
                printf("nearbyint(%a) %s: raised inexact\n", c->x, mode_names[m]);
                ret = 1;
            }
            r = round(vd);
            if (!same(r, c->round)) {
                printf("round(%a) %s: %a want %a\n", c->x, mode_names[m], r, c->round);
                ret = 1;
            }
        }
    }
    for (m = 0; m < N_MODES; m++) {
        bool exc = check_inexact(true);

        if (!mode_ok(m, true))
            continue;
        for (i = 0; i < sizeof(fcases) / sizeof(fcases[0]); i++) {
            const struct fcase *c = &fcases[i];
            float               r;
            bool                inexact;

            if (skip_denorm(c->x))
                continue;
            vf = c->x;
            feclearexcept(FE_INEXACT);
            r = rintf(vf);
            inexact = fetestexcept(FE_INEXACT) != 0;
            if (!samef(r, c->r[m])) {
                printf("rintf(%a) %s: %a want %a\n", (double)c->x, mode_names[m], (double)r,
                       (double)c->r[m]);
                ret = 1;
            }
            if (exc && inexact != (r != c->x)) {
                printf("rintf(%a) %s: inexact %d\n", (double)c->x, mode_names[m], inexact);
                ret = 1;
            }
            feclearexcept(FE_INEXACT);
            r = nearbyintf(vf);
            inexact = fetestexcept(FE_INEXACT) != 0;
            if (!samef(r, c->r[m])) {
                printf("nearbyintf(%a) %s: %a want %a\n", (double)c->x, mode_names[m], (double)r,
                       (double)c->r[m]);
                ret = 1;
            }
            if (exc && inexact) {
                printf("nearbyintf(%a) %s: raised inexact\n", (double)c->x, mode_names[m]);
                ret = 1;
            }
            r = roundf(vf);
            if (!samef(r, c->round)) {
                printf("roundf(%a) %s: %a want %a\n", (double)c->x, mode_names[m], (double)r,
                       (double)c->round);
                ret = 1;
            }
        }
    }
#ifdef FE_TONEAREST
    fesetround(FE_TONEAREST);
#endif
    return ret;
}
