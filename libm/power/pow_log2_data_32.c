/* Data definition for powf.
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

#include "pow_log2_data_32.h"

/*
 * log2(x) = k + log2(c) + log2(z/c), log2(z/c) = poly(z/c - 1), with z in
 * [0x1.66p-1, 0x1.66p+0) split into 16 subintervals: invc is 1/c rounded for
 * c the midpoint of the first and last float in the subinterval and logc is
 * log2(c) rounded, except that the subinterval holding 1 uses c = 1 and ARM
 * tweaked invc for the one above it to avoid cancellation, from nickle:
 *
 *   int n = 16;
 *   int off = 0x3f330000;
 *   rational exact(real x) { return x == 0 ? 0 : mantissa(x) * 2**exponent(x); }
 *   rational dbl(real x) { return exact(imprecise(x, 53)); }
 *   string hex(rational x) {
 *           if (x == 0)
 *                   return "0x0p+0";
 *           string s = x < 0 ? "-" : "";
 *           x = abs(x);
 *           int e = 0;
 *           while (x >= 2**(e + 1)) e++;
 *           while (x < 2**e) e--;
 *           string m = sprintf("%013x", x / 2**e * 2**52 - 2**52);
 *           while (String::length(m) > 0 && m[String::length(m) - 1] == '0')
 *                   m = String::substr(m, 0, String::length(m) - 1);
 *           return sprintf("%s0x1%s%sp%s%d", s, m == "" ? "" : ".", m,
 *                          e < 0 ? "-" : "+", abs(e));
 *   }
 *   rational fromf(int b) { return ((b & 0x7fffff) | 0x800000) * 2**((b >> 23) - 150); }
 *   printf("  .tab = {\n");
 *   for (int i = 0; i < n; i++) {
 *           rational lo = fromf(off + (i << 19)), hi = fromf(off + ((i + 1) << 19) - 1);
 *           rational invc = dbl(2 / (lo + hi));
 *           if (lo <= 1 && 1 <= hi)
 *                   invc = 1;
 *           if (i == 10)
 *                   invc = 0x1.e608cfd9a47acp-1;
 *           real l = -Math::log(imprecise(invc, 256)) / Math::log(imprecise(2, 256));
 *           printf("  { _F_64(%s), _F_64(%s) * POWF_SCALE },\n", hex(invc), hex(dbl(l)));
 *   }
 *   printf("  },\n");
 */
const struct powf_log2_data __powf_log2_data = {
  .tab = {
  { _F_64(0x1.661ec79f8f3bep+0), _F_64(-0x1.efec65b963019p-2) * POWF_SCALE },
  { _F_64(0x1.571ed4aaf883dp+0), _F_64(-0x1.b0b6832d4fca4p-2) * POWF_SCALE },
  { _F_64(0x1.49539f0f010bp+0), _F_64(-0x1.7418b0a1fb77bp-2) * POWF_SCALE },
  { _F_64(0x1.3c995b0b80385p+0), _F_64(-0x1.39de91a6dcf7bp-2) * POWF_SCALE },
  { _F_64(0x1.30d190c8864a5p+0), _F_64(-0x1.01d9bf3f2b631p-2) * POWF_SCALE },
  { _F_64(0x1.25e227b0b8eap+0), _F_64(-0x1.97c1d1b3b7afp-3) * POWF_SCALE },
  { _F_64(0x1.1bb4a4a1a343fp+0), _F_64(-0x1.2f9e393af3c9fp-3) * POWF_SCALE },
  { _F_64(0x1.12358f08ae5bap+0), _F_64(-0x1.960cbbf788d5cp-4) * POWF_SCALE },
  { _F_64(0x1.0953f419900a7p+0), _F_64(-0x1.a6f9db6475fcep-5) * POWF_SCALE },
  { _F_64(0x1p+0), _F_64(0x0p+0) * POWF_SCALE },
  { _F_64(0x1.e608cfd9a47acp-1), _F_64(0x1.338ca9f24f53dp-4) * POWF_SCALE },
  { _F_64(0x1.ca4b31f026aap-1), _F_64(0x1.476a9543891bap-3) * POWF_SCALE },
  { _F_64(0x1.b2036576afce6p-1), _F_64(0x1.e840b4ac4e4d2p-3) * POWF_SCALE },
  { _F_64(0x1.9c2d163a1aa2dp-1), _F_64(0x1.40645f0c6651cp-2) * POWF_SCALE },
  { _F_64(0x1.886e6037841edp-1), _F_64(0x1.88e9c2c1b9ff8p-2) * POWF_SCALE },
  { _F_64(0x1.767dcf5534862p-1), _F_64(0x1.ce0a44eb17bccp-2) * POWF_SCALE },
  },
  /*
   * log2(1 + r) = A[4] r + A[3] r² + ... + A[0] r⁵ for r in [-0x1.d63cep-6, 0x1.df562p-6],
   * relative error 0x1.d3f9bcp-33, from Sollya (ARM's greedy fit: remez, round the lowest
   * coefficient to double, fix it, repeat):
   *
   *   prec = 165!;
   *   display = hexadecimal!;
   *   deg = 4;
   *   a = -0x1.d63cep-6;
   *   b = 0x1.df562p-6;
   *   ln2 = evaluate(log(2), 0);
   *   f = 0;
   *   for i from 0 to 60 do f = f + (-x)^i / (i + 1);
   *   f = f / ln2;
   *   approx = proc(poly, d) {
   *       return remez(1 - poly(x) / f(x), deg - d, [a; b], x^d / f(x), 1e-10);
   *   };
   *   poly = 0;
   *   for i from 0 to deg do {
   *       p = roundcoefficients(approx(poly, i), [|D...|]);
   *       poly = poly + x^i * coeff(p, 0);
   *   };
   *   print("  .poly = {");
   *   for i from deg to 0 by -1 do print("  _F_64(" @ coeff(poly, i) @ ") * POWF_SCALE,");
   *   print("  }");
   */
  .poly = {
  _F_64(0x1.27616c9589c4dp-2) * POWF_SCALE,
  _F_64(-0x1.71969a074563cp-2) * POWF_SCALE,
  _F_64(0x1.ec70a6ca7b8b9p-2) * POWF_SCALE,
  _F_64(-0x1.7154748bef6e6p-1) * POWF_SCALE,
  _F_64(0x1.71547652ab82bp0) * POWF_SCALE,
  }
};
#endif
