/*-
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 * Copyright (c) 2009-2011, Bruce D. Evans, Steven G. Kargl, David Schultz.
 *
 * Developed at SunPro, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 *
 * The argument reduction and testing for exceptional cases was
 * written by Steven G. Kargl with input from Bruce D. Evans
 * and David A. Schultz.
 */

#include "math_ld.h"

#if LDBL_MANT_DIG == 64 || LDBL_MANT_DIG == 113

#define BIAS (LDBL_MAX_EXP - 1)

static const unsigned B1 = 709958130; /* B1 = (127-127.0/3-0.03306235651)*2**23 */

/*
 * r^(-1/3) for r = t^3 / x in [0.9097, 1.0992], with relative error
 * 2^-24.0, from Sollya:
 *
 *   prec = 200!;
 *   display = hexadecimal!;
 *   I = [0.9097; 1.0992];
 *   p = fpminimax(x^(-1/3), 4, [|double...|], I, floating, relative);
 *   print("static const double P0 = " @ coeff(p, 0) @ ", P1 = " @ coeff(p, 1) @ ", P2 = "
 *         @ coeff(p, 2) @ ", P3 = " @ coeff(p, 3) @ ", P4 = " @ coeff(p, 4) @ ";");
 */
static const double   P0 = 0x1.df62cbaf65965p0, P1 = -0x1.df293e6a22313p0, P2 = 0x1.9a0ec1896fa0cp0,
                    P3 = -0x1.7dafaade7be59p-1, P4 = 0x1.247c3394bbb5ap-3;

/* words in the significands and 1/2 - 1/256 ulp of 1 */
#if LDBL_MANT_DIG == 64
#define CBRT_WORDS  3
#define CBRT_THRESH 0x1.fcp-65L
#else
#define CBRT_WORDS  4
#define CBRT_THRESH 0x1.fcp-114L
#endif

/*
 * Compare m^3 with a 2^sh for n-word integers m and a, stored least
 * significant 32-bit word first, n <= 4 and m^3 and a 2^sh within 3n
 * words. Returns a negative, zero or positive value as m^3 is less
 * than, equal to or greater than a 2^sh. The correctly rounded cbrt
 * functions use this to place the cube root of a exactly against the
 * midpoint m between two candidate results.
 */

static void
mulw(uint32_t *r, const uint32_t *x, int nx, const uint32_t *y, int ny)
{
    int i, j;

    for (i = 0; i < nx + ny; i++)
        r[i] = 0;
    for (i = 0; i < nx; i++) {
        uint64_t c = 0;

        for (j = 0; j < ny; j++) {
            c += (uint64_t)x[i] * y[j] + r[i + j];
            r[i + j] = (uint32_t)c;
            c >>= 32;
        }
        r[i + ny] = (uint32_t)c;
    }
}

static int
cbrtl_cmp(const uint32_t *m, const uint32_t *a, int n, int sh)
{
    uint32_t sq[8], cu[12], as[12];
    int      i, w = sh >> 5, b = sh & 31;

    mulw(sq, m, n, m, n);
    mulw(cu, sq, 2 * n, m, n);
    for (i = 0; i < 3 * n; i++) {
        int      j = i - w;
        uint32_t v = 0;

        if (j >= 0 && j < n)
            v = a[j] << b;
        if (b && j - 1 >= 0 && j - 1 < n)
            v |= a[j - 1] >> (32 - b);
        as[i] = v;
    }
    for (i = 3 * n - 1; i >= 0; i--)
        if (cu[i] != as[i])
            return cu[i] < as[i] ? -1 : 1;
    return 0;
}

/* The significand of z in [1, 4) as words of 2^(LDBL_MANT_DIG - 1) */
static void
cbrtl_words(__uint32_t *w, long double z)
{
    union IEEEl2bits u;
    int              i, sh;

    u.e = z;
    for (i = 0; i < CBRT_WORDS; i++)
        w[i] = 0;
#if LDBL_MANT_DIG == 64
    w[0] = (__uint32_t)u.bits.manl;
    w[1] = (__uint32_t)u.bits.manh;
#else
    w[0] = (__uint32_t)u.bits.manl;
    w[1] = (__uint32_t)(u.bits.manl >> 32);
    w[2] = (__uint32_t)u.bits.manh;
    w[3] = (__uint32_t)(u.bits.manh >> 32) | 0x10000;
#endif
    for (sh = (int)u.bits.exp - BIAS; sh > 0; sh--)
        for (i = CBRT_WORDS - 1; i >= 0; i--)
            w[i] = (w[i] << 1) | (i ? w[i - 1] >> 31 : 0);
}

/*
 * Correctly round cbrt(x) for x in [1, 8), given t in [1, 2], the
 * rounded result of an estimate t + d within 2^-12 ulp of cbrt(x), by
 * comparing the cube of the midpoint on the side of d with x exactly.
 */
