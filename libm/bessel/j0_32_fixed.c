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
 * error 2^-37, from:
 *
 *   nickle bgen.5c s 0 0 2 0 6 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t j0s_m[] = {
    0x8000000000000000ULL, 0xfffffffdda34e387ULL, 0xffffff6ca0dd2ef2ULL, 0xe38e1dde6f0b2307ULL,
    0xe38993b279f6d9ddULL, 0x9139ae8a3a7bfd83ULL, 0xf05c64342ea7945bULL,
};
static const int16_t j0s_es[] = {
    -126, -131, -140, -149, -162, -173, -190,
};

/*
 * error 2^-44, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 2.4048255576957729 11 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t j0z1_m[] = {
    0xf262474f8ad6de31ULL, 0x84e6da1772fa81b7ULL, 0xdd0ef4d5b7c0cc30ULL, 0xe7d744237a2391a4ULL,
    0x8dd8e488f810af4fULL, 0x8fcc932ed9d5a625ULL, 0x8a9bee10a691a3c1ULL, 0xb76b1321ba3220dfULL,
    0x9181024c30ce4124ULL, 0x90211f88cb8ca256ULL, 0xd8d58032edd64380ULL, 0x884d75b4eb248e11ULL,
};
static const int16_t j0z1_es[] = {
    -176, -127, -134, -136, -139, -143, -150, -156, -161, -167, -176, -184,
};

/*
 * error 2^-35, from:
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 5.5200781102863106 11 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t j0z2_m[] = {
    0xd240bdfe1490dcabULL, 0xae37302a350800f3ULL, 0xfc7b9d300a1d46eeULL, 0xd90a8622a382113bULL,
    0x97bffc14ea4eb3deULL, 0x93f197a16299f059ULL, 0xb7b0cf2839c06004ULL, 0xc321e31d828b0894ULL,
    0xd67495c0fd1ee333ULL, 0x99adee811e23763aULL, 0x8f9715cb11b864f7ULL, 0xa289c6027eea7835ULL,
};
static const int16_t j0z2_es[] = {
    -178, -130, -137, -135, -142, -144, -151, -155, -164, -168, -175, -181,
};

/*
 * error 2^-50, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0.89357696627916749 13 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t y0g0_m[] = {
    0xc9d11a07f2ac0750ULL, 0x9ac157e0f1471892ULL, 0xf296d81adb1f91f8ULL, 0xdbb2749ac0e098b1ULL,
    0xb102f2e1ccef28cdULL, 0xaf09eede2ae53802ULL, 0xbd1bbc7448e23553ULL, 0x82e755976539a1b6ULL,
    0xd470c9c841bb3ae5ULL, 0xe395242f815148acULL, 0x93c462c4e2f0b536ULL, 0x81abed94b1cfd1fbULL,
    0x8b3de95c8e12e116ULL, 0xe8527b4eba0a8e99ULL,
};
static const int16_t y0g0_es[] = {
    -180, -130, -134, -135, -139, -144, -150, -153, -161, -168, -174, -179, -187, -196,
};

/*
 * error 2^-43, from:
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 3.957678419314858 13 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t y0g1_m[] = {
    0xaf1f82acebf07303ULL, 0xad30ee8e534a5428ULL, 0x8e3bb6ed3df4da47ULL, 0xf3ed8c56e214dce2ULL,
    0x88c676d702d7cdcdULL, 0xa017b557b18eef16ULL, 0xaa2f2680f68a2708ULL, 0xe70286a2073b1789ULL,
    0x8cfc3b00e8a742c9ULL, 0xcb00521a201eb357ULL, 0xee20ae56f6319a4cULL, 0xeae9c15bcceae504ULL,
    0xf485656982f8c103ULL, 0xa18386fc6bc7fa96ULL,
};
static const int16_t y0g1_es[] = {
    -176, -129, -136, -138, -148, -145, -153, -158, -164, -169, -177, -184, -192, -197,
};

/*
 * error 2^-57, from:
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 7.0860510603017728 13 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t y0g2_m[] = {
    0xbc54a2693fea6949ULL, 0x8be1121582eefbf0ULL, 0x8e7255a4accd77aaULL, 0x8f7254414c473e24ULL,
    0xc1621085211c2934ULL, 0xa99d30af62c8c340ULL, 0xe24bf1875621056aULL, 0xd4de23b3c5ea4a66ULL,
    0xc154790796ce66afULL, 0xa8fd3a3d1a924e25ULL, 0x977ba9ebb6c4209fULL, 0xc7cce5940e7dd989ULL,
    0xb8198d9097d6c00bULL, 0xa5e168bf32eee7adULL,
};
static const int16_t y0g2_es[] = {
    -177, -130, -137, -135, -146, -146, -159, -157, -169, -170, -180, -183, -191, -202,
};

/*
 * error 2^-61, from:
 *
 *   nickle bgen.5c a 0 7 0 0x1.4p-7 18 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t a0_m[] = {
    0xfebc7026e8238dfeULL, 0xfb892eaafbf66cb1ULL, 0xafb029206abc3d74ULL, 0x84fee8db4f7a5b86ULL,
    0xa264f686421cc11aULL, 0x8a0c2152fe476f00ULL, 0x95b955b769244c56ULL, 0xc3bfdadc7b8703a1ULL,
    0x945b9d9e8f4953aeULL, 0xfdc315f107d41afeULL, 0xef1e0af18e1f1656ULL, 0xef91a657ecb8bc33ULL,
    0x86d9c9ca61ff19f3ULL, 0xc6c50b242a1a1fd9ULL, 0xd7ff198e75c57635ULL, 0x84e5967552ed0b8fULL,
    0x956736a9f61711e2ULL, 0xd740eec8dca1d6f5ULL, 0x84f1d0c21307f98fULL,
};
static const int16_t a0_es[] = {
    -133, -136, -131, -126, -119, -112, -103, -96, -85, -78,
    -67,  -58,  -45,  -36,  -25,  -17,  -7,   10,  23,
};

/*
 * error 2^-43, from:
 *
 *   nickle bgen.5c m 0 7 0 0x1.4p-7 7 0 y |
 *       sollya | nickle bgen.5c
 */
