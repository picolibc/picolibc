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
 * Pieces shared by the log cores: an exact product, and log(1 + r) for
 * |r| < LOG_NEAR as r - r^2/2 + r^3 b(r) with r^2/2 exact by splitting
 * r, b the minimax polynomial log_b in the per-format file
 */

/* a * b exactly as a float pair, for finite products away from underflow */
static inline ff_t
log_two_prod(float_t a, float_t b)
{
    float_t p = a * b;
#ifdef __FAST_FMA_F
    return (ff_t) { .hi = p, .lo = fma_f(a, b, -p) };
#else
    float_t sp = float_f(SPLIT_VAL) + float_f(1.0);
    float_t ca = sp * a, ah = ca - (ca - a), al = a - ah;
    float_t cb = sp * b, bh = cb - (cb - b), bl = b - bh;

    return (ff_t) { .hi = p, .lo = ((ah * bh - p) + ah * bl + al * bh) + al * bl };
#endif
}

/*
 * log(1 + r) as a float pair for |r| < LOG_NEAR: r - r^2/2 + r^3 q(r)
 * with q from log_b, and r^2 = rhi^2 + rlo (rhi + r) for r split so
 * that rhi^2 is exact
 */
static inline ff_t
log1p_near(float_t r)
{
    float_t w, rhi, rlo, hi, lo, q;
    int     i;

    q = log_b[LOG_B_N - 1];
#pragma GCC unroll 32
    for (i = LOG_B_N - 2; i >= 0; i--)
        q = log_b[i] + r * q;
    w = r * float_f(SPLIT_VAL);
    rhi = r + w - w;
    rlo = r - rhi;
    w = rhi * rhi * float_f(-0.5); /* exact */
    hi = r + w;
    lo = r - hi + w;
    lo += float_f(-0.5) * rlo * (rhi + r);
    lo += r * r * r * q;
    return f_add_f_fast(hi, lo);
}
