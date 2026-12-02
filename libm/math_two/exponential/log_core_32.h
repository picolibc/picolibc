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

/* Constants for the 32-bit log functions, included by log_32.c and friends */

/* log(2), with 16 bits in LOG_LN2_HI so k LOG_LN2_HI is exact */
#define LOG_LN2_HI float_f(0x1.62e4p-1)
#define LOG_LN2_LO float_f(0x1.7f7d1cp-20)

#if defined(__HAVE_HW_DOUBLE) && __SIZEOF_DOUBLE__ == 8

/*
 * With double hardware, evaluate in double: x = 2^k z, z in [0x1.66p-1, 0x1.66p+0) in
 * 16 intervals from the float bits, log(z) = logc + log(1 + r) with r = z invc - 1,
 * invc near the inverse of the interval center (1 for the interval holding 1)
 * and logc = -log(invc) rounded, log(1 + r) = r + r^2 (D0 + D1 r + D2 r^2 + D3 r^3),
 * from Sollya:
 *
 *   fpminimax(log(1+x), [|2,3,4,5|], [|double,double,double,double|],
 * [-0x1.e973ac901e58p-6;0x1.e973ac901e58p-6], floating, relative, x)
 *
 * relative error 2^-31.9
 */
#define LOGD_OFF 0x3f330000
static const double logd_a[4] = {
    -0x1.fffffd393a6aap-2,
    0x1.555551dcb2eeap-2,
    -0x1.0030b8cf2e47ep-2,
    0x1.99f86d770071ep-3,
};
static const struct {
    double invc, logc;
} logd_tab[16] = {
    { 0x1.661ec6a5122f9p+0, -0x1.57bf753c8d1fbp-2 },
    { 0x1.571ed3c506b3ap+0, -0x1.2bef07cdc9355p-2 },
    { 0x1.49539e3b2d067p+0, -0x1.01eae5626c691p-2 },
    { 0x1.3c995a47babe7p+0, -0x1.b31d8575bce3bp-3 },
    { 0x1.30d190130d19p+0,  -0x1.6574ebe8c1339p-3 },
    { 0x1.25e22708092f1p+0, -0x1.1aa2b7e23f729p-3 },
    { 0x1.1bb4a4046ed29p+0, -0x1.a4e7640b1bc38p-4 },
    { 0x1.12358e75d3033p+0, -0x1.1973bd1465561p-4 },
    { 0x1.0953f39010954p+0, -0x1.252f32f8d184p-5  },
    { 0x1p+0,               -0x0p+0               },
    { 0x1.e573ac901e574p-1, 0x1.b42dd711971b9p-5  },
    { 0x1.ca4b3055ee191p-1, 0x1.c5e548f5bc743p-4  },
    { 0x1.b2036406c80d9p-1, 0x1.526e5e3a1b438p-3  },
    { 0x1.9c2d14ee4a102p-1, 0x1.bc286742d8cd4p-3  },
    { 0x1.886e5f0abb04ap-1, 0x1.1058bf9ae4ad4p-2  },
    { 0x1.767dce434a9b1p-1, 0x1.404308686a7e4p-2  },
};

#include "log_core_dbl_inc.c"

#else

/* z in [LOG_OFF, 2 LOG_OFF) in LOG_N intervals, LOG_SCALE = LOG_N / LOG_OFF */
#define LOG_N     32
#define LOG_OFF   float_f(0x1.6p-1)
#define LOG_SCALE float_f(0x1.745d18p+5)
/* |x - 1| < LOG_NEAR uses log_b */
#define LOG_NEAR  float_f(0x1p-5)

/*
 * log(1 + r) = r - r^2/2 + r^3 (A0 + A1 r^1 + A2 r^2 + ...), from Sollya:
 *
 *   fpminimax(log(1+x), [|3,4|], [|single,single|], [-0x1.04p-6;0x1.04p-6], floating, relative, x -
 * x^2/2)
 *
 * relative error 2^-28.8
 */
#define LOG_A_N   2
static const float_t log_a[LOG_A_N] = {
    float_f(0x1.556044p-2),
    float_f(-0x1.0009dep-2),
};

/*
 * log(1 + r) = r - r^2/2 + r^3 (B0 + B1 r^1 + B2 r^2 + ...), from Sollya:
 *
 *   fpminimax(log(1+x), [|3,4,5|], [|single,single,single|], [-0x1.0p-5;0x1.0p-5], floating,
 * relative, x - x^2/2)
 *
 * relative error 2^-30.3
 */
#define LOG_B_N   3
static const float_t log_b[LOG_B_N] = {
    float_f(0x1.55557ep-2),
    float_f(-0x1.00251cp-2),
    float_f(0x1.98647ap-3),
};

