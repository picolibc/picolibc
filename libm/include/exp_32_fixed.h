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
 * Shared pieces of the fixed point exp family for targets doing float
 * arithmetic in software without exceptions or rounding modes.
 * Included after local-libm.h with WANT_FLOAT32.
 */

#ifndef _EXP_32_FIXED_H_
#define _EXP_32_FIXED_H_

/* 2^(j/32) as Q30 */
extern const uint32_t name(_exp2_fixed_tab)[32];

/* (e^y - 1) / y - 1 for |y| <= 1/4, as Q31, for expm1f, exp2m1f and exp10m1f */
extern const int32_t  name(_expm1_fixed_c)[6];

/*
 * 2^r - 1 = r (b1 + b2 r + b3 r^2) for 0 <= r < 1/32, coefficients
 * scaled by 2^32, error 2^-33.5, from Sollya:
 *
 *   prec = 165!;
 *   I = [2^-40; 2^-5];
 *   p = fpminimax(2^x - 1, [|1,2,3|], [|32,32,32|], I, fixed, absolute);
 *   for i from 1 to 3 do print("#define EXP2_B" @ i @ " " @ coeff(p, i) * 2^32 @ "u");
 */
#define EXP2_B1 2977044705u
#define EXP2_B2 1031719731u
#define EXP2_B3 240882492u

/*
 * 2^(t / 2^32) as m 2^(*k - 30), m in [2^30, 2^31): 2^(j/32) from the
 * table times 1 + (2^r - 1) from the polynomial, within 2^-29 relative
 */
static __always_inline uint32_t
exp2_fixed(int64_t t, int *k)
{
    uint32_t f = (uint32_t)t, r = f & 0x07ffffff, c = name(_exp2_fixed_tab)[f >> 27], p;

    p = EXP2_B2 + __mulhi32(EXP2_B3, r);
    p = EXP2_B1 + __mulhi32(p, r);
    p = __mulhi32(p, r);
    *k = (int)(t >> 32);
    return c + __mulhi32(c, p);
}

/*
 * 2^(t / 2^32) as exp2_fixed, with the Taylor polynomial for 2^r - 1
 * to one more term, for powf and erfcf
 */
static __always_inline uint32_t
exp2_fixed_hp(int64_t t, int *k)
{
    uint32_t f = (uint32_t)t, r = f & 0x07ffffff, c = name(_exp2_fixed_tab)[f >> 27], p;

    /* (ln 2)ⁿ/n! as Q32, rounded to nearest */
    p = 0x0e35846cU + __mulhi32(0x0276556eU, r);
    p = 0x3d7f7bffU + __mulhi32(p, r);
    p = 0xb17217f8U + __mulhi32(p, r);
    p = __mulhi32(p, r);
    *k = (int)(t >> 32);
    return c + __mulhi32(c, p);
}

/* m 2^(k - 30), m in [2^30, 2^31), as a float, rounded to nearest, with underflow */
static __always_inline float
exp_fixed_round(uint32_t m, int k)
{
    int s;

    if (k >= -126)
        return asfloat(((uint32_t)(k + 126) << 23) + ((m + 0x40) >> 7));
    /* Subnormal result */
    s = 7 - 126 - k;
    m = s > 31 ? 0 : (m + ((uint32_t)1 << (s - 1))) >> s;
    if (m == 0)
        return __math_uflowf(0);
    return asfloat(m);
}

/*
 * 2^(t / 2^32) as a float, rounded to nearest, with underflow, for t
 * below 128 * 2^32, where the result is finite; the callers check for
 * overflow on x
 */
static __always_inline float
exp_fixed_result(int64_t t)
{
    int      k;
    uint32_t m = exp2_fixed(t, &k);

    return exp_fixed_round(m, k);
}

/* 2^(t / 2^32) as exp_fixed_result, from exp2_fixed_hp */
static __always_inline float
exp_fixed_result_hp(int64_t t)
{
    int      k;
    uint32_t m = exp2_fixed_hp(t, &k);

    return exp_fixed_round(m, k);
}

/*
 * (e^|x| + e^-|x|) / 2, or (e^|x| - e^-|x|) / 2 with sign when minus
 * is 1, for the bits ax of |x| with 2^-12 <= |x| <= 89.415985: e^|x| =
 * mm 2^(k - 30) from the exp2 code and e^-|x| in the same units from
 * 2^62 / mm
 */
static __always_inline float
exp_fixed_cosh(uint32_t ax, uint32_t sign, int minus)
{
    int      k;
    /* 1/ln 2 = log2(e) as Q62 */
    uint32_t mm = exp2_fixed(__math_mulf_q32(ax, 0x5c551d94ae0bf85eULL, 0), &k);
    uint32_t rr = 2 + 2 * k >= 32 ? 0 : __recip32(mm << 1) >> (2 + 2 * k);
    uint64_t s = minus ? (uint64_t)mm - rr : (uint64_t)mm + rr;
    float    r = __math_u64_to_float(s, k - 31, sign);

    if ((asuint(r) & 0x7fffffff) >= 0x7f800000)
        return __math_oflowf(sign != 0);
    return r;
}

#endif /* _EXP_32_FIXED_H_ */
