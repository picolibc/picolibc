/* $NetBSD: cephes_subrl.c,v 1.2 2014/10/10 14:06:40 christos Exp $ */

/*-
 * Copyright (c) 2007 The NetBSD Foundation, Inc.
 * All rights reserved.
 *
 * This code is derived from software written by Stephen L. Moshier.
 * It is redistributed by the NetBSD Foundation by permission of the author.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * THIS SOFTWARE IS PROVIDED BY THE NETBSD FOUNDATION, INC. AND CONTRIBUTORS
 * ``AS IS'' AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED
 * TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED.  IN NO EVENT SHALL THE FOUNDATION OR CONTRIBUTORS
 * BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 * POSSIBILITY OF SUCH DAMAGE.
 */

#include "local-complex.h"
#include "fdlibm.h"

#ifdef __HAVE_LONG_DOUBLE_MATH
/* calculate cosh and sinh */

void
_cchshl(long double x, long double *c, long double *s)
{
    long double e, ei;

    if (fabsl(x) <= 0.5L) {
        *c = coshl(x);
        *s = sinhl(x);
    } else {
        e = expl(x);
        ei = 0.5L / e;
        e = 0.5L * e;
        *s = e - ei;
        *c = e + ei;
    }
}

/* Subtract the nearest integer multiple of pi from x */

#ifndef __vax__
#define MACHEPL 1.1e-38L
#else
#define MACHEPL 1.1e-19L
#endif

#ifdef _LDBL_EQ_DBL
/* long double is double, whatever its format */
long double
_redupil(long double x)
{
    return _redupi(x);
}
#else
#if __LDBL_MANT_DIG__ == 53
/* pi/2 split into two binary64 values */
#define PIO2_HI         0x1.921fb54442d18p+0L
#define PIO2_LO         0x1.1a62633145c07p-54L
#define rem_pio2l(x, y) __rem_pio2((__float64)(x), (y))
typedef __float64 rem_t;
#elif __LDBL_MANT_DIG__ == 64
#include "../ld/common/e_rem_pio2l.h"
/* pi/2 split into two 80-bit values */
#define PIO2_HI         0x1.921fb54442d1846ap+0L
#define PIO2_LO         -0x1.d9cceba3f91f1976p-66L
#define rem_pio2l(x, y) __ieee754_rem_pio2l((x), (y))
typedef long double rem_t;
#elif __LDBL_MANT_DIG__ == 113
#include "../ld/common/e_rem_pio2l.h"
/* pi/2 split into two binary128 values */
#define PIO2_HI         0x1.921fb54442d18469898cc51701b8p+0L
#define PIO2_LO         0x1.cd129024e088a67cc74020bbea64p-115L
#define rem_pio2l(x, y) __ieee754_rem_pio2l((x), (y))
typedef long double rem_t;
#else
#error "Unsupported long double format"
#endif

long double
_redupil(long double x)
{
    rem_t y[2];
    int   n;

    /* Within (-pi/2, pi/2), x is its own remainder */
    if (fabsl(x) < PIO2_HI)
        return x;

    if (!isfinite(x))
        return x - x;

    /* x = n * pi/2 + y[0] + y[1], with |y| <= pi/4 */
    n = rem_pio2l(x, y);

    /*
     * For odd n, x is pi/2 + y past a multiple of pi; step to the
     * nearer one
     */
    if (n & 1) {
        if (y[0] > 0) {
            y[0] -= PIO2_HI;
            y[1] -= PIO2_LO;
        } else {
            y[0] += PIO2_HI;
            y[1] += PIO2_LO;
        }
    }
    return (long double)y[0] + (long double)y[1];
}
#endif /* _LDBL_EQ_DBL */

/* Taylor series expansion for cosh(2y) - cos(2x) */

long double
_ctansl(long double complex z)
{
    long double f, x, x2, y, y2, rn, t;
    long double d;

    x = fabsl(2.0L * creall(z));
    y = fabsl(2.0L * cimagl(z));

    x = _redupil(x);

    x = x * x;
    y = y * y;
    x2 = 1.0L;
    y2 = 1.0L;
    f = 1.0L;
    rn = 0.0L;
    d = 0.0L;
    do {
        rn += 1.0L;
        f *= rn;
        rn += 1.0L;
        f *= rn;
        x2 *= x;
        y2 *= y;
        t = y2 + x2;
        t /= f;
        d += t;

        rn += 1.0L;
        f *= rn;
        rn += 1.0L;
        f *= rn;
        x2 *= x;
        y2 *= y;
        t = y2 - x2;
        t /= f;
        d += t;
    } while (fabsl(t / d) > MACHEPL);
    return d;
}

#endif
