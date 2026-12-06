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
 * -log(invc) - logc for each entry of _log_tab, which takes log_core's
 * pairs from the 2^-61 of the rounded logc to the 2^-66 the rest of the
 * core reaches. Kept apart from _log_tab, which log and its relatives use
 * without it. From nickle, reading the lines of _log_tab in log_tab_64.c:
 *
 *   # the C spelling of a double
 *   string h(real x) {
 *       string s = sprintf("%a", imprecise(x, 53));
 *       int p = String::index(s, "p");
 *       if (s[p + 1] != '-')
 *           s = String::substr(s, 0, p + 1) + "+" +
 *               String::substr(s, p + 1, String::length(s) - p - 1);
 *       return s;
 *   }
 *   # -log(invc) - logc for each "{ invc, logc }," line of the table
 *   while (!File::end(stdin)) {
 *       string[*] w = String::wordsplit(gets(), " {,}");
 *       real invc = string_to_real(w[0]), logc = string_to_real(w[1]);
 *       printf("    float_f(%s),\n", h(-Math::log(imprecise(invc, 300)) - logc));
 *   }
 */
const __rodata float_t name(_log_tab_lo)[1 << LOG_TBITS] = {
    float_f(-0x1.dd14baeac71bbp-63), float_f(0x1.8d9eb4ea89c8ap-64),
    float_f(0x1.b3d02d7303656p-63),  float_f(-0x1.3c264a9ef8359p-63),
    float_f(-0x1.ebe3b01d56428p-64), float_f(0x1.d1241813f8cfp-63),
    float_f(0x1.b0af7ed1b1024p-64),  float_f(0x1.67edded5d1538p-63),
    float_f(0x1.966249724d527p-65),  float_f(-0x1.9f33bb752ea65p-63),
    float_f(0x1.892923d88cdbep-63),  float_f(-0x1.e3722e800c4c7p-63),
    float_f(0x1.c566366403f1ep-63),  float_f(0x1.aab7148f17e31p-63),
    float_f(0x1.f6b9712215d55p-64),  float_f(0x1.5b987145622b3p-63),
    float_f(-0x1.d37468e0926f7p-63), float_f(-0x1.1b97cf490841fp-64),
    float_f(-0x1.c64e167d6b98fp-63), float_f(0x1.f6c95434ddcaap-66),
    float_f(0x1.5a4f79454a936p-64),  float_f(-0x1.d020d216f556ep-64),
    float_f(-0x1.d4754b7695815p-66), float_f(0x1.c87fdb1db884dp-63),
    float_f(0x1.f1df7b5e17cp-64),    float_f(0x1.9c8cd5ca0b5abp-64),
    float_f(0x1.5b72284c07d26p-66),  float_f(0x1.bf0834e449713p-66),
    float_f(-0x1.d618379aebd9cp-64), float_f(-0x1.ea43e134f166ep-66),
    float_f(-0x1.fbf770892ed64p-64), float_f(0x1.28d5855848bdp-63),
    float_f(0x1.bf04747c8897ap-67),  float_f(-0x1.15c08999f528bp-63),
    float_f(-0x1.474672c5f1bfep-63), float_f(-0x1.978e3d5288d41p-63),
    float_f(-0x1.300880064a363p-63), float_f(0x1.0d0005a680b3cp-64),
    float_f(-0x1.8293b6b86ab6fp-63), float_f(-0x1.21d7f5ee6b796p-64),
    float_f(0x1.651de028f8911p-66),  float_f(0x1.3ea3c01f60b6cp-64),
    float_f(0x1.4e2360c407dfdp-65),  float_f(0x1.e52641f7adabdp-65),
    float_f(0x1.1c5af7f11d8d8p-64),  float_f(0x1.ca6cfd1a36d46p-64),
    float_f(0x1.d36106c6e2007p-63),  float_f(-0x1.3e5201a918414p-64),
    float_f(-0x1.aa4f4fd995042p-63), float_f(0x1.874b01d212be3p-63),
    float_f(-0x1.8870ecfd7e0cbp-63), float_f(-0x1.2e1fb842d447ap-63),
    float_f(-0x1.cf5ff9dd5a39bp-63), float_f(0x1.b93edebe883d8p-64),
    float_f(0x1.04e18c824b2b5p-63),  float_f(0x1.3d070ccfc238fp-65),
    float_f(-0x1.2f3533ade33e9p-65), float_f(-0x1.6d3042bd8315ap-63),
    float_f(-0x1.3431cf1cde02ap-64), float_f(0x1.7e75871a3aa47p-64),
    float_f(0x1.172d95491eb53p-64),  float_f(-0x1.18d94ef586d65p-63),
    float_f(0x1.81f79c20a47aep-63),  float_f(0x1.284a3464deb02p-64),
    float_f(0x1.b3e3f2b875259p-64),  float_f(-0x1.b3acc6e4986f6p-64),
    float_f(0x1.a30c5f0a9b491p-64),  float_f(-0x1.96e666232f29p-64),
    float_f(0x1.a1076749937fap-63),  float_f(-0x1.02bbcf4f86405p-63),
    float_f(0x1.50830a65543a8p-63),  float_f(0x1.4d20b47e78119p-63),
    float_f(0x1.49774d46b4a43p-65),  float_f(0x1.3e5a0792c2ff3p-66),
    float_f(0x1.8ed4d357cb084p-64),  float_f(-0x1.780dda21657f5p-64),
    float_f(-0x1.f36006f6fb36fp-63), float_f(-0x1.b8ea4866b046dp-64),
    float_f(-0x1.87c49d04b662ap-65), float_f(0x1.8f98e1113f503p-65),
    float_f(0x1.2821ad5a6d357p-63),  float_f(-0x1.0f64dbb9af943p-62),
    float_f(0x1.e694adfa9920dp-63),  float_f(0x1.bd465b7589623p-62),
    float_f(0x1.6517764540352p-64),  float_f(-0x1.ab0fb740bdb66p-64),
    float_f(-0x1.2bc0903d6d4bep-64), float_f(0x1.e3c532580254ep-65),
    float_f(0x1.b4a66789484adp-68),  float_f(-0x1.b8c03cf7a7addp-62),
    float_f(-0x1.08d373469edbbp-62), float_f(0x1.dee9c4f79bd5fp-64),
    float_f(0x1.11203226c2e5fp-62),  float_f(-0x1.f7d5b42430896p-63),
    float_f(0x1.0f19e0657858fp-66),  float_f(-0x1.97f5a9488afe8p-64),
    float_f(0x1.7cc9716ef168p-64),   float_f(0x1.0c647eb87175fp-62),
    float_f(-0x1.a57598c03a09fp-62), float_f(0x1.51efc60289e03p-63),
    float_f(0x1.4a31c134fc007p-62),  float_f(-0x1.537827987174ap-63),
    float_f(0x1.13037986fa6a8p-62),  float_f(0x1.a2dd557541371p-62),
    float_f(-0x1.0b7506b2d739fp-63), float_f(-0x1.1bc9b0dfd4132p-62),
    float_f(0x1.41b7f8c61411fp-62),  float_f(0x1.2c4f5cb555117p-62),
    float_f(-0x1.09597535c14ddp-62), float_f(0x1.73c86e73cad1ep-62),
    float_f(0x1.44ffb833c7d4fp-62),  float_f(0x1.84238eb8096abp-62),
    float_f(-0x1.814e8911154c2p-62), float_f(0x1.a628ccc642dabp-64),
    float_f(0x1.1fc5c64045e31p-63),  float_f(0x1.8bedbfa05f3dp-62),
    float_f(0x1.1aa5c02414186p-63),  float_f(0x1.1707f97c56d66p-62),
    float_f(0x1.f640e1e82729p-64),   float_f(0x1.b314c76ecf9b2p-63),
    float_f(-0x1.483b3cfaf18b3p-63), float_f(0x1.808197cfa72f3p-62),
    float_f(-0x1.d5077a7e5aec1p-63), float_f(-0x1.37213d7901b9ap-64),
    float_f(-0x1.397c46432b1c3p-62), float_f(0x1.53ac4fdf0bc9ep-64),
    float_f(0x1.3668e578ec31ap-62),  float_f(-0x1.5c61dd271f87cp-64),
};
#endif

#endif
