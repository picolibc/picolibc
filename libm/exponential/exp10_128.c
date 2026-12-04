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
#define WANT_FLOAT128
#include "local-libm.h"

#if defined(float_t)

/* log10(2)/32 in pieces of 93, 93 and 113 bits, from MPFR */
#define EXP10_LG2N1   float_f(0x1.34413509f79fef311f12b36p-7)
#define EXP10_LG2N2   float_f(-0x1.fa41b743eca9679d5e17066p-101)
#define EXP10_LG2N3   float_f(0x1.314bcde4d6f98c79650d45b03234p-195)
#define EXP10_INVLG2N float_f(0x1.a934f0979a3715fc9257edfe9b6p+6) /* 32 log2(10) */
/* ln(10) as hi + lo */
#define EXP10_LN10_HI float_f(0x1.26bb1bbb5551582dd4adac5705a6p+1)
#define EXP10_LN10_LO float_f(0x1.451c51fd9f3b4bbf21d078c3d04p-115)

#include "exp_core_128.h"
#include "exp10_inc.c"

#ifdef __strong_reference
#if defined(__GNUCLIKE_PRAGMA_DIAGNOSTIC) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif
__strong_reference(exp10l, pow10l);
#else
long double
pow10l(long double x)
{
    return exp10l(x);
}
#endif

#endif
