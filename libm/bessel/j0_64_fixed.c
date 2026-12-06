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

#define WANT_FLOAT64
#include "local-math.h"

#include "bessel_fixed.h"

#if (defined(float_t) && defined(__DOUBLE_MATH_FIXED)) || defined(BES_FIXED_N)

/*
 * The tables from bgen.5c, as j0_64.c describes, each coefficient c =
 * (-1)^(es & 1) m 2^(es >> 1), with 128 bits (m 2^64 + lo) for the
 * first np. The bounds and centers are the bits of the doubles, and
 * a_mid, an_c, a_c, m_c and a_hi those of BES_A_MID, BES_AN_C,
 * BES_A_C, BES_M_C and BES_A_HI in bessel_64.c.
 */

/*
 * error 2^-71, from:
 *
 *   nickle bgen.5c s 0 0 2 0 10 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t j0s_m[] = {
    0x8000000000000000ULL, 0xffffffffffffffffULL, 0xffffffffffffff2eULL, 0xe38e38e38e3874d8ULL,
    0xe38e38e38e006720ULL, 0x91a2b3c4c57931eeULL, 0x81742dfe66930c3dULL, 0xa9151f460e661937ULL,
    0xa91455d7cc5773c2ULL, 0x85733b9c4f2ef702ULL, 0xa33e31233e8f96dbULL,
};
static const __rodata int16_t j0s_es[] = {
    -126, -131, -140, -149, -162, -173, -188, -203, -220, -235, -254,
};

/*
 * error 2^-76, from:
 *
 *   nickle bgen.5c j 0 2 3.8317059702075125 2.4048255576957729 18 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t j0z1_m[] = {
    0x8cdbc90f81e4707bULL, 0x84e6d9b2a8940185ULL, 0xdd0ef75014a4a81bULL, 0xe7d74321b46b7ec6ULL,
    0x8dd8e5f0d203901dULL, 0x8fcc92c86895e18aULL, 0x8a9c15d036630140ULL, 0xb769dcf83f4b4c14ULL,
    0x91963be9151893c7ULL, 0x8e671813f7a9bfd8ULL, 0xbffcc8b2cc0a1705ULL, 0x94a8de871034f85fULL,
    0xae16198d3645a6bbULL, 0xdee2422d179b2050ULL, 0xe69f6ac7bff56a3cULL, 0xfb9e0a0d89e6c2a1ULL,
    0xe966ac306650b1eaULL, 0xe1bff426b9b09d8dULL, 0xe8883b3c804b9699ULL,
};
static const __rodata int16_t j0z1_es[] = {
    -233, -127, -134, -136, -139, -143, -150, -156, -161, -167,
    -176, -182, -189, -197, -206, -214, -221, -229, -238,
};

/*
 * error 2^-65, from:
 *
 *   nickle bgen.5c j 0 3.8317059702075125 7 5.5200781102863106 18 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t j0z2_m[] = {
    0xfdda04c2fb719dcaULL, 0xae3730504bc11709ULL, 0xfc7b973d4246e0d7ULL, 0xd90a865a0f4606cbULL,
    0x97bfff4812b52983ULL, 0x93f18ff4d4bae294ULL, 0xb7b20fa0ca4fa53aULL, 0xc31fa40d20953b0dULL,
    0xd6bbeba41120e407ULL, 0x99736ccdb6bdee3bULL, 0x96d1bf070cca08f7ULL, 0xa0eb967acc1ee2deULL,
    0x8e8211b4efd1937bULL, 0xf17961089ce9c285ULL, 0xc248c2ba4e8a1037ULL, 0x88168f53a74b56a4ULL,
    0xc79f2dcf335a2b6bULL, 0xe8cd6ae3f9aa4298ULL, 0x8820deada915dea9ULL,
};
static const __rodata int16_t j0z2_es[] = {
    -237, -130, -137, -135, -142, -144, -151, -155, -164, -168,
    -175, -181, -190, -198, -205, -211, -222, -230, -237,
};

/*
 * error 2^-76, from:
 *
 *   nickle bgen.5c g 0 0 2.1971413260310171 0.89357696627916749 20 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t y0g0_m[] = {
    0xd7ba5fd078982223ULL, 0x9ac157e6c1d7e1c9ULL, 0xf296d89f4e440410ULL, 0xdbb27493b0580759ULL,
    0xb102f32eb9a8acb6ULL, 0xaf09eed27cbd63e7ULL, 0xbd1bbca59ab325f2ULL, 0x82e754aa80894632ULL,
    0xd470bd030429ab21ULL, 0xe394297a7103a984ULL, 0x93c292e94050cafaULL, 0x816b137e91405ef8ULL,
    0x8c032aeb50d8c51aULL, 0xcfb3207749ddd61dULL, 0xc0870f67820e0c1cULL, 0xf7d8c81a3ae74467ULL,
    0xc8e401fdfc28ecf5ULL, 0xe3a2709d442f7fe9ULL, 0xa39cdefc826f04abULL, 0xc6d9541cc6db751bULL,
    0xb8d44ae9231c6297ULL,
};
static const __rodata int16_t y0g0_es[] = {
    -237, -130, -134, -135, -139, -144, -150, -153, -161, -168, -174,
    -179, -187, -196, -204, -211, -219, -228, -236, -245, -249,
};

/*
 * error 2^-74, from:
 *
 *   nickle bgen.5c g 0 2.1971413260310171 5.4296810407941347 3.957678419314858 20 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t y0g1_m[] = {
    0xc7d44ab5a5a40aaaULL, 0xad30ee4aedb55960ULL, 0x8e3bba33a812414bULL, 0xf3ed8c3f15679896ULL,
    0x88c668ca1fdeef6fULL, 0xa017b5eb94d67c5aULL, 0xaa2f25d971d2b215ULL, 0xe702ae58726ac75aULL,
    0x8cfcc187781140b2ULL, 0xcb086bb3312058afULL, 0xee5549695442fb53ULL, 0xec8354c7b0786153ULL,
    0xfe7dba683897adcbULL, 0xc2cfe6650360852eULL, 0xbdd226525382b868ULL, 0xee576b5d277c7c60ULL,
    0xd244b22c76d6faf0ULL, 0xe0d185cacf366878ULL, 0xb4f916be46a0fa73ULL, 0xa4a55404b7f12896ULL,
    0x88d1d70d961bdaddULL,
};
static const __rodata int16_t y0g1_es[] = {
    -235, -129, -136, -138, -148, -145, -153, -158, -164, -169, -177,
    -184, -192, -197, -205, -214, -222, -229, -237, -246, -254,
};

/*
 * error 2^-86, from:
 *
 *   nickle bgen.5c g 0 5.4296810407941347 7 7.0860510603017728 20 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t y0g2_m[] = {
    0xf48d8cc69ce713dcULL, 0x8be111fe8050a48fULL, 0x8e725a494f3715f7ULL, 0x8f72541eeaf1002aULL,
    0xc162154cde6f208fULL, 0xa99d30faf1b90463ULL, 0xe24b59d70461265bULL, 0xd4dd6750c776098aULL,
    0xc10c266e2da10fc4ULL, 0xa94a71e81e2bc00cULL, 0x9ea3d2c7f0d50dabULL, 0xb96875a6b1a4b87aULL,
    0xdc0cca9fb34def09ULL, 0x9350d8ac03f2f9d8ULL, 0xbd0ebfdbbc0ec5b0ULL, 0xb53e3dbaff971db1ULL,
    0x91a1ba2b44596c7dULL, 0x9abb219bccfc3757ULL, 0xc0156c26db23c358ULL, 0x8ea2184613dc7a7eULL,
    0x8696acc383314596ULL,
};
static const __rodata int16_t y0g2_es[] = {
    -238, -130, -137, -135, -146, -146, -159, -157, -169, -170, -180,
    -183, -193, -198, -208, -213, -221, -236, -235, -239, -247,
};

/*
 * error 2^-102, from:
 *
 *   nickle bgen.5c a 0 7 16 0x1.9p-7 32 16 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t an0_m[] = {
    0xfe6e5c8e6dc94dc4ULL, 0xf82da0e21f989f91ULL, 0xa83f6c83b700d5b7ULL, 0xf28f54c01fb95d3fULL,
    0x8a7e65156df3eb3bULL, 0xd8bc3bfde982247cULL, 0xd5779f275b706c11ULL, 0xfa9318e68575ba8dULL,
    0xa8debb61183c554fULL, 0xfe885a9317863dd0ULL, 0xd25fe07a84e0c283ULL, 0xbbe72ec4403897ebULL,
    0xb34ff3919f6ecdeeULL, 0xb52d982cf14c6b4aULL, 0xc06df4c5f7d6974aULL, 0xd591a0343e108a66ULL,
    0xf67a6d98747d47bfULL, 0x934a240545e319beULL, 0xb5a9f3659b77fbbcULL, 0xe6af7005be951949ULL,
    0x96671fa4e1daa34eULL, 0xc727a7d00ddaeb88ULL, 0x864810636ef3ce4dULL, 0xc8aade5cbfb7f18dULL,
    0x98f36be05883d8b2ULL, 0xfde24012e168bc36ULL, 0x9c4c6d9f66895001ULL, 0xfdc0fa002268b302ULL,
    0x8d21778b9e580150ULL, 0x918ca8b673e56901ULL, 0xcc1b224f229640ccULL, 0xbdca7bd1aa3a717aULL,
    0xc015bbc2cd21347dULL,
};
static const __rodata uint64_t an0_lo[] = {
    0xfb07970a1574251fULL, 0x3992cc53f2581a89ULL, 0xc9070e181f0271c2ULL, 0x976bd5e08ff5707cULL,
    0x0702bf7caed0f67aULL, 0xef13c0e78e2ded4bULL, 0x15a13dc1ca40e155ULL, 0xabbc209b9a8a6981ULL,
    0xe96ebd909842c4daULL, 0x6e3a786f02ccce64ULL, 0x6bca369bc6138e82ULL, 0x3fa1d9e02632981bULL,
    0x5756aaebb2108de3ULL, 0xa32565177cb2e9e6ULL, 0xe3534c77094d2992ULL, 0x7b2eb450460ea0fdULL,
};
static const __rodata int16_t an0_es[] = {
    -133, -136, -131, -128, -119, -114, -105, -98, -87, -80, -69, -60, -49, -40, -29, -20, -9,
    2,    13,   22,   35,   44,   57,   66,   79,  86,  97,  112, 127, 137, 148, 160, 173,
};

/*
 * error 2^-106, from:
 *
 *   nickle bgen.5c a 0 16 0 0x1p-9 24 10 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t af0_m[] = {
    0xffbdbf0a08c3bcdcULL, 0x83b19d298be24326ULL, 0xcd48d4617ec21053ULL, 0xbc847cbcb1e0cf39ULL,
    0x98bbc23ac099ff30ULL, 0xbc4b0810a35b3db9ULL, 0xa104dab4edbc8e6aULL, 0xb33f8e0050098100ULL,
    0xf7ff4537a873951bULL, 0xcde2426b736e0275ULL, 0xc7a02666a52008f9ULL, 0xdd3fbdf1023d4fa2ULL,
    0x89bcd3a2cd7a3aa9ULL, 0xbdf1cecfa27002d7ULL, 0x8f5d56ae31b2abe3ULL, 0xea9c2002d7b5f532ULL,
    0xce5f8cc1575b5f42ULL, 0xc108c27052e9881aULL, 0xbf7a888945a87b2aULL, 0xd41c2c5c91c836e8ULL,
    0xf2787af7d07f1836ULL, 0xaab933837f39e950ULL, 0x99fec0181d31d3e5ULL, 0xcf742604a438acfcULL,
    0x9823c913381be955ULL,
};
static const __rodata uint64_t af0_lo[] = {
    0x0bb4b1b0ded35e98ULL, 0xaa92f0173ee3185eULL, 0xbe64afe8382ea4b8ULL, 0x96ed24ed2a589e19ULL,
    0xd90b4d6045800f1eULL, 0x5b3817f977eef8b5ULL, 0xf9e6ff347385341dULL, 0x34ac5c08c40fdbe3ULL,
    0x0396ab5ff761fd2aULL, 0x2eb798cc2d631c1bULL,
};
static const __rodata int16_t af0_es[] = {
    -133, -134, -131, -126, -117, -110, -99, -90, -79, -68, -55, -44, -29,
    -18,  -3,   8,    23,   36,   51,   64,  79,  92,  107, 124, 141,
};

/*
 * error 2^-60, from:
 *
 *   nickle bgen.5c m 0 7 0 0x1.4p-7 14 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t m0_m[] = {
    0x9d885e148decc1ecULL, 0xf847ed99fcf4eda2ULL, 0xb8ccdbd842e6da87ULL, 0xc3a9e73f7fbde29eULL,
    0xbbd00e66ab79a42eULL, 0x85d2f88b2ae5ca4aULL, 0xfd32508dcbf79adeULL, 0x9437898e4a3eba7cULL,
    0xcd27986327c7a635ULL, 0xa4809fb786d649c7ULL, 0x8fd05d106f7a30daULL, 0xdf534c6ae86ed219ULL,
    0xff0a79d3df6d6686ULL, 0x9c42417a151b17e4ULL, 0xa8e6b36f5a5edeb2ULL,
};
static const __rodata int16_t m0_es[] = {
    -147, -135, -134, -129, -124, -115, -110, -99, -92, -81, -72, -63, -54, -39, -30,
};

static const __rodata bes_xp_t bes_j[] = {
    { .m = j0z1_m, .lo = 0, .es = j0z1_es, .n = 18, .np = 0 },
    { .m = j0z2_m, .lo = 0, .es = j0z2_es, .n = 18, .np = 0 }
};
static const __rodata bes_xp_t bes_y[] = {
    { .m = y0g0_m, .lo = 0, .es = y0g0_es, .n = 20, .np = 0 },
    { .m = y0g1_m, .lo = 0, .es = y0g1_es, .n = 20, .np = 0 },
    { .m = y0g2_m, .lo = 0, .es = y0g2_es, .n = 20, .np = 0 }
};
static const __rodata uint64_t bes_jb[] = { 0x400ea75575af6f09ULL };
static const __rodata uint64_t bes_jc[] = { 0x40033d152e971b40ULL, 0x4016148f5b2c2e45ULL };
static const __rodata uint64_t bes_yb[] = { 0x400193bed4dff243ULL, 0x4015b7fe4e87b02eULL };
static const __rodata uint64_t bes_yc[]
    = { 0x3fec982eb8d417eaULL, 0x400fa9534d98569cULL, 0x401c581dc4e72103ULL };

const __rodata bes_xtab_t __bes_xtab0 = {
    .s = { .m = j0s_m, .lo = 0,      .es = j0s_es, .n = 10, .np = 0  },
    .jb = bes_jb,
    .jc = bes_jc,
    .yb = bes_yb,
    .yc = bes_yc,
    .j = bes_j,
    .y = bes_y,
    .an = { .m = an0_m, .lo = an0_lo, .es = an0_es, .n = 32, .np = 16 },
    .a = { .m = af0_m, .lo = af0_lo, .es = af0_es, .n = 24, .np = 10 },
    .m = { .m = m0_m,  .lo = 0,      .es = m0_es,  .n = 14, .np = 0  },
    .a_mid = 0x4030000000000000ULL,
    .an_c = 0x3f89000000000000ULL,
    .a_c = 0x3f60000000000000ULL,
    .m_c = 0x3f84000000000000ULL,
    .a_hi = 0x46d0000000000000ULL,
    .j_k = 2,
    .y_k = 3,
    .nu = 0,
};

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* without double hardware, exceptions or rounding modes, in fixed point */
float_t
name(j0)(float_t x)
{
    uint64_t ux = f64_to_u64(x) & 0x7fffffffffffffffULL;
    bes_xf_t r;

    if (ux >= 0x7ff0000000000000ULL)
        return ux > 0x7ff0000000000000ULL ? __math_quiet64(x) : 0.0;
    /* 1 - x²/4 rounds to 1 */
    if (ux < 0x3e40000000000000ULL)
        return 1.0;
    r = __bes_j_fixed(ux, &__bes_xtab0);
    return __math_u64_to_double_sub(r.m, r.e, (uint64_t)r.s << 63);
}

_MATH_ALIAS_d_d(j0)

#endif

#endif
