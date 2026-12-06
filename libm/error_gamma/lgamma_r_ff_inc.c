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
 * |x| < LG_TINY: -log|x|
 * 0 < x < LG_LO: lgamma(x + 1) - log(x)
 * LG_LO <= x < LG_STIR: _lgamma_kernel_ff, or with LG_PRODUCT, above
 *   LG_HI, lgamma(y) + log(y (y + 1) ... (x - 1)), y in [LG_HI - 1, LG_HI)
 *   (with LG_NO_KERNEL, LG_TINY <= x < LG_STIR: log Gamma(x) from
 *   _gamma_ff, or a series near 1 and 2)
 * LG_STIR <= x: stirling
 * -LG_NEG_N - 1 < x < 0: log |Gamma(x)| from _gamma_ff, or a polynomial
 *   near the zeros with LG_ZERO_K
 * x <= -LG_NEG_N - 1: log(pi / |x sin(pi x)|) - lgamma(-x)
 */
/*
 * The lg_zeros tables come from this nickle program, zgen.5c: nickle
 * zgen.5c P T WB prints LG_ZERO_N0, LG_ZERO_K and the table for values of
 * P bits, lgamma(x) under 2^T near the zeros and w rounded to WB bits. It
 * finds each zero by bisection and Newton's method, with lgamma, digamma
 * and trigamma from Stirling's series at 800 bits.
 *
 *   int  P = string_to_integer(argv[1]);
 *   int  T = string_to_integer(argv[2]);
 *   int  WB = string_to_integer(argv[3]);
 *   int  Q = 800;
 *   real pi = pi_value(Q);
 *   # v rounded to p bits
 *   rational rnd(real v, int p) {
 *       if (v == 0)
 *           return 0;
 *       int e = 0;
 *       real a = abs(v);
 *       while (2**e > a)
 *           e--;
 *       while (2**(e + 1) <= a)
 *           e++;
 *       rational r = floor(a * 2**(p - 1 - e) + 1 / 2) * 2**(e + 1 - p);
 *       return v < 0 ? -r : r;
 *   }
 *   # C hex spelling of the p-bit value v
 *   string hx(rational v, int p) {
 *       if (v == 0)
 *           return "float_f(0.0)";
 *       string s = v < 0 ? "-" : "";
 *       int e = 0;
 *       v = abs(v);
 *       while (2**e > v)
 *           e--;
 *       while (2**(e + 1) <= v)
 *           e++;
 *       int d = (p + 2) // 4;
 *       int f = floor((v / 2**e - 1) * 16**d);
 *       string h = "";
 *       for (int i = 0; i < d; i++) {
 *           h = sprintf("%x", f % 16) + h;
 *           f //= 16;
 *       }
 *       while (h != "" && String::substr(h, String::length(h) - 1, 1) == "0")
 *           h = String::substr(h, 0, String::length(h) - 1);
 *       return sprintf("float_f(%s0x1%s%sp%s%d)", s, h == "" ? "" : ".", h, e < 0 ? "" : "+", e);
 *   }
 *   # Stirling's series coefficients B(2k + 2) / ((2k + 2) (2k + 1))
 *   int K = 200;
 *   rational[2 * K + 3] B;
 *   B[0] = 1;
 *   for (int m = 1; m <= 2 * K + 2; m++) {
 *       rational s = 0, c = 1;
 *       for (int j = 0; j < m; j++) {
 *           s += c * B[j];
 *           c = c * (m + 1 - j) / (j + 1);
 *       }
 *       B[m] = -s / (m + 1);
 *   }
 *   rational[K] S = { [k] = B[2 * k + 2] / ((2 * k + 2) * (2 * k + 1)) };
 *   # lgamma, digamma and trigamma to q bits: Stirling's series at y + 120
 *   # for y > 0, reflection below
 *   int q = Q;
 *   real[3] lgs(real y) {
 *       if (y < 1 / 2) {
 *           real[3] r = lgs(1 - y);
 *           real s = sin(pi * y);
 *           return (real[3]) { log(pi / abs(s)) - r[0], r[1] - pi * cos(pi * y) / s,
 *                              pi * pi / (s * s) - r[2] };
 *       }
 *       real Y = imprecise(y, q) + 120, p = 1, d = 0, t = 0;
 *       for (int i = 0; i < 120; i++) {
 *           p *= y + i;
 *           d += 1 / (y + i);
 *           t += 1 / ((y + i) * (y + i));
 *       }
 *       real l = (Y - 1 / 2) * log(Y) - Y + log(2 * pi) / 2 - log(p);
 *       real g = log(Y) - 1 / (2 * Y) - d;
 *       real h = 1 / Y + 1 / (2 * Y * Y) + t;
 *       real u = 1 / Y, v = u * u;
 *       for (int k = 0; ; k++, u *= v) {
 *           real c = S[k];
 *           if (abs(c * u) < 2**-q)
 *               break;
 *           l += c * u;
 *           g -= c * (2 * k + 1) * u / Y;
 *           h += c * (2 * k + 1) * (2 * k + 2) * u / (Y * Y);
 *       }
 *       return (real[3]) { l, g, h };
 *   }
 *   # the zero of lgs(x)[j] in (a, b), where it changes sign once: bisect
 *   # at 300 bits, then Newton's method with the derivative lgs(x)[j + 1]
 *   real root(int j, real a, real b) {
 *       q = 300;
 *       bool up = lgs(b)[j] > 0;
 *       for (int i = 0; i < 220; i++) {
 *           real m = imprecise((a + b) / 2, q);
 *           if ((lgs(m)[j] > 0) == up)
 *               b = m;
 *           else
 *               a = m;
 *       }
 *       q = Q;
 *       for (int i = 0; i < 6; i++) {
 *           real[3] g = lgs(a);
 *           a -= g[j] / g[j + 1];
 *       }
 *       return a;
 *   }
 *   string[...] rows = {};
 *   int last = 0;
 *   for (int n = 2; n < 40; n++) {
 *       real a = -n - 1 + 2**-200, b = -n - 2**-200;
 *       real m = root(1, a, b);
 *       string r = "    {\n";
 *       bool need = false;
 *       for (int side = 0; side < 2; side++) {
 *           real z = side == 0 ? root(0, a, m) : root(0, m, b);
 *           real[3] g = lgs(z);
 *           rational z0 = rnd(z, P), z1 = rnd(z - z0, P), z2 = rnd(z - z0 - z1, P);
 *           rational c1h = rnd(g[1], P), c1l = rnd(g[1] - c1h, P);
 *           rational w = rnd(2**T / abs(c1h), WB);
 *           if (abs(z1) >= w)
 *               w = 0;
 *           else
 *               need = true;
 *           r += sprintf("        { %s, %s, %s, %s, %s, %s, %s },\n", hx(z0, P), hx(z1, P),
 *                        hx(z2, P), hx(w, WB), hx(c1h, P), hx(c1l, P), hx(rnd(g[2] / 2, P), P));
 *       }
 *       if (need)
 *           last = n;
 *       rows[dim(rows)] = r + "    },\n";
 *   }
 *   printf("#define LG_ZERO_N0 2\n#define LG_ZERO_K  %d\n", last - 1);
 *   for (int i = 0; i < last - 1; i++)
 *       printf("%s", rows[i]);
 */

