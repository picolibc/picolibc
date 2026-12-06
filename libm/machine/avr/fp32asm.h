/*
   SPDX-License-Identifier: BSD-3-Clause

   Copyright (c) 2002, 2005, 2006, 2007 Marek Michalkiewicz
   Copyright (c) 2006-2007 Dmitry Xmelkov
   Copyright (c) 2025 Georg-Johann Lay
   All rights reserved.

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions are met:

   * Redistributions of source code must retain the above copyright
     notice, this list of conditions and the following disclaimer.
   * Redistributions in binary form must reproduce the above copyright
     notice, this list of conditions and the following disclaimer in
     the documentation and/or other materials provided with the
     distribution.
   * Neither the name of the copyright holders nor the names of
     contributors may be used to endorse or promote products derived
     from this software without specific prior written permission.

   THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
   AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
   IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
   ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE
   LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
   CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
   SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
   INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
   CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
   ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
   POSSIBILITY OF SUCH DAMAGE. */

/* picolibc version of AVR-LibC's libm/fplib/fp32asm.h, with the
   FUNCTION, ENTRY and ENDFUNC macros from AVR-LibC's common/asmdef.h.
   The rest of asmdef.h comes from picolibc's libc/machine/avr/macros.inc. */

#ifndef FP32ASM_H
#define FP32ASM_H

#include "macros.inc"

/* Put functions at this section.   */
#ifdef  FUNCTION
#error  "The FUNC_SEGNAME macro must be defined prior to FUNCTION"
#endif

#define FUNC_SEGNAME    MLIB_SECTION

/* Macro FUNCTION is intended to start a function body without an entry.
   After this, you can use the ENTRY macro below multiple times.  */
.macro	FUNCTION name
  .ifdef  .L__function
    .err	; FUNCTION is defined already.
  .endif
	.L__function = 1
	.section  FUNC_SEGNAME, "ax", @progbits
	.type	_U(\name), "function"
  .ifdef   .L__END
    .err	; .L__END is defined already.
  .endif
	.size	_U(\name), .L__END - .
.endm
#define	FUNCTION  FUNCTION	/* for CPP conditional expressions	*/

/* Macro ENTRY is intended to start a function with entry point at the
   head of body. It is not needed to use a FUNCTION macro in this case.
   It is possible to place additional ENTRY-s below.  */
.macro	ENTRY	name
  .ifndef .L__function
FUNCTION \name
  .else
	.type	_U(\name), "function"
  .endif
	.global	_U(\name)
_U(\name):
.endm

/* This macro must be used at the end of function body to calculate size.  */
.macro	ENDFUNC
.L__END:
.endm

;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;
;;; Chicken out when the code demands more than the hardware can do.

#ifdef __AVR_TINY__
    .end
#endif /* __AVR_TINY__ */

#endif  /* !FP32ASM_H */
