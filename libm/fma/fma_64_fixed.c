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

#define WANT_FLOAT64
#include "local-math.h"

#if defined(float_t) && !defined(__FAST_FMA_F) && defined(__DOUBLE_MATH_FIXED)

/* (h:l) >> n with a sticky lsb for the bits shifted out, 0 < n */
static __always_inline void
__math_shr128_sticky(uint64_t *h, uint64_t *l, int n)
{
    uint64_t hh = *h, ll = *l, st;

    if (n >= 128) {
        st = (hh | ll) != 0;
        hh = 0;
        ll = st;
    } else if (n >= 64) {
        st = ll != 0 || (n > 64 && (hh << (128 - n)) != 0);
        ll = (n == 64 ? hh : hh >> (n - 64)) | st;
        hh = 0;
    } else {
        st = (ll << (64 - n)) != 0;
        ll = (ll >> n) | (hh << (64 - n)) | st;
        hh >>= n;
    }
    *h = hh;
    *l = ll;
}

/*
 * The double nearest (h:l) 2^e, rounded to nearest even, for non-zero
 * h:l, subnormal or not; with err, overflow and underflow to zero set
 * errno
 */
static __always_inline __float64
__math_round_double(uint64_t h, uint64_t l, int e, uint64_t sign, int err)
{
    int      lz = h ? (int)stdc_leading_zeros(h) : 64 + (int)stdc_leading_zeros(l);
    int      top = e + 127 - lz;                  /* exponent of the leading bit */
    int      kb = top >= -1022 ? 53 : top + 1075; /* bits kept */
    uint64_t m, rest;

    if (top > 1023)
        return err ? __math_oflow(sign != 0) : u64_to_f64(sign | 0x7ff0000000000000ULL);
    /* normalize to h:l with the leading bit at 127 */
    if (lz >= 64) {
        h = l << (lz - 64);
        l = 0;
    } else if (lz) {
        h = (h << lz) | (l >> (64 - lz));
        l <<= lz;
    }
    if (kb <= 0) {
        m = 0;
        rest = kb == 0 ? h : 1;
        if (kb == 0 && l)
            rest |= 1;
    } else {
        m = h >> (64 - kb);
        rest = (h << kb) | (l != 0);
    }
    if (rest > 0x8000000000000000ULL || (rest == 0x8000000000000000ULL && (m & 1)))
        m++;
    if (m == 0)
        return err ? __math_uflow(sign != 0) : u64_to_f64(sign);
    if (top < -1022) /* subnormal, or rounded up to the smallest normal */
        return u64_to_f64(sign | m);
    if (m >> 53) {
        m >>= 1;
        if (++top > 1023)
            return err ? __math_oflow(sign != 0) : u64_to_f64(sign | 0x7ff0000000000000ULL);
    }
    return u64_to_f64(sign | ((uint64_t)(top + 1023) << 52) | (m & 0x000fffffffffffffULL));
}

/* x as m 2^(e - 52), m in [2^52, 2^53), for the bits a of finite non-zero |x| */
static __always_inline uint64_t
__math_unpack64(uint64_t a, int *e)
{
    if (a < 0x0010000000000000ULL) {
        int s = (int)stdc_leading_zeros(a) - 11;

        *e = -1022 - s;
        return a << s;
    }
    *e = (int)(a >> 52) - 1023;
    return (a & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
}

/*
 * x y + z, correctly rounded to nearest: the fmaf method from
 * fma_32_fixed.c, with the exact 106-bit product and z aligned in
 * 128 bits
 */
static __always_inline __float64
__math_fma_fixed(__float64 x, __float64 y, __float64 z)
{
    uint64_t ix = f64_to_u64(x), iy = f64_to_u64(y), iz = f64_to_u64(z);
    uint64_t ax = ix & 0x7fffffffffffffffULL, ay = iy & 0x7fffffffffffffffULL;
    uint64_t az = iz & 0x7fffffffffffffffULL;
    uint64_t sp = (ix ^ iy) & 0x8000000000000000ULL, sz = iz & 0x8000000000000000ULL;
    uint64_t mx, my, ph, pl, qh, ql;
    int      ex, ey, ez, ep, eq, d;

    if (ax > 0x7ff0000000000000ULL || ay > 0x7ff0000000000000ULL)
        return __math_quiet2_64(x, y);
    if (az > 0x7ff0000000000000ULL)
        return __math_quiet64(z);
    if (ax == 0x7ff0000000000000ULL || ay == 0x7ff0000000000000ULL) {
        if (ax == 0 || ay == 0)
            return (__float64)NAN; /* inf times zero */
        if (az == 0x7ff0000000000000ULL && sz != sp)
            return (__float64)NAN; /* inf - inf */
        return u64_to_f64(sp | 0x7ff0000000000000ULL);
    }
    if (az == 0x7ff0000000000000ULL)
        return z;
    if (ax == 0 || ay == 0) /* exact zero product */
        return az == 0 ? u64_to_f64(sp & sz) : z;
    /* p = mx my 2^19, lsb at 2^ep, top bit at 123 or 124, leaving room for the carry */
    mx = __math_unpack64(ax, &ex);
    my = __math_unpack64(ay, &ey);
    ph = u64_mulhi_u64(mx, my);
    pl = mx * my;
    ph = (ph << 19) | (pl >> 45);
    pl <<= 19;
    ep = ex + ey - 104 - 19;
    if (az == 0)
        return __math_round_double(ph, pl, ep, sp, 0);
    /* q = mz 2^71, lsb at 2^eq, top bit at 123 */
    qh = __math_unpack64(az, &ez) << 7;
    ql = 0;
    eq = ez - 52 - 71;
    /* shift the one with the smaller exponent right, keeping a sticky bit */
    d = ep - eq;
    if (d > 0) {
        __math_shr128_sticky(&qh, &ql, d);
        eq = ep;
    } else if (d < 0) {
        __math_shr128_sticky(&ph, &pl, -d);
        ep = eq;
    }
    if (sp == sz) {
        pl += ql;
        ph += qh + (pl < ql);
    } else if (ph > qh || (ph == qh && pl >= ql)) {
        ph = ph - qh - (pl < ql);
        pl -= ql;
    } else {
        qh = qh - ph - (ql < pl);
        ph = qh;
        pl = ql - pl;
        sp = sz;
    }
    if ((ph | pl) == 0) /* exact cancellation is +0 */
        return 0.0;
    return __math_round_double(ph, pl, ep, sp, 0);
}

/* compute with integer arithmetic */
float_t
name(fma)(float_t x, float_t y, float_t z)
{
    return __math_fma_fixed(x, y, z);
}

_MATH_ALIAS_d_ddd(fma)

#endif
