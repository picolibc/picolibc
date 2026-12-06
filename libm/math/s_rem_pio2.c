
/* @(#)e_rem_pio2.c 5.1 93/09/24 */
/*
 * ====================================================
 * Copyright (C) 1993 by Sun Microsystems, Inc. All rights reserved.
 *
 * Developed at SunPro, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 * ====================================================
 *
 */

/* __rem_pio2(x,y)
 *
 * return the remainder of x rem pi/2 in y[0]+y[1]
 * using integer arithmetic for huge arguments
 */

#include "fdlibm.h"

#ifdef _NEED_FLOAT64

/* 2/pi, after 64 zero bits */
static const uint32_t two_over_pi_bits[40]
    = { 0x00000000, 0x00000000, 0xa2f9836e, 0x4e441529, 0xfc2757d1, 0xf534ddc0, 0xdb629599,
        0x3c439041, 0xfe5163ab, 0xdebbc561, 0xb7246e3a, 0x424dd2e0, 0x06492eea, 0x09d1921c,
        0xfe1deb1c, 0xb129a73e, 0xe88235f5, 0x2ebb4484, 0xe99c7026, 0xb45f7e41, 0x3991d639,
        0x835339f4, 0x9c845f8b, 0xbdf9283b, 0x1ff897ff, 0xde05980f, 0xef2f118b, 0x5a0a6d1f,
        0x6d367ecf, 0x27cb09b7, 0x4f463f66, 0x9e5fea2d, 0x7527bac7, 0xebe5f17b, 0x3d0739f7,
        0x8a5292ea, 0x6bfb5fb1, 0x1f8d5d08, 0x56033046, 0xfc7b6bab };

/* pi/2 * 2^127 */
#define PIO2_HI 0xc90fdaa22168c234ULL
#define PIO2_LO 0xc4c6628b80dc1cd1ULL

/* Return the upper 64-bits of a * b */
static inline uint64_t
mul64hi(uint64_t a, uint64_t b)
{
#ifdef __SIZEOF_INT128__
    return ((__uint128_t)a * b) >> 64;
#else
    uint32_t ah = a >> 32, al = a;
    uint32_t bh = b >> 32, bl = b;

    uint64_t hh = (uint64_t)ah * (uint64_t)bh;
    uint64_t hl = (uint64_t)ah * (uint64_t)bl;
    uint64_t lh = (uint64_t)al * (uint64_t)bh;
    uint64_t ll = (uint64_t)al * (uint64_t)bl;
    uint64_t carry = ((uint64_t)(uint32_t)hl + (uint64_t)(uint32_t)lh + (ll >> 32)) >> 32;

    return hh + (hl >> 32) + (lh >> 32) + carry;
#endif
}

/*
 * Reduce finite |x| >= pi/4 with integer arithmetic, returning n mod 8
 * with |x| - n pi/2 = (-1)^neg h:l 2^(e - 64), h:l normalized
 */
