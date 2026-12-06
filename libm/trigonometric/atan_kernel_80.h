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

#ifdef float_t

/* pi as hi + lo */
#ifndef ITRIG_PI_HI
#define ITRIG_PI_HI float_f(0x1.921fb54442d1846ap1)
#define ITRIG_PI_LO float_f(-0x1.d9cceba3f91f1976p-65)
#endif

/* atan(t) = t + t^3 (A0 + t^2 A1 + ...) for |t| <= 7/16 */
/*
 * minimax with relative error 2^-66.9 on [2^-60, 7/16], from Sollya:
 *
 *   prec = 600!;
 *   display = hexadecimal!;
 *   p = fpminimax(atan(x), [|3,5,7,9,11,13,15,17,19,21,23,25,27|],
 *                 [|doubleextended...|], [2^-60;7/16], floating, relative, x);
 *   print("static const float_t atan_coef[ATAN_N] = {");
 *   for i from 3 to 27 by 2 do print("    float_f(" @ coeff(p, i) @ "),");
 *   print("};");
 *   quit;
 */
#define ATAN_N 13
static const float_t atan_coef[ATAN_N] = {
    float_f(-0x1.55555555555552aep-2), float_f(0x1.999999999990f7bp-3),
    float_f(-0x1.249249248d5ef9aap-3), float_f(0x1.c71c71c449c0793ap-4),
    float_f(-0x1.745d16cb25381e78p-4), float_f(0x1.3b13a3d067351af4p-4),
    float_f(-0x1.1110125c59dee514p-4), float_f(0x1.e1c77e341c9e376p-5),
    float_f(-0x1.ae304ec0ccec97fep-5), float_f(0x1.7f9f05f41fb767dap-5),
    float_f(-0x1.45c461ccc1c2ca56p-5), float_f(0x1.cb5cb55f66c9e718p-6),
    float_f(-0x1.7b9bd912e3c5be78p-7),
};

/* atan(1/2), atan(1), atan(3/2) and atan(inf) as hi + lo */
static const float_t atan_hi[4]
    = { float_f(0x1.dac670561bb4f68ap-2), float_f(0x1.921fb54442d1846ap-1),
        float_f(0x1.f730bd281f69b2p-1), float_f(0x1.921fb54442d1846ap0) };
static const float_t atan_lo[4]
    = { float_f(0x1.bf9117b2f0ea340ep-67), float_f(-0x1.d9cceba3f91f1976p-67),
        float_f(0x1.e21ebc32ef278506p-66), float_f(-0x1.d9cceba3f91f1976p-66) };

#endif
