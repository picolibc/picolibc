/* Exception and errno handling for the math library.
   Copyright (c) 2017-2018 Arm Ltd.  All rights reserved.

   SPDX-License-Identifier: BSD-3-Clause

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions
   are met:
   1. Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
   2. Redistributions in binary form must reproduce the above copyright
      notice, this list of conditions and the following disclaimer in the
      documentation and/or other materials provided with the distribution.
   3. The name of the company may not be used to endorse or promote
      products derived from this software without specific prior written
      permission.

   THIS SOFTWARE IS PROVIDED BY ARM LTD ``AS IS'' AND ANY EXPRESS OR IMPLIED
   WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
   MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
   IN NO EVENT SHALL ARM LTD BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
   SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
   TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
   PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
   LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
   NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
   SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE. */

#ifndef _LOCAL_MATH_EXCEPT_H_
#define _LOCAL_MATH_EXCEPT_H_

/*
 * gcc older than version 13 places 'const volatile' variables in
 * .data while clang places them in .rodata. gcc never optimizes away
 * math operations which might generate exceptions while clang will
 * happily do so. Therefore, we don't need volatile with gcc, but we
 * do need it for clang. And, we don't want volatile with gcc to avoid
 * placing these constants in the .data section with older gcc versions
 */

#ifdef __clang__
#define CONST_FORCE_FLOAT_MODIFIER volatile
#else
#define CONST_FORCE_FLOAT_MODIFIER
#endif

#ifdef __FLOAT_NOEXCEPT
#define CONST_FORCE_FLOAT            const float
#define pick_float_except(expr, val) (val)
#else
#define CONST_FORCE_FLOAT            const CONST_FORCE_FLOAT_MODIFIER float
#define pick_float_except(expr, val) (expr)
#endif

#ifdef __DOUBLE_NOEXCEPT
#define CONST_FORCE_DOUBLE            const double
#define pick_double_except(expr, val) (val)
#else
#define CONST_FORCE_DOUBLE            const CONST_FORCE_FLOAT_MODIFIER double
#define pick_double_except(expr, val) (expr)
#endif

#ifdef __LONG_DOUBLE_NOEXCEPT
#define CONST_FORCE_LONG_DOUBLE            const long double
#define pick_long_double_except(expr, val) (val)
#else
#define CONST_FORCE_LONG_DOUBLE            const CONST_FORCE_FLOAT_MODIFIER long double
#define pick_long_double_except(expr, val) (expr)
#endif

/* Error handling tail calls for special cases, with a sign argument.
   The sign of the return value is set if the argument is non-zero.  */

/* The result overflows.  */
HIDDEN float __math_oflowf(uint32_t);
/* The result underflows to 0 in nearest rounding mode.  */
HIDDEN float __math_uflowf(uint32_t);
/* The result underflows to 0 in some directed rounding mode only.  */
HIDDEN float __math_may_uflowf(uint32_t);
/* Division by zero.  */
HIDDEN float __math_divzerof(uint32_t);

/* Invalid input unless it is a quiet NaN.  */
HIDDEN float __math_invalidf(float);
/* set invalid exception */
#if defined(FE_INVALID) && !defined(__FLOAT_NOEXCEPT)
HIDDEN void __math_set_invalidf(void);
#else
#define __math_set_invalidf() ((void)0)
#endif

/* Check if the result overflowed to infinity.  */
HIDDEN float __math_check_oflowf(float);

static inline float
check_oflowf(float x)
{
    return WANT_ERRNO ? __math_check_oflowf(x) : x;
}

/* Check if the result underflowed to 0.  */
HIDDEN float __math_check_uflowf(float);

static inline float
check_uflowf(float x)
{
    return WANT_ERRNO ? __math_check_uflowf(x) : x;
}

#if defined(FE_INEXACT) && !defined(__FLOAT_NOEXCEPT)
float __math_inexactf(float val);
void  __math_set_inexactf(void);
#else
#define __math_inexactf(val)  (val)
#define __math_set_inexactf() ((void)0)
#endif

#if WANT_ERRNO
HIDDEN float __math_with_errnof(float y, int e);
#else
#define __math_with_errnof(x, e) (x)
#endif

