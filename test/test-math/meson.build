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

# Tests by directory, one per C23 7.12 section plus complex and common
tests_dirs = {
  'trigonometric': [
    'test-acos',
    'test-acospi',
    'test-asin',
    'test-asinpi',
    'test-atan',
    'test-atan2',
    'test-atan2pi',
    'test-atanpi',
    'test-cos',
    'test-cospi',
    'test-sin',
    'test-sincos-cos',
    'test-sincos-sin',
    'test-sinpi',
    'test-tan',
    'test-tanpi',
  ],
  'hyperbolic': [
    'test-acosh',
    'test-asinh',
    'test-atanh',
    'test-cosh',
    'test-sinh',
    'test-tanh',
  ],
  'exponential': [
    'test-exp',
    'test-exp10',
    'test-exp10m1',
    'test-exp2',
    'test-exp2m1',
    'test-expm1',
    'test-ilogb',
    'test-ldexp',
    'test-llogb',
    'test-log',
    'test-log10',
    'test-log10p1',
    'test-log1p',
    'test-log2',
    'test-log2p1',
    'test-logb',
    'test-logp1',
    'test-pow10',
    'test-scalb',
    'test-scalbn',
  ],
  'power': [
    'test-cbrt',
    'test-compoundn',
    'test-fabs',
    'test-hypot',
    'test-pow',
    'test-pown',
    'test-powr',
    'test-rootn',
    'test-rsqrt',
    'test-sqrt',
  ],
  'error_gamma': [
    'test-erf',
    'test-erfc',
    'test-gamma',
    'test-lgamma',
    'test-lgamma-r',
    'test-tgamma',
  ],
  'nearest_integer': [
    'test-ceil',
    'test-floor',
    'test-fromfp',
    'test-fromfpx',
    'test-llrint',
    'test-llround',
    'test-lrint',
    'test-lround',
    'test-nearbyint',
    'test-rint-vec',
    'test-round',
    'test-roundeven',
    'test-trunc',
    'test-ufromfp',
    'test-ufromfpx',
  ],
  'remainder': [
    'test-drem',
    'test-fmod',
    'test-remainder',
    'test-remquo-quo',
    'test-remquo-rem',
  ],
  'manipulation': [
    'test-canonicalize',
    'test-canonicalize-vec',
    'test-copysign',
    'test-nextafter',
    'test-nextdown',
    'test-nexttoward',
    'test-nextup',
    'test-setpayload',
    'test-setpayloadsig',
  ],
  'max_min': [
    'test-fdim',
    'test-fmax',
    'test-fmaximum',
    'test-fmaximum-mag',
    'test-fmaximum-mag-num',
    'test-fmaximum-num',
    'test-fmin',
    'test-fminimum',
    'test-fminimum-mag',
    'test-fminimum-mag-num',
    'test-fminimum-num',
  ],
  'fma': [
    'test-fma',
    'test-fma-special',
  ],
  'narrowing': [
    'test-dadd',
    'test-ddiv',
    'test-dfma',
    'test-dmul',
    'test-dsqrt',
    'test-dsub',
    'test-fadd',
    'test-fdiv',
    'test-ffma',
    'test-fmul',
    'test-fsqrt',
    'test-fsub',
    'test-narrow-fenv',
  ],
  'comparison': [
    'test-iseqsig',
    'test-totalorder',
    'test-totalordermag',
  ],
  'classification': [
    'test-finite',
    'test-fpclassify',
    'test-isfinite',
    'test-isinf',
    'test-isnan',
    'test-isnormal',
    'test-m68k-inf',
  ],
  'bessel': [
    'test-j0',
    'test-j1',
    'test-jn',
    'test-y0',
    'test-y1',
    'test-yn',
  ],
  'complex': [
    'test-cacos',
    'test-cacosh',
    'test-casin',
    'test-casinh',
    'test-catan',
    'test-catanh',
    'test-ccos',
    'test-ccosh',
    'test-cexp',
    'test-clog',
    'test-clog10',
    'test-complex-special',
    'test-cpow',
    'test-csin',
    'test-csinh',
    'test-csqrt',
    'test-csqrt-special',
    'test-ctan',
    'test-ctanh',
  ],
  'common': [
    'test-add',
    'test-complex-funcs',
    'test-fenv',
    'test-fenv-names',
    'test-fp-fast-fma',
    'test-long-double-conv',
    'test-math-errhandling',
    'test-math-funcs',
    'test-math_h',
    'test-rounding-mode',
    'test-snan',
    'test-tgmath',
  ],
}

# With test-math-group, each section directory but common builds one
# program running all of its tests, named on the command line or all
test_math_group = get_option('test-math-group')
if test_math_group == 'auto'
  test_math_group = meson.get_external_property('test_math_group', true)
else
  test_math_group = test_math_group == 'true'