static long double
cbrtl_round(long double x, long double t, long double d)
{
    union IEEEl2bits u;
    __uint32_t       m[CBRT_WORDS], a[CBRT_WORDS];
    int              i, c, r;

    if (t < 1) {
        d += t - 1;
        t = 1;
    }
    if (d < 0 && t == 1)
        return t;
    u.e = x;
    r = (int)u.bits.exp - BIAS;
    u.bits.exp = BIAS;
    cbrtl_words(a, u.e);
    /* m = 2 t 2^(LDBL_MANT_DIG - 1) +- 1 */
    cbrtl_words(m, t);
    for (i = CBRT_WORDS - 1; i >= 0; i--)
        m[i] = (m[i] << 1) | (i ? m[i - 1] >> 31 : 0);
    if (d > 0) {
        m[0] |= 1;
    } else {
        for (i = 0; i < CBRT_WORDS && m[i]-- == 0; i++)
            ;
    }
    c = cbrtl_cmp(m, a, CBRT_WORDS, 2 * LDBL_MANT_DIG + 1 + r);
    if (d > 0 && c < 0)
        t = nextafterl(t, 2.0L * t);
    else if (d < 0 && c > 0)
        t = nextafterl(t, 0.0L);
    return t;
}

long double
cbrtl(long double x)
{
    union IEEEl2bits u, v;
    long double      r, s, t, w;
    double           dr, dt, dx;
    float            ft, fx;
    u_int32_t        hx;
    u_int16_t        expsign;
    int              k;

    u.e = x;
    expsign = u.xbits.expsign;
    k = expsign & 0x7fff;

    /*
     * If x = +-Inf, then cbrt(x) = +-Inf.
     * If x = NaN, then cbrt(x) = NaN.
     */
    if (k == BIAS + LDBL_MAX_EXP)
        return clang_barrier_nan(x) + x;

    if (k == 0) {
        /* If x = +-0, then cbrt(x) = +-0. */
        if ((u.bits.manh | u.bits.manl) == 0) {
            return (x);
        }
        /* Adjust subnormal numbers. */
        u.e = clang_barrier_float(u.e) * 0x1.0p514l;
        k = u.bits.exp;
        k -= BIAS + 514;
    } else
        k -= BIAS;
    u.xbits.expsign = BIAS;
    v.e = 1;

    x = u.e;
    switch (k % 3) {
    case 1:
    case -2:
        x = 2 * x;
        k--;
        break;
    case 2:
    case -1:
        x = 4 * x;
        k -= 2;
        break;
    }
    v.xbits.expsign = (expsign & 0x8000) | (BIAS + k / 3);

    /*
     * The following is the guts of s_cbrtf, with the handling of
     * special values removed and extra care for accuracy not taken,
     * but with most of the extra accuracy not discarded.
     */

    /* ~5-bit estimate: */
    fx = x;
    GET_FLOAT_WORD(hx, fx);
    SET_FLOAT_WORD(ft, ((hx & 0x7fffffff) / 3 + B1));

    /* ~24-bit estimate: t r^(-1/3) for r = t^3 / x */
    dx = x;
    dt = (double)ft;
    dr = (dt * dt) * (dt / dx);
    dt *= P0 + dr * (P1 + dr * (P2 + dr * (P3 + dr * P4)));

    /* ~53-bit estimate, from one cubically convergent step: */
    dr = dt * dt * dt;
    dt = dt * (dx + dx + dr) / (dx + dr + dr);

#if LDBL_MANT_DIG == 64
    /*
     * dt is cbrtl(x) to ~47 bits (after x has been reduced to 1 <= x < 8).
     * Round it away from zero to a multiple of 2^-30, so that t has at
     * most 32 bits even when it rounds up past 2 and t*t is exact.
     */
    volatile double vd2 = 0x1.0p33;
    volatile double vd1 = 0x1.0p-30;
#define vd ((long double)vd2 + (long double)vd1)

    t = (long double)dt + vd - 0x1.0p33l;
#elif LDBL_MANT_DIG == 113
    /*
     * Round dt away from zero to 47 bits.  Since we don't trust the 47,
     * add 2 47-bit ulps instead of 1 to round up.  Rounding is slow and
     * might be avoidable in this case, since on most machines dt will
     * have been evaluated in 53-bit precision and the technical reasons
     * for rounding up might not apply to either case in cbrtl() since
     * dt is much more accurate than needed.
     */
    t = (long double)dt + 0x2.0p-46L + 0x1.0p60L - 0x1.0p60L;
#else
#error "Unsupported long double format"
#endif

    /*
     * Final Halley step, t + t (x - t^3) / (2 t^3 + x), with x - t^3
     * exact but for one rounding: s = t^2 is exact and s = sh + sl
     * with sh t exact. That leaves w + r within 2^-12 ulp of cbrt(x),
     * w rounded, so only within 2^-8 ulp of a midpoint does the
     * result need checking.
     */
    s = t * t;
    u.e = s;
#if LDBL_MANT_DIG == 64
    u.bits.manl = 0;
#else
    u.bits.manl &= ~(((uint64_t)1 << 53) - 1);
#endif
    w = (x - u.e * t) - (s - u.e) * t;
    r = t * w / (3 * s * t + w);
    w = t + r;
    r = (t - w) + r;
    t = w;
    if (fabsl(r) >= CBRT_THRESH)
        t = cbrtl_round(x, t, r);

    t *= v.e;
    return (t);
}

#endif
