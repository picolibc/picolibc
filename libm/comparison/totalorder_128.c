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

#define _ISOC23_SOURCE
#define WANT_FLOAT128

#include "local-math.h"

#ifdef float_t

#ifdef MAG
#define NAME totalordermag
#define NORMALIZE(i)                  \
    do {                              \
        i.hi &= 0x7fffffffffffffffLL; \
    } while (0)
#else
#define NAME totalorder
#define NORMALIZE(i)                         \
    do {                                     \
        uint64_t sign = (int64_t)i.hi >> 63; \
        i.hi ^= sign >> 1;                   \
        i.lo ^= sign;                        \
    } while (0)
#endif

int
name(NAME)(const float_t *x, const float_t *y)
{
    fuint_t xi = f_to_fuint(*x);
    fuint_t yi = f_to_fuint(*y);

    if (!_IEEE_754_2008_SNAN) {
        if (fuint_is_nan(xi))
            xi.hi ^= FLOAT_SNAN_BIT;
        if (fuint_is_nan(yi))
            yi.hi ^= FLOAT_SNAN_BIT;
    }

    NORMALIZE(xi);
    NORMALIZE(yi);

    if (xi.hi == yi.hi)
        return xi.lo <= yi.lo;
    return (int64_t)xi.hi <= (int64_t)yi.hi;
}

#endif
