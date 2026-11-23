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

tests = [
  'test-access',
  'test-clock-ids',
  'test-fnmatch',
  'test-ftrunc',
  'test-getcwd',
  'test-getdelim',
  'test-getrlimit',
  'test-grp',
  'test-hsearch',
  'test-ndbm',
  'test-ndbm_h',
  'test-dirent',
  'test-langinfo',
  'test-locale',
  'test-locale_t',
  'test-posix-time',
  'test-pwd',
  'test-rename',
  'test-search_h',
  'test-setrlimit',
  'test-sig2str',
  'test-signal',
  'test-stat',
  'test-statvfs',
  ]

tests_failure = []
test_skip = []

if enable_native_tests
  test_skip += [
    'test-dirent',
  ]
endif

if has_os_posix
  tests += [
    'test-alarm',
    'test-dprintf-leak',
    'test-fclose-std',
    'test-fflush-all',
    'test-fopencookie-flush',
    'test-mmap',
    'test-pclose',
    'test-popen',
    'test-poll',
    'test-sbrk-blocked',
    'test-siginfo',
    'test-sigsuspend',
    'test-clock-nanosleep',
    'test-main-envp',
    'test-syscall-name',
    'test-system',
    'test-time64',
    'test-wcsnlen',
  ]
elif host_cpu_family == 'hexagon'
  tests += ['test-system']
endif

if oslib_test_variant == 'linux'
  test_skip += ['test-ftrunc']
endif

test_extra_libs = {}

args_test_posix = []
if tests_enable_posix_io
  args_test_posix += ['-DTESTS_ENABLE_POSIX_IO']
endif

# Keep the compiler from removing the allocations the test makes
test_extra_c_args = {
  'test-sbrk-blocked': ['-fno-builtin'],
}
test_args = {}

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

  _c_args = target_c_args + get_variable('test_c_args' + target, test_c_args) + args_test_posix
  _link_args = target_c_args + _lib_files + get_variable('test_link_args' + target, test_link_args)
  _link_depends = get_variable('test_link_depends' + target, test_link_depends) + _libs
  foreach t1 : tests
    if test_skip.contains(t1)
      continue
    endif

    t1_src = t1 + '.c'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1 + target + '.txt"']

    if test_extra_libs.has_key(t1)
      lock_source = []
    else
      lock_source = test_lock_valid
    endif

    test(t1 + target,
	 executable(t1 + target, [t1_src] + lock_source,
		    c_args: printf_compile_args_d + test_file_name_arg + test_extra_c_args.get(t1, []) + _c_args,
		    link_args: printf_link_args_d + _link_args,
		    objects: _objs,
		    link_depends:  _link_depends,
                    link_with: test_extra_libs.get(t1, []),
		    include_directories: inc),
         depends: bios_bin,
         args: test_args.get(t1, []),
	 timeout: 60,
         suite: 'test-posix',
	 env: test_env)
  endforeach

  foreach t1 : tests_failure
    t1_src = t1 + '.c'
    t1 += '-failure'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1 + target + '.txt"']

    if test_extra_libs.has_key(t1)
      lock_source = []
    else
      lock_source = test_lock_valid
    endif

    test(t1 + target,
	 executable(t1 + target, [t1_src] + lock_source,
		    c_args: printf_compile_args_d + test_file_name_arg + test_extra_c_args.get(t1, []) + _c_args,
		    link_args: printf_link_args_d + _link_args,
		    objects: _objs,
		    link_depends:  _link_depends,
                    link_with: test_extra_libs.get(t1, []),
		    include_directories: inc),
         depends: bios_bin,
         args: test_args.get(t1, []),
	 timeout: 60,
         suite: 'test-posix',
	 env: test_env,
         should_fail: true)
  endforeach

endforeach

# picolibc's sbrk falls back to mmap; other C libraries' doesn't
# glibc has no <ndbm.h>, sig2str or str2sig
test_skip_native = ['test-sbrk-blocked', 'test-ndbm', 'test-ndbm_h', 'test-sig2str']

if enable_native_tests

  foreach t1 : tests
    if t1 in test_skip_native
      continue
    endif
    t1_src = t1 + '.c'
    t1_name = t1 + '-native'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1_name + '.txt"']

    test(t1_name,
	 executable(t1_name, t1_src,
		    c_args: native_c_args + test_file_name_arg + ctype_c_args + args_test_posix,
		    link_args: native_c_args,
                    dependencies: native_lib_m),
         suite: 'test-linux',
         env: test_env
        )
  endforeach

  foreach t1 : tests_failure
    t1_src = t1 + '.c'
    t1_name = t1 + '-failure--native'
    test_file_name_arg=['-DTEST_FILE_NAME="' + t1_name + '.txt"']

    test(t1_name,
	 executable(t1_name, t1_src,
		    c_args: native_c_args + test_file_name_arg + ctype_c_args + args_test_posix,
		    link_args: native_c_args,
                    dependencies: native_lib_m),
         suite: 'test-stdlib',
         env: test_env,
         should_fail: true
        )
  endforeach

endif
