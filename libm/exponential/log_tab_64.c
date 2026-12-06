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
#define LOG_TAB_DEFINE
#include "local-math.h"

#ifdef float_t

#include "log_core_64.h"

#ifdef LOG_FMA_TABLE
/*
 * invc and logc for each of n intervals of the double bits from
 * 0x3fe6000000000000, invc near 1/c for c the interval center and logc =
 * -log(invc) rounded, invc chosen so that logc is close; from nickle
 * ltabd.5c 128, which takes about 20 minutes:
 *
 *   # invc moves by steps of 2^-52, alternately up and down, for up to 10^6
 *   # steps, keeping the first with the least error in logc, stopping once
 *   # that is under 2^-66, the error rounded to double for the comparisons;
 *   # logc as a polynomial in the step k, evaluated by forward differences
 *   # on integers in units of 2^-S
 *   int n = string_to_integer(argv[1]), S = 260, D = 6;
 *   # the C spelling of a double
 *   string h(real x) {
 *       string s = sprintf("%a", imprecise(x, 53));
 *       int p = String::index(s, "p");
 *       if (s[p + 1] != '-')
 *           s = String::substr(s, 0, p + 1) + "+" +
 *               String::substr(s, p + 1, String::length(s) - p - 1);
 *       return s;
 *   }
 *   # e rounded to 53 bits
 *   int r53(int e) {
 *       int sh = 0;
 *       while (e >> sh >= 2**53)
 *           sh++;
 *       if (sh == 0)
 *           return e;
 *       int q = e >> sh, t = e - (q << sh), half = 1 << (sh - 1);
 *       if (t > half || t == half && q % 2 == 1)
 *           q++;
 *       return q << sh;
 *   }
 *   # the double with bits u
 *   real f(int u) = ((u & (2**52 - 1)) | 2**52) * 2**((u >> 52) - 1075);
 *   for (int i = 0; i < n; i++) {
 *       int lo = 0x3fe6000000000000 + (i << 45);
 *       real invc = imprecise(2 / (f(lo) + f(lo + 2**45)), 53);
 *       real l0 = -Math::log(imprecise(invc, 400));
 *       int sg = l0 < 0 ? -1 : 1;
 *       int u = 2**(floor(Math::log2(abs(l0))) - 52 + S);
 *       # -log(invc + k 2^-52) = l0 + sum (-t k)^m / m, t = 2^-52 / invc; side 0 is
 *       # k = 0, -1, -2, ..., side 1 is k = 1, 2, ...
 *       real t = 2**-52 / imprecise(invc, 400);
 *       int[2, D + 1] d;
 *       for (int s = 0; s < 2; s++) {
 *           int x(int k) {
 *               real v = l0;
 *               for (int m = 1; m <= D; m++)
 *                   v += (-t * k)**m / m;
 *               return floor(sg * v * 2**S + 0.5);
 *           }
 *           int[D + 1] y = { [j] = x(s == 0 ? -j : j + 1) };
 *           for (int m = 0; m <= D; m++) {
 *               d[s, m] = y[0];
 *               for (int j = 0; j < D - m; j++)
 *                   y[j] = y[j + 1] - y[j];
 *           }
 *       }
 *       int bk = 0, be = u;
 *       for (int j = 0; j < 1000000; j++) {
 *           int s = j & 1;
 *           int r = d[s, 0] & (u - 1);
 *           int e = min(r, u - r);
 *           if (e < be && r53(e) < r53(be)) {
 *               be = e;
 *               bk = s == 0 ? -j // 2 : (j + 1) // 2;
 *               if (r53(e) < 2**(S - 66))
 *                   break;
 *           }
 *           for (int m = 0; m < D; m++)
 *               d[s, m] += d[s, m + 1];
 *       }
 *       real c = invc + bk * 2**-52;
 *       printf("    { %s, %s },\n", h(c), h(-Math::log(imprecise(c, 400))));
 *   }
 */
