/* Copyright (c) 2017  SiFive Inc. All rights reserved.

   This copyrighted material is made available to anyone wishing to use,
   modify, copy, or redistribute it subject to the terms and conditions
   of the FreeBSD License.   This program is distributed in the hope that
   it will be useful, but WITHOUT ANY WARRANTY expressed or implied,
   including the implied warranties of MERCHANTABILITY or FITNESS FOR
   A PARTICULAR PURPOSE.  A copy of this license is available at
   http://www.opensource.org/licenses.
*/

#ifndef _FENV_H
#define _FENV_H

#include <sys/cdefs.h>

_BEGIN_STD_C

#define __STDC_VERSION_FENV_H__ 202311L

#include <machine/fenv.h>

/*
 * C23 F.2.2, where the machine raises invalid for signaling NaNs in
 * every type and the math library computes in those types
 */
#if __ISO_C_VISIBLE >= 2023 && defined(__FE_SNANS_ALWAYS_SIGNAL) && !defined(__FLOAT_NOEXCEPT) \
    && !defined(__DOUBLE_NOEXCEPT) && !defined(__LONG_DOUBLE_NOEXCEPT)                         \
    && !defined(__MATH_FLOAT_PATH_FLOAT) && !defined(__MATH_FLOAT_PATH_FIXED)
#define FE_SNANS_ALWAYS_SIGNAL 1
#endif

#ifndef FE_ALL_EXCEPT
#define FE_ALL_EXCEPT 0
#endif

#ifdef __declare_fenv_inline

#if __ISO_C_VISIBLE >= 2023 || __GNU_VISIBLE
__declare_fenv_inline(int) fetestexceptflag(const fexcept_t *__flagp, int __excepts)
{
    return *__flagp & __excepts & FE_ALL_EXCEPT;
}
#endif

#else

/* These declarations are only needed when the machine header has not
 * already provided inline definitions via __declare_fenv_inline. */

/* Exception */
int feclearexcept(int __excepts) __picolibc_export;
int fegetexceptflag(fexcept_t *__flagp, int __excepts) __picolibc_export;
int feraiseexcept(int __excepts) __picolibc_export;
int fesetexceptflag(const fexcept_t *__flagp, int __excepts) __picolibc_export;
int fetestexcept(int __excepts) __picolibc_export;
#if __ISO_C_VISIBLE >= 2023 || __GNU_VISIBLE
int fesetexcept(int __excepts) __picolibc_export;
int fetestexceptflag(const fexcept_t *__flagp, int __excepts) __picolibc_export;
#endif

/* Rounding mode */
int fegetround(void) __picolibc_export;
int fesetround(int __round) __picolibc_export;

/* Float environment */
int fegetenv(fenv_t *__envp) __picolibc_export;
int feholdexcept(fenv_t *__envp) __picolibc_export;
int fesetenv(const fenv_t *__envp) __picolibc_export;
int feupdateenv(const fenv_t *__envp) __picolibc_export;

#if __GNU_VISIBLE
int feenableexcept(int) __picolibc_export;
int fedisableexcept(int) __picolibc_export;
int fegetexcept(void) __picolibc_export;
#endif

#endif /* !__declare_fenv_inline */

/*
 * Lastly, a FE_DFL_ENV macro must be defined, representing a pointer
 * to const fenv_t that contains the value of the default floating point
 * environment.
 *
 * NOTE: The extern'ed variable fe_default_env_p is an implementation
 *       detail of this stub.  FE_DFL_ENV must point to an instance of
 *       fenv_t with the default fenv_t. The format of fenv_t and where
 *       FE_DFL_ENV is are implementation specific.
 */
extern __picolibc_export fenv_t _fe_dfl_env;
#define FE_DFL_ENV ((const fenv_t *)&_fe_dfl_env)

#if __ISO_C_VISIBLE >= 2023 || defined(__STDC_WANT_IEC_60559_BFP_EXT__)

#ifndef FE_DFL_MODE
typedef struct {
    int __round, __except;
} femode_t;
#define FE_DFL_MODE ((femode_t *)0)
#endif

int fegetmode(femode_t *__modep) __picolibc_export;
int fesetmode(femode_t *__modep) __picolibc_export;

#endif

_END_STD_C

#endif
