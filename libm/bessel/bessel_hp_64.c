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

#define _GNU_SOURCE
#define WANT_FLOAT64
#include "local-math.h"

#if defined(float_t)

#include "../trigonometric/rem_pio2_64.h"
#include "../trigonometric/sin_kernel_64.h"
#include "../trigonometric/cos_kernel_64.h"
#include "../exponential/log_core_64.h"

#define BES_HP
#define BES_TINY    float_f(0x1p-27)
#define BES_Y_TINY  float_f(0x1p-36)
#define BES_S_HI    float_f(2.0)
#define BES_B       float_f(7.0)
#define BES_A_HI    float_f(0x1p+110)
#define BES_SMALL_H float_f(0.25)

/* 2/π and √(2/π) as pairs */
#define BES_TWO_PI                                                                           \
    ((two_t) { .hi = float_f(0x1.45f306dc9c883p-1), .lo = float_f(-0x1.6b01ec5417056p-55) })
#define BES_SQRT_TWO_PI                                                                      \
    ((two_t) { .hi = float_f(0x1.9884533d43651p-1), .lo = float_f(-0x1.cbc0d30ebfd15p-55) })

/*
 * The series coefficients come from fact.py, 1/k! for sin and cos
 * and 1/(2k + 1) for log:
 *
 *   # fact.py P K [odd]: 1/k! (or 1/(2k+1) with odd) for k = 0..K as pairs of P-bit floats
 *   import sys
 *   from fractions import Fraction as F
 *   P, K = int(sys.argv[1]), int(sys.argv[2])
 *   def rnd(v):
 *       if v == 0: return F(0)
 *       s = -1 if v < 0 else 1; v = abs(v)
 *       e = v.numerator.bit_length() - v.denominator.bit_length()
 *       while F(2) ** e > v: e -= 1
 *       while F(2) ** (e + 1) <= v: e += 1
 *       m = v / F(2) ** (e - P + 1)
 *       q = int(m); r = m - q
 *       if r > F(1, 2) or (r == F(1, 2) and q & 1): q += 1
 *       return s * q * F(2) ** (e - P + 1)
 *   def hx(v):
 *       if v == 0: return '0.0'
 *       s = '-' if v < 0 else ''; v = abs(v)
 *       n, d = v.numerator, v.denominator
 *       e = n.bit_length() - d.bit_length()
 *       while F(2) ** e > v: e -= 1
 *       while F(2) ** (e + 1) <= v: e += 1
 *       m = v / F(2) ** e
 *       i = int(m * 2 ** (4 * ((P + 2) // 4 + 1)))
 *       digs = 4 * ((P + 2) // 4 + 1)
 *       h = hex(i)[2:]
 *       frac = h[1:].rstrip('0') or '0'
 *       return '%s0x%s.%sp%+d' % (s, h[0], frac, e)
 *   odd = len(sys.argv) > 3
 *   f = F(1)
 *   out = []
 *   for k in range(K + 1):
 *       if odd:
 *           f = F(1, 2 * k + 1)
 *       elif k:
 *           f /= k
 *       hi = rnd(f); lo = rnd(f - hi)
 *       out.append('float_f(%s), float_f(%s),' % (hx(hi), hx(lo)))
 *   print('\n'.join(out))
 */

