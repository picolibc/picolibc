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

libdirs = ['math', 'common', 'math_two', 'fenv', 'ld']

if have_complex
  libdirs = libdirs + ['complex']
endif

libnames = libdirs

libm_machine_dir = 'machine' / host_cpu_family
if fs.is_dir(libm_machine_dir)
  libdirs = [libm_machine_dir] + libdirs
  libnames = ['machine'] + libnames
else
  srcs_libm_machine = []
endif

inc = [include_directories('common'), include_directories('math_two/include'), inc]

# Sources replaced by the math_two functions
math_two = get_option('math-two')
srcs_math_two_replaces = [
  's_exp.c', 's_exp2.c', 's_sinh.c', 's_cosh.c', 's_tanh.c',
  'sf_exp.c', 'sf_exp2.c', 'sf_sinh.c', 'sf_cosh.c', 'sf_tanh.c',
  's_exp10.c', 's_expm1.c', 'sf_exp10.c', 'sf_expm1.c', 'exp10l.c',
  'e_expl.c', 's_exp2l.c', 's_expm1l.c', 'e_sinhl.c', 'e_coshl.c', 's_tanhl.c',
  's_cos.c', 's_sin.c', 's_sincos.c', 's_tan.c',
  'sf_cos.c', 'sf_sin.c', 'sf_sincos.c', 'sf_tan.c',
  's_cosl.c', 's_sincosl.c', 's_sinl.c', 's_tanl.c',
  's_acos.c', 's_asin.c', 's_atan.c', 's_atan2.c', 'sf_acos.c', 'sf_asin.c', 'sf_atan.c', 'sf_atan2.c',
  'e_acosl.c', 'e_asinl.c', 'e_atan2l.c', 's_atanl.c',
  's_log.c', 's_log10.c', 'sf_log.c', 'sf_log10.c', 'sf_log2.c',
  's_log1p.c', 's_log2.c', 'sf_log1p.c',
  'e_log10l.c', 'e_log2l.c', 'e_logl.c', 's_log1pl.c',
  's_erf.c', 'sf_erf.c', 's_erfl.c',
  's_lgamma.c', 'sf_lgamma.c', 'sr_lgamma.c', 'srf_lgamma.c', 'e_lgammal.c', 'e_lgammal_r.c',
  's_tgamma.c', 'sf_tgamma.c', 'e_tgammal.c',
  's_asinh.c', 's_acosh.c', 's_atanh.c', 'sf_asinh.c', 'sf_acosh.c', 'sf_atanh.c',
  's_asinhl.c', 'e_acoshl.c', 'e_atanhl.c',
]

foreach libdir : libdirs
  subdir(libdir)
endforeach

src_mpart = []

foreach libname : libnames
  src_mpart += get_variable('src_libm_' + libname, [])
endforeach

foreach params : targets
  target = params['name']
  target_dir = params['dir']
  target_c_args = params['c_args']
  libobjs = []
  libsrcs_target = []

  foreach libname : libnames
    if is_variable('lib_' + libname + target)
      libobjs += get_variable('lib_' + libname + target).extract_all_objects(recursive:true)
    endif
    libsrcs_target += get_variable('src_libm_' + libname + target, [])
  endforeach

  set_variable('src_mpart_' + target, libsrcs_target)

  if libobjs != []
    local_lib_mpart_target = static_library('mpart' + target,
					    pic: use_pic,
					    objects : libobjs,
					    include_directories: inc,
					    c_args: target_c_args + c_args)
    set_variable('lib_mpart' + target, local_lib_mpart_target)
  endif
endforeach

