/* Shared data between expf, exp2f and powf.
   Copyright (c) 2017 Arm Ltd.  All rights reserved.

   SPDX-License-Identifier: BSD-3-Clause

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions
   are met:
   1. Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
   2. Redistributions in binary form must reproduce the above copyright
      notice, this list of conditions and the following disclaimer in the
      documentation and/or other materials provided with the distribution.
   3. The name of the company may not be used to endorse or promote
      products derived from this software without specific prior written
      permission.

   THIS SOFTWARE IS PROVIDED BY ARM LTD ``AS IS'' AND ANY EXPRESS OR IMPLIED
   WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
   MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
   IN NO EVENT SHALL ARM LTD BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
   SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
   TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
   PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
   LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
   NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
   SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE. */

#include "local-math.h"
#if !defined(__FLOAT_MATH_FIXED) && defined(__FLOAT64_HW)

#include "exp2_data_32.h"

#define N (1 << EXP2F_TABLE_BITS)

const struct exp2f_data __exp2f_data = {
  /*
   * tab[i] = uint(2^(i/N)) - (i << 52-BITS)
   * used for computing 2^(k/N) for an int |k| < 150 N as
   * double(tab[k%N] + (k << 52-BITS)), from nickle:
   *
   *   # f64_to_u64 of the double nearest x
   *   int bits(real x) {
   *       if (x == 0)
   *           return 0;
   *       real a = imprecise(abs(x), 53);
   *       int e = exponent(a) - 1;
   *       int m = mantissa(a) * 2 ** 53;
   *       return (x < 0 ? 1 << 63 : 0) + ((e + 1023) << 52) + m - (1 << 52);
   *   }
   *   for (int i = 0; i < 32; i++) {
   *       int t = bits(2 ** imprecise(i / 32, 400)) - (i << 47);
   *       printf("0x%016x,%s", t, i % 4 == 3 ? "\n" : " ");
   *   }
   */
  .tab = {
0x3ff0000000000000, 0x3fefd9b0d3158574, 0x3fefb5586cf9890f, 0x3fef9301d0125b51,
0x3fef72b83c7d517b, 0x3fef54873168b9aa, 0x3fef387a6e756238, 0x3fef1e9df51fdee1,
0x3fef06fe0a31b715, 0x3feef1a7373aa9cb, 0x3feedea64c123422, 0x3feece086061892d,
0x3feebfdad5362a27, 0x3feeb42b569d4f82, 0x3feeab07dd485429, 0x3feea47eb03a5585,
0x3feea09e667f3bcd, 0x3fee9f75e8ec5f74, 0x3feea11473eb0187, 0x3feea589994cce13,
0x3feeace5422aa0db, 0x3feeb737b0cdc5e5, 0x3feec49182a3f090, 0x3feed503b23e255d,
0x3feee89f995ad3ad, 0x3feeff76f2fb5e47, 0x3fef199bdd85529c, 0x3fef3720dcef9069,
0x3fef5818dcfba487, 0x3fef7c97337b9b5f, 0x3fefa4afa2a490da, 0x3fefd0765b6e4540,
  },
  .shift_scaled = 0x1.8p+52 / N,
  /*
   * 2^x ~ 1 + c1 x + c2 x^2 + c3 x^3 for |x| <= 1/64, relative error 1.7*2^-34,
   * each coefficient fit with the lower ones fixed (also poly_scaled), from Sollya:
   *
   *   prec = 165!;
   *   display = hexadecimal!;
   *   deg = 3;
   *   N = 32;
   *   b = 1/(2*N);
   *   a = -b;
   *   f = 2^x;
   *   approx = proc(poly, d) {
   *       return remez(1 - poly(x)/f(x), deg - d, [a; b], x^d/f(x), 1e-10);
   *   };
   *   poly = 1;
   *   for i from 1 to deg do {
   *       p = roundcoefficients(approx(poly, i), [|D...|]);
   *       poly = poly + x^i * coeff(p, 0);
   *   };
   *   c3 = coeff(poly, 3);
   *   c2 = coeff(poly, 2);
   *   c1 = coeff(poly, 1);
   *   print("  .poly = { _F_64(" @ c3 @ "), _F_64(" @ c2 @ "), _F_64(" @ c1 @ ") },");
   *   print("_F_64(" @ c3 @ ")/N/N/N, _F_64(" @ c2 @ ")/N/N, _F_64(" @ c1 @ ")/N");
   */
  .poly = { _F_64(0x1.c6af84b912394p-5), _F_64(0x1.ebfce50fac4f3p-3), _F_64(0x1.62e42ff0c52d6p-1) },
  .shift = 0x1.8p+52,
  .invln2_scaled = _F_64(0x1.71547652b82fep+0) * N,
  .poly_scaled = {
_F_64(0x1.c6af84b912394p-5)/N/N/N, _F_64(0x1.ebfce50fac4f3p-3)/N/N, _F_64(0x1.62e42ff0c52d6p-1)/N
  },
};
#endif
