#
# SPDX-License-Identifier: BSD-3-Clause
#
# Copyright © 2019 Jonathan McDowell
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

srcs_machine = [
  'memcpy.S',
  'memset.S',
  'setjmp.S',
  'strcmp.S',
  'strcpy.S',
  'strlen.S',
  'strncpy.S',
  'tls.c',
]

conf_data.set('_XTENSA_HAVE_CONFIG_CORE_ISA_H',
	      cc.check_header('xtensa/config/core-isa.h', args: '-D_LIBC'),
	      description: 'Xtensa toolchain includes core-isa.h')

subdir('machine')

foreach params : lib_variants
  target = params['name']
  target_c_args = params['c_args']

  _target_args_str = ' '.join(target_c_args)
  if _target_args_str.contains('mfix-esp32-psram-cache-issue')
    _esp32_psram_fix_arg = ['-DXTENSA_ESP32_PSRAM_CACHE_FIX=1']
  else
    _esp32_psram_fix_arg = []
  endif

  set_variable('lib_machine' + target,
    static_library('machine' + target,
      srcs_machine,
      pic: params['pic'],
      include_directories: inc,
      c_args: target_c_args + c_args + _esp32_psram_fix_arg))
endforeach
