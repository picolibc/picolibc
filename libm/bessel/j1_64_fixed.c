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
 * error 2^-75, from:
 *
 *   nickle bgen.5c s 1 0 2 0 10 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t j1s_m[] = {
    0x8000000000000000ULL, 0x8000000000000000ULL, 0xaaaaaaaaaaaaaa9eULL, 0xe38e38e38e38cfc5ULL,
    0xb60b60b60b5485f7ULL, 0xc22e45066a8dedf8ULL, 0x93f27db8a66d7f8bULL, 0xa9152073b8c597e3ULL,
    0x964b32db21883b3dULL, 0xd59270734ccc82a2ULL, 0xeeb3a04e6baa10dfULL,
};
static const __rodata int16_t j1s_es[] = {
    -128, -133, -144, -155, -168, -181, -196, -211, -228, -245, -264,
};

/*
 * error 2^-64, from:
 *
 *   nickle bgen.5c j 1 2 5.3314427735250325 3.8317059702075125 18 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t j1z1_m[] = {
    0x8dce0e1fd94379a2ULL, 0xce367ac165fbf482ULL, 0xd7451cfa8d68363cULL, 0xdac4e8ed09c82538ULL,
    0xa9baa26198ebdfadULL, 0x9259a04cac8501b9ULL, 0xb72616a9a93c1578ULL, 0xc1d03718634ff736ULL,
    0xcbccea647f049ee9ULL, 0x99c12e69cd75e805ULL, 0x8b8348f318cf7f3bULL, 0xa2b4d922fc1b47c3ULL,
    0x81dce6326a7ed2e7ULL, 0xf6310873a769eb2eULL, 0xaf5dd19bb8f84037ULL, 0x8bca00545c480a30ULL,
    0xb2632c9aace6d8d8ULL, 0xf1c00bd0c8592d8bULL, 0xd22f041e79c7dbbbULL,
};
static const __rodata int16_t j1z1_es[] = {
    -233, -129, -136, -136, -141, -143, -152, -156, -163, -167,
    -176, -182, -189, -197, -206, -212, -221, -229, -240,
};

/*
 * error 2^-82, from:
 *
 *   nickle bgen.5c j 1 5.3314427735250325 7 7.0155866698156188 18 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t j1z2_m[] = {
    0x824bb8673a6170faULL, 0x99a8c59c3a7452caULL, 0xaf386e301b1617d1ULL, 0xc0641def772d817bULL,
    0xcd2594971ef24003ULL, 0x89fde3eb4c11d635ULL, 0x839ac5dedf85131eULL, 0xbcb53a8fbc0763a4ULL,
    0xa12ad80c8ffcfa94ULL, 0x98137077d3e8db3eULL, 0xea46e31b68a54130ULL, 0xa231ba2c7884b14aULL,
    0xe3191cb39d0a5a16ULL, 0xf668d66cf3a25272ULL, 0x9d2f1b151a2895fbULL, 0x89aa58f2aee6f66fULL,
    0xbf556c664fea64f1ULL, 0xaa3850ff03578861ULL, 0xfc03ae6c40d66cbdULL,
};
static const __rodata int16_t j1z2_es[] = {
    -236, -130, -137, -135, -144, -144, -151, -155, -164, -168,
    -177, -181, -192, -198, -205, -211, -222, -228, -242,
};

/*
 * error 2^-65, from:
 *
 *   nickle bgen.5c g 1 0 3.6830228565851777 2.1971413260310171 20 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t y1g0_m[] = {
    0xfea954daeb3bbbd9ULL, 0xca4077bfc66088fbULL, 0x8a1982a5d8f78eb0ULL, 0x9beb8e393f848b0aULL,
    0x9afa0c9e343afd27ULL, 0xaefebc198a3f502fULL, 0xe3ad2c594b23a026ULL, 0xaecb966a327a432aULL,
    0xa423e9e264b56bf8ULL, 0xf68b5336b5a88c8bULL, 0x8c043372af059f1eULL, 0xc2078ece99f1d82aULL,
    0x9d9a4694ba19b97fULL, 0xc6fda348f9e3bf34ULL, 0xfb729d12e05fc7ebULL, 0x90a4c756e2bcdbc4ULL,
    0x9584e8e7ed451652ULL, 0x9d9fd5520d555d25ULL, 0x882e2d2d1fcbddfeULL, 0x8993c4b7ccee06a4ULL,
    0xcbcd4a2cf13a7c33ULL,
};
static const __rodata int16_t y1g0_es[] = {
    -236, -128, -130, -135, -135, -143, -146, -152, -155, -163, -168,
    -176, -181, -189, -198, -204, -211, -219, -228, -236, -247,
};

/*
 * error 2^-70, from:
 *
 *   nickle bgen.5c g 1 3.6830228565851777 7 5.4296810407941347 20 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t y1g1_m[] = {
    0xddb1c54685d8e4e4ULL, 0xd07242d256243828ULL, 0xaebc1eda891b98baULL, 0xcd9a4a944d888fe0ULL,
    0xe6a1567ed8e533b5ULL, 0xe71281c288de2375ULL, 0xaf9f3277bcb6da29ULL, 0xd00a50c3629af20fULL,
    0x806033cf8967dd5cULL, 0xefa519ba8a170381ULL, 0xdcd7f409b27493aeULL, 0x9082902dfd7baec5ULL,
    0xfa3745a0bf7e6825ULL, 0xacee7e7c84154d45ULL, 0xc8c458d5180692ceULL, 0xad01a172e5802017ULL,
    0xf010052aa14df96bULL, 0xe0d10d6f0660fbceULL, 0xdd872eb8dbbebc05ULL, 0xce4fe9e8a7b27abdULL,
    0x945c2581c85bc6bbULL,
};
static const __rodata int16_t y1g1_es[] = {
    -228, -125, -131, -132, -138, -141, -145, -154, -156, -169, -169,
    -181, -184, -194, -197, -207, -214, -224, -229, -239, -246,
};

/*
 * error 2^-104, from:
 *
 *   nickle bgen.5c a 1 7 16 0x1.9p-7 32 16 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t an1_m[] = {
    0xbf0040454aa62debULL, 0x9fa2f5020a537b15ULL, 0x9b7d080f45b2062cULL, 0xb8ed9052eff8cd8eULL,
    0xbef756d01a74d295ULL, 0x8d1a51e0ed070c80ULL, 0x86066fbbe4e2e30bULL, 0x99720163acc00032ULL,
    0xcb13c633ebb9ad45ULL, 0x96ea1a20f2e2fe3cULL, 0xf6b2f13a1697f03dULL, 0xda59170dd8da120eULL,
    0xcec8c0ba35e3efe5ULL, 0xcf96138e0d80d25aULL, 0xdb3f579e0ea9656dULL, 0xf2253cd381d02881ULL,
    0x8b2065bef77a0eaaULL, 0xa5a360dfc55f23fcULL, 0xcb96bdcbff833551ULL, 0x80db61db8146607bULL,
    0xa78abfe6a6a31b82ULL, 0xdd4fb2da9203f1cbULL, 0x94e5da1b248278e5ULL, 0xddb50bccb1f01d71ULL,
    0xa873baf586bec251ULL, 0x8cf63607c46ae37cULL, 0xb24fe2c123b7c60dULL, 0x8a57d42fbc8a8834ULL,
    0x997a1279017b3773ULL, 0x9d69fc35d63bd6aaULL, 0xdce3d67f54596c95ULL, 0xce4b7702afbce4c8ULL,
    0xd0800dd13146bbc6ULL,
};
static const __rodata uint64_t an1_lo[] = {
    0x7e49ded5938eb563ULL, 0xec218873d3164e78ULL, 0x7d2ad2757ed48f3bULL, 0x56d3e447bba9c394ULL,
    0xeb533423510f938bULL, 0x74980d51a8fbf6c9ULL, 0x1b930edb32ac2807ULL, 0x02d058729c84ecb5ULL,
    0xefeecc15de9e010fULL, 0xce7def7d762fc818ULL, 0xe781371f3d896af3ULL, 0x926f4f87bf5b28e3ULL,
    0xde086daf5711b78fULL, 0x57819941e73ac939ULL, 0x08a01b84db600a85ULL, 0x10bd0a0f0efaff2aULL,
};
static const __rodata int16_t an1_es[] = {
    -130, -131, -130, -125, -120, -111, -104, -95, -88, -77, -70, -59, -50, -39, -30, -19, -8,
    3,    12,   25,   34,   45,   56,   67,   78,  89,  96,  115, 126, 136, 149, 161, 172,
};

/*
 * error 2^-107, from:
 *
 *   nickle bgen.5c a 1 16 0 0x1p-9 24 10 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t af1_m[] = {
    0xbfd62ee5a28901b3ULL, 0xa68b14a5dd5b6982ULL, 0xb720ad9bc1a7f8a1ULL, 0x89c35c7bb9aeb264ULL,
    0xc991d4c8f17782faULL, 0xeaa7cb85a6021560ULL, 0xc1940b41a44f1911ULL, 0xd24395c866c7f048ULL,
    0x8ee15fa4c69be6e7ULL, 0xea093c97984bceb3ULL, 0xe0831c84d216d0e2ULL, 0xf6b1db0568924989ULL,
    0x987d711b9e709e95ULL, 0xd10947c5e6df450eULL, 0x9cf9395626286675ULL, 0xffc0fd3d2c943864ULL,
    0xe01c800dda417784ULL, 0xd0ef520fab1957f8ULL, 0xcea52ac1bf5d1a04ULL, 0xe42175b8adf41de8ULL,
    0x82078b6465434377ULL, 0xb7ba068b39d909daULL, 0xa60ee9b32922183fULL, 0xdcd4f25043a8533fULL,
    0xa1a74c009842574dULL,
};
static const __rodata uint64_t af1_lo[] = {
    0x6f36818b3cbfc57dULL, 0x5d6c50e5ee3cd192ULL, 0xbb1f3450773b2fa4ULL, 0xe18b04c2f31a360cULL,
    0x969ee05a18209ff8ULL, 0x9e22f1056e7b4e8eULL, 0x4a7fb7713dd3c14aULL, 0x640dc36ebb25dba8ULL,
    0xbb4c362c7932eee9ULL, 0x86cfbc4c85616b95ULL,
};
static const __rodata int16_t af1_es[] = {
    -130, -131, -130, -123, -118, -109, -100, -89, -78, -67, -56, -43, -30,
    -17,  -4,   9,    22,   37,   50,   65,   80,  93,  106, 125, 140,
};

/*
 * error 2^-60, from:
 *
 *   nickle bgen.5c m 1 7 0 0x1.4p-7 14 0 x |
 *       sollya | nickle bgen.5c
 */
