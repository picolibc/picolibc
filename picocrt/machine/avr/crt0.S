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

#include <picolibc.h>

/*
 * avr startup. The linker script lays out .vectors and .init0
 * through .init9, which run in order from reset. libgcc's
 * __do_copy_data and __do_clear_bss run from .init4 when the program
 * needs them. Reset points SP at the end of RAM on most parts;
 * picolibc.ld sets __stack when told the RAM size.
 */

#ifndef CONSTRUCTORS
#define CONSTRUCTORS 1
#endif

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

	/*
	 * Tell picolibc.ld the architecture and, where flash appears in
	 * the data space, at which address, to pick the memory layout
	 */
	.global	__avr_arch
	.set	__avr_arch, __AVR_ARCH__
#ifdef __AVR_PM_BASE_ADDRESS__
	.global	__avr_pm_base
	.set	__avr_pm_base, __AVR_PM_BASE_ADDRESS__
#endif

#ifdef __INIT_FINI_ARRAY
	/*
	 * picolibc.ld puts .ctors and .dtors in the init and fini
	 * arrays, which __libc_init_array and exit run. Define the
	 * symbols avr-gcc references from code with constructors or
	 * destructors so libgcc's walkers of the (now empty) .ctors and
	 * .dtors tables stay out
	 */
	.section .init6,"ax",@progbits
	.global	__do_global_ctors
__do_global_ctors:
#if CONSTRUCTORS
	/* the arrays live with .rodata, which may be in RAM */
	.global	__do_copy_data
	XCALL	__libc_init_array
#endif

	.section .fini6,"ax",@progbits
	.global	__do_global_dtors
__do_global_dtors:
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
