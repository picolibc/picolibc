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
  test-fmemopen
  test-fmemopen-rplus
  test-fopencookie
  test-open_memstream
  test-funopen
  test-fwrite-fast-path
  test-long-double-io
  test-stdin-stream
  test-put
  test-printf
  test-printf-fp-edge
  test-printf-int-edge
  test-printf-scanf
  test-printf-long-double-arg
  test-sprintf-percent-n
  test-sprintf-s
  test-strfromf
  test-ungetc
  test-fclose-flush-error
  test-fflush-error
  test-fdevclose-flush-error
  test-fclose-locking-error
  test-fdevclose-locking
  test-ungetc-reposition
  test-fseek-failure
  test-fflush-input-error
  test-ungetc-fflush
  test-fwrite-flush-recover
  test-ftell-write
  test-ungetc-start-fflush
  test-vfprintf-s
  test-vsnprintf-s
  )

foreach(test IN LISTS tests)
  picolibc_test(${test})
endforeach()