static const __rodata uint64_t m1_m[] = {
    0xedac5f53bac371d9ULL, 0xbc58114c1c6405e4ULL, 0xb171e67c57409b5bULL, 0x969d1383fda92652ULL,
    0x818209476c472ddfULL, 0xada2e72b626d84cfULL, 0x9e2502f6230b2484ULL, 0xb470ab19cd60bc32ULL,
    0xf51e503d2aabe4f7ULL, 0xc1a1c24bf87cf490ULL, 0xa772c43007361bd7ULL, 0x81c9b47c628924acULL,
    0x92b67ca09620d8fcULL, 0xb08ea123d3282cd1ULL, 0xbde149602bdc7addULL,
};
static const __rodata int16_t m1_es[] = {
    -146, -132, -131, -128, -121, -116, -107, -100, -91, -82, -71, -62, -51, -40, -29,
};

static const __rodata bes_xp_t bes_j[] = {
    { .m = j1z1_m, .lo = 0, .es = j1z1_es, .n = 18, .np = 0 },
    { .m = j1z2_m, .lo = 0, .es = j1z2_es, .n = 18, .np = 0 }
};
static const __rodata bes_xp_t bes_y[] = {
    { .m = y1g0_m, .lo = 0, .es = y1g0_es, .n = 20, .np = 0 },
    { .m = y1g1_m, .lo = 0, .es = y1g1_es, .n = 20, .np = 0 }
};
static const __rodata uint64_t bes_jb[] = { 0x40155365bc032467ULL };
static const __rodata uint64_t bes_jc[] = { 0x400ea75575af6f09ULL, 0x401c0ff5f3b47250ULL };
static const __rodata uint64_t bes_yb[] = { 0x400d76d4affba175ULL };
static const __rodata uint64_t bes_yc[] = { 0x400193bed4dff243ULL, 0x4015b7fe4e87b02eULL };

