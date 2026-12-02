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

/* 128-bit reduction constants, included by the 128-bit trigonometric functions */

/* significand words, 2/pi words used, 16-bit chunks of the fraction */
#define RP_L      4
#define RP_WT     15
#define RP_CHUNKS 16

/* n < 2^48 below RP_CW_MAX, so n times the 65-bit pieces of pi/2 is exact */
#define RP_NTYPE   int64_t
#define RP_CW_MAX  float_f(0x1p48)
#define RP_INVPIO2 float_f(0x1.45f306dc9c882a53f84eafa3ea6ap-1)
#define RP_P1      float_f(0x1.921fb54442d1846ap+0)
#define RP_P1T     float_f(-0x1.d9cceba3f91f1976b7ed8fbbacc2p-66)
#define RP_P2      float_f(-0x1.d9cceba3f91f1977p-66)
#define RP_P2T     float_f(0x1.2049c1114cf98e804177d4c76273p-132)
#define RP_P3      float_f(0x1.2049c1114cf98e8p-132)
#define RP_P3T     float_f(0x1.05df531d89cd9128a5043cc71a02p-198)
#define RP_THRESH1 float_f(0x1p-28)
#define RP_THRESH2 float_f(0x1p-93)

/* pi/2 and pi/4 as hi + lo */
#define RP_PIO2_HI float_f(0x1.921fb54442d18469898cc51701b8p+0)
#define RP_PIO2_LO float_f(0x1.cd129024e088a67cc74020bbea64p-115)
#define RP_PIO4_HI float_f(0x1.921fb54442d18469898cc51701b8p-1)
#define RP_PIO4_LO float_f(0x1.cd129024e088a67cc74020bbea64p-116)
