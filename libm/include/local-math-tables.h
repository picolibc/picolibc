/* Tables shared across the math library.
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

#ifndef _LOCAL_MATH_TABLES_H_
#define _LOCAL_MATH_TABLES_H_

/* 2/π as 32-bit words, for the π/2 reductions, in support/two_over_pi_*.c */
extern const uint32_t __math_two_over_pi_32[9] HIDDEN;
extern const uint32_t __math_two_over_pi_64[41] HIDDEN;
extern const uint32_t __math_two_over_pi_ld[523] HIDDEN;

/* the fixed point log tables, in exponential/log_tab_*_fixed.c */
extern const uint32_t __math_logf_fixed_c[32] HIDDEN;
extern const int64_t  __math_logf_fixed_t[32] HIDDEN;
extern const uint16_t __math_log_fixed_c[32] HIDDEN;

/* Shared between expf, exp2f and powf.  */
#define EXP2F_TABLE_BITS 5
#define EXP2F_POLY_ORDER 3
extern const struct exp2f_data {
    uint64_t tab[1 << EXP2F_TABLE_BITS];
    double   shift_scaled;
    double   poly[EXP2F_POLY_ORDER];
    double   shift;
    double   invln2_scaled;
    double   poly_scaled[EXP2F_POLY_ORDER];
} __exp2f_data HIDDEN;

#define POWF_LOG2_TABLE_BITS 4
#define POWF_LOG2_POLY_ORDER 5
#if TOINT_INTRINSICS
#define POWF_SCALE_BITS EXP2F_TABLE_BITS
#else
#define POWF_SCALE_BITS 0
#endif
#define POWF_SCALE ((double)(1 << POWF_SCALE_BITS))
extern const struct powf_log2_data {
    struct {
        double invc, logc;
    } tab[1 << POWF_LOG2_TABLE_BITS];
    double poly[POWF_LOG2_POLY_ORDER];
} __powf_log2_data HIDDEN;

/* fewer table entries and a longer polynomial when optimizing for size */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define EXP_TABLE_BITS 4
#define EXP_POLY_ORDER 8
#else
#define EXP_TABLE_BITS 7
#define EXP_POLY_ORDER 5
#endif
/* Use polynomial that is optimized for a wider input range.  This may be
   needed for good precision in non-nearest rounding and !TOINT_INTRINSICS.  */
#define EXP_POLY_WIDE 0
/* Use close to nearest rounding toint when !TOINT_INTRINSICS.  This may be
   needed for good precision in non-nearest rouning and !EXP_POLY_WIDE.  */
#define EXP_USE_TOINT_NARROW 0
#define EXP2_POLY_ORDER      5
#define EXP2_POLY_WIDE       0
extern const struct exp_data {
    double   invln2N;
    double   shift;
    double   negln2hiN;
    double   negln2loN;
    double   poly[EXP_POLY_ORDER - 1]; /* After the constant and linear coefficients.  */
    double   exp2_shift;
    double   exp2_poly[EXP2_POLY_ORDER];
    uint64_t tab[2 * (1 << EXP_TABLE_BITS)];
} __exp_data HIDDEN;

/* smaller table and a longer polynomial when optimizing for size */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
#define POW_LOG_TABLE_BITS 6
#define POW_LOG_POLY_ORDER 10
#else
#define POW_LOG_TABLE_BITS 7
#define POW_LOG_POLY_ORDER 8
#define POW_LOG_PAD
#endif
extern const struct pow_log_data {
    double ln2hi;
    double ln2lo;
    double poly[POW_LOG_POLY_ORDER - 1]; /* First coefficient is 1.  */
    /* Note: the pad field is unused, but allows slightly faster indexing.  */
    struct {
        double invc;
#ifdef POW_LOG_PAD
        double pad;
#endif
        double logc, logctail;
    } tab[1 << POW_LOG_TABLE_BITS];
} __pow_log_data HIDDEN;

#endif /* _LOCAL_MATH_TABLES_H_ */