const __rodata bes_xtab_t      __bes_xtab1 = {
         .s = { .m = j1s_m, .lo = 0,      .es = j1s_es, .n = 10, .np = 0  },
         .jb = bes_jb,
         .jc = bes_jc,
         .yb = bes_yb,
         .yc = bes_yc,
         .j = bes_j,
         .y = bes_y,
         .an = { .m = an1_m, .lo = an1_lo, .es = an1_es, .n = 32, .np = 16 },
         .a = { .m = af1_m, .lo = af1_lo, .es = af1_es, .n = 24, .np = 10 },
         .m = { .m = m1_m,  .lo = 0,      .es = m1_es,  .n = 14, .np = 0  },
         .a_mid = 0x4030000000000000ULL,
         .an_c = 0x3f89000000000000ULL,
         .a_c = 0x3f60000000000000ULL,
         .m_c = 0x3f84000000000000ULL,
         .a_hi = 0x46d0000000000000ULL,
         .j_k = 2,
         .y_k = 2,
         .nu = 1,
};

#if defined(float_t) && defined(__DOUBLE_MATH_FIXED)

/* without double hardware, exceptions or rounding modes, in fixed point */
float_t
name(j1)(float_t x)
{
    uint64_t ux = f64_to_u64(x), ax = ux & 0x7fffffffffffffffULL;
    bes_xf_t r;

    if (ax >= 0x7ff0000000000000ULL)
        return ax > 0x7ff0000000000000ULL ? __math_quiet64(x) : 0.0;
    if (ax == 0)
        return x;
    /* x/2 - x³/16 rounds to x/2 */
    if (ax < 0x3e40000000000000ULL) {
        int      ex = (int)(ax >> 52);
        uint64_t m = ax & 0x000fffffffffffffULL;

        if (ex)
            m |= 0x0010000000000000ULL;
        return __math_u64_to_double_sub(m, (ex ? ex : 1) - 1076, ux & 0x8000000000000000ULL);
    }
    r = __bes_j_fixed(ax, &__bes_xtab1);
    return __math_u64_to_double_sub(r.m, r.e, (uint64_t)(r.s ^ (int)(ux >> 63)) << 63);
}

_MATH_ALIAS_d_d(j1)

#endif

#endif