/* Check if the result is a denorm. */
#if (defined(FE_UNDERFLOW) && !defined(__FLOAT_NOEXCEPT)) || WANT_ERRNO
float __math_denormf(float x);
#else
#define __math_denormf(x) (x)
#endif

#ifdef _NEED_FLOAT64
/* The result overflows.  */
HIDDEN __float64 __math_oflow(uint32_t);
/* The result underflows to 0 in nearest rounding mode.  */
HIDDEN __float64 __math_uflow(uint32_t);
/* The result underflows to 0 in some directed rounding mode only.  */
HIDDEN __float64 __math_may_uflow(uint32_t);
/* Division by zero.  */
HIDDEN __float64 __math_divzero(uint32_t);

/* Error handling using input checking.  */

/* Invalid input unless it is a quiet NaN.  */
HIDDEN __float64 __math_invalid(__float64);
/* set invalid exception */
#if defined(FE_INVALID) && !defined(__DOUBLE_NOEXCEPT)
HIDDEN void __math_set_invalid(void);
#else
#define __math_set_invalid() ((void)0)
#endif

/* Check if the result overflowed to infinity.  */
HIDDEN __float64 __math_check_oflow(__float64);

static inline __float64
check_oflow(__float64 x)
{
    return WANT_ERRNO ? __math_check_oflow(x) : x;
}

/* Check if the result underflowed to 0.  */
HIDDEN __float64 __math_check_uflow(__float64);

static inline __float64
check_uflow(__float64 x)
{
    return WANT_ERRNO ? __math_check_uflow(x) : x;
}

/* Set inexact exception */
#if defined(FE_INEXACT) && !defined(__FLOAT64_NOEXCEPT)
__float64 __math_inexact(__float64 x);
void      __math_set_inexact(void);
#else
#define __math_inexact(val)  (val)
#define __math_set_inexact() ((void)0)
#endif

#if WANT_ERRNO
HIDDEN __float64 __math_with_errno(__float64 y, int e);
#else
#define __math_with_errno(x, e) (x)
#endif

#if (defined(FE_UNDERFLOW) && !defined(__FLOAT64_NOEXCEPT)) || WANT_ERRNO
__float64 __math_denorm(__float64 x);
#else
#define __math_denorm(x) (x)
#endif

#endif /* _NEED_FLOAT64 */

#ifdef __HAVE_LONG_DOUBLE
HIDDEN long double __math_oflowl(uint32_t);
/* The result underflows to 0 in nearest rounding mode.  */
HIDDEN long double __math_uflowl(uint32_t);
/* Division by zero.  */
HIDDEN long double __math_divzerol(uint32_t);
/* Invalid input unless it is a quiet NaN.  */
HIDDEN long double __math_invalidl(long double);
/* set invalid exception */
#if defined(FE_INVALID) && !defined(__LONG_DOUBLE_NOEXCEPT)
HIDDEN void __math_set_invalidl(void);
#else
#define __math_set_invalidl() ((void)0)
#endif

/* Check if the result overflowed to infinity.  */
HIDDEN long double __math_check_oflowl(long double);

static inline long double
check_oflowl(long double x)
{
    return WANT_ERRNO ? __math_check_oflowl(x) : x;
}

/* Check if the result underflowed to 0.  */
HIDDEN long double __math_check_uflowl(long double);

static inline long double
check_uflowl(long double x)
{
    return WANT_ERRNO ? __math_check_uflowl(x) : x;
}

#if defined(FE_INEXACT) && !defined(__LONG_DOUBLE_NOEXCEPT)
long double __math_inexactl(long double val);
void        __math_set_inexactl(void);
#else
#define __math_inexactl(val)  (val)
#define __math_set_inexactl() ((void)0)
#endif

#if WANT_ERRNO
HIDDEN long double __math_with_errnol(long double y, int e);
#else
#define __math_with_errnol(x, e) (x)
#endif

#if (defined(FE_UNDERFLOW) && !defined(__LONG_DOUBLE_NOEXCEPT)) || WANT_ERRNO
long double __math_denorml(long double x);
#else
#define __math_denorml(x) (x)
#endif

#endif /* __HAVE_LONG_DOUBLE */

#endif /* _LOCAL_MATH_EXCEPT_H_ */
