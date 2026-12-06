#
# SPDX-License-Identifier: BSD-3-Clause
#
# Copyright © 2022 Keith Packard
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

set(tests
  test-argv
  test-atomic
  test-c17-names
  test-environ
  test-float-runtime
  test-getdate
  test-getopt
  test-hello
  test-header-param-names
  test-hosted-exit
  test-libgen-basename
  test-math-generic
  test-raise
  test-regex
  test-scmpu
  test-setjmp
  test-setjmp-iso
  test-siglongjmp
  test-ssp-pedantic
  test-strftime
  test-strict-posix
  test-strict-xsi
  test-time
  test-time2
  test-timegm
  test-tls
  test-types-size_t
  test-types-wint_t
  test-uchar
  test-visibility-iso
  test-visibility-posix
  test-visibility-xsi
  test-wcsftime
  test-wctomb
  test-wint_t
  )

set(tests_fail
  test-except
  test-hosted-exit-fail
  )
  
# picolibc_test(name [DIR dir | SOURCE src] [extra sources...]) builds [dir/]name.c or src
function(picolibc_test test)
  cmake_parse_arguments(PARSE_ARGV 1 arg "" "DIR;SOURCE" "")
  if(arg_SOURCE)
    set(src ${arg_SOURCE})
  elseif(arg_DIR)
    set(src ${arg_DIR}/${test}.c)
  else()
    set(src ${test}.c)
  endif()
  add_executable(${test} ${src} ${arg_UNPARSED_ARGUMENTS})

  target_link_libraries(${test} LINK_PUBLIC ${PICOLIBC_TEST_LINK_LIBRARIES})

  target_compile_options(${test} PRIVATE -fno-builtin ${PICOLIBC_COMPILE_OPTIONS} -D_TEST_LONG_DOUBLE)

  target_link_options(${test} PRIVATE ${TARGET_COMPILE_OPTIONS})

  add_test(
    NAME ${test}
    COMMAND "${PICOLIBC_SCRIPTS}/${TEST_RUNNER}" $<TARGET_FILE:${test}>
    )
  set_tests_properties(${test} PROPERTIES SKIP_RETURN_CODE 77)
endfunction()

foreach(test IN LISTS tests)
  picolibc_test(${test})
endforeach()

# A <stddef.h> that ignores __need_wint_t
target_include_directories(test-wint_t BEFORE PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/stddef-wrapper)

foreach(test IN LISTS tests_fail)
  picolibc_test(${test})
  set_tests_properties(${test} PROPERTIES WILL_FAIL ON)
endforeach()

# With hardware float, float math must not use software double or
# 64-bit integer to float conversions (likewise double with hardware
# double)
if(CMAKE_NM)
  add_test(
    NAME check-soft-fp
    COMMAND "${PICOLIBC_SCRIPTS}/check-soft-fp" ${CMAKE_NM} $<TARGET_FILE:c>
            -- ${CMAKE_C_COMPILER} ${TARGET_COMPILE_OPTIONS}
    )
  set_tests_properties(check-soft-fp PROPERTIES SKIP_RETURN_CODE 77)

  # libm's internal helpers must not take names from the application
  add_test(
    NAME check-libm-names
    COMMAND "${PICOLIBC_SCRIPTS}/check-libm-names" ${CMAKE_NM} $<TARGET_FILE:c>
            -- ${CMAKE_C_COMPILER} ${TARGET_COMPILE_OPTIONS}
    )
endif()

add_subdirectory(test-ctype)
add_subdirectory(test-math)
add_subdirectory(test-monetary)
add_subdirectory(test-posix)
add_subdirectory(test-stdbit)
add_subdirectory(test-stdio)
add_subdirectory(test-stdlib)
add_subdirectory(test-string)