const __rodata struct log_entry name(_log_tab)[1 << LOG_TBITS] = {
    { 0x1.734f0c5499f51p+0, -0x1.7cc7f7dc9736bp-2 },
    { 0x1.713786d9c7bf6p+0, -0x1.76feecb947141p-2 },
    { 0x1.6f26016f2604ap+0, -0x1.713e33a46a20ap-2 },
    { 0x1.6d1a62689697fp+0, -0x1.6b85b4d1509dfp-2 },
    { 0x1.6b1490aaabb57p+0, -0x1.65d558d626466p-2 },
    { 0x1.691473a88d0e1p+0, -0x1.602d08af0924ap-2 },
    { 0x1.6719f360166ebp+0, -0x1.5a8cadbbedf1bp-2 },
    { 0x1.6524f853b4a9bp+0, -0x1.54f431b7be191p-2 },
    { 0x1.63356b88ac0dbp+0, -0x1.4f637ebba9807p-2 },
    { 0x1.614b3682a0d7ep+0, -0x1.49da7f3a6a73ap-2 },
    { 0x1.5f66434292df1p+0, -0x1.44591e0539f29p-2 },
    { 0x1.5d867c3f483bp+0,  -0x1.3edf463d7c20cp-2 },
    { 0x1.5babcc647fa7ep+0, -0x1.396ce359bbf1bp-2 },
    { 0x1.59d61f123cccap+0, -0x1.3401e12aecbffp-2 },
    { 0x1.580560158052bp+0, -0x1.2e9e2bce121e8p-2 },
    { 0x1.56397ba7c52e8p+0, -0x1.2941afb186b8ep-2 },
    { 0x1.54725e6b3e1fdp+0, -0x1.23ec59907c804p-2 },
    { 0x1.52aff56a06472p+0, -0x1.1e9e1677189a5p-2 },
    { 0x1.50f22e11965ddp+0, -0x1.1956d3bb2f28cp-2 },
    { 0x1.4f38f62dd4cc9p+0, -0x1.14167ef367811p-2 },
    { 0x1.4d843bedc2c11p+0, -0x1.0edd060b77fcdp-2 },
    { 0x1.4bd3edd9eeec4p+0, -0x1.09aa572cf3ba5p-2 },
    { 0x1.4a27fad7da265p+0, -0x1.047e60cf62d65p-2 },
    { 0x1.4880522014862p+0, -0x1.feb2233ea071p-3  },
    { 0x1.46dce34596079p+0, -0x1.f474b134df29fp-3 },
    { 0x1.453d9e2c776cfp+0, -0x1.ea4449f04ab14p-3 },
    { 0x1.43a2730abee3p+0,  -0x1.e020cc62359fdp-3 },
    { 0x1.420b5265e5944p+0, -0x1.d60a17f9034c1p-3 },
    { 0x1.40782d106c463p+0, -0x1.cc000c9aa7b5bp-3 },
    { 0x1.3ee8f429e0df3p+0, -0x1.c2028aae6fb49p-3 },
    { 0x1.3d5d991b216e1p+0, -0x1.b811730e95f76p-3 },
    { 0x1.3bd60d923293bp+0, -0x1.ae2ca6f672b2fp-3 },
    { 0x1.3a524387ac811p+0, -0x1.a454082e6aa94p-3 },
    { 0x1.38d22d36da9abp+0, -0x1.9a8778e1d9d04p-3 },
    { 0x1.3755bd1d0e6fp+0,  -0x1.90c6dba2eebfcp-3 },
    { 0x1.35dce5f9789e5p+0, -0x1.87121371e7cfap-3 },
    { 0x1.34679acd8722fp+0, -0x1.7d6903c7cb11p-3  },
    { 0x1.32f5ced6a1dffp+0, -0x1.73cb9074fd16ep-3 },
    { 0x1.3187758e24aa3p+0, -0x1.6a399da88afdp-3  },
    { 0x1.301c82acba365p+0, -0x1.60b3100e3f4d2p-3 },
    { 0x1.2eb4ea1fed15bp+0, -0x1.5737cc9018d49p-3 },
    { 0x1.2d50a012d5083p+0, -0x1.4dc7b897bc102p-3 },
    { 0x1.2bef98e5a36ffp+0, -0x1.4462b9dc9b361p-3 },
    { 0x1.2a91c92f3c0ebp+0, -0x1.3b08b6757f1f5p-3 },
    { 0x1.293725bb804bep+0, -0x1.31b994d3a5032p-3 },
    { 0x1.27dfa38a1ce62p+0, -0x1.28753bc11ac33p-3 },
    { 0x1.268b37cd60142p+0, -0x1.1f3b925f25ep-3   },
    { 0x1.2539d7e89d6adp+0, -0x1.160c80215df11p-3 },
    { 0x1.23eb7970fbf57p+0, -0x1.0ce7ecd973cebp-3 },
    { 0x1.22a0122a01224p+0, -0x1.03cdc0a51ebe3p-3 },
    { 0x1.215798040b4c9p+0, -0x1.f57bc7d240518p-4 },
    { 0x1.201201208c128p+0, -0x1.e3707ee9cc2ecp-4 },
    { 0x1.1ecf43c87596ap+0, -0x1.d1797888e8856p-4 },
    { 0x1.1d8f5672e4ab5p+0, -0x1.bf968769fc9a5p-4 },
    { 0x1.1c522fc1ce04ep+0, -0x1.adc77ee5ae9fp-4  },
    { 0x1.1b17c67f2bae8p+0, -0x1.9c0c32d4d2595p-4 },
    { 0x1.19e0119d87088p+0, -0x1.8a6477a22ff61p-4 },
    { 0x1.18ab083888ac1p+0, -0x1.78d0225ce2bc4p-4 },
    { 0x1.1778a19237799p+0, -0x1.674f089a62b54p-4 },
    { 0x1.1648d50fc3206p+0, -0x1.55e10050e03ccp-4 },
    { 0x1.151b9a3fdd5cfp+0, -0x1.4485e03dbe009p-4 },
    { 0x1.13f0e8d2ca609p+0, -0x1.333d7f7a6ffe1p-4 },
    { 0x1.12c8b89edc0a6p+0, -0x1.2207b5c785448p-4 },
    { 0x1.11a3019a74833p+0, -0x1.10e45b3cae8ecp-4 },
    { 0x1.107fbbe011087p+0, -0x1.ffa6911ab93dbp-5 },
    { 0x1.0f5edfaab8489p+0, -0x1.dda8adb819f36p-5 },
    { 0x1.0e4065582600cp+0, -0x1.bbcebfc68f38cp-5 },
    { 0x1.0d244563d3f5ap+0, -0x1.9a187b65c16bfp-5 },
    { 0x1.0c0a7868b4178p+0, -0x1.788595a35789ep-5 },
    { 0x1.0af2f72274b96p+0, -0x1.5715c4b19ae7ap-5 },
    { 0x1.09ddba6af836p+0,  -0x1.35c8bfaa13069p-5 },
    { 0x1.08cabb37565dfp+0, -0x1.149e3e4005a3p-5  },
    { 0x1.07b9f29b8eae5p+0, -0x1.e72bf2813cf24p-6 },
    { 0x1.06ab59c7912fdp+0, -0x1.a55f548c5c4a4p-6 },
    { 0x1.059eea0727588p+0, -0x1.63d6178690c3bp-6 },
    { 0x1.04949cc0ec3a6p+0, -0x1.228fb1e0a7b8dp-6 },
    { 0x1.038c6b789e91bp+0, -0x1.c3173888a9497p-7 },
    { 0x1.02864fc6f88cap+0, -0x1.41929f5a12cf3p-7 },
    { 0x1.018243649d918p+0, -0x1.812120cc2bdbp-8  },
    { 0x1.008040201008p+0,  -0x1.0040155d5881ep-9 },
    { 0x1.fe01fe01fe02p-1,  0x1.ff00aa2b10bap-9   },
    { 0x1.fa11caa113c5p-1,  0x1.7dc475ba5093bp-7  },
    { 0x1.f6310aca0dbb3p-1, 0x1.3cea44346a5c5p-6  },
    { 0x1.f25f644230ab9p-1, 0x1.b9fc027af9116p-6  },
    { 0x1.ee9c7f8458dfcp-1, 0x1.1b0d98923d9e2p-5  },
    { 0x1.eae807ac9442bp-1, 0x1.58a5baeca4347p-5  },
    { 0x1.e741aa5880ea8p-1, 0x1.95c830fc96d83p-5  },
    { 0x1.e3a9179dc1a6fp-1, 0x1.d276b8adb0b9ap-5  },
    { 0x1.e01e01e01e026p-1, 0x1.075983598e42dp-4  },
    { 0x1.dca01dcaf6p-1,    0x1.253f62e86f317p-4  },
    { 0x1.d92f2232dc1c8p-1, 0x1.42edcbe223185p-4  },
    { 0x1.d5cac807572bap-1, 0x1.60658a937507ep-4  },
    { 0x1.d272ca3fc5b1p-1,  0x1.7da766d7b1328p-4  },
    { 0x1.cf26e5c357d94p-1, 0x1.9ab4246a72518p-4  },
    { 0x1.cbe6d9601cbf5p-1, 0x1.b78c82bb0ed23p-4  },
    { 0x1.c8b265b0acc74p-1, 0x1.d4313d5e3d9adp-4  },
    { 0x1.c5894d10d498cp-1, 0x1.f0a30c011626ep-4  },
    { 0x1.c26b5392ea02ep-1, 0x1.0671512ca591dp-3  },
    { 0x1.bf583ee95cfbfp-1, 0x1.1478584216796p-3  },
    { 0x1.bc4fd65883e89p-1, 0x1.2266f190a5a8cp-3  },
    { 0x1.b951e2b18ff27p-1, 0x1.303d718e47fc2p-3  },
    { 0x1.b65e2e3afabd9p-1, 0x1.3dfc2b1340f5p-3   },
    { 0x1.b37484ad806aep-1, 0x1.4ba36f39a567bp-3  },
    { 0x1.b094b31d9228cp-1, 0x1.59338d99820f7p-3  },
    { 0x1.adbe87f854e38p-1, 0x1.66acd42bb648ep-3  },
    { 0x1.aaf1d2f78a9c1p-1, 0x1.740f8f589695bp-3  },
    { 0x1.a82e65130e141p-1, 0x1.815c0a143585dp-3  },
    { 0x1.a574107688a66p-1, 0x1.8e928de886cb9p-3  },
    { 0x1.a2c2a87d45ec6p-1, 0x1.9bb362e335c03p-3  },
    { 0x1.a01a01a01a01p-1,  0x1.a8becfc882f4ap-3  },
    { 0x1.9d79f176b6837p-1, 0x1.b5b519e8fb574p-3  },
    { 0x1.9ae24ea5510d8p-1, 0x1.c2968558c18ccp-3  },
    { 0x1.9852f0d7f7ed3p-1, 0x1.cf6354e564dc2p-3  },
    { 0x1.95cbb0be377c8p-1, 0x1.dc1bca0abebf8p-3  },
    { 0x1.934c67f9b2cf2p-1, 0x1.e8c0252aa5a23p-3  },
    { 0x1.90d4f120190b7p-1, 0x1.f550a564b7bdp-3   },
    { 0x1.8e6527af1374bp-1, 0x1.00e6c45ad4ffep-2  },
    { 0x1.8bfce8062ff6ap-1, 0x1.071b85fcd5891p-2  },
    { 0x1.899c0f60189dp-1,  0x1.0d46b579ab6c4p-2  },
    { 0x1.87427bcc092a1p-1, 0x1.136870293a8efp-2  },
    { 0x1.84f00c268c3f4p-1, 0x1.1980d2dfc4f87p-2  },
    { 0x1.82a4a0182a462p-1, 0x1.1f8ff9e48a397p-2  },
    { 0x1.80601806f5a18p-1, 0x1.2596010b6d036p-2  },
    { 0x1.7e22551699149p-1, 0x1.2b9303a8fb9d3p-2  },
    { 0x1.7beb3923d43aep-1, 0x1.31871c92b211ap-2  },
    { 0x1.79baa6bb639bbp-1, 0x1.3772662bfd7dap-2  },
    { 0x1.77908119ac61fp-1, 0x1.3d54fa5c1f6dfp-2  },
    { 0x1.756cac210b785p-1, 0x1.432ef29db10d5p-2  },
};
#else
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
/* nickle logtab.5c 53 ih, logtab.5c in log_tab_32.c */
const __rodata struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.6ea28d118b474p+0), float_f(-0x1.6fcf4f65034fdp-2) },
    { float_f(0x1.63b0cda236e1cp+0), float_f(-0x1.50c6f1d11b97cp-2) },
    { float_f(0x1.596179c29d2cep+0), float_f(-0x1.32a84565120a8p-2) },
    { float_f(0x1.4fa6d7aeb597cp+0), float_f(-0x1.1565eed455fc3p-2) },
    { float_f(0x1.4674aeb4717e9p+0), float_f(-0x1.f1e75fadf9bdep-3) },
    { float_f(0x1.3dc013dc013dcp+0), float_f(-0x1.ba8c90ae4ad19p-3) },
    { float_f(0x1.357f3e9078e5bp+0), float_f(-0x1.84a6b759f512fp-3) },
    { float_f(0x1.2da963ddd3cfbp+0), float_f(-0x1.5022b292f6a45p-3) },
    { float_f(0x1.263697210aa18p+0), float_f(-0x1.1ceed09853752p-3) },
    { float_f(0x1.1f1faf3f16b64p+0), float_f(-0x1.d5f55659210e2p-4) },
    { float_f(0x1.185e2fa401186p+0), float_f(-0x1.746e100226ed9p-4) },
    { float_f(0x1.11ec346e36092p+0), float_f(-0x1.152b799bb3cc9p-4) },
    { float_f(0x1.0bc4614657569p+0), float_f(-0x1.70265a550e777p-5) },
    { float_f(0x1.05e1d27a3ee9cp+0), float_f(-0x1.74321d3d006d3p-6) },
    { float_f(0x1p+0),               float_f(0x0p+0)                },
    { float_f(0x1.f5b60468d989fp-1), float_f(0x1.4c99e04901dedp-6)  },
    { float_f(0x1.eb5dcf88ff47cp-1), float_f(0x1.50f92f60f996dp-5)  },
    { float_f(0x1.e1709a3611655p-1), float_f(0x1.f829b0e7833p-5)    },
    { float_f(0x1.d7e80937882e1p-1), float_f(0x1.4e01108a35ae6p-4)  },
    { float_f(0x1.cebe3fb7b2461p-1), float_f(0x1.9e52097f9c9bp-4)   },
    { float_f(0x1.c5edd33a4aea8p-1), float_f(0x1.ed1794e83780cp-4)  },
    { float_f(0x1.bd71c0eca46e8p-1), float_f(0x1.1d304f8c352c9p-3)  },
    { float_f(0x1.b5456423040e8p-1), float_f(0x1.431da01050824p-3)  },
    { float_f(0x1.ad646ddd321c2p-1), float_f(0x1.685a659eefb83p-3)  },
    { float_f(0x1.a5cadd31a27f4p-1), float_f(0x1.8cecee74ad2d2p-3)  },
    { float_f(0x1.9e74f8832302ap-1), float_f(0x1.b0db33d620ff7p-3)  },
    { float_f(0x1.975f4768d3a48p-1), float_f(0x1.d42adfec35d14p-3)  },
    { float_f(0x1.90868d336f476p-1), float_f(0x1.f6e15321531b3p-3)  },
    { float_f(0x1.89e7c3fdb1246p-1), float_f(0x1.0c81d4860a869p-2)  },
    { float_f(0x1.8380183801838p-1), float_f(0x1.1d4b5e796a245p-2)  },
    { float_f(0x1.7d4ce4a19b16ep-1), float_f(0x1.2dcf96f8fd217p-2)  },
    { float_f(0x1.774baea317a3ap-1), float_f(0x1.3e10b167017cfp-2)  },
    { float_f(0x1.717a22ffd1d0cp-1), float_f(0x1.4e10c6bc8a061p-2)  },
};
/* nickle logtab.5c 53 f */
const __rodata float name(_log_tab_lof)[LOG_N + 1] = {
    0x1.84afc8p-57f,  -0x1.94817ep-56f, 0x1.b5fb1ap-57f,  -0x1.4a4092p-58f, -0x1.d4da28p-57f,
    -0x1.cfe888p-57f, 0x1.0055cp-57f,   -0x1.7fcda8p-62f, 0x1.c39192p-60f,  -0x1.ce60c2p-59f,
    -0x1.748f0ep-59f, 0x1.948382p-58f,  -0x1.077016p-60f, 0x1.96f016p-60f,  0x0p+0f,
    -0x1.cd105p-61f,  -0x1.3d5b8p-63f,  0x1.33e3fp-59f,   -0x1.81069ep-59f, -0x1.4d2b48p-59f,
    -0x1.43749ep-58f, 0x1.764176p-57f,  0x1.bc1b7p-59f,   0x1.5693fp-57f,   0x1.7d56f6p-58f,
    0x1.438eacp-60f,  0x1.ff814p-57f,   -0x1.2ef58ap-57f, 0x1.85ff18p-59f,  0x1.2de8ccp-56f,
    -0x1.aeb8e6p-56f, -0x1.875d5ep-59f, -0x1.7c0e9cp-56f,
};
#else
/* nickle logtab.5c 53 cihl, logtab.5c in log_tab_32.c */
const __rodata struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.658p-1), float_f(0x1.6ea28d118b474p+0), float_f(-0x1.6fcf4f65034fdp-2),
     float_f(0x1.84afc8f39eba6p-57)                                                                       },
    { float_f(0x1.708p-1), float_f(0x1.63b0cda236e1cp+0), float_f(-0x1.50c6f1d11b97cp-2),
     float_f(-0x1.94817d83d3edp-56)                                                                       },
    { float_f(0x1.7b8p-1), float_f(0x1.596179c29d2cep+0), float_f(-0x1.32a84565120a8p-2),
     float_f(0x1.b5fb19428a75ep-57)                                                                       },
    { float_f(0x1.868p-1), float_f(0x1.4fa6d7aeb597cp+0), float_f(-0x1.1565eed455fc3p-2),
     float_f(-0x1.4a4092a8bb5ep-58)                                                                       },
    { float_f(0x1.918p-1), float_f(0x1.4674aeb4717e9p+0), float_f(-0x1.f1e75fadf9bdep-3),
     float_f(-0x1.d4da27c093199p-57)                                                                      },
    { float_f(0x1.9c8p-1), float_f(0x1.3dc013dc013dcp+0), float_f(-0x1.ba8c90ae4ad19p-3),
     float_f(-0x1.cfe88865b42bdp-57)                                                                      },
    { float_f(0x1.a78p-1), float_f(0x1.357f3e9078e5bp+0), float_f(-0x1.84a6b759f512fp-3),
     float_f(0x1.0055bf0c11f3dp-57)                                                                       },
    { float_f(0x1.b28p-1), float_f(0x1.2da963ddd3cfbp+0), float_f(-0x1.5022b292f6a45p-3),
     float_f(-0x1.7fcda896de0e9p-62)                                                                      },
    { float_f(0x1.bd8p-1), float_f(0x1.263697210aa18p+0), float_f(-0x1.1ceed09853752p-3),
     float_f(0x1.c39192af8eb16p-60)                                                                       },
    { float_f(0x1.c88p-1), float_f(0x1.1f1faf3f16b64p+0), float_f(-0x1.d5f55659210e2p-4),
     float_f(-0x1.ce60c2a34a8fbp-59)                                                                      },
    { float_f(0x1.d38p-1), float_f(0x1.185e2fa401186p+0), float_f(-0x1.746e100226ed9p-4),
     float_f(-0x1.748f0ef16ce8dp-59)                                                                      },
    { float_f(0x1.de8p-1), float_f(0x1.11ec346e36092p+0), float_f(-0x1.152b799bb3cc9p-4),
     float_f(0x1.948381841487fp-58)                                                                       },
    { float_f(0x1.e98p-1), float_f(0x1.0bc4614657569p+0), float_f(-0x1.70265a550e777p-5),
     float_f(-0x1.07701518c666p-60)                                                                       },
    { float_f(0x1.f48p-1), float_f(0x1.05e1d27a3ee9cp+0), float_f(-0x1.74321d3d006d3p-6),
     float_f(0x1.96f016b887bf4p-60)                                                                       },
    { float_f(0x1p+0),     float_f(0x1p+0),               float_f(0x0p+0),                float_f(0x0p+0) },
    { float_f(0x1.054p+0), float_f(0x1.f5b60468d989fp-1), float_f(0x1.4c99e04901dedp-6),
     float_f(-0x1.cd10505ada0d6p-61)                                                                      },
    { float_f(0x1.0acp+0), float_f(0x1.eb5dcf88ff47cp-1), float_f(0x1.50f92f60f996dp-5),
     float_f(-0x1.3d5b80073e8c3p-63)                                                                      },
    { float_f(0x1.104p+0), float_f(0x1.e1709a3611655p-1), float_f(0x1.f829b0e7833p-5),
     float_f(0x1.33e3f04f1ef23p-59)                                                                       },
    { float_f(0x1.15cp+0), float_f(0x1.d7e80937882e1p-1), float_f(0x1.4e01108a35ae6p-4),
     float_f(-0x1.81069d28db75bp-59)                                                                      },
    { float_f(0x1.1b4p+0), float_f(0x1.cebe3fb7b2461p-1), float_f(0x1.9e52097f9c9bp-4),
     float_f(-0x1.4d2b48bec1285p-59)                                                                      },
    { float_f(0x1.20cp+0), float_f(0x1.c5edd33a4aea8p-1), float_f(0x1.ed1794e83780cp-4),
     float_f(-0x1.43749d0483dcap-58)                                                                      },
    { float_f(0x1.264p+0), float_f(0x1.bd71c0eca46e8p-1), float_f(0x1.1d304f8c352c9p-3),
     float_f(0x1.764175df7b4a6p-57)                                                                       },
    { float_f(0x1.2bcp+0), float_f(0x1.b5456423040e8p-1), float_f(0x1.431da01050824p-3),
     float_f(0x1.bc1b701c85b5p-59)                                                                        },
    { float_f(0x1.314p+0), float_f(0x1.ad646ddd321c2p-1), float_f(0x1.685a659eefb83p-3),
     float_f(0x1.5693efcdebba3p-57)                                                                       },
    { float_f(0x1.36cp+0), float_f(0x1.a5cadd31a27f4p-1), float_f(0x1.8cecee74ad2d2p-3),
     float_f(0x1.7d56f5912d007p-58)                                                                       },
    { float_f(0x1.3c4p+0), float_f(0x1.9e74f8832302ap-1), float_f(0x1.b0db33d620ff7p-3),
     float_f(0x1.438eab9063d0bp-60)                                                                       },
    { float_f(0x1.41cp+0), float_f(0x1.975f4768d3a48p-1), float_f(0x1.d42adfec35d14p-3),
     float_f(0x1.ff813fdec6c0ap-57)                                                                       },
    { float_f(0x1.474p+0), float_f(0x1.90868d336f476p-1), float_f(0x1.f6e15321531b3p-3),
     float_f(-0x1.2ef589d8e8fcbp-57)                                                                      },
    { float_f(0x1.4ccp+0), float_f(0x1.89e7c3fdb1246p-1), float_f(0x1.0c81d4860a869p-2),
     float_f(0x1.85ff1746768bap-59)                                                                       },
    { float_f(0x1.524p+0), float_f(0x1.8380183801838p-1), float_f(0x1.1d4b5e796a245p-2),
     float_f(0x1.2de8cbdd6118dp-56)                                                                       },
    { float_f(0x1.57cp+0), float_f(0x1.7d4ce4a19b16ep-1), float_f(0x1.2dcf96f8fd217p-2),
     float_f(-0x1.aeb8e61b1913dp-56)                                                                      },
    { float_f(0x1.5d4p+0), float_f(0x1.774baea317a3ap-1), float_f(0x1.3e10b167017cfp-2),
     float_f(-0x1.875d5eb1c80f3p-59)                                                                      },
    { float_f(0x1.5d4p+0), float_f(0x1.774baea317a3ap-1), float_f(0x1.3e10b167017cfp-2),
     float_f(-0x1.875d5eb1c80f3p-59)                                                                      },
};
#endif
#endif

#endif