two_t name(_lgamma_kernel_ff)(float_t xh, float_t xl);
two_t name(_gamma_ff)(float_t x, int *neg, int m);
two_t name(_gamma_log_ff)(float_t xh, float_t xl);
two_t name(_gamma_stirling_ff)(float_t x);

/* a - b for float pairs that do not nearly cancel */
static __always_inline two_t
lg_sub(two_t a, two_t b)
{
    return two_add_two_sloppy(a, (two_t) { .hi = -b.hi, .lo = -b.lo });
}

/*
 * when optimizing for size, use _gamma_ff instead of the kernel, with a
 * taylor series within LG_Z12_W of the zeros at 1 and 2; long double
 * always uses the kernel. lgamma(1 + d) = -euler d + zeta(2)/2 d^2 -
 * zeta(3)/3 d^3 and lgamma(2 + d) = (1 - euler) d + (zeta(2) - 1)/2 d^2 -
 * (zeta(3) - 1)/3 d^3, each row the first coefficient as a pair (with the
 * same low part) and the other two, rounded to the format
 */
#if (defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)) && FLOAT_LEN <= 64
#define LG_NO_KERNEL
#if FLOAT_LEN == 32
#define LG_Z12_W float_f(0x1p-12)
static const __rodata float_t lg_z12[2][4] = {
    { float_f(-0x1.2788dp-1), float_f(0x1.c824f4p-28), float_f(0x1.a51a66p-1),
     float_f(-0x1.9a4d56p-2) },
    { float_f(0x1.b0ee6p-2),  float_f(0x1.c824f4p-28), float_f(0x1.4a34ccp-2),
     float_f(-0x1.13e002p-4) },
};
#else
#define LG_Z12_W float_f(0x1p-24)
static const __rodata float_t lg_z12[2][4] = {
    { float_f(-0x1.2788cfc6fb619p-1), float_f(0x1.6cb90701fbfabp-58), float_f(0x1.a51a6625307d3p-1),
     float_f(-0x1.9a4d55beab2d7p-2) },
    { float_f(0x1.b0ee6072093cep-2),  float_f(0x1.6cb90701fbfabp-58), float_f(0x1.4a34cc4a60fa6p-2),
     float_f(-0x1.13e001a557607p-4) },
};
#endif
#endif

