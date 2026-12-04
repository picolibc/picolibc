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
#define WANT_FLOAT32
#include "local-libm.h"

#if defined(float_t) && !defined(__MATHF_FIXED) && defined(__HAVE_HW_DOUBLE) \
    && __SIZEOF_DOUBLE__ == 8

/* log10(2)/32 in pieces of 11, 11 and 24 bits, from MPFR */
#define EXP10_LG2N1   float_f(0x1.344p-7)
#define EXP10_LG2N2   float_f(0x1.35p-23)
#define EXP10_LG2N3   float_f(0x1.3ef3fep-36)
#define EXP10_INVLG2N float_f(0x1.a934fp+6) /* 32 log2(10) */
/* ln(10) as hi + lo */
#define EXP10_LN10_HI float_f(0x1.26bb1cp+1)
#define EXP10_LN10_LO float_f(-0x1.12aabap-25)

#include "exp_core_32.h"

#include "exp_dbl_inc.h"

/* log10(2)/32 and ln(10) as doubles: the pieces sum exactly */
#define EXPD_LG2N ((double)EXP10_LG2N1 + (double)EXP10_LG2N2 + (double)EXP10_LG2N3)
#define EXPD_LN10 ((double)EXP10_LN10_HI + (double)EXP10_LN10_LO)

/* x = n log10(2)/32 + r/ln(10), returning n */
static __always_inline int32_t
exp10d_reduce(double x, double *r)
{
    double  kd;
    int32_t n = expd_rint(x * (double)EXP10_INVLG2N, &kd);

    *r = (x - kd * EXPD_LG2N) * EXPD_LN10;
    return n;
}

/* 10^x = 2^(n/32) exp(r) evaluated in double; |x| >= 32 checks the limits */
static __always_inline double
exp10d(double x)
{
    double  r;
    int32_t n = exp10d_reduce(x, &r);
    double  s = expd_scale(n);

    return s + s * expd_poly(r);
}

/* the limits, out of line to keep the main path a leaf */
static __noinline float_t
exp10_slow(float_t x)
{
    uint32_t ix = asuint(x) & 0x7fffffff;

    if (ix > 0x7f800000)
        return clang_barrier_nan(x) + x;
    if (x > float_f(100.0))
        return isinf(x) ? x : kernel(__math_oflow)(0);
    if (x < float_f(-100.0))
        return isinf(x) ? float_f(0.0) : kernel(__math_uflow)(0);
    return expd_round(exp10d((double)x), 0);
}

float_t
name(exp10)(float_t x)
{
    if ((asuint(x) & 0x7fffffff) >= 0x42000000)
        return exp10_slow(x);
    {
        double  r;
        int32_t n = exp10d_reduce((double)x, &r);

        return expd_float(n, r);
    }
}

_MATH_ALIAS_f_f(exp10)

#endif
