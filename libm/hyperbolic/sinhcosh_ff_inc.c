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

#include "../exponential/exp_core_inc.h"
#include "sinhcosh_ff.h"

/*
 * Beyond SC_BIG e^-x is under 2^-(p+5) e^x; beyond SC_MAX e^x / 2
 * times any non-zero sine or cosine, even of the smallest subnormal,
 * overflows
 */
#define SC_BIG ((float_t)(FLOAT_MANT_DIG + 6) * (EXP_LN2_LOW * float_f(0.5)))
#define SC_MAX ((float_t)(2 * FLOAT_MAX_EXP + 3 * FLOAT_MANT_DIG) * EXP_LN2)

/*
 * sinh(x) and cosh(x) as (hi + lo) 2^k for finite x >= 0, returning
 * k, for csin, ccos, csinh and ccosh
 */
int
name(_sinhcosh_ff)(float_t x, two_t *sp, two_t *cp)
{
    two_t   e, ei, d;
    float_t z, r;
    int     k, ki;

    if (x <= float_f(0.25)) {
        /*
         * e^x - 1 and e^-x - 1 have opposite signs, so sinh, their
         * half difference, doesn't cancel; cosh is 1 plus their half sum
         */
        e = expm1_ff_small(x);
        ei = expm1_ff_small(-x);
        d = two_add_two_sloppy(e, (two_t) { -ei.hi, -ei.lo });
        *sp = (two_t) { d.hi * float_f(0.5), d.lo * float_f(0.5) };
        d = two_add_two_sloppy(e, ei);
        d = two_add_f((two_t) { d.hi * float_f(0.5), d.lo * float_f(0.5) }, float_f(1.0));
        *cp = d;
        return 0;
    }
    if (x <= SC_BIG) {
#ifdef EXP_HW_DIV
        e = exp_ff(x, &k);
        ei = exp_recip_ff(e);
        ki = -k;
#else
        exp_pm_ff(x, &e, &k, &ei, &ki);
#endif
        z = exp_pow2(k - 1);
        r = exp_pow2(ki - 1);
        d = exp_two_sum(e.hi * z, -(ei.hi * r));
        *sp = f_add_f_ord(d.hi, d.lo + (e.lo * z - ei.lo * r));
        d = exp_two_sum(e.hi * z, ei.hi * r);
        *cp = f_add_f_ord(d.hi, d.lo + (e.lo * z + ei.lo * r));
        return 0;
    }
    if (x <= SC_MAX) {
        e = exp_ff(x, &k);
        *sp = *cp = f_add_f_ord(e.hi, e.lo);
        return k - 1;
    }
    /* a scale that overflows any product */
    *sp = *cp = f_to_two(float_f(1.0));
    return 8 * FLOAT_MAX_EXP;
}
