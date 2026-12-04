#
# SPDX-License-Identifier: BSD-3-Clause
#
# Copyright © 2025 Keith Packard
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

tests_real_trig = [
  'test-acos',
  'test-acosh',
  'test-acospi',
  'test-asin',
  'test-asinh',
  'test-asinpi',
  'test-atan',
  'test-atan2',
  'test-atanh',
  'test-atanpi',
  'test-atan2pi',
  'test-cos',
  'test-cosh',
  'test-cospi',
  'test-sin',
  'test-sincos-cos',
  'test-sincos-sin',
  'test-sinh',
  'test-sinpi',
  'test-tan',
  'test-tanh',
  'test-tanpi',
]

tests_real_exp = [
  'test-compoundn',
  'test-exp',
  'test-exp10',
  'test-exp2',
  'test-expm1',
  'test-exp10m1',
  'test-exp2m1',
  'test-log',
  'test-log10',
  'test-logp1',
  'test-log10p1',
  'test-log2p1',
  'test-log2',
  'test-pow',
  'test-pown',
  'test-powr',
  'test-rootn',
]

tests_real_narrow = [
  'test-fadd',
  'test-fsub',
  'test-fmul',
  'test-fdiv',
  'test-fsqrt',
  'test-ffma',
  'test-dadd',
  'test-dsub',
  'test-dmul',
  'test-ddiv',
  'test-dsqrt',
  'test-dfma',
]

tests_real_other = [
  'test-add',
  'test-canonicalize',
  'test-cbrt',
  'test-ceil',
  'test-copysign',
  'test-drem',
  'test-erf',
  'test-erfc',
  'test-fdim',
  'test-finite',
  'test-floor',
  'test-fmax',
  'test-fmin',
  'test-fmod',
  'test-fromfp',
  'test-fromfpx',
  'test-hypot',
  'test-ilogb',
  'test-iseqsig',
  'test-isinf',
  'test-isnan',
  'test-j0',
  'test-j1',
  'test-jn',
  'test-ldexp',
  'test-llrint',
  'test-llround',
  'test-logb',
  'test-lrint',
  'test-lround',
  'test-nearbyint',
  'test-rint-vec',
  'test-scalb',
  'test-trunc',
  'test-y0',
  'test-y1',
  'test-yn',
  'test-lgamma',
  'test-nextafter',
  'test-nextdown',
  'test-nextup',
  'test-remainder',
  'test-remquo-quo',
  'test-round',
  'test-roundeven',
  'test-rsqrt',
  'test-setpayload',
  'test-setpayloadsig',
  'test-sqrt',
  'test-tgamma',
  'test-totalorder',
  'test-totalordermag',
  'test-ufromfp',
  'test-ufromfpx',
]

tests_complex_trig = [
  'test-cacos',
  'test-cacosh',
  'test-casin',
  'test-casinh',
  'test-catan',
  'test-catanh',
  'test-ccos',
  'test-ccosh',
  'test-csin',
  'test-csinh',
  'test-ctan',
  'test-ctanh'
]

tests_complex_exp = [
  'test-cexp',
  'test-clog',
  'test-cpow'
]

tests_complex_other = [
  'test-csqrt',
  'test-csqrt-special',
  'test-complex-funcs',
  'test-tgmath',
]

tests_other = [
  'test-fenv',
  'test-fenv-names',
  'test-fma',
  'test-fp-fast-fma',
  'test-long-double-conv',
  'test-math-errhandling',
  'test-math_h',
  'test-math-funcs',
  'test-narrow-fenv',
  'test-rint',
  'test-rounding-mode',
  'test-scalbn',
  ]

tests = tests_real_trig + tests_real_exp + tests_real_narrow + tests_real_other
tests += tests_complex_trig + tests_complex_exp + tests_complex_other
tests += tests_other

functions = [ 'acos', 'acosh', 'acospi', 'asin', 'asinh', 'asinpi',
              'atan', 'atanh', 'atanpi', 'cbrt', 'ceil', 'cos',
              'cosh', 'cospi', 'erf', 'erfc', 'exp', 'exp10', 'exp2',
              'expm1', 'exp10m1', 'exp2m1', 'floor', 'j0', 'j1',
              'lgamma', 'log', 'log10', 'logp1', 'log2', 'log10p1',
              'log2p1', 'round', 'roundeven', 'rsqrt', 'sin', 'sinpi',
              'sincos_cos', 'sincos_sin', 'sinh', 'sqrt', 'tan',
              'tanh', 'tanpi', 'tgamma', 'y0', 'y1', ]

test_extra_libs = {}

test_extra_src = {
  'test-rounding-mode': files(['test-rounding-mode-sub.c']),
  }