static __always_inline int
rem_pio2_q(__float64 x, uint64_t *rh, uint64_t *rl, int *re, int *rneg)
{
    uint64_t        ux = asuint64(x);
    int             e = (int)((ux >> 52) & 0x7ff) - 1023;
    uint64_t        m = (ux & 0x000fffffffffffffULL) | 0x0010000000000000ULL;
    uint32_t        ml = (uint32_t)m, mh = (uint32_t)(m >> 32);
    int             pos = e + 9;
    const uint32_t *t = &two_over_pi_bits[pos >> 5];
    int             sh = pos & 31;
    uint32_t        v[7], g[7];
    uint64_t        c, a, b, h, l, mid;
    int             i, k, n, neg, lz;

    /*
     * v holds 224 bits of 2/pi, least significant word first, such that
     * the low 224 bits of m * v hold x * 2/pi mod 8 with 221 fraction bits
     */
    for (i = 0; i < 7; i++)
        v[6 - i] = (t[i] << sh) | ((t[i + 1] >> 1) >> (31 - sh));
    c = 0;
    for (i = 0; i < 7; i++) {
        c += (uint64_t)v[i] * ml;
        g[i] = (uint32_t)c;
        c >>= 32;
    }
    c = 0;
    for (i = 1; i < 7; i++) {
        c += (uint64_t)v[i - 1] * mh + g[i];
        g[i] = (uint32_t)c;
        c >>= 32;
    }

    /* n is the integer part, rounded to nearest, and g the fraction */
    n = (int)(g[6] >> 29);
    for (i = 6; i > 0; i--)
        g[i] = (g[i] << 3) | (g[i - 1] >> 29);
    g[0] <<= 3;
    neg = (int)(g[6] >> 31);
    n = (n + neg) & 7;
    if (neg) {
        c = 1;
        for (i = 0; i < 7; i++) {
            c += (uint32_t)~g[i];
            g[i] = (uint32_t)c;
            c >>= 32;
        }
    }

    /* Take the leading 128 bits of the fraction, which is at least 2^-62 */
    for (k = 6; k > 4 && g[k] == 0; k--)
        ;
    lz = (int)stdc_leading_zeros(g[k]);
    a = ((((uint64_t)g[k] << 32) | g[k - 1]) << lz) | (((uint64_t)g[k - 2] << lz) >> 32);
    b = ((((uint64_t)g[k - 2] << 32) | g[k - 3]) << lz) | (((uint64_t)g[k - 4] << lz) >> 32);
    if (a == 0) {
        *rh = *rl = 0;
        *re = 0;
        *rneg = 0;
        return n;
    }

    /* Multiply by pi/2, h:l = (a:b * PIO2_HI:PIO2_LO) >> 128 */
    h = mul64hi(a, PIO2_HI);
    l = a * PIO2_HI;
    mid = mul64hi(a, PIO2_LO);
    l += mid;
    h += l < mid;
    mid = mul64hi(b, PIO2_HI);
    l += mid;
    h += l < mid;

    /* The result is h:l * 2^e, with h:l normalized */
    e = 32 * k - lz - 191 - 127 - 1;
    if (!(h >> 63)) {
        h = (h << 1) | (l >> 63);
        l <<= 1;
        e--;
    }
    *rh = h;
    *rl = l;
    *re = e;
    *rneg = neg;
    return n;
}

#ifdef __DOUBLE_MATH_FIXED
int
__rem_pio2_fixed(__float64 x, uint64_t *r, int *e, int *neg)
{
    uint64_t l;

    return rem_pio2_q(x, r, &l, e, neg);
}
#endif

/*
 * Reduce finite |x| > 2^19 with integer arithmetic, returning n mod 8
 * with y[0] + y[1] = |x| - n pi/2
 */
static int
__rem_pio2_large(__float64 x, __float64 *y)
{
    uint64_t h, l;
    int      e, neg, lz;
    int      n = rem_pio2_q(x, &h, &l, &e, &neg);

    if (h == 0) {
        y[0] = y[1] = 0;
        return n;
    }
    y[0] = asfloat64(((uint64_t)(e + 1150 - 1) << 52) + (h >> 11));
    l = ((h & 0x7ff) << 53) | (l >> 11);
    if (l == 0) {
        y[1] = 0;
    } else {
        lz = (int)stdc_leading_zeros(l);
        l <<= lz;
        y[1] = asfloat64(((uint64_t)(e + 1096 - lz) << 52) + (l >> 11));
    }
    if (neg) {
        y[0] = -y[0];
        y[1] = -y[1];
    }
    return n;
}

static const __int32_t npio2_hw[] = {
    0x3FF921FB, 0x400921FB, 0x4012D97C, 0x401921FB, 0x401F6A7A, 0x4022D97C, 0x4025FDBB, 0x402921FB,
    0x402C463A, 0x402F6A7A, 0x4031475C, 0x4032D97C, 0x40346B9C, 0x4035FDBB, 0x40378FDB, 0x403921FB,
    0x403AB41B, 0x403C463A, 0x403DD85A, 0x403F6A7A, 0x40407E4C, 0x4041475C, 0x4042106C, 0x4042D97C,
    0x4043A28C, 0x40446B9C, 0x404534AC, 0x4045FDBB, 0x4046C6CB, 0x40478FDB, 0x404858EB, 0x404921FB,
};

/*
 * invpio2:  53 bits of 2/pi
 * pio2_1:   first  33 bit of pi/2
 * pio2_1t:  pi/2 - pio2_1
 * pio2_2:   second 33 bit of pi/2
 * pio2_2t:  pi/2 - (pio2_1+pio2_2)
 * pio2_3:   third  33 bit of pi/2
 * pio2_3t:  pi/2 - (pio2_1+pio2_2+pio2_3)
 */

