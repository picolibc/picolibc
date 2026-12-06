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
#include "local-math.h"

#include "bessel_fixed.h"

#if defined(float_t) && defined(BES_FIXED_32)

/*
 * The tables from bgen.5c, as j0_64.c describes, each coefficient c =
 * (-1)^(es & 1) m 2^(es >> 1), with 128 bits (m 2^64 + lo) for the
 * first np. The bounds and centers are the bits of the doubles with
 * the float values, and a_c, m_c and a_hi those of BES_A_C, BES_M_C
 * and BES_A_HI in bessel_32.c, with no a_mid (an_c = a_c, unused).
 */

/*
 * error 2^-41, from:
 *
 *   nickle bgen.5c s 1 0 2 0 6 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t j1s_m[] = {
    0x8000000000000000ULL, 0xffffffff98bc0fa8ULL, 0xaaaaaa8cd7b2c751ULL, 0xe38e2d4706874859ULL,
    0xb60947d73770fa56ULL, 0xc1cb75058a05adddULL, 0x8aeab4e0205993e6ULL,
};
static const int16_t j1s_es[] = {
    -128, -135, -144, -155, -168, -181, -196,
};

/*
 * error 2^-35, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 11 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t j1z1_m[] = {
    0x84f06966712d77d9ULL, 0xce367a7c026660c2ULL, 0xd7452032c4fcc7c5ULL, 0xdac4e8c006f6cb0bULL,
    0xa9ba9fdb9413ba1fULL, 0x9259ad7780d81d9cULL, 0xb724fda5c2d4eeaaULL, 0xc1d3dc483b94d7c1ULL,
    0xcb8ddbe1811bc6f8ULL, 0x9a1ffbe92b03d214ULL, 0x8507b10ff7648173ULL, 0xa6d119e12f759733ULL,
};
static const int16_t j1z1_es[] = {
    -175, -129, -136, -136, -141, -143, -152, -156, -163, -167, -176, -182,
};

/*
 * error 2^-47, from:
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 11 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t j1z2_m[] = {
    0xec2857e8594e4b40ULL, 0x99a8c558e794407cULL, 0xaf387c0af82c870bULL, 0xc0641d45af1cf757ULL,
    0xcd25a235475e8959ULL, 0x89fdf71ef6f32ee3ULL, 0x83981097da18b150ULL, 0xbca650dcfdba922bULL,
    0xa1f536bb72e485e1ULL, 0x999ca9031911b40dULL, 0xe136288c20fcaee0ULL, 0xadd387e10efcf1e2ULL,
};
static const int16_t j1z2_es[] = {
    -176, -130, -137, -135, -144, -144, -151, -155, -164, -168, -177, -181,
};

/*
 * error 2^-37, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 2.1971413260310171 13 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t y1g0_m[] = {
    0xcbadc5f621c47fbdULL, 0xca407899323f83fdULL, 0x8a1981e2fead737fULL, 0x9beb9261f3c7f6edULL,
    0x9afa0cc8309e8bb5ULL, 0xaefebc952f29fc4fULL, 0xe3ad38b4601546f6ULL, 0xaecc20f3e0729129ULL,
    0xa424e8d518c0f466ULL, 0xf6a71070c4607924ULL, 0x8c0bdf4f9bcf6df1ULL, 0xc4944ebdb685d5d3ULL,
    0x9a161cefdcc4232eULL, 0xf18ee91a11f2197bULL,
};
static const int16_t y1g0_es[] = {
    -174, -128, -130, -135, -135, -143, -146, -152, -155, -163, -168, -176, -181, -189,
};

/*
 * error 2^-38, from:
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 5.4296810407941347 13 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t y1g1_m[] = {
    0xd6ca77733f338dfeULL, 0xd072422a7cc2e783ULL, 0xaebc292b7f5d8259ULL, 0xcd9a48ca87eb67acULL,
    0xe6a15b765c646a26ULL, 0xe7127cb16abcc442ULL, 0xaf9f2c4ab598d8e2ULL, 0xd009e6abeffd3685ULL,
    0x805f04f8c1e6f792ULL, 0xef5df24107fdd217ULL, 0xdc7da365626095d1ULL, 0x9656c11618ae0d26ULL,
    0xece5651a9cbb1fbbULL, 0xd6af371592be13bcULL,
};
static const int16_t y1g1_es[] = {
    -170, -125, -131, -132, -138, -141, -145, -154, -156, -169, -169, -181, -184, -194,
};

/*
 * error 2^-63, from:
 *
 *   nickle bgen.5c a 1 7 0 0x1.4p-7 18 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t a1_m[] = {
    0xbf3260a70ad780a9ULL, 0xa12ea3ab953e049fULL, 0xa122ca275cf0fcbdULL, 0xc902acc0db7811a6ULL,
    0xddf3323b5d367f0dULL, 0xb23612db0f09a77cULL, 0xba746717d7d623b8ULL, 0xedd3b99124bd99b6ULL,
    0xb10688c0b811a99bULL, 0x95501c455da83eb4ULL, 0x8b2cac7ff6c630cbULL, 0x8a57a3a8c0520b0dULL,
    0x9a6e41775e81130dULL, 0xe0bfcb3d3d0a02fcULL, 0xf3cc770719f4d0b0ULL, 0x86cb290743250339ULL,
    0xb3100419ac29321aULL, 0xee7c2ecfeefc3cbfULL, 0x92fafe6971def4a6ULL,
};
static const int16_t a1_es[] = {
    -130, -131, -130, -125, -120, -111, -104, -95, -86, -75,
    -66,  -55,  -46,  -35,  -26,  -18,  -8,   11,  22,
};

/*
 * error 2^-42, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 7 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t m1_m[] = {
    0xedac5f544b1c4eb0ULL, 0xbc58114c61477315ULL, 0xb171ebbea39a9355ULL, 0x969d02c75d545227ULL,
    0x81635e2feb267422ULL, 0xad955ac2111138fdULL, 0xac4deea8656e6d89ULL, 0xc1cdee4037372872ULL,
};
static const int16_t m1_es[] = {
    -146, -132, -131, -128, -121, -116, -107, -100,
};

static const bes_xp_t bes_j[] = {
    { .m = j1z1_m, .lo = 0, .es = j1z1_es, .n = 11, .np = 0 },
    { .m = j1z2_m, .lo = 0, .es = j1z2_es, .n = 11, .np = 0 }
};
static const bes_xp_t bes_y[] = {
    { .m = y1g0_m, .lo = 0, .es = y1g0_es, .n = 13, .np = 0 },
    { .m = y1g1_m, .lo = 0, .es = y1g1_es, .n = 13, .np = 0 }
};
static const uint64_t bes_jb[] = { 0x40155365c0000000ULL };
static const uint64_t bes_jc[] = { 0x400ea75580000000ULL, 0x401c0ff600000000ULL };
static const uint64_t bes_yb[] = { 0x400d76d4a0000000ULL };
static const uint64_t bes_yc[] = { 0x400193bee0000000ULL, 0x4015b7fe40000000ULL };

const bes_xtab_t      __bes_xtab1f = {
         .s = { .m = j1s_m, .lo = 0, .es = j1s_es, .n = 6,  .np = 0 },
         .jb = bes_jb,
         .jc = bes_jc,
         .yb = bes_yb,
         .yc = bes_yc,
         .j = bes_j,
         .y = bes_y,
         .an = { .m = a1_m,  .lo = 0, .es = a1_es,  .n = 18, .np = 0 },
         .a = { .m = a1_m,  .lo = 0, .es = a1_es,  .n = 18, .np = 0 },
         .m = { .m = m1_m,  .lo = 0, .es = m1_es,  .n = 7,  .np = 0 },
         .a_mid = 0,
         .an_c = 0x3f84000000000000ULL,
         .a_c = 0x3f84000000000000ULL,
         .m_c = 0x3f84000000000000ULL,
         .a_hi = 0x43b0000000000000ULL,
         .j_k = 2,
         .y_k = 2,
         .nu = 1,
};

/* without float hardware, exceptions or rounding modes, in fixed point */