test_extra_c_args = {
  'test-copysign': arg_fnobuiltin,
  'test-drem': arg_fnobuiltin,
  'test-fdim': arg_fnobuiltin,
  'test-finite': arg_fnobuiltin,
  'test-fmax': arg_fnobuiltin,
  'test-fmin': arg_fnobuiltin,
  'test-fmod': arg_fnobuiltin,
  'test-ilogb': arg_fnobuiltin,
  'test-isinf': arg_fnobuiltin,
  'test-isnan': arg_fnobuiltin,
  'test-ldexp': arg_fnobuiltin,
  'test-llrint': arg_fnobuiltin,
  'test-llround': arg_fnobuiltin,
  'test-logb': arg_fnobuiltin,
  'test-lrint': arg_fnobuiltin,
  'test-lround': arg_fnobuiltin,
  'test-math-errhandling': arg_fnobuiltin,
  'test-math-funcs': arg_fnobuiltin,
  'test-narrow-fenv': arg_fnobuiltin,
  'test-nearbyint': arg_fnobuiltin,
  'test-rint': arg_fnobuiltin,
  'test-rint-vec': arg_fnobuiltin,
  'test-rounding-mode': arg_fnobuiltin,
  'test-scalb': arg_fnobuiltin,
  'test-trunc': arg_fnobuiltin
}

test_args = {}

# glibc lacks the POSIX.1-2024 M_ constants
test_skip_native = [
  'test-math_h',
]

foreach params : targets
  target = params['name']
  target_dir = params['dir']
  target_c_args = params['c_args']

  _libs = [get_variable('lib_c_link' + target)]
  if is_variable(oslib_test + target)
    _libs += [get_variable(oslib_test + target)]
  endif
  if is_variable(libfallback_var + target)
    _libs += [get_variable(libfallback_var + target)]
  endif

  _lib_files=[]
  foreach _lib : _libs
    _lib_files += _lib.full_path()
  endforeach

  if is_variable(crt0_test + target)
    _objs = [get_variable(crt0_test + target)]
  else
    _objs = []
  endif

  _c_args = target_c_args + get_variable('test_c_args' + target, test_c_args)
  _link_args = target_c_args + _lib_files + get_variable('test_link_args' + target, test_link_args)
  _link_depends = get_variable('test_link_depends' + target, test_link_depends) + _libs
  foreach t1 : tests
    t1_src = t1 + '.c'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1 + target + '.txt"']

    test(t1 + target,
	 executable(t1 + target, [t1_src] + test_extra_src.get(t1, []) + test_lock_valid,
		    c_args: printf_compile_args_d + test_file_name_arg + test_extra_c_args.get(t1, []) + _c_args,
		    link_args: printf_link_args_d + _link_args,
		    objects: _objs,
		    link_depends:  _link_depends,
                    link_with: test_extra_libs.get(t1, []),
		    include_directories: inc),
         depends: bios_bin,
	 timeout: 120,
         suite: 'test-math',
	 env: test_env)
  endforeach

  if enable_exhaustive_math_tests
    foreach f : functions
      test_name = 'test-math-compare-' + f + target
      test_function_name_arg=['-DTEST_FUNC=' + f]
      test(test_name,
           executable(test_name, 'test-math-compare.c',
                      c_args: printf_compile_args_d + test_function_name_arg + test_extra_c_args.get(test_name, []) + _c_args,
                      link_args: printf_link_args_d + _link_args,
                      objects: _objs,
                      link_depends: _link_depends,
                      link_with: test_extra_libs.get(test_name, []),
                      include_directories: inc),
           depends: bios_bin,
	   timeout: 7200,
           suite: 'test-math-compare',
	   env: test_env)
    endforeach
  endif

endforeach

if enable_native_math_tests

  foreach t1 : tests
    if t1 in test_skip_native
      continue
    endif

    t1_src = t1 + '.c'
    t1_name = t1 + '-native'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1_name + '.txt"']

    test(t1_name,
	 executable(t1_name, [t1_src] + test_extra_src.get(t1, []),
		    c_args: native_c_args + test_file_name_arg + ctype_c_args,
		    link_args: native_c_args,
                    dependencies: native_lib_m),
         suite: 'test-math',
         env: test_env
        )
  endforeach

  if enable_exhaustive_math_tests
    foreach f : functions
      test_name = 'test-math-compare-' + f + '-native'
      test_function_name_arg=['-DTEST_FUNC=' + f]

      test(test_name,
	   executable(test_name, 'test-math-compare.c',
		      c_args: native_c_args + test_function_name_arg + ctype_c_args,
		      link_args: native_c_args,
                      dependencies: native_lib_m),
           suite: 'test-math-compare',
           env: test_env,
           timeout: 7200,
          )
    endforeach
  endif

endif
