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
 * The compiler's float.h, with FLT_HAS_SUBNORM (and DBL_HAS_SUBNORM and
 * LDBL_HAS_SUBNORM for the same format) zero on targets whose hardware
 * flushes subnormals to zero
 */

#include <sys/cdefs.h>
#include_next <float.h>

#ifndef _FLOAT_H_
#define _FLOAT_H_

/*
 * picocrt's rx crt0 sets FPSW.DN, as the FPU traps on subnormal operands
 * otherwise, so it flushes subnormal operands and results to zero
 */
#if defined(__RX__) && defined(__RX_FPU_INSNS__) && defined(FLT_HAS_SUBNORM)
#undef FLT_HAS_SUBNORM
#define FLT_HAS_SUBNORM 0
#if __DBL_MANT_DIG__ == __FLT_MANT_DIG__
#undef DBL_HAS_SUBNORM
#define DBL_HAS_SUBNORM 0
#endif
#if __LDBL_MANT_DIG__ == __FLT_MANT_DIG__
#undef LDBL_HAS_SUBNORM
#define LDBL_HAS_SUBNORM 0
#endif
#endif

/*
 * picocrt's v850 crt0 sets FPSR.FS, so the FPU flushes subnormal
 * operands and results for all three types
 */
#if defined(__v850__) && defined(__FPU_OK__) && defined(FLT_HAS_SUBNORM)
#undef FLT_HAS_SUBNORM
#define FLT_HAS_SUBNORM 0
#undef DBL_HAS_SUBNORM
#define DBL_HAS_SUBNORM 0
#undef LDBL_HAS_SUBNORM
#define LDBL_HAS_SUBNORM 0
#endif

#endif /* _FLOAT_H_ */