#ifdef LG_PRODUCT
/* lgamma(x) for LG_LO <= x < LG_STIR */
static two_t
lg_kernel(float_t x)
{
    float_t y, z;
    two_t   p;

    if (x < LG_HI)
        return name(_lgamma_kernel_ff)(x, float_f(0.0));
    /* exact */
    y = x - (float_t)(int)(x - (LG_HI - float_f(1.0)));
    p = f_to_two(y);
    for (z = y + float_f(1.0); z < x; z += float_f(1.0))
        p = two_mul_f(p, z);
    return two_add_two_sloppy(name(_lgamma_kernel_ff)(y, float_f(0.0)),
                              name(_gamma_log_ff)(p.hi, p.lo));
}
#else
#define lg_kernel(x) name(_lgamma_kernel_ff)(x, float_f(0.0))
#endif

/* positive x needs only the first LG_GAM_POS Gamma coefficients as pairs */
#ifndef LG_GAM_POS
#define LG_GAM_POS 0
#endif

/*
 * log |Gamma(x)| as a pair, *neg set when Gamma(x) is negative, from the
 * first m (0 for all) Gamma coefficients as pairs
 */
static two_t
lg_log_gamma(float_t x, int *neg, int m)
{
    two_t   q = name(_gamma_ff)(x, neg, m), r;
    float_t sq = q.hi - float_f(1.0);

    if (name(fabs)(sq) < LOG_NEAR) {
        /* log1p(sq + q.lo), sq exact */
        r = log1p_near(sq);
        r.lo += q.lo / q.hi;
    } else {
        r = name(_gamma_log_ff)(q.hi, q.lo);
    }
    return r;
}

