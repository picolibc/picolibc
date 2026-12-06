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

tests = [
  'test-argv',
  'test-assert',
  'test-atomic',
  'test-c17-names',
  'test-environ',
  'test-except',
  'test-float-runtime',
  'test-getdate',
  'test-getopt',
  'test-hello',
  'test-header-param-names',
  'test-hosted-exit',
  'test-lseek64-linux',
  'test-lseek-overflow',
  'test-ssize-max',
  'test-hosted-exit-fail',
  'test-ilp32',
  'test-libgen-basename',
  'test-math-generic',
  'test-raise',
  'test-regex',
  'test-riscv-jvt',
  'test-scmpu',
  'test-setjmp',
  'test-setjmp-iso',
  'test-siglongjmp',
  'test-ssp-pedantic',
  'test-strftime',
  'test-strict-posix',
  'test-strict-xsi',
  'test-thread-safety',
  'test-time',
  'test-time2',
  'test-timegm',
  'test-tls',
  'test-types-size_t',
  'test-types-wint_t',
  'test-uchar',
  'test-visibility-iso',
  'test-visibility-posix',
  'test-visibility-xsi',
  'test-wcsftime',
  'test-wctomb',
  'test-wint_t',
]

tests_should_fail = [
  'test-except',
  'test-hosted-exit-fail',
  ]

if have_attr_ctor_dtor
  tests += ['constructor']
endif

if tests_enable_stack_protector
  tests += ['test-stack-smash']
endif

test_thread_safety_cflags = cc.get_supported_arguments('-Wthread-safety')

test_ubsan_cflags = []
if c_sanitize_flags != []
  tests += ['test-ubsan']
  if sanitize_trap_on_error
    test_ubsan_cflags = ['-DSANITIZE_TRAP_ON_ERROR']
    tests_should_fail += ['test-ubsan']
  endif
endif

no_flash_tests = []
if test_noflash
  no_flash_tests = [
    'test-ilp32',
    'test-hosted-exit',
    'test-except',
    'test-hello-raw',
    'test-ubsan',
    'test-tls',
    'test-argv',
    'test-cplusplus',
  ]
endif

test_extra_libs = {
}

test_extra_src = {
  'test-ilp32': ['test-ilp32-sub.c']
}

# Strict C99 with -pedantic-errors. -Wno-keyword-macro is for clang
# and the '#define unsigned signed' in <sys/_types.h>

test_pedantic_c_args = cc.get_supported_arguments([
  '-std=c99',
  '-pedantic-errors',
  '-Wno-keyword-macro'])

test_extra_c_args = {
  'test-argv': ['-DEXPECT_PROG="test-argv"'],
  'test-argv-no-flash': ['-DEXPECT_PROG="test-argv-no-flash"'],
  'test-thread-safety': test_thread_safety_cflags,
  'test-ubsan': test_ubsan_cflags,
  'test-ubsan-no-flash': test_ubsan_cflags,
  'test-math-generic': test_pedantic_c_args,
  'test-ssp-pedantic': test_pedantic_c_args,
  # A <stddef.h> that ignores __need_wint_t
  'test-wint_t': ['-I' + meson.current_source_dir() / 'stddef-wrapper'],
}

if oslib_test_variant == 'linux'
  test_extra_c_args += {
    'test-lseek-overflow': ['-DTESTS_LSEEK64'],
  }
else
  test_extra_c_args += {
    'test-lseek64-linux': ['-DTESTS_LSEEK64_SKIP'],
  }
endif

test_args = {
  'test-argv': ['--args', 'hello world'],
  'test-argv-no-flash': ['--args', 'hello world'],
}

if host_cpu_family == 'aarch64' and test_machine == 'fvp'
  check_aarch64_fvp_page_table = find_program('check-aarch64-fvp-page-table.py')
endif

# C23 deprecates asctime and ctime but earlier versions of C don't:
# check that time.h only marks them deprecated when compiling as C23.
# Each check needs a compiler that supports the language version.
check_deprecated = find_program(meson.project_source_root() / 'scripts' / 'check-deprecated')

# With hardware float, float math must not use software double or
# 64-bit integer to float conversions (likewise double with hardware
# double)
check_soft_fp = find_program(meson.project_source_root() / 'scripts' / 'check-soft-fp')

# libm's internal helpers must not take names from the application
check_libm_names = find_program(meson.project_source_root() / 'scripts' / 'check-libm-names')
time_deprecated_src = meson.current_source_dir() / 'test-time-deprecated.c'
time_deprecated_cmd = cc.cmd_array() + c_args + inc_args