/* interval centers c, 1/c rounded, log(c) as a float pair; entry LOG_N repeats LOG_N - 1 */
static const struct {
    float_t c, invc, logc_hi, logc_lo;
} log_tab[LOG_N + 1] = {
    { float_f(0x1.658p-1), float_f(0x1.6ea28ep+0), float_f(-0x1.6fcf5p-2),  float_f(0x1.35f96p-27)   },
    { float_f(0x1.708p-1), float_f(0x1.63b0cep+0), float_f(-0x1.50c6f2p-2),
     float_f(0x1.772342p-29)                                                                         },
    { float_f(0x1.7b8p-1), float_f(0x1.59617ap+0), float_f(-0x1.32a846p-2),
     float_f(0x1.35dbecp-27)                                                                         },
    { float_f(0x1.868p-1), float_f(0x1.4fa6d8p+0), float_f(-0x1.1565eep-2),
     float_f(-0x1.a8abf8p-27)                                                                        },
    { float_f(0x1.918p-1), float_f(0x1.4674aep+0), float_f(-0x1.f1e76p-3),
     float_f(0x1.481908p-29)                                                                         },
    { float_f(0x1.9c8p-1), float_f(0x1.3dc014p+0), float_f(-0x1.ba8c9p-3),
     float_f(-0x1.5c95a4p-28)                                                                        },
    { float_f(0x1.a78p-1), float_f(0x1.357f3ep+0), float_f(-0x1.84a6b8p-3),
     float_f(0x1.4c15dap-28)                                                                         },
    { float_f(0x1.b28p-1), float_f(0x1.2da964p+0), float_f(-0x1.5022b2p-3),
     float_f(-0x1.25ed48p-28)                                                                        },
    { float_f(0x1.bd8p-1), float_f(0x1.263698p+0), float_f(-0x1.1ceedp-3),
     float_f(-0x1.30a6eap-28)                                                                        },
    { float_f(0x1.c88p-1), float_f(0x1.1f1fbp+0),  float_f(-0x1.d5f556p-4),
     float_f(-0x1.648438p-30)                                                                        },
    { float_f(0x1.d38p-1), float_f(0x1.185e3p+0),  float_f(-0x1.746e1p-4),
     float_f(-0x1.1376cap-35)                                                                        },
    { float_f(0x1.de8p-1), float_f(0x1.11ec34p+0), float_f(-0x1.152b7ap-4),
     float_f(0x1.9130cep-30)                                                                         },
    { float_f(0x1.e98p-1), float_f(0x1.0bc462p+0), float_f(-0x1.70265ap-5),
     float_f(-0x1.5439dep-31)                                                                        },
    { float_f(0x1.f48p-1), float_f(0x1.05e1d2p+0), float_f(-0x1.74321ep-6),
     float_f(0x1.85ff26p-31)                                                                         },
    { float_f(0x1p+0),     float_f(0x1p+0),        float_f(0x0p+0),         float_f(0x0p+0)          },
    { float_f(0x1.054p+0), float_f(0x1.f5b604p-1), float_f(0x1.4c99ep-6),   float_f(0x1.24077cp-32)  },
    { float_f(0x1.0acp+0), float_f(0x1.eb5ddp-1),  float_f(0x1.50f93p-5),   float_f(-0x1.3e0cd2p-30) },
    { float_f(0x1.104p+0), float_f(0x1.e1709ap-1), float_f(0x1.f829bp-5),   float_f(0x1.cf066p-30)   },
    { float_f(0x1.15cp+0), float_f(0x1.d7e80ap-1), float_f(0x1.4e011p-4),   float_f(0x1.146b5cp-29)  },
    { float_f(0x1.1b4p+0), float_f(0x1.cebe4p-1),  float_f(0x1.9e520ap-4),
     float_f(-0x1.00c6cap-29)                                                                        },
    { float_f(0x1.20cp+0), float_f(0x1.c5edd4p-1), float_f(0x1.ed1794p-4),
     float_f(0x1.d06f02p-29)                                                                         },
    { float_f(0x1.264p+0), float_f(0x1.bd71cp-1),  float_f(0x1.1d305p-3),   float_f(-0x1.cf2b4ep-29) },
    { float_f(0x1.2bcp+0), float_f(0x1.b54564p-1), float_f(0x1.431dap-3),   float_f(0x1.050824p-31)  },
    { float_f(0x1.314p+0), float_f(0x1.ad646ep-1), float_f(0x1.685a66p-3),
     float_f(-0x1.84412p-29)                                                                         },
    { float_f(0x1.36cp+0), float_f(0x1.a5cadep-1), float_f(0x1.8ceceep-3),
     float_f(0x1.d2b4b4p-29)                                                                         },
    { float_f(0x1.3c4p+0), float_f(0x1.9e74f8p-1), float_f(0x1.b0db34p-3),
     float_f(-0x1.4ef804p-30)                                                                        },
    { float_f(0x1.41cp+0), float_f(0x1.975f48p-1), float_f(0x1.d42aep-3),
     float_f(-0x1.3ca2ecp-31)                                                                        },
    { float_f(0x1.474p+0), float_f(0x1.90868ep-1), float_f(0x1.f6e154p-3),
     float_f(-0x1.bd59cap-28)                                                                        },
    { float_f(0x1.4ccp+0), float_f(0x1.89e7c4p-1), float_f(0x1.0c81d4p-2),
     float_f(0x1.0c150ep-27)                                                                         },
    { float_f(0x1.524p+0), float_f(0x1.838018p-1), float_f(0x1.1d4b5ep-2),
     float_f(0x1.e5a892p-28)                                                                         },
    { float_f(0x1.57cp+0), float_f(0x1.7d4ce4p-1), float_f(0x1.2dcf96p-2),
     float_f(0x1.f1fa42p-27)                                                                         },
    { float_f(0x1.5d4p+0), float_f(0x1.774baep-1), float_f(0x1.3e10b2p-2),
     float_f(-0x1.31fd06p-27)                                                                        },
    { float_f(0x1.5d4p+0), float_f(0x1.774baep-1), float_f(0x1.3e10b2p-2),
     float_f(-0x1.31fd06p-27)                                                                        },
};

#include "log_core_inc.c"

#endif
