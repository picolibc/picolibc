#
# SPDX-License-Identifier: BSD-3-Clause
#
# Copyright © 2026 Keith Packard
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

# libgcc-level single-precision runtime from AVR-LibC's libm/fplib;
# avr-gcc's libgcc expects the C library to provide these.
srcs_libm_machine = [
  'addsf3.S',
  'addsf3x.S',
  'cmpsf2.S',
  'divsf3.S',
  'divsf3x.S',
  'fixsfdi.S',
  'fixsfsi.S',
  'fixunssfsi.S',
  'floatdisf.S',
  'floatsisf.S',
  'floatundisf.S',
  'fp_cmp.S',
  'fp_inf.S',
  'fp_nanab.S',
  'fp_nan.S',
  'fp_pscA.S',
  'fp_pscB.S',
  'fp_round.S',
  'fp_split3.S',
  'fp_zero.S',
  'gesf2.S',
  'mulsf3.S',
  'mulsf3x.S',
  'negsf2.S',
  'unordsf2.S',
]

src_libm_machine = files(srcs_libm_machine)
