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
set(tests_trigonometric
  test-acos
  test-acospi
  test-asin
  test-asinpi
  test-atan
  test-atan2
  test-atan2pi
  test-atanpi
  test-cos
  test-cospi
  test-sin
  test-sincos-cos
  test-sincos-sin
  test-sinpi
  test-tan
  test-tanpi
)

set(tests_hyperbolic
  test-acosh
  test-asinh
  test-atanh
  test-cosh
  test-sinh
  test-tanh
)

set(tests_exponential
  test-exp
  test-exp10
  test-exp10m1
  test-exp2
  test-exp2m1
  test-expm1
  test-ilogb
  test-ldexp
  test-llogb
  test-log
  test-log10
  test-log10p1
  test-log1p
  test-log2
  test-log2p1
  test-logb
  test-logp1
  test-pow10
  test-scalb
  test-scalbn
)

set(tests_power
  test-cbrt
  test-compoundn
  test-fabs
  test-hypot
  test-pow
  test-pown
  test-powr
  test-rootn
  test-rsqrt
  test-sqrt
)

set(tests_error_gamma
  test-erf
  test-erfc
  test-gamma
  test-lgamma
  test-lgamma-r
  test-tgamma
)

set(tests_nearest_integer
  test-ceil
  test-floor
  test-fromfp
  test-fromfpx
  test-llrint
  test-llround
  test-lrint
  test-lround
  test-nearbyint
  test-rint-vec
  test-round
  test-roundeven
  test-trunc
  test-ufromfp
  test-ufromfpx
)

set(tests_remainder
  test-drem
  test-fmod
  test-remainder
  test-remquo-quo
  test-remquo-rem
)

set(tests_manipulation
  test-canonicalize
  test-canonicalize-vec
  test-copysign
  test-nextafter
  test-nextdown
  test-nexttoward
  test-nextup
  test-setpayload
  test-setpayloadsig
)

set(tests_max_min
  test-fdim
  test-fmax
  test-fmaximum
  test-fmaximum-mag
  test-fmaximum-mag-num
  test-fmaximum-num
  test-fmin
  test-fminimum
  test-fminimum-mag
  test-fminimum-mag-num
  test-fminimum-num
)

set(tests_fma
  test-fma
  test-fma-special
)

set(tests_narrowing
  test-dadd
  test-ddiv
  test-dfma
  test-dmul
  test-dsqrt
  test-dsub
  test-fadd
  test-fdiv
  test-ffma
  test-fmul
  test-fsqrt
  test-fsub
  test-narrow-fenv
)

set(tests_comparison
  test-iseqsig
  test-totalorder
  test-totalordermag
)

set(tests_classification
  test-finite
  test-fpclassify
  test-isfinite
  test-isinf
  test-isnan
  test-isnormal
  test-m68k-inf
)

set(tests_bessel
  test-j0
  test-j1
  test-jn
  test-y0
  test-y1
  test-yn
)

set(tests_complex
  test-cacos
  test-cacosh
  test-casin
  test-casinh
  test-catan
  test-catanh
  test-ccos
  test-ccosh
  test-cexp
  test-clog
  test-clog10
  test-complex-special
  test-cpow
  test-csin
  test-csinh
  test-csqrt
  test-csqrt-special
  test-ctan
  test-ctanh
)

set(tests_common
  test-add
  test-complex-funcs
  test-fenv
  test-fenv-names
  test-fp-fast-fma
  test-long-double-conv
  test-math-errhandling
  test-math-funcs
  test-math_h
  test-rounding-mode
  test-snan
  test-tgmath
)

set(tests_dirs
  trigonometric
  hyperbolic
  exponential
  power
  error_gamma
  nearest_integer
  remainder
  manipulation
  max_min
  fma
  narrowing
  comparison
  classification
  bessel
  complex
  common
)

# With TEST_MATH_GROUP, each section directory but common builds one
# program running all of its tests, named on the command line or all
option(TEST_MATH_GROUP "Build one math test program per section" ON)

foreach(dir IN LISTS tests_dirs)
  if(TEST_MATH_GROUP AND NOT dir STREQUAL "common")
    set(group "")
    set(group_objs "")
    foreach(test IN LISTS tests_${dir})
      string(SUBSTRING ${test} 5 -1 id)
      string(REPLACE "-" "_" id ${id})
      string(APPEND group "T(${id})")
      add_library(${test} OBJECT ${dir}/${test}.c)
      target_compile_options(${test} PRIVATE -fno-builtin ${PICOLIBC_COMPILE_OPTIONS}
        -D_TEST_LONG_DOUBLE -DTEST_MATH_MAIN=test_math_${id})
      target_link_libraries(${test} PRIVATE ${PICOLIBC_TEST_LINK_LIBRARIES})
      target_include_directories(${test} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/${dir}
        ${CMAKE_CURRENT_SOURCE_DIR}/common)
      list(APPEND group_objs $<TARGET_OBJECTS:${test}>)
    endforeach()
    picolibc_test(test-math-${dir} SOURCE common/test-math-group.c ${group_objs})
    target_compile_definitions(test-math-${dir} PRIVATE "TEST_MATH_GROUP=${group}")
  else()
    foreach(test IN LISTS tests_${dir})
      picolibc_test(${test} DIR ${dir})
      target_include_directories(${test} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/${dir}
        ${CMAKE_CURRENT_SOURCE_DIR}/common)
    endforeach()
  endif()
endforeach()

# test-snan calls the functions, not their builtins
target_compile_options(test-snan PRIVATE -fno-builtin)

# test-rounding-mode needs a second source file
target_sources(test-rounding-mode PRIVATE common/test-rounding-mode-sub.c)
