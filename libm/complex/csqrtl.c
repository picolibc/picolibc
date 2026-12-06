/*-
 * Copyright (c) 2007-2008 David Schultz <das@FreeBSD.ORG>
 * All rights reserved.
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
 * THIS SOFTWARE IS PROVIDED BY THE AUTHOR AND CONTRIBUTORS ``AS IS'' AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED.  IN NO EVENT SHALL THE AUTHOR OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS
 * OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
 * HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
 * LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
 * OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF
 * SUCH DAMAGE.
 */

#define CX_LONG_DOUBLE
#include "local-complex.h"
#include <float.h>

#ifdef CX_IMPL

#include "csqrt_inc.c"

cfloat_t
name(csqrt)(cfloat_t z)
{
    return name(cx_csqrt)(z);
}

#elif defined(CX_ALIAS)

CX_ALIAS(csqrt)

#elif defined(__HAVE_LONG_DOUBLE) && __LDBL_MANT_DIG__ == 106

/*
 * IBM double-double has no CX_IMPL, but sqrtl and hypotl exist, so
 * use Algorithm 312, CACM vol 10, Oct 1967, scaling by 1/4 where
 * a + |z| could overflow
 */
#define THRESH (LDBL_MAX / 2.41421356237309504880168872420969808L)

long double complex
csqrtl(long double complex z)
{
    long double a = creall(z), b = cimagl(z), t, q;
    int         scale = 0;

    if (isinf(b))
        return CMPLXL((long double)INFINITY, b);
    if (isnan(a))
        return CMPLXL(a, (b - b) / (b - b)); /* NaN + NaN i, invalid unless b is NaN */
    if (isinf(a)) {
        if (signbit(a))
            return CMPLXL(fabsl(b - b), copysignl(a, b));
        return CMPLXL(a, copysignl(b - b, b));
    }
    if (isnan(b))
        return CMPLXL(b, b);
    if (b == 0) {
        /* the sign of zero picks the side of the branch cut */
        if (a < 0)
            return CMPLXL(0.0L, copysignl(sqrtl(-a), b));
        return CMPLXL(a == 0 ? 0.0L : sqrtl(a), b);
    }
    if (fabsl(a) >= THRESH || fabsl(b) >= THRESH) {
        a *= 0.25L;
        b *= 0.25L;
        scale = 1;
    }
    t = sqrtl((fabsl(a) + hypotl(a, b)) * 0.5L);
    q = fabsl(b) / (2.0L * t);
    if (scale) {
        t *= 2.0L;
        q *= 2.0L;
    }
    if (signbit(a))
        return CMPLXL(q, copysignl(t, b));
    return CMPLXL(t, copysignl(q, b));
}

#endif