if cc.has_argument('-std=c17')
  test('test-time-deprecated-c17',
       check_deprecated,
       args: ['not-deprecated', time_deprecated_src] + time_deprecated_cmd + ['-std=c17'],
       suite: 'headers')
endif

if cc.has_argument('-std=c23') and cc.has_function_attribute('deprecated')
  test('test-time-deprecated-c23',
       check_deprecated,
       args: ['deprecated', time_deprecated_src] + time_deprecated_cmd + ['-std=c23'],
       suite: 'headers')
endif

test_skip_native = [
  'test-libgen-basename',
  'test-math-generic',
  'test-ssp-pedantic',
  'test-stack-smash',
  'test-strict-posix',
  'test-strict-xsi',
  'test-thread-safety',
  'test-tls',
  'test-ubsan',
  'test-c17-names',
  'test-header-param-names',
  'test-types-size_t',
  'test-types-wint_t',
]

test_skip_lockvalid = [
  'test-hello',
  'test-math-generic',
  'test-thread-safety',
  ]

test_lock_valid = files(['lock-valid.c'])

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

  # sanitizer handlers format values with double, so skip it there
  if nm.found() and (c_sanitize_flags == [] or sanitize_trap_on_error)
    test('check-soft-fp' + target,
         check_soft_fp,
         args: [nm.full_path(), get_variable('lib_c_link' + target), '--'] + cc.cmd_array() + target_c_args,
         suite: 'test-math')
    test('check-libm-names' + target,
         check_libm_names,
         args: [nm.full_path(), get_variable('lib_c_link' + target), '--'] + cc.cmd_array() + target_c_args,
         suite: 'test-math')
  endif
  if have_cplusplus
    _cpp_args = target_c_args + get_variable('test_cpp_args' + target, test_cpp_args)
  endif

  target_arch_profile = ''
  if host_cpu_family == 'aarch64' and test_machine == 'fvp' and crt0_test_variant == 'semihost'
    target_arch_profile = cc.get_define('__ARM_ARCH_PROFILE', args: _c_args)
  endif
  if host_cpu_family == 'aarch64' and test_machine == 'fvp' and crt0_test_variant == 'semihost' and target_arch_profile == '\'A\''
    t1 = 'test-crt0-page-table'
    t1_exe = executable(t1 + target, t1 + '.c',
                        c_args: _c_args,
                        link_args: _link_args,
                        objects: _objs,
                        link_depends: _link_depends,
                        include_directories: inc)
    test(t1 + target,
         check_aarch64_fvp_page_table,
         args: ['--cc', cc.cmd_array()[0], t1_exe],
         depends: t1_exe,
         suite: 'test')
  endif

  if test_noflash
    _test_link_args_noflash_variable = 'test_link_args_noflash' + target
    _link_args_no_flash = target_c_args + _lib_files + get_variable('test_link_args_noflash' + target, test_link_args_noflash)
    _link_depends_no_flash = get_variable('test_link_depends_noflash' + target, test_link_depends_noflash) + _libs
    _objs_no_flash = get_variable('crt0_noflash_semihost' + target, get_variable('crt0_noflash_semihost' + target))
  endif

  # POSIX console code requires a constructor to run, so
  # it is incompatible with the minimal crt0 when using stdout
  # (which lock-valid.c uses).

  if is_variable('crt0_minimal' + target) and not posix_console and crt0_test_variant == 'semihost' and have_attr_ctor_dtor
    _objs_minimal = [get_variable('crt0_minimal'+ target)]
    t1 = 'constructor-skip'

    test(t1 + target,
	 executable(t1 + target, ['constructor-skip.c', test_lock_valid],
		    c_args: _c_args,
		    link_args:  _link_args,
		    objects: _objs_minimal,
		    link_depends:  _link_depends,
		    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         should_fail: t1 in tests_should_fail,
         args: test_args.get(t1, []),
	 env: test_env)
  endif

  if is_variable('crt0_inittls_semihost' + target) and oslib_test_variant == 'semihost'
    _link_inittls_args = target_c_args + _lib_files + get_variable('test_inittls_link_args' + target, test_link_args)
    _link_inittls_depends = get_variable('test_inittls_link_depends' + target, test_inittls_link_depends) + _libs
    _objs_inittls = [get_variable('crt0_inittls_semihost'+ target)]
    t1 = 'test-tls-init'

    test(t1 + target,
	 executable(t1 + target, ['test-tls.c', test_lock_valid],
		    c_args: _c_args + ['-DINIT_TLS'],
		    link_args:  _link_inittls_args,
		    objects: _objs_inittls,
		    link_depends:  _link_inittls_depends,
		    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         should_fail: t1 in tests_should_fail,
         args: test_args.get(t1, []),
	 env: test_env)
  endif

  if is_variable('lib_semihost_raw' + target) and test_machine == 'qemu'

    _libs_raw = [get_variable('lib_c_link' + target)]
    _libs_raw += [get_variable('lib_semihost_raw' + target)]

    _lib_raw_files=[]
    foreach _lib_raw : _libs_raw
      _lib_raw_files += _lib_raw.full_path()
    endforeach

    _link_raw_args = target_c_args + _lib_raw_files + get_variable('test_link_args' + target, test_link_args)
    _link_raw_depends = get_variable('test_link_depends' + target, test_link_depends) + _libs_raw

    if is_variable('crt0_hosted' + target)
      _objs_raw = [get_variable('crt0_hosted' + target)]
    else
      _objs_raw = []
    endif

    t1 = 'test-hello-raw'
    t1_src = 'test-hello.c'
    test(t1 + target,
         executable(t1 + target, t1_src,
		    c_args: printf_compile_args_d + _c_args,
		    link_args: printf_link_args_d + _link_raw_args,
		    objects: _objs_raw,
		    link_depends:  _link_raw_depends,
		    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         should_fail: t1 in tests_should_fail,
         args: test_args.get(t1, []),
         env: test_env,
         timeout: 90,
        )

    if no_flash_tests.contains(t1)
      # Build raw no-flash using hosted crt0 noflash variant and raw libs
      _link_raw_args_no_flash = target_c_args + _lib_raw_files + get_variable('test_link_args_noflash' + target, test_link_args_noflash)
      _link_raw_depends_no_flash = get_variable('test_link_depends_noflash' + target, test_link_depends_noflash) + _libs_raw
      _objs_raw_noflash = [get_variable('crt0_noflash_hosted' + target)]
      test(t1 + '-no-flash' + target,
           executable(t1 + '-no-flash' + target, t1_src,
                      c_args: printf_compile_args_d + _c_args,
                      link_args: printf_compile_args_d + _link_raw_args_no_flash,
                      objects: _objs_raw_noflash,
                      link_depends:  _link_raw_depends_no_flash,
                      include_directories: inc),
           depends: bios_bin,
           suite: 'test-no-flash',
           should_fail: t1 in tests_should_fail,
           args: test_args.get(t1, []),
           env: test_env,
           timeout: 90,
          )
    endif
  endif

  if have_cplusplus
    t1 = 'test-inttypes-cplusplus'
    t1_src = t1 + '.cpp'
    test(t1 + target,
         executable(t1 + target, t1_src,
                    cpp_args: _cpp_args,
		    link_args: _cpp_args + _link_args,
		    objects: _objs,
		    link_depends: _link_depends,
                    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         env: test_env)

    t1 = 'test-cplusplus'
    t1_src = t1 + '.cpp'
    test(t1 + target,
         executable(t1 + target, t1_src,
                    cpp_args: _cpp_args,
		    link_args: _cpp_args + _link_args,
		    objects: _objs,
		    link_depends:  _link_depends,
                    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         env: test_env)
    if no_flash_tests.contains(t1)
      test(t1 + '-no-flash' + target,
           executable(t1 + '-no-flash' + target, t1_src,
                      cpp_args: _cpp_args,
                      link_args: _cpp_args + _link_args_no_flash,
                      objects: _objs_no_flash,
                      link_depends:  _link_depends_no_flash,
                      include_directories: inc),
           depends: bios_bin,
           suite: 'test-no-flash',
           env: test_env)
    endif

    t1 = 'test-math-cplusplus'
    t1_src = t1 + '.cpp'
    test(t1 + target,
         executable(t1 + target, t1_src,
                    cpp_args: _cpp_args,
                    link_args: _cpp_args + _link_args,
                    objects: _objs,
                    link_depends: _link_depends,
                    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         env: test_env)

    t1 = 'test-cdefs-cxx03'
    t1_src = t1 + '.cpp'
    _cxx03_args = _cpp_args + ['-std=c++03']
    test(t1 + target,
         executable(t1 + target, t1_src,
                    cpp_args: _cxx03_args,
                    link_args: _cxx03_args + _link_args,
                    objects: _objs,
                    link_depends: _link_depends,
                    include_directories: inc),
         depends: bios_bin,
         suite: 'test',
         env: test_env)

    # The C++ math names in the default and C++98 modes, and left to the
    # application in strict C++98 and C++20 (which turns on C23 in C)
    foreach t1, _math_std : {'test-cplusplus-math': '',
                             'test-cplusplus-math-gnu++98': 'gnu++98',
                             'test-cplusplus-math-strict-c++98': 'c++98',
                             'test-cplusplus-math-strict-c++20': 'c++20'}
      _math_args = _cpp_args
      if _math_std != ''
        if not cpp.has_argument('-std=' + _math_std)
          continue
        endif
        _math_args += ['-std=' + _math_std]
      endif
      _math_src = t1.contains('strict') ? 'test-cplusplus-math-strict.cpp' : 'test-cplusplus-math.cpp'
      test(t1 + target,
           executable(t1 + target, _math_src,
                      cpp_args: _math_args,
                      link_args: _math_args + _link_args,
                      objects: _objs,
                      link_depends: _link_depends,
                      include_directories: inc),
           depends: bios_bin,
           suite: 'test',
           env: test_env)
    endforeach
  endif

  foreach t1 : tests
    t1_src = t1 + '.c'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1 + target + '.txt"']
    test_file_name_arg_no_flash=['-DTEST_FILE_NAME="' + t1 + '_no_flash_' + target + '.txt"']

    lock_valid_src = []
    if t1 not in test_skip_lockvalid
      lock_valid_src = [test_lock_valid]
    endif

    test(t1 + target,
	 executable(t1 + target, [t1_src] + lock_valid_src + test_extra_src.get(t1, []),
		    c_args: printf_compile_args_d + test_file_name_arg + test_extra_c_args.get(t1, []) + _c_args,
		    link_args: printf_link_args_d + _link_args,
		    objects: _objs,
		    link_depends:  _link_depends,
		    include_directories: inc),
         depends: bios_bin,
	 timeout: 60,
         suite: 'test',
         should_fail: t1 in tests_should_fail,
         args: test_args.get(t1, []),
	 env: test_env)

    if no_flash_tests.contains(t1)
      test(t1 + '-no-flash' + target,
           executable(t1 + '-no-flash' + target, [t1_src] + lock_valid_src + test_extra_src.get(t1, []),
                    c_args: printf_compile_args_d + test_file_name_arg_no_flash + test_extra_c_args.get(t1 + '-no-flash', []) + _c_args + ['-DINIT_TLS'],
                    link_args: printf_link_args_d + _link_args_no_flash,
                    objects: _objs_no_flash,
                    link_depends:  _link_depends_no_flash,
                    include_directories: inc),
           depends: bios_bin,
           suite: 'test-no-flash',
           should_fail: t1 in tests_should_fail,
           args: test_args.get(t1, []),
           env: test_env)
    endif
  endforeach

endforeach

if enable_native_tests

  native_lib_m = cc.find_library('m', required: false)

  native_lib = static_library('native-lib',
                              ['native-locks.c'],
                              c_args: native_c_args)

  if have_cplusplus
    test('test-cplusplus-native',
         executable('test-cplusplus-native', 'test-cplusplus.cpp',
                    cpp_args: native_cpp_args,
		    link_args: native_cpp_args),
         suite: 'test',
         env: test_env
        )

    test('test-cdefs-cxx03-native',
         executable('test-cdefs-cxx03-native', 'test-cdefs-cxx03.cpp',
                    cpp_args: native_cpp_args + ['-std=c++03'],
                    link_args: native_cpp_args + ['-std=c++03']),
         suite: 'test',
         env: test_env)
  endif

  foreach t1 : tests
    if t1 in test_skip_native
      continue
    endif

    t1_src = t1 + '.c'
    t1_name = t1 + '-native'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1_name + '.txt"']

    test(t1_name,
	 executable(t1_name, [t1_src] + test_extra_src.get(t1, []),
		    c_args: native_c_args + test_file_name_arg,
		    link_args: native_c_args),
         suite: 'test',
         should_fail: t1 in tests_should_fail,
         args: test_args.get(t1, []),
         env: test_env
        )
  endforeach
endif

subdir('libc-testsuite')
subdir('test-ctype')
subdir('test-iconv')
subdir('test-posix')
subdir('test-math')
subdir('test-string')
subdir('test-monetary')
subdir('test-stdbit')
subdir('test-stdio')
subdir('test-stdlib')
subdir('testsuite')

if enable_libdl
  subdir('test-libdl')
endif

if has_arm_semihost and oslib_test_variant == 'semihost'
  subdir('semihost')
endif
