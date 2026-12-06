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

#include "fp32def.h"
#include "fp32asm.h"

/* <non_standard> __fp_nanab (float A, float B);
     IEEE 754 6.2.3 NaN propagation for the arithmetic entries: when A
     or B is a NaN, return it quieted (A first) with C = 1. Otherwise
     return C = 0 with A and B unchanged. Uses r0 and Z.
 */

ENTRY	__fp_nanab
  ; A: exponent all ones and a non-zero mantissa?
	mov	ZL, rA2
	mov	ZH, rA3
	lsl	ZL
	rol	ZH
	cpi	ZH, 0xff
	brne	1f
	or	ZL, rA1
	or	ZL, rA0
	brne	3f
  ; B
1:	mov	ZL, rB2
	mov	ZH, rB3
	lsl	ZL
	rol	ZH
	cpi	ZH, 0xff
	brne	2f
	or	ZL, rB1
	or	ZL, rB0
	breq	2f
	X_movw	rA0, rB0
	X_movw	rA2, rB2
3:	ori	rA2, 0x40	; quiet
	sec
	ret
2:	clc
	ret
ENDFUNC
