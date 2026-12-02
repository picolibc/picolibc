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

#define WANT_FLOAT32
#include "math_two.h"

#if defined(float_t) && defined(__MATHF_FIXED)

#include "exp_fixed_32.h"

/* 2^(j/32) - 1 as Q32, from MPFR */
const uint32_t name(_exp2_fixed_tab)[32] = {
    0x00000000, 0x059b0d31, 0x0b5586d0, 0x11301d01, 0x172b83c8, 0x1d487317, 0x2387a6e7, 0x29e9df52,
    0x306fe0a3, 0x371a7374, 0x3dea64c1, 0x44e08606, 0x4bfdad53, 0x5342b56a, 0x5ab07dd5, 0x6247eb04,
    0x6a09e668, 0x71f75e8f, 0x7a11473f, 0x82589995, 0x8ace5423, 0x93737b0d, 0x9c49182a, 0xa5503b24,
    0xae89f996, 0xb7f76f30, 0xc199bdd8, 0xcb720dcf, 0xd5818dd0, 0xdfc97338, 0xea4afa2a, 0xf50765b7,
};

#endif