endif

test_inc = {}
foreach dir, dir_tests : tests_dirs
  test_inc += {dir: include_directories(dir, 'common')}
endforeach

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
  'test-rounding-mode': files(['common/test-rounding-mode-sub.c']),
  }

# gcc believes sin, cos, tan and remquo never set errno; at -O2 it inlines
# floor and ceil on x86 without quieting signaling NaNs
test_extra_c_args = {
  'test-ceil': arg_fnobuiltin,
  'test-copysign': arg_fnobuiltin,
  'test-cos': arg_fnobuiltin,
  'test-drem': arg_fnobuiltin,
  'test-fabs': arg_fnobuiltin,
  'test-fdim': arg_fnobuiltin,
  'test-finite': arg_fnobuiltin,
  'test-floor': arg_fnobuiltin,
  'test-fmax': arg_fnobuiltin,
  'test-fmaximum': arg_fnobuiltin,
  'test-fmaximum-mag': arg_fnobuiltin,
  'test-fmaximum-mag-num': arg_fnobuiltin,
  'test-fmaximum-num': arg_fnobuiltin,
  'test-fmin': arg_fnobuiltin,
  'test-fminimum': arg_fnobuiltin,
  'test-fminimum-mag': arg_fnobuiltin,
  'test-fminimum-mag-num': arg_fnobuiltin,
  'test-fminimum-num': arg_fnobuiltin,
  'test-fmod': arg_fnobuiltin,
  'test-fpclassify': arg_fnobuiltin,
  'test-ilogb': arg_fnobuiltin,
  'test-isfinite': arg_fnobuiltin,
  'test-isinf': arg_fnobuiltin,
  'test-isnan': arg_fnobuiltin,
  'test-isnormal': arg_fnobuiltin,
  'test-ldexp': arg_fnobuiltin,
  'test-llogb': arg_fnobuiltin,
  'test-llrint': arg_fnobuiltin,
  'test-llround': arg_fnobuiltin,
  'test-logb': arg_fnobuiltin,
  'test-lrint': arg_fnobuiltin,
  'test-lround': arg_fnobuiltin,
  'test-math-errhandling': arg_fnobuiltin,
  'test-math-funcs': arg_fnobuiltin,
  'test-narrow-fenv': arg_fnobuiltin,
  'test-nearbyint': arg_fnobuiltin,
  'test-nexttoward': arg_fnobuiltin,
  'test-remquo-quo': arg_fnobuiltin,
  'test-remquo-rem': arg_fnobuiltin,
  'test-rint-vec': arg_fnobuiltin,
  'test-round': arg_fnobuiltin,
  'test-roundeven': arg_fnobuiltin,
  'test-snan': arg_fnobuiltin,
  'test-sqrt': arg_fnobuiltin,
  'test-rounding-mode': arg_fnobuiltin,
  'test-scalb': arg_fnobuiltin,
  'test-sin': arg_fnobuiltin,
  'test-tan': arg_fnobuiltin,
  'test-trunc': arg_fnobuiltin
}

test_args = {}

# Tests built in parts with split-large-tests, selected by -DTEST_PART
test_split_parts = {
  'test-math-funcs': ['0', '1', '2'],
  'test-tgmath': ['0', '1', '2'],
}

# glibc lacks the POSIX.1-2024 M_ constants
test_skip_native = [
  'test-math_h',
]

