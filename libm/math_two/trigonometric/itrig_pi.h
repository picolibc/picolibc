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
 * asin, acos, atan and atan2 include this to build either themselves
 * or, with ITRIG_PI_SCALE, asinpi, acospi, atanpi and atan2pi: the
 * result as hi + lo, or (hi + lo) / pi rounded once, in a pair or, for
 * the float code with double hardware, in double
 */
#ifndef _ITRIG_PI_H_
#define _ITRIG_PI_H_

#ifdef ITRIG_PI_SCALE
#define ITRIG_PI_DEFINED 1
#define ITRIG_NAME(f)    name(f##pi)
#define ITRIG_RET(h, l)  itrig_inv_pi(h, l)
#define ITRIG_RET_D(d)                                                               \
    ((float_t)((d) * ((double)name(_inv_pi_ff_).hi + (double)name(_inv_pi_ff_).lo)))
/* a result of pi times k, for k one of 0, 1/4, 1/2, 3/4 and 1 */
#define ITRIG_PI_TIMES(k, pihi, pilo) ((float_t)(k))

/* 2^(p-1), to scale tiny results into the normal range */
#if FLOAT_LEN == 32
#define ITRIG_PI_TINY_SCALE float_f(0x1p23)
#elif FLOAT_LEN == 64
#define ITRIG_PI_TINY_SCALE float_f(0x1p52)
#elif FLOAT_LEN == 80
#define ITRIG_PI_TINY_SCALE float_f(0x1p63)
#else
#define ITRIG_PI_TINY_SCALE float_f(0x1p112)
#endif

/* (h + l) / pi, keeping the sign of zero */
static __always_inline float_t
itrig_inv_pi(float_t h, float_t l)
{
    ff_t ip = name(_inv_pi_ff_), p;

    if (h == 0)
        return h + l;
    if (name(fabs)(h) < FLOAT_MIN * ITRIG_PI_TINY_SCALE) {
        /* scale up so that the product's low part is exact */
        float_t r;

        h *= ITRIG_PI_TINY_SCALE;
        l *= ITRIG_PI_TINY_SCALE;
        p = f_mul_f(h, ip.hi);
        r = p.hi + (p.lo + (l * ip.hi + h * ip.lo));
        return r / ITRIG_PI_TINY_SCALE;
    }
    p = f_mul_f(h, ip.hi);
    return p.hi + (p.lo + (l * ip.hi + h * ip.lo));
}
#else
#define ITRIG_PI_DEFINED              0
#define ITRIG_NAME(f)                 name(f)
#define ITRIG_RET(h, l)               ((h) + (l))
#define ITRIG_RET_D(d)                ((float_t)(d))
#define ITRIG_PI_TIMES(k, pihi, pilo) ((float_t)(k) * (pihi) + (float_t)(k) * (pilo))
#endif

#if FLOAT_LEN == 32 && defined(__FLOAT_MATH_FIXED) && defined(ITRIG_PI_SCALE)
/*
 * v 2^e / pi for the fixed point kernels: the high 64 bits of v times
 * 1/pi as Q64, short of the low products, an error of at most 3 in v
 */
static __always_inline float
itrig_fixed_inv_pi(uint64_t v, int e, uint32_t sign)
{
    const uint32_t ch = 0x517cc1b7, cl = 0x27220a95;
    uint32_t       vh = (uint32_t)(v >> 32), vl = (uint32_t)v;
    uint64_t r = (uint64_t)vh * ch + (((uint64_t)vh * cl) >> 32) + (((uint64_t)vl * ch) >> 32);

    /* the result may be subnormal */
    return __math_round_float(r, e, sign, 0);
}
#define ITRIG_FIXED_ROUND(v, e, sign) itrig_fixed_inv_pi(v, e, sign)
#endif

#endif /* _ITRIG_PI_H_ */
