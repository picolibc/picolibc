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

/* Constants for the 64-bit log functions, included by log_64.c and friends */

/* z in [LOG_OFF, 2 LOG_OFF) in LOG_N intervals, LOG_SCALE = LOG_N / LOG_OFF */
#define LOG_N     32
#define LOG_OFF   float_f(0x1.6p-1)
#define LOG_SCALE float_f(0x1.745d1745d1746p+5)
/* |x - 1| < LOG_NEAR uses log_b */
#define LOG_NEAR float_f(0x1p-5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (A0 + A1 r^1 + A2 r^2 + ...), from Sollya:
 *
 *   fpminimax(log(1+x), [|3,4,5,6,7,8|], [|double,double,double,double,double,double|],
 * [-0x1.04p-6;0x1.04p-6], floating, relative, x - x^2/2)
 *
 * relative error 2^-57.8
 */
#define LOG_A_N 6
static const float_t log_a[LOG_A_N] = {
    float_f(0x1.5555555556c32p-2),  float_f(-0x1.0000000001fc2p-2), float_f(0x1.9999988c3abb2p-3),
    float_f(-0x1.555554269da33p-3), float_f(0x1.24ae75dbde90bp-3),  float_f(-0x1.001bbffc944p-3),
};

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), from Sollya:
 *
 *   fpminimax(log(1+x), [|3,4,5,6,7,8,9,10|],
 * [|double,double,double,double,double,double,double,double|], [-0x1.0p-5;0x1.0p-5], floating,
 * relative, x - x^2/2)
 *
 * relative error 2^-62.3
 */
#define LOG_B_N 8
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.55555555554eep-2),  float_f(-0x1.ffffffffffeabp-3), float_f(0x1.9999999b917dap-3),
    float_f(-0x1.55555557df945p-3), float_f(0x1.249231525dbf9p-3),  float_f(-0x1.ffffcb5ed32fdp-4),
    float_f(0x1.c7ff7227a105cp-4),  float_f(-0x1.9a7acb799fb6dp-4),
};

/* interval centers c, 1/c rounded, log(c) as a float pair; entry LOG_N repeats LOG_N - 1 */
static const struct {
    float_t c, invc, logc_hi, logc_lo;
} log_tab[LOG_N + 1] = {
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

/* log(2), with 42 bits in LOG_LN2_HI so k LOG_LN2_HI is exact */
#define LOG_LN2_HI float_f(0x1.62e42fefa38p-1)
#define LOG_LN2_LO float_f(0x1.ef35793c7673p-45)

#include "log_core_inc.c"