# Vectors too big for avr's 64 KB data space (.rodata lives in RAM)
test_skip_avr = [
  'test-atan2',
  'test-atan2pi',
  'test-cexp',
  'test-compoundn',
  'test-cpow',
  'test-csqrt',
  'test-fma',
  'test-fromfp',
  'test-fromfpx',
  'test-hypot',
  'test-ldexp',
  'test-nearbyint',
  'test-pown',
  'test-rint-vec',
  'test-scalb',
  'test-tgmath-0',
  'test-ufromfp',
  'test-ufromfpx',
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
  foreach dir, dir_tests : tests_dirs
    if test_math_group and dir != 'common'
      _group = ''
      _group_libs = []
      foreach t1 : dir_tests
        t1_id = t1.substring(5).replace('-', '_')
        _group += 'T(' + t1_id + ')'
        _group_libs += static_library(t1 + target, [dir / t1 + '.c'] + test_extra_src.get(t1, []),
                                      c_args: (printf_compile_args_d + test_extra_c_args.get(t1, []) + _c_args
                                               + ['-DTEST_MATH_MAIN=test_math_' + t1_id]),
                                      include_directories: [inc, test_inc[dir]],
                                      build_by_default: false,
                                      install: false)
      endforeach
      t1 = 'test-math-' + dir
      test(t1 + target,
           executable(t1 + target, ['common/test-math-group.c'] + test_lock_valid,
                      c_args: printf_compile_args_d + _c_args + ['-DTEST_MATH_GROUP=' + _group],
                      link_args: printf_link_args_d + _link_args,
                      objects: _objs,
                      link_depends:  _link_depends,
                      link_with: _group_libs,
                      include_directories: [inc]),
           depends: bios_bin,
           timeout: 120 * dir_tests.length(),
           suite: 'test-math',
           env: test_env)
      continue
    endif
    foreach t1 : dir_tests
      t1_src = dir / t1 + '.c'
      test_file_name_arg=['-DTEST_FILE_NAME="' + t1 + target + '.txt"']

      _parts = ['']
      if get_option('split-large-tests')
        _parts = test_split_parts.get(t1, [''])
      endif
      foreach part : _parts
        t1_name = t1
        part_arg = []
        if part != ''
          t1_name = t1 + '-' + part
          part_arg = ['-DTEST_PART=' + part]
        endif
        if host_cpu_family == 'avr' and t1_name in test_skip_avr
          continue
        endif
        test(t1_name + target,
             executable(t1_name + target, [t1_src] + test_extra_src.get(t1, []) + test_lock_valid,
                        c_args: printf_compile_args_d + test_file_name_arg + test_extra_c_args.get(t1, []) + part_arg + _c_args,
                        link_args: printf_link_args_d + _link_args,
                        objects: _objs,
                        link_depends:  _link_depends,
                        link_with: test_extra_libs.get(t1, []),
                        include_directories: [inc, test_inc[dir]]),
             depends: bios_bin,
             timeout: 120,
             suite: 'test-math',
             env: test_env)
      endforeach
    endforeach
  endforeach

  if enable_exhaustive_math_tests
    foreach f : functions
      test_name = 'test-math-compare-' + f + target
      test_function_name_arg=['-DTEST_FUNC=' + f]
      test(test_name,
           executable(test_name, 'common/test-math-compare.c',
                      c_args: printf_compile_args_d + test_function_name_arg + test_extra_c_args.get(test_name, []) + _c_args,
                      link_args: printf_link_args_d + _link_args,
                      objects: _objs,
                      link_depends: _link_depends,
                      link_with: test_extra_libs.get(test_name, []),
                      include_directories: [inc, test_inc['common']]),
           depends: bios_bin,
	   timeout: 7200,
           suite: 'test-math-compare',
	   env: test_env)
    endforeach
  endif

endforeach

if enable_native_math_tests

  foreach dir, dir_tests : tests_dirs
    if test_math_group and dir != 'common'
      _group = ''
      _group_libs = []
      foreach t1 : dir_tests
        if t1 in test_skip_native
          continue
        endif
        t1_id = t1.substring(5).replace('-', '_')
        _group += 'T(' + t1_id + ')'
        _group_libs += static_library(t1 + '-native', [dir / t1 + '.c'] + test_extra_src.get(t1, []),
                                      c_args: native_c_args + ctype_c_args + ['-DTEST_MATH_MAIN=test_math_' + t1_id],
                                      include_directories: test_inc[dir],
                                      dependencies: native_lib_m,
                                      build_by_default: false,
                                      install: false)
      endforeach
      t1_name = 'test-math-' + dir + '-native'
      test(t1_name,
           executable(t1_name, ['common/test-math-group.c'],
                      c_args: native_c_args + ['-DTEST_MATH_GROUP=' + _group],
                      link_args: native_c_args,
                      link_with: _group_libs,
                      dependencies: native_lib_m),
           timeout: 30 * dir_tests.length(),
           suite: 'test-math',
           env: test_env)
      continue
    endif
    foreach t1 : dir_tests
      if t1 in test_skip_native
        continue
      endif

      t1_src = dir / t1 + '.c'
      t1_name = t1 + '-native'
      test_file_name_arg=['-DTEST_FILE_NAME="' + t1_name + '.txt"']

      test(t1_name,
           executable(t1_name, [t1_src] + test_extra_src.get(t1, []),
                      c_args: native_c_args + test_file_name_arg + ctype_c_args,
                      link_args: native_c_args,
                      include_directories: test_inc[dir],
                      dependencies: native_lib_m),
           suite: 'test-math',
           env: test_env
          )
    endforeach
  endforeach

  if enable_exhaustive_math_tests
    foreach f : functions
      test_name = 'test-math-compare-' + f + '-native'
      test_function_name_arg=['-DTEST_FUNC=' + f]

      test(test_name,
	   executable(test_name, 'common/test-math-compare.c',
		      c_args: native_c_args + test_function_name_arg + ctype_c_args,
		      link_args: native_c_args,
                      include_directories: test_inc['common'],
                      dependencies: native_lib_m),
           suite: 'test-math-compare',
           env: test_env,
           timeout: 7200,
          )
    endforeach
  endif

endif