/* 1/k! as pairs, from: python3 fact.py 53 27 */
#define BES_HP_K 27
static const __rodata float_t bes_hp_fact[2 * (BES_HP_K + 1)] = {
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.0p-1),
    float_f(0.0),
    float_f(0x1.5555555555555p-3),
    float_f(0x1.5555555555555p-57),
    float_f(0x1.5555555555555p-5),
    float_f(0x1.5555555555555p-59),
    float_f(0x1.1111111111111p-7),
    float_f(0x1.1111111111111p-63),
    float_f(0x1.6c16c16c16c17p-10),
    float_f(-0x1.f49f49f49f49fp-65),
    float_f(0x1.a01a01a01a01ap-13),
    float_f(0x1.a01a01a01a01ap-73),
    float_f(0x1.a01a01a01a01ap-16),
    float_f(0x1.a01a01a01a01ap-76),
    float_f(0x1.71de3a556c734p-19),
    float_f(-0x1.c154f8ddc6cp-73),
    float_f(0x1.27e4fb7789f5cp-22),
    float_f(0x1.cbbc05b4fa99ap-76),
    float_f(0x1.ae64567f544e4p-26),
    float_f(-0x1.c062e06d1f209p-80),
    float_f(0x1.1eed8eff8d898p-29),
    float_f(-0x1.2aec959e14c06p-83),
    float_f(0x1.6124613a86d09p-33),
    float_f(0x1.f28e0cc748ebep-87),
    float_f(0x1.93974a8c07c9dp-37),
    float_f(0x1.05d6f8a2efd1fp-92),
    float_f(0x1.ae7f3e733b81fp-41),
    float_f(0x1.1d8656b0ee8cbp-97),
    float_f(0x1.ae7f3e733b81fp-45),
    float_f(0x1.1d8656b0ee8cbp-101),
    float_f(0x1.952c77030ad4ap-49),
    float_f(0x1.ac981465ddc6cp-103),
    float_f(0x1.6827863b97d97p-53),
    float_f(0x1.eec01221a8b0bp-107),
    float_f(0x1.2f49b46814157p-57),
    float_f(0x1.2650f61dbdcb4p-112),
    float_f(0x1.e542ba4020225p-62),
    float_f(0x1.ea72b4afe3c2fp-120),
    float_f(0x1.71b8ef6dcf572p-66),
    float_f(-0x1.d043ae40c4647p-120),
    float_f(0x1.0ce396db7f853p-70),
    float_f(-0x1.aebcdbd20331cp-124),
    float_f(0x1.761b41316381ap-75),
    float_f(-0x1.3423c7d91404fp-130),
    float_f(0x1.f2cf01972f578p-80),
    float_f(-0x1.9ada5fcc1ab14p-135),
    float_f(0x1.3f3ccdd165fa9p-84),
    float_f(-0x1.58ddadf344487p-139),
    float_f(0x1.88e85fc6a4e5ap-89),
    float_f(-0x1.71c37ebd1654p-143),
    float_f(0x1.d1ab1c2dccea3p-94),
    float_f(0x1.054d0c78aea14p-149),
};

/* 1/(2k + 1) as pairs, from: python3 fact.py 53 19 odd */
#define BES_HP_J 19
static const __rodata float_t bes_hp_inv[2 * (BES_HP_J + 1)] = {
    float_f(0x1.0p+0),
    float_f(0.0),
    float_f(0x1.5555555555555p-2),
    float_f(0x1.5555555555555p-56),
    float_f(0x1.999999999999ap-3),
    float_f(-0x1.999999999999ap-57),
    float_f(0x1.2492492492492p-3),
    float_f(0x1.2492492492492p-57),
    float_f(0x1.c71c71c71c71cp-4),
    float_f(0x1.c71c71c71c71cp-58),
    float_f(0x1.745d1745d1746p-4),
    float_f(-0x1.745d1745d1746p-59),
    float_f(0x1.3b13b13b13b14p-4),
    float_f(-0x1.3b13b13b13b14p-58),
    float_f(0x1.1111111111111p-4),
    float_f(0x1.1111111111111p-60),
    float_f(0x1.e1e1e1e1e1e1ep-5),
    float_f(0x1.e1e1e1e1e1e1ep-61),
    float_f(0x1.af286bca1af28p-5),
    float_f(0x1.af286bca1af28p-59),
    float_f(0x1.8618618618618p-5),
    float_f(0x1.8618618618618p-59),
    float_f(0x1.642c8590b2164p-5),
    float_f(0x1.642c8590b2164p-60),
    float_f(0x1.47ae147ae147bp-5),
    float_f(-0x1.eb851eb851eb8p-61),
    float_f(0x1.2f684bda12f68p-5),
    float_f(0x1.2f684bda12f68p-59),
    float_f(0x1.1a7b9611a7b96p-5),
    float_f(0x1.1a7b9611a7b96p-61),
    float_f(0x1.0842108421084p-5),
    float_f(0x1.0842108421084p-60),
    float_f(0x1.f07c1f07c1f08p-6),
    float_f(-0x1.f07c1f07c1f08p-61),
    float_f(0x1.d41d41d41d41dp-6),
    float_f(0x1.075075075075p-60),
    float_f(0x1.bacf914c1badp-6),
    float_f(-0x1.bacf914c1badp-60),
    float_f(0x1.a41a41a41a41ap-6),
    float_f(0x1.069069069069p-60),
};

#include "bessel_inc.c"

#endif
