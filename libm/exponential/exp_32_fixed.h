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
 * Included after local-math.h with WANT_FLOAT32.
 */

#ifndef _EXP_32_FIXED_H_
#define _EXP_32_FIXED_H_

#ifdef __FLOAT_MATH_FIXED
/*
 * The float with bits ix times c, which is scaled by 2^(62 - sh), as
 * Q32, for |x c| < 2^31
 */
static __always_inline int64_t
__math_mulf_q32(uint32_t ix, uint64_t c, int sh)
{
    int      e = (int)((ix >> 23) & 0xff) - 127;
    uint32_t m = (ix & 0x7fffff) | 0x800000;
    uint64_t p = (uint64_t)m * (uint32_t)(c >> 32) + (((uint64_t)m * (uint32_t)c) >> 32);
    int      s = 21 - sh - e;
    int64_t  t = s >= 64 ? 0 : (int64_t)(p >> s);

    return (ix >> 31) ? -t : t;
}
#endif

/* 2^(j/32) as Q30 */
extern const __rodata uint32_t name(_exp2_fixed_tab)[32];

/* (e^y - 1) / y - 1 for |y| <= 1/4, as Q31, for expm1f, exp2m1f and exp10m1f */
extern const __rodata int32_t  name(_expm1_fixed_c)[6];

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

    p = EXP2_B2 + u32_mulhi_u32(EXP2_B3, r);
    p = EXP2_B1 + u32_mulhi_u32(p, r);
    p = u32_mulhi_u32(p, r);
    *k = (int)(t >> 32);
    return c + u32_mulhi_u32(c, p);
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
    p = 0x0e35846cU + u32_mulhi_u32(0x0276556eU, r);
    p = 0x3d7f7bffU + u32_mulhi_u32(p, r);
    p = 0xb17217f8U + u32_mulhi_u32(p, r);
    p = u32_mulhi_u32(p, r);
    *k = (int)(t >> 32);
    return c + u32_mulhi_u32(c, p);
}

/* m 2^(k - 30), m in [2^30, 2^31), as a float, rounded to nearest, with underflow */
static __always_inline float
exp_fixed_round(uint32_t m, int k)
{
    int s;

    if (k >= -126)
        return u32_to_f32(((uint32_t)(k + 126) << 23) + ((m + 0x40) >> 7));
    /* Subnormal result */
    s = 7 - 126 - k;
    m = s > 31 ? 0 : (m + ((uint32_t)1 << (s - 1))) >> s;
    if (m == 0)
        return __math_uflowf(0);
    return u32_to_f32(m);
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
    uint32_t rr = 2 + 2 * k >= 32 ? 0 : u32_recip(mm << 1) >> (2 + 2 * k);
    uint64_t s = minus ? (uint64_t)mm - rr : (uint64_t)mm + rr;
    float    r = __math_u64_to_float(s, k - 31, sign);

    if ((f32_to_u32(r) & 0x7fffffff) >= 0x7f800000)
        return __math_oflowf(sign != 0);
    return r;
}

/*
 * expm1(x) for 2^-25 <= |x| and e^x - 1 in range: for |x| <= 1/4, x (1
 * + p(x)) with p from the polynomial in 1.31 fixed point; otherwise 2^k
 * m - 1 from the exp2 code. The rest goes in *lo if not NULL.
 */
static __always_inline float
expm1f_fixed(uint32_t ix, float *lo)
{
    uint32_t ax = ix & 0x7fffffff, sign = ix & 0x80000000;
    uint64_t a;
    int64_t  v;
    int      k, i, e;

    if (ax <= 0x3e800000) {
        uint32_t mx = (ax & 0x7fffff) | 0x800000;
        int32_t  xx, p = name(_expm1_fixed_c)[0];

        e = (int)(ax >> 23) - 127;
        xx = (int32_t)(e + 8 >= 0 ? mx << (e + 8) : mx >> -(e + 8)); /* x as Q31 */
        if (sign)
            xx = -xx;
        for (i = 1; i < 6; i++)
            p = name(_expm1_fixed_c)[i] + (int32_t)(((int64_t)p * xx) >> 31);
        p = (int32_t)(((int64_t)p * xx) >> 31);
        a = ((uint64_t)mx << 31) + (uint64_t)((int64_t)mx * p);
        e -= 54;
    } else {
        /* x log2(e), with log2(e) as Q62 */
        uint32_t mm = exp2_fixed(__math_mulf_q32(ix, 0x5c551d94ae0bf85eULL, 0), &k);

        if (k > 28) { /* 1 is under 2^-5 ulp: e^x - 1 rounds as e^x */
            float h;

            if (!lo)
                return __math_u64_to_float(mm, k - 30, 0);
            h = __math_u64_to_float_lo(mm, k - 30, 0, lo);
            *lo -= 1.0f;
            return h;
        }
        /* e^x - 1 as Q32 */
        v = (int64_t)(k + 2 >= 0 ? (uint64_t)mm << (k + 2) : mm >> -(k + 2)) - ((int64_t)1 << 32);
        sign = v < 0 ? 0x80000000 : 0;
        a = v < 0 ? (uint64_t)-v : (uint64_t)v;
        e = -32;
    }
    if (lo)
        return __math_u64_to_float_lo(a, e, sign, lo);
    return __math_u64_to_float(a, e, sign);
}

#endif /* _EXP_32_FIXED_H_ */
