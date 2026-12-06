#
# SPDX-License-Identifier: BSD-3-Clause
#
# Copyright © 2019 Keith Packard
#
# Redistribution and use in source and binary forms, with or without
# modification, are permitted provided that the following conditions
# are met:
#
# 1. Redistributions of source code must retain the above copyright
#    notice, this list of conditions and the following disclaimer.
#
# 2. Redistributions in binary form must reproduce the above
#    copyright notice, this list of conditions and the following
#    disclaimer in the documentation and/or other materials provided
#    with the distribution.
#
# 3. Neither the name of the copyright holder nor the names of its
#    contributors may be used to endorse or promote products derived
#    from this software without specific prior written permission.
#
# THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
# "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
# LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
# FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
# COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT,
# INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
# (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
# SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
# HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT,
# STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
# ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED
# OF THE POSSIBILITY OF SUCH DAMAGE.
#
srcs_common = [
    'signgam.c'
]  

dsrcs_common = [
  's_finite.c',
  's_copysign.c',
  's_modf.c',
  's_scalbn.c',
  's_cbrt.c',
  's_exp10.c',
  's_expm1.c',
  's_ilogb.c',
  's_infinity.c',
  's_isinf.c',
  's_isnan.c',
  's_issignaling.c',
  's_llogb.c',
  's_log1p.c',
  's_nan.c',
  's_nextafter.c',
  's_nextdown.c',
  's_nextup.c',
  's_pow10.c',
  's_rint.c',
  's_log2.c',
  's_logb.c',
  's_fdim.c',
  's_fmax.c',
  's_fmin.c',
  's_fpclassify.c',
  's_getpayload.c',
  's_lrint.c',
  's_llrint.c',
  's_lround.c',
  's_llround.c',
  's_nearbyint.c',
  's_remquo.c',
  's_round.c',
  's_scalbln.c',
  's_signbit.c',
  's_trunc.c',
  'exp_data.c',
  'math_denorm.c',
  'math_denormf.c',
  'math_denorml.c',
  'math_err_with_errno.c',
  'math_err_uflow.c',
  'math_err_oflow.c',
  'math_err_divzero.c',
  'math_err_invalid.c',
  'math_err_may_uflow.c',
  'math_err_check_uflow.c',
  'math_err_check_oflow.c',
  'math_inexact.c',
  'math_inexactf.c',
  'log_data.c',
  'log2_data.c',
  'pow_log_data.c',
]

fsrcs_common = [
  'sf_finite.c',
  'sf_copysign.c',
  'sf_modf.c',
  'sf_scalbn.c',
  'sf_signbit.c',
  'sf_cbrt.c',
  'sf_exp10.c',
  'sf_expm1.c',
  'sf_getpayload.c',
  'sf_ilogb.c',
  'sf_infinity.c',
  'sf_isinf.c',
  'sf_isnan.c',
  'sf_issignaling.c',
  'sf_llogb.c',
  'sf_log1p.c',
  'sf_nan.c',
  'sf_nextafter.c',
  'sf_nextdown.c',
  'sf_nextup.c',
  'sf_pow10.c',
  'sf_rint.c',
  'sf_logb.c',
  'sf_fdim.c',
  'sf_fmax.c',
  'sf_fmin.c',
  'sf_fpclassify.c',
  'sf_lrint.c',
  'sf_llrint.c',
  'sf_lround.c',
  'sf_llround.c',
  'sf_nearbyint.c',
  'sf_remquo.c',
  'sf_round.c',
  'sf_scalbln.c',
  'sf_trunc.c',
  'sf_exp2_data.c',
  'sf_log_data.c',
  'sf_log2_data.c',
  'sf_pow_log2_data.c',
  'sincosf_data.c',
  'math_errf_with_errnof.c',
  'math_errf_uflowf.c',
  'math_errf_may_uflowf.c',
  'math_errf_oflowf.c',
  'math_errf_divzerof.c',
  'math_errf_invalidf.c',
  'math_errf_check_oflowf.c',
  'math_errf_check_uflowf.c',
]

lsrcs_common = [
  'copysignl.c',
  'exp10l.c',
  'fabsl.c',
  'frexpl.c',
  'math_inexactl.c',
  'nanl.c',
  'nexttoward.c',
  'nexttowardf.c',
  'sl_iseqsig.c',
  'sl_issignaling.c',
  ]

srcs_common += dsrcs_common + fsrcs_common + lsrcs_common

srcs_common_use = []
foreach file : srcs_common
  s_file = fs.replace_suffix(file, '.S')
  if file in srcs_libm_machine
    message('libm/common/' + file + ': machine overrides generic')
  elif s_file in srcs_libm_machine
    message('libm/common/' + s_file + ': machine overrides generic')
  elif math_two and file in srcs_math_two_replaces
    message('libm/common/' + file + ': replaced by math_two')
  else
    srcs_common_use += file
  endif
endforeach

hdrs_common = [
    'fdlibm.h',
    'local.h',
    'math_config.h',
    'math_fixed.h',
    'sincosf.h',
]

src_libm_common = files(srcs_common_use)