/* the double with the value of the float with bits ux, nonzero */
static uint64_t
bes_double(uint32_t ux)
{
    uint64_t m = ux & 0x7fffff;
    int      e = (int)((ux >> 23) & 0xff);

    if (!e) {
        int lz = (int)stdc_leading_zeros((uint32_t)m) - 8;

        m <<= lz;
        e = 1 - lz;
        m &= 0x7fffff;
    }
    return ((uint64_t)(ux >> 31) << 63) | ((uint64_t)(e + 1023 - 127) << 52) | (m << 29);
}

float
j1f(float x)
{
    uint32_t ux = f32_to_u32(x), ax = ux & 0x7fffffff;
    bes_xf_t r;

    if (ax >= 0x7f800000)
        return ax > 0x7f800000 ? __math_quietf(x) : 0.0f;
    if (ax == 0)
        return x;
    /* x/2 - x³/16 rounds to x/2 */
    if (ax < 0x39800000) {
        uint64_t ud = bes_double(ax);

        return __math_round_float((ud & 0x000fffffffffffffULL) | 0x0010000000000000ULL,
                                  (int)(ud >> 52) - 1076, ux & 0x80000000, 1);
    }
    r = __bes_j_fixed(bes_double(ax), &__bes_xtab1f);
    return __math_round_float(r.m, r.e, (uint32_t)(r.s ^ (int)(ux >> 31)) << 31, 1);
}

_MATH_ALIAS_f_f(j1)

#endif