float_t
_name(name(lgamma), _r)(float_t x, int *signgamp)
{
    float_t ax = name(fabs)(x);
    two_t   r, l;

    *signgamp = 1;
#ifdef LG_NO_KERNEL
    /* LG_TINY <= x < LG_STIR */
    if (isgreaterequal(x, LG_TINY) && isless(x, LG_STIR)) {
        int z = x < float_f(1.5) ? 1 : 2, neg;

        /* x - z is exact */
        if (name(fabs)(x - (float_t)z) < LG_Z12_W) {
            const __rodata float_t *c = lg_z12[z - 1];
            float_t                 d = x - (float_t)z;

            r = two_mul_f((two_t) { .hi = c[0], .lo = c[1] }, d);
            return r.hi + (r.lo + d * d * (c[2] + d * c[3]));
        }
        r = lg_log_gamma(x, &neg, LG_GAM_POS);
        return r.hi + r.lo;
    }
#else
    /* LG_LO <= x < LG_STIR */
    if (isgreaterequal(x, LG_LO) && isless(x, LG_STIR)) {
        r = lg_kernel(x);
        return r.hi + r.lo;
    }
#endif
    if (!isfinite(x))
        return clang_barrier_nan(x) * x;
    if (x == 0) {
        if (signbit(x))
            *signgamp = -1;
        return kernel(__math_divzero)(0);
    }
    if (ax < LG_TINY) {
        if (x < 0)
            *signgamp = -1;
        r = name(_gamma_log_ff)(ax, float_f(0.0));
        return -r.hi - r.lo;
    }
    if (x > 0) {
#ifndef LG_NO_KERNEL
        if (x < LG_LO) {
            /* lgamma(x + 1) - log(x) */
            r = f_add_f(float_f(1.0), x);
            r = lg_sub(name(_lgamma_kernel_ff)(r.hi, r.lo), name(_gamma_log_ff)(x, float_f(0.0)));
        } else
#endif
        {
            r = name(_gamma_stirling_ff)(x);
        }
    } else {
#if FLOAT_LEN == 32
        if (ax >= LG_INT || x == (float_t)(fint_t)clang_barrier_float(x)) /* an integer */
#else
        /* avoid 64-bit integer conversion, which may be in software */
        if (ax >= LG_INT || _isint_float_f(x)) /* an integer */
#endif
            return kernel(__math_divzero)(0);
        if (x > -LG_NEG_N - 1) {
            int neg;

#ifdef LG_ZERO_K
            two_t q;
            int   n = (int)-x;

            if (n >= LG_ZERO_N0 && n < LG_ZERO_N0 + LG_ZERO_K) {
                const __rodata struct lg_zero_ent *z = lg_zeros[n - LG_ZERO_N0];
                int                                k;

                for (k = 0; k < 2; k++) {
                    /* x - z0 is exact */
                    q = f_add_f(x - z[k].z0, -z[k].z1);
                    if (name(fabs)(q.hi) < z[k].w) {
                        /* Gamma(x) has the sign of (-1)^(n + 1) */
                        if (!(n & 1))
                            *signgamp = -1;
                        q.lo -= z[k].z2;
                        r = two_mul_two((two_t) { .hi = z[k].c1h, .lo = z[k].c1l }, q);
                        r.lo += z[k].c2 * q.hi * q.hi;
                        return r.hi + r.lo;
                    }
                }
            }
#endif
            r = lg_log_gamma(x, &neg, 0);
            if (neg)
                *signgamp = -1;
        } else {
            /* log(pi / |x sin(pi x)|) - lgamma(-x), sin(pi x) = -sin(pi ax) */
            float_t t;
            int     k = pi_reduce(ax, &t);
            two_t   s = (k & 1) ? name(_cospi_ff)(t) : name(_sinpi_ff)(t);

            if (((k & 2) == 0) == (s.hi > 0))
                *signgamp = -1;
            s = two_mul_f(s, ax);
            l = name(_gamma_log_ff)(name(fabs)(s.hi), s.hi < 0 ? -s.lo : s.lo);
            l = lg_sub((two_t) { .hi = LG_LNPI_HI, .lo = LG_LNPI_LO }, l);
            r = lg_sub(l, name(_gamma_stirling_ff)(ax));
        }
    }
    ax = r.hi + r.lo;
    if (isinf(ax))
        return kernel(__math_oflow)(0);
    return ax;
}