static const uint64_t m0_m[] = {
    0x9d885e1580a2e6e7ULL, 0xf847ed9ad8e3f79bULL, 0xb8cce4af688cb0c8ULL, 0xc3a9cd724c08e43aULL,
    0xbb9c867d09a7a3c3ULL, 0x85c58671825888dcULL, 0x8a7bcb8236f07e3aULL, 0x9fc6d7e8396d1f02ULL,
};
static const int16_t m0_es[] = {
    -147, -135, -134, -129, -124, -115, -108, -99,
};

static const bes_xp_t bes_j[] = {
    { .m = j0z1_m, .lo = 0, .es = j0z1_es, .n = 11, .np = 0 },
    { .m = j0z2_m, .lo = 0, .es = j0z2_es, .n = 11, .np = 0 }
};
static const bes_xp_t bes_y[] = {
    { .m = y0g0_m, .lo = 0, .es = y0g0_es, .n = 13, .np = 0 },
    { .m = y0g1_m, .lo = 0, .es = y0g1_es, .n = 13, .np = 0 },
    { .m = y0g2_m, .lo = 0, .es = y0g2_es, .n = 13, .np = 0 }
};
static const uint64_t bes_jb[] = { 0x400ea75580000000ULL };
static const uint64_t bes_jc[] = { 0x40033d1520000000ULL, 0x4016148f60000000ULL };
static const uint64_t bes_yb[] = { 0x400193bee0000000ULL, 0x4015b7fe40000000ULL };
static const uint64_t bes_yc[]
    = { 0x3fec982ec0000000ULL, 0x400fa95340000000ULL, 0x401c581dc0000000ULL };

const bes_xtab_t __bes_xtab0f = {
    .s = { .m = j0s_m, .lo = 0, .es = j0s_es, .n = 6,  .np = 0 },
    .jb = bes_jb,
    .jc = bes_jc,
    .yb = bes_yb,
    .yc = bes_yc,
    .j = bes_j,
    .y = bes_y,
    .an = { .m = a0_m,  .lo = 0, .es = a0_es,  .n = 18, .np = 0 },
    .a = { .m = a0_m,  .lo = 0, .es = a0_es,  .n = 18, .np = 0 },
    .m = { .m = m0_m,  .lo = 0, .es = m0_es,  .n = 7,  .np = 0 },
    .a_mid = 0,
    .an_c = 0x3f84000000000000ULL,
    .a_c = 0x3f84000000000000ULL,
    .m_c = 0x3f84000000000000ULL,
    .a_hi = 0x43b0000000000000ULL,
    .j_k = 2,
    .y_k = 3,
    .nu = 0,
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
j0f(float x)
{
    uint32_t ux = f32_to_u32(x) & 0x7fffffff;
    bes_xf_t r;

    if (ux >= 0x7f800000)
        return ux > 0x7f800000 ? __math_quietf(x) : 0.0f;
    /* 1 - x²/4 rounds to 1 */
    if (ux < 0x39800000)
        return 1.0f;
    r = __bes_j_fixed(bes_double(ux), &__bes_xtab0f);
    return __math_round_float(r.m, r.e, (uint32_t)r.s << 31, 1);
}

_MATH_ALIAS_f_f(j0)

#endif
