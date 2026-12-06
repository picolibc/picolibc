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
 * The private header for the math library: every source includes
 * this and its own area headers. Include it again after defining one
 * of WANT_FLOAT32, WANT_FLOAT64, WANT_FLOAT80 or WANT_FLOAT128 to set
 * up the generic code for that format.
 */

#ifndef _LOCAL_MATH_H_
#define _LOCAL_MATH_H_

#ifndef _DEFAULT_SOURCE
#define _DEFAULT_SOURCE
#endif

#include <sys/types.h>
#include <machine/ieeefp.h>
#include <math.h>

/*
 * A target without exceptions (no MATH_ERREXCEPT in math_errhandling,
 * as the tests check) computes in software, with neither exceptions
 * nor rounding modes, every format machine/math.h doesn't declare as
 * hardware (__FLOAT_HW etc). Targets with exceptions declare
 * __{FLOAT,DOUBLE,LONG_DOUBLE}_NOEXCEPT and _NOROUND in machine/fenv.h
 * for each format they compute in software. An explicit
 * math-float-path still picks its path for testing.
 */
#if !defined(__MATH_ERREXCEPT) && !defined(__MATH_FLOAT_PATH_DOUBLE) \
    && !defined(__MATH_FLOAT_PATH_FLOAT)
#ifndef __FLOAT_HW
#ifndef __FLOAT_NOEXCEPT
#define __FLOAT_NOEXCEPT
#endif
#ifndef __FLOAT_NOROUND
#define __FLOAT_NOROUND
#endif
#endif
#ifndef __DOUBLE_HW
#ifndef __DOUBLE_NOEXCEPT
#define __DOUBLE_NOEXCEPT
#endif
#ifndef __DOUBLE_NOROUND
#define __DOUBLE_NOROUND
#endif
#endif
#ifndef __LONG_DOUBLE_HW
#ifndef __LONG_DOUBLE_NOEXCEPT
#define __LONG_DOUBLE_NOEXCEPT
#endif
#ifndef __LONG_DOUBLE_NOROUND
#define __LONG_DOUBLE_NOROUND
#endif
#endif
#endif

#include "local-math-bits.h"
#include "local-math-config.h"
#include "local-math-names.h"
#include "local-math-except.h"
#include "local-math-tables.h"
#include "local-math-fixed.h"

#endif /* _LOCAL_MATH_H_ */

#include "local-math-format.h"
