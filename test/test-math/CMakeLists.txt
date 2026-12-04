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

set(tests_real_trig
  test-acos
  test-acosh
  test-acospi
  test-asin
  test-asinh
  test-asinpi
  test-atan
  test-atan2
  test-atanh
  test-atanpi
  test-atan2pi
  test-cos
  test-cosh
  test-cospi
  test-sin
  test-sincos-cos
  test-sincos-sin
  test-sinh
  test-sinpi
  test-tan
  test-tanh
  test-tanpi
)

set(tests_real_exp
  test-compoundn
  test-exp
  test-exp10
  test-exp2
  test-expm1
  test-exp2m1
  test-exp10m1
  test-log
  test-log10
  test-logp1
  test-log2
  test-log10p1
  test-log2p1
  test-pow
  test-pown
  test-powr
)

set(tests_real_narrow
  test-fadd
  test-fsub
  test-fmul
  test-fdiv
  test-fsqrt
  test-ffma
  test-dadd
  test-dsub
  test-dmul
  test-ddiv
  test-dsqrt
  test-dfma
)

set(tests_real_other
  test-canonicalize
  test-cbrt
  test-ceil
  test-copysign
  test-drem
  test-erf
  test-erfc
  test-fdim
  test-finite
  test-floor
  test-fmax
  test-fmin
  test-fmod
  test-fromfp
  test-fromfpx
  test-hypot
  test-ilogb
  test-iseqsig
  test-isinf
  test-isnan
  test-j0
  test-j1
  test-jn
  test-ldexp
  test-llrint
  test-llround
  test-logb
  test-lrint
  test-lround
  test-nearbyint
  test-rint-vec
  test-scalb
  test-trunc
  test-y0
  test-y1
  test-yn
  test-lgamma
  test-nextafter
  test-nextdown
  test-nextup
  test-remainder
  test-remquo-quo
  test-rootn
  test-round
  test-roundeven
  test-rsqrt
  test-scalbn
  test-setpayload
  test-setpayloadsig
  test-sqrt
  test-tgamma
  test-totalorder
  test-totalordermag
  test-ufromfp
  test-ufromfpx
  )

set(tests_complex_trig
  test-cacos
  test-cacosh
  test-casin
  test-casinh
  test-catan
  test-catanh
  test-ccos
  test-ccosh
  test-csin
  test-csinh
  test-ctan
  test-ctanh
)

set(tests_complex_exp
  test-cexp
  test-clog
  test-cpow
)

set(tests_complex_other
  test-csqrt
  test-csqrt-special
  test-complex-funcs
  test-tgmath
)

set(tests_other
  test-add
  test-fenv
  test-fenv-names
  test-fma
  test-fp-fast-fma
  test-long-double-conv
  test-math-errhandling
  test-math_h
  test-math-funcs
  test-narrow-fenv
  test-rint
  )

set(tests
  ${tests_real_trig}
  ${tests_real_exp}
  ${tests_real_narrow}
  ${tests_real_other}
  ${tests_complex_trig}
  ${tests_complex_exp}
  ${tests_complex_other}
  ${tests_other}
  )

foreach(test IN LISTS tests)
  picolibc_test(${test})
endforeach()

# test-rounding-mode needs a second source file
picolibc_test(test-rounding-mode test-rounding-mode-sub.c)

