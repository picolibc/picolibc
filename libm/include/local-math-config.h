/* Configuration for the math library.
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

#ifndef _LOCAL_MATH_CONFIG_H_
#define _LOCAL_MATH_CONFIG_H_

#ifndef WANT_ROUNDING
/* Correct special case results in non-nearest rounding modes.  */
#define WANT_ROUNDING 1
#endif
#ifdef __IEEE_LIBM
#define WANT_ERRNO   0
#define _LIB_VERSION _IEEE_
#else
/* Set errno according to ISO C with (math_errhandling & MATH_ERRNO) != 0.  */
#define WANT_ERRNO   1
#define _LIB_VERSION _POSIX_
#endif
#ifndef WANT_ERRNO_UFLOW
/* Set errno to ERANGE if result underflows to 0 (in all rounding modes).  */
#define WANT_ERRNO_UFLOW (WANT_ROUNDING && WANT_ERRNO)
#endif

#define _IEEE_  -1
#define _POSIX_ 0

/* Compiler can inline round as a single instruction.  */
#ifndef HAVE_FAST_ROUND
#if __aarch64__
#define HAVE_FAST_ROUND 1
#else
#define HAVE_FAST_ROUND 0
#endif
#endif

/* Compiler can inline lround, but not (long)round(x).  */
#ifndef HAVE_FAST_LROUND
#if __aarch64__ && (100 * __GNUC__ + __GNUC_MINOR__) >= 408 && __NO_MATH_ERRNO__
#define HAVE_FAST_LROUND 1
#else
#define HAVE_FAST_LROUND 0
#endif
#endif

#if HAVE_FAST_ROUND
/* When set, the roundtoint and converttoint functions are provided with
   the semantics documented below.  */
#define TOINT_INTRINSICS 1

/* Round x to nearest int in all rounding modes, ties have to be rounded
   consistently with converttoint so the results match.  If the result
   would be outside of [-2^31, 2^31-1] then the semantics is unspecified.  */
static __always_inline double_t
roundtoint(double_t x)
{
    return round(x);
}

/* Convert x to nearest int in all rounding modes, ties have to be rounded
   consistently with roundtoint.  If the result is not representible in an
   int32_t then the semantics is unspecified.  */
static __always_inline int32_t
converttoint(double_t x)
{
#if HAVE_FAST_LROUND
    return lround(x);
#else
    return (long)round(x);
#endif
}
#endif

#ifndef TOINT_INTRINSICS
#define TOINT_INTRINSICS 0
#endif

#if __SIZEOF_LONG_DOUBLE__ > 8
#define _NEED_FLOAT_HUGE
/* Guess long double layout based on compiler defines */

#if __LDBL_MANT_DIG__ == 64 && 16383 <= __LDBL_MAX_EXP__ && __LDBL_MAX_EXP__ <= 16384
#define _INTEL80_FLOAT
#ifdef __LP64__
#define _INTEL80_FLOAT_PAD
#endif
#endif

#if __LDBL_MANT_DIG__ == 113 && 16383 <= __LDBL_MAX_EXP__ && __LDBL_MAX_EXP__ <= 16384
#define _IEEE128_FLOAT
#endif

#if __LDBL_MANT_DIG__ == 106 && __LDBL_MAX_EXP__ == 1024
#define _DOUBLE_DOUBLE_FLOAT
#endif

#ifndef __FLOAT_WORD_ORDER__
#define __FLOAT_WORD_ORDER__ __BYTE_ORDER__
#endif

#endif

/* Evaluate an expression as the specified type, normally a type
   cast should be enough, but compilers implement non-standard
   excess-precision handling, so when FLT_EVAL_METHOD != 0 then
   these functions may need to be customized.  */
static __always_inline float
eval_as_float(float x)
{
    return x;
}
static __always_inline double
eval_as_double(double x)
{
    return x;
}

/* gcc emitting PE/COFF doesn't support visibility */
#if defined(__GNUC__) && !defined(__CYGWIN__)
#define HIDDEN __attribute__((__visibility__("hidden")))
#else
#define HIDDEN
#endif

/* rounding mode tests; nearest if not set. Assumes hardware
 * without rounding mode support uses nearest
 */

/* If there are rounding modes other than FE_TONEAREST defined, then
 * add code to check which is active
 */
#if (defined(FE_UPWARD) + defined(FE_DOWNWARD) + defined(FE_TOWARDZERO)) >= 1
#define FE_DECL_ROUND(v) int v = fegetround()
#define __is_nearest(r)  ((r) == FE_TONEAREST)
#else
#define FE_DECL_ROUND(v)
#define __is_nearest(r) 1
#endif

#ifdef FE_UPWARD
#define __is_upward(r) ((r) == FE_UPWARD)
#else
#define __is_upward(r) 0
#endif

