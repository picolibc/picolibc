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
 * The tables for J and Y of one order, for the code shared by both
 * orders in bessel_inc.c. BES(name) names the shared functions:
 * name() for the format, or the _32_64 variant computing float in
 * double.
 */

#ifndef BES
#define BES(a) name(a)
#endif

typedef struct {
    /* J(x) = x^nu S(x²) */
    const __rodata float_t     *s;
    /* J(x) = P(x - c) and Y(x) = 2/π log(x/c) J(x) + G(x - c)/x^nu: interval bounds, centers */
    const __rodata float_t     *jb, *jc, *j;
    const __rodata float_t     *yb, *yc, *y;
    /* log of the first center of Y */
    float_t                     lnc_hi, lnc_lo;
    /*
     * the phase and modulus above BES_B in pieces: upper bounds of x,
     * centers in 1/x², and for each piece its polynomial's degree and
     * leading pairs, the polynomials one after another; the modulus
     * has no pairs, or with BES_HP all but its last term as pairs
     */
    const __rodata float_t     *ab, *ac, *a, *mb, *mc, *m;
    const __rodata signed char *a_n, *a_np, *m_n;
    signed char                 s_n, s_np, j_k, j_n, j_np, y_k, y_n, y_np, a_k, m_k, nu;
} BES(_bes_tab_t);

float_t               BES(_bes_j)(float_t x, const __rodata BES(_bes_tab_t) * t);
float_t               BES(_bes_y)(float_t x, const __rodata BES(_bes_tab_t) * t);
two_t                 BES(_bes_jy_hp)(float_t x, int y, const __rodata BES(_bes_tab_t) * t);

extern const __rodata BES(_bes_tab_t) BES(_bes_tab0), BES(_bes_tab1);
/* the more precise tables for jn and yn */
extern const __rodata BES(_bes_tab_t) BES(_bes_hp0), BES(_bes_hp1);