static const __float64 half = _F_64(5.00000000000000000000e-01), /* 0x3FE00000, 0x00000000 */
    invpio2 = _F_64(6.36619772367581382433e-01),                 /* 0x3FE45F30, 0x6DC9C883 */
    pio2_1 = _F_64(1.57079632673412561417e+00),                  /* 0x3FF921FB, 0x54400000 */
    pio2_1t = _F_64(6.07710050650619224932e-11),                 /* 0x3DD0B461, 0x1A626331 */
    pio2_2 = _F_64(6.07710050630396597660e-11),                  /* 0x3DD0B461, 0x1A600000 */
    pio2_2t = _F_64(2.02226624879595063154e-21),                 /* 0x3BA3198A, 0x2E037073 */
    pio2_3 = _F_64(2.02226624871116645580e-21),                  /* 0x3BA3198A, 0x2E000000 */
    pio2_3t = _F_64(8.47842766036889956997e-32);                 /* 0x397B839A, 0x252049C1 */

__int32_t
__rem_pio2(__float64 x, __float64 *y)
{
    __float64 z = _F_64(0.0), w, t, r, fn;
    __int32_t i, j, n, ix, hx;

    GET_HIGH_WORD(hx, x); /* high word of x */
    ix = hx & 0x7fffffff;
    if (ix <= 0x3fe921fb) /* |x| ~<= pi/4 , no need for reduction */
    {
        y[0] = x;
        y[1] = 0;
        return 0;
    }
    if (ix < 0x4002d97c) { /* |x| < 3pi/4, special case with n=+-1 */
        if (hx > 0) {
            z = x - pio2_1;
            if (ix != 0x3ff921fb) { /* 33+53 bit pi is good enough */
                y[0] = z - pio2_1t;
                y[1] = (z - y[0]) - pio2_1t;
            } else { /* near pi/2, use 33+33+53 bit pi */
                z -= pio2_2;
                y[0] = z - pio2_2t;
                y[1] = (z - y[0]) - pio2_2t;
            }
            return 1;
        } else { /* negative x */
            z = x + pio2_1;
            if (ix != 0x3ff921fb) { /* 33+53 bit pi is good enough */
                y[0] = z + pio2_1t;
                y[1] = (z - y[0]) + pio2_1t;
            } else { /* near pi/2, use 33+33+53 bit pi */
                z += pio2_2;
                y[0] = z + pio2_2t;
                y[1] = (z - y[0]) + pio2_2t;
            }
            return -1;
        }
    }
    if (ix <= 0x413921fb) { /* |x| ~<= 2^19*(pi/2), medium size */
        t = _NAME_64(fabs)(x);
        n = (__int32_t)(t * invpio2 + half);
        fn = (__float64)n;
        r = t - fn * pio2_1;
        w = fn * pio2_1t; /* 1st round good to 85 bit */
        if (n < 32 && ix != npio2_hw[n - 1]) {
            y[0] = r - w; /* quick check no cancellation */
        } else {
            __uint32_t high;
            j = ix >> 20;
            y[0] = r - w;
            GET_HIGH_WORD(high, y[0]);
            i = j - ((high >> 20) & 0x7ff);
            if (i > 16) { /* 2nd iteration needed, good to 118 */
                t = r;
                w = fn * pio2_2;
                r = t - w;
                w = fn * pio2_2t - ((t - r) - w);
                y[0] = r - w;
                GET_HIGH_WORD(high, y[0]);
                i = j - ((high >> 20) & 0x7ff);
                if (i > 49) { /* 3rd iteration need, 151 bits acc */
                    t = r;    /* will cover all possible cases */
                    w = fn * pio2_3;
                    r = t - w;
                    w = fn * pio2_3t - ((t - r) - w);
                    y[0] = r - w;
                }
            }
        }
        y[1] = (r - y[0]) - w;
        if (hx < 0) {
            y[0] = -y[0];
            y[1] = -y[1];
            return -n;
        } else
            return n;
    }
    /*
     * all other (large) arguments
     */
    if (ix >= 0x7ff00000) { /* x is inf or NaN */
        y[0] = y[1] = x - x;
        return 0;
    }
    n = __rem_pio2_large(x, y);
    if (hx < 0) {
        y[0] = -y[0];
        y[1] = -y[1];
        return -n;
    }
    return n;
}

#endif /* _NEED_FLOAT64 */