#ifdef FE_DOWNWARD
#define __is_downward(r) ((r) == FE_DOWNWARD)
#else
#define __is_downward(r) 0
#endif

#ifdef FE_TOWARDZERO
#define __is_towardzero(r) ((r) == FE_TOWARDZERO)
#else
#define __is_towardzero(r) 0
#endif

/* Macros to avoid undefined behaviour that can arise if the amount
   of a shift is exactly equal to the size of the shifted operand.  */

#define SAFE_LEFT_SHIFT(op, amt)  (((amt) < (int)(8 * sizeof(op))) ? ((op) << (amt)) : 0)

#define SAFE_RIGHT_SHIFT(op, amt) (((amt) < (int)(8 * sizeof(op))) ? ((op) >> (amt)) : 0)

int __undefined_shift_size(int x, int s);

/*
 * Shift left of negative integers is UB. Cast to unsigned, shift,
 * cast back.
 *
 * Shift right of negative integers is ID. When we want arithmetic
 * shifts, we use the shift operator directly when the sanitizer is
 * disabled because the alternative is a whole lotta code.
 */
#define lsl(__x, __s)                                                                       \
    ((sizeof(__x) == sizeof(char))        ? (__typeof(__x))((unsigned char)(__x) << (__s))  \
         : (sizeof(__x) == sizeof(short)) ? (__typeof(__x))((unsigned short)(__x) << (__s)) \
         : (sizeof(__x) == sizeof(int))   ? (__typeof(__x))((unsigned int)(__x) << (__s))   \
         : (sizeof(__x) == sizeof(long))  ? (__typeof(__x))((unsigned long)(__x) << (__s))  \
         : (sizeof(__x) == sizeof(long long))                                               \
         ? (__typeof(__x))((unsigned long long)(__x) << (__s))                              \
         : __undefined_shift_size(__x, __s))

#if defined(__has_feature) && __has_feature(undefined_behavior_sanitizer)

/*
 * Compute arithmetic right shift. For negative values, flip the bits,
 * shift and flip back. Otherwise, just shift. Thanks to Per Vognsen
 * for this version which both gcc and clang both currently optimize
 * to a single asr instruction in small tests.
 */
#define __asr(t, n)                         \
    static inline t __asr_##n(t x, int s)   \
    {                                       \
        return x < 0 ? ~(~x >> s) : x >> s; \
    }

__asr(signed char, signed_char) __asr(short, short) __asr(int, int) __asr(long, long)
    __asr(long long, long_long)

#define asr(__x, __s)                                                                      \
    ((sizeof(__x) == sizeof(char))            ? (__typeof(__x))__asr_signed_char(__x, __s) \
         : (sizeof(__x) == sizeof(short))     ? (__typeof(__x))__asr_short(__x, __s)       \
         : (sizeof(__x) == sizeof(int))       ? (__typeof(__x))__asr_int(__x, __s)         \
         : (sizeof(__x) == sizeof(long))      ? (__typeof(__x))__asr_long(__x, __s)        \
         : (sizeof(__x) == sizeof(long long)) ? (__typeof(__x))__asr_long_long(__x, __s)   \
                                              : __undefined_shift_size(__x, __s))
#else
#define asr(__x, __s) ((__x) >> (__s))
#endif

/*
 * Without float hardware, exceptions or rounding modes, compute the
 * float functions in 32-bit fixed point instead of with the software
 * float operations. pown, rootn and compoundn call the double functions.
 */
#if !defined(__FLOAT_HW) && defined(__FLOAT_NOEXCEPT) && defined(__FLOAT_NOROUND) \
    && __SIZEOF_DOUBLE__ == 8
#define __FLOAT_MATH_FIXED
#endif

/* likewise for double in 64-bit fixed point */
#if defined(_NEED_FLOAT64) && !defined(__DOUBLE_HW) && defined(__DOUBLE_NOEXCEPT) \
    && defined(__DOUBLE_NOROUND)
#define __DOUBLE_MATH_FIXED
#endif

/*
 * Targets without a 32x32 → 64-bit multiply instruction: Thumb-1 code
 * (Cortex-M0, M0+ and M23, and older cores in Thumb state), RISC-V
 * without M or Zmmul, AVR, MSP430, and m68k other than the 68020, 68030,
 * 68040 and CPU32
 */
#if (defined(__thumb__) && !defined(__thumb2__))                                                  \
    || (defined(__riscv) && !defined(__riscv_mul) && !defined(__riscv_zmmul)) || defined(__AVR__) \
    || defined(__MSP430__)                                                                        \
    || (defined(__m68k__) && !defined(__mc68020__) && !defined(__mc68030__)                       \
        && !defined(__mc68040__))
#define __MATH_NO_MUL32X64
#endif

#endif /* _LOCAL_MATH_CONFIG_H_ */
