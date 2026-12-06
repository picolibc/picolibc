/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2026 Keith Packard
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * 2. Redistributions in binary form must reproduce the above
 *    copyright notice, this list of conditions and the following
 *    disclaimer in the documentation and/or other materials provided
 *    with the distribution.
 *
 * 3. Neither the name of the copyright holder nor the names of its
 *    contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
 * "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
 * COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT,
 * INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
 * (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
 * HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT,
 * STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED
 * OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/*
 * avr startup using the toolchain's linker scripts, which lay out
 * .vectors, .init0 through .init9 and .data/.bss. libgcc's
 * __do_copy_data, __do_clear_bss and __do_global_ctors run from
 * .init4 and .init6 when the program needs them. Reset points SP at
 * the end of RAM on most parts; define __stack to put it elsewhere.
 */

#if defined(__AVR_TINY__)
#define zero_reg r17
#else
#define zero_reg r1
#endif

#if defined(__AVR_HAVE_JMP_CALL__)
#define XJMP  jmp
#define XCALL call
#else
#define XJMP  rjmp
#define XCALL rcall
#endif

#define SREG_IO 0x3f
#define SPH_IO  0x3e
#define SPL_IO  0x3d
#define EIND_IO 0x3c

	.section .vectors,"ax",@progbits
	.global	__vectors
__vectors:
	XJMP	__init

	.section .init0,"ax",@progbits
	.weak	__init
__init:

	.section .init2,"ax",@progbits
	clr	zero_reg
	out	SREG_IO, zero_reg
	.weak	__stack
	ldi	r28, lo8(__stack)
	ldi	r29, hi8(__stack)
	cp	r28, zero_reg
	cpc	r29, zero_reg
	breq	1f
#ifndef __AVR_SP8__
	out	SPH_IO, r29
#endif
	out	SPL_IO, r28
1:
#ifdef __AVR_HAVE_EIJMP_EICALL__
	out	EIND_IO, zero_reg
#endif

	.section .init9,"ax",@progbits
	ldi	r24, 0
	ldi	r25, 0
	ldi	r22, 0
	ldi	r23, 0
	XCALL	main
#ifdef CRT0_EXIT
	XJMP	exit
#else
2:	rjmp	2b
#endif
