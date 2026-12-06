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
#define LOG_TAB_DEFINE
#include "local-math.h"

#ifdef float_t

#include "log_core_32.h"

#if defined(__FLOAT64_HW)
/*
 * invc and logc for each of n intervals of the float bits from 0x3f330000,
 * invc = 1/c rounded for c the interval center, or 1 for the interval holding
 * 1, and logc = -log(invc) rounded, from nickle ltabf.5c n:
 *
 *   int n = string_to_integer(argv[1]), b = 0;
 *   while (1 << b < n)
 *       b++;
 *   # the C spelling of a double
 *   string h(real x) {
 *       if (x == 0)
 *           return "-0x0p+0";
 *       string s = sprintf("%a", imprecise(x, 53));
 *       int p = String::index(s, "p");
 *       if (s[p + 1] != '-')
 *           s = String::substr(s, 0, p + 1) + "+" +
 *               String::substr(s, p + 1, String::length(s) - p - 1);
 *       return s;
 *   }
 *   # the float with bits u
 *   real f(int u) = ((u & 0x7fffff) | 0x800000) * 2**((u >> 23) - 150);
 *   for (int i = 0; i < n; i++) {
 *       int lo = 0x3f330000 + (i << (23 - b));
 *       real zl = f(lo), zh = f(lo + (1 << (23 - b)));
 *       real invc = zl <= 1 && 1 < zh ? 1 : imprecise(2 / (zl + zh), 53);
 *       printf("    { _F_64(%s), _F_64(%s) },\n", h(invc), h(-Math::log(imprecise(invc, 300))));
 *   }
 */
const __rodata struct log_dentry name(_log_dtab)[1 << LOGD_BITS] = {
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
    /* nickle ltabf.5c 16 */
    { _F_64(0x1.661ec6a5122f9p+0), _F_64(-0x1.57bf753c8d1fbp-2) },
    { _F_64(0x1.571ed3c506b3ap+0), _F_64(-0x1.2bef07cdc9355p-2) },
    { _F_64(0x1.49539e3b2d067p+0), _F_64(-0x1.01eae5626c691p-2) },
    { _F_64(0x1.3c995a47babe7p+0), _F_64(-0x1.b31d8575bce3bp-3) },
    { _F_64(0x1.30d190130d19p+0),  _F_64(-0x1.6574ebe8c1339p-3) },
    { _F_64(0x1.25e22708092f1p+0), _F_64(-0x1.1aa2b7e23f729p-3) },
    { _F_64(0x1.1bb4a4046ed29p+0), _F_64(-0x1.a4e7640b1bc38p-4) },
    { _F_64(0x1.12358e75d3033p+0), _F_64(-0x1.1973bd1465561p-4) },
    { _F_64(0x1.0953f39010954p+0), _F_64(-0x1.252f32f8d184p-5)  },
    { _F_64(0x1p+0),               _F_64(-0x0p+0)               },
    { _F_64(0x1.e573ac901e574p-1), _F_64(0x1.b42dd711971b9p-5)  },
    { _F_64(0x1.ca4b3055ee191p-1), _F_64(0x1.c5e548f5bc743p-4)  },
    { _F_64(0x1.b2036406c80d9p-1), _F_64(0x1.526e5e3a1b438p-3)  },
    { _F_64(0x1.9c2d14ee4a102p-1), _F_64(0x1.bc286742d8cd4p-3)  },
    { _F_64(0x1.886e5f0abb04ap-1), _F_64(0x1.1058bf9ae4ad4p-2)  },
    { _F_64(0x1.767dce434a9b1p-1), _F_64(0x1.404308686a7e4p-2)  },
#else
    /* nickle ltabf.5c 64 */
    { _F_64(0x1.6c16c16c16c17p+0), _F_64(-0x1.68ac83e9c6a15p-2) },
    { _F_64(0x1.6816816816817p+0), _F_64(-0x1.5d5bddf595f31p-2) },
    { _F_64(0x1.642c8590b2164p+0), _F_64(-0x1.522ae0738a3d7p-2) },
    { _F_64(0x1.6058160581606p+0), _F_64(-0x1.4718dc271c41cp-2) },
    { _F_64(0x1.5c9882b931057p+0), _F_64(-0x1.3c25277333183p-2) },
    { _F_64(0x1.58ed2308158edp+0), _F_64(-0x1.314f1e1d35ce3p-2) },
    { _F_64(0x1.5555555555555p+0), _F_64(-0x1.269621134db91p-2) },
    { _F_64(0x1.51d07eae2f815p+0), _F_64(-0x1.1bf99635a6b95p-2) },
    { _F_64(0x1.4e5e0a72f0539p+0), _F_64(-0x1.1178e8227e47ap-2) },
    { _F_64(0x1.4afd6a052bf5bp+0), _F_64(-0x1.07138604d5864p-2) },
    { _F_64(0x1.47ae147ae147bp+0), _F_64(-0x1.f991c6cb3b37ap-3) },
    { _F_64(0x1.446f86562d9fbp+0), _F_64(-0x1.e530effe71013p-3) },
    { _F_64(0x1.4141414141414p+0), _F_64(-0x1.d1037f2655e7bp-3) },
    { _F_64(0x1.3e22cbce4a902p+0), _F_64(-0x1.bd087383bd8aap-3) },
    { _F_64(0x1.3b13b13b13b14p+0), _F_64(-0x1.a93ed3c8ad9e5p-3) },
    { _F_64(0x1.3813813813814p+0), _F_64(-0x1.95a5adcf70182p-3) },
    { _F_64(0x1.3521cfb2b78c1p+0), _F_64(-0x1.823c16551a3cp-3) },
    { _F_64(0x1.323e34a2b10bfp+0), _F_64(-0x1.6f0128b756ab9p-3) },
    { _F_64(0x1.2f684bda12f68p+0), _F_64(-0x1.5bf406b543dbp-3) },
    { _F_64(0x1.2c9fb4d812cap+0), _F_64(-0x1.4913d8333b563p-3) },
    { _F_64(0x1.29e4129e4129ep+0), _F_64(-0x1.365fcb0159014p-3) },
    { _F_64(0x1.27350b8812735p+0), _F_64(-0x1.23d712a49c201p-3) },
    { _F_64(0x1.2492492492492p+0), _F_64(-0x1.1178e8227e47ap-3) },
    { _F_64(0x1.21fb78121fb78p+0), _F_64(-0x1.fe89139dbd565p-4) },
    { _F_64(0x1.1f7047dc11f7p+0), _F_64(-0x1.da7276384469ep-4) },
    { _F_64(0x1.1cf06ada2811dp+0), _F_64(-0x1.b6ac88dad5b1dp-4) },
    { _F_64(0x1.1a7b9611a7b96p+0), _F_64(-0x1.9335e5d594988p-4) },
    { _F_64(0x1.1811811811812p+0), _F_64(-0x1.700d30aeac0e8p-4) },
    { _F_64(0x1.15b1e5f75270dp+0), _F_64(-0x1.4d3115d207eacp-4) },
    { _F_64(0x1.135c81135c811p+0), _F_64(-0x1.2aa04a44717a1p-4) },
    { _F_64(0x1.1111111111111p+0), _F_64(-0x1.08598b59e3a06p-4) },
    { _F_64(0x1.0ecf56be69c9p+0), _F_64(-0x1.ccb73cdddb2dp-5) },
    { _F_64(0x1.0c9714fbcda3bp+0), _F_64(-0x1.894aa149fb34bp-5) },
    { _F_64(0x1.0a6810a6810a7p+0), _F_64(-0x1.466aed42de3f9p-5) },
    { _F_64(0x1.0842108421084p+0), _F_64(-0x1.0415d89e7444p-5) },
    { _F_64(0x1.0624dd2f1a9fcp+0), _F_64(-0x1.8492528c8cac5p-6) },
    { _F_64(0x1.041041041041p+0), _F_64(-0x1.0205658935837p-6) },
    { _F_64(0x1.0204081020408p+0), _F_64(-0x1.010157588de69p-7) },
    { _F_64(0x1p+0), _F_64(-0x0p+0) },
    { _F_64(0x1.f81f81f81f82p-1), _F_64(0x1.fc0a8b0fc03c4p-7) },
    { _F_64(0x1.f07c1f07c1f08p-1), _F_64(0x1.f829b0e7832f8p-6) },
    { _F_64(0x1.e9131abf0b767p-1), _F_64(0x1.77458f632dcffp-5) },
    { _F_64(0x1.e1e1e1e1e1e1ep-1), _F_64(0x1.f0a30c01162a8p-5) },
    { _F_64(0x1.dae6076b981dbp-1), _F_64(0x1.341d7961bd1dp-4) },
    { _F_64(0x1.d41d41d41d41dp-1), _F_64(0x1.6f0d28ae56b4ep-4) },
    { _F_64(0x1.cd85689039b0bp-1), _F_64(0x1.a926d3a4ad562p-4) },
    { _F_64(0x1.c71c71c71c71cp-1), _F_64(0x1.e27076e2af2eap-4) },
    { _F_64(0x1.c0e070381c0ep-1), _F_64(0x1.0d77e7cd08e5bp-3) },
    { _F_64(0x1.bacf914c1badp-1), _F_64(0x1.29552f81ff521p-3) },
    { _F_64(0x1.b4e81b4e81b4fp-1), _F_64(0x1.44d2b6ccb7d1cp-3) },
    { _F_64(0x1.af286bca1af28p-1), _F_64(0x1.5ff3070a793d6p-3) },
    { _F_64(0x1.a98ef606a63bep-1), _F_64(0x1.7ab890210d907p-3) },
    { _F_64(0x1.a41a41a41a41ap-1), _F_64(0x1.9525a9cf456b6p-3) },
    { _F_64(0x1.9ec8e951033d9p-1), _F_64(0x1.af3c94e80bff3p-3) },
    { _F_64(0x1.999999999999ap-1), _F_64(0x1.c8ff7c79a9a2p-3) },
    { _F_64(0x1.948b0fcd6e9ep-1), _F_64(0x1.e27076e2af2e8p-3) },
    { _F_64(0x1.8f9c18f9c18fap-1), _F_64(0x1.fb9186d5e3e29p-3) },
    { _F_64(0x1.8acb90f6bf3aap-1), _F_64(0x1.0a324e27390e2p-2) },
    { _F_64(0x1.8618618618618p-1), _F_64(0x1.1675cababa60fp-2) },
    { _F_64(0x1.8181818181818p-1), _F_64(0x1.22941fbcf7966p-2) },
    { _F_64(0x1.7d05f417d05f4p-1), _F_64(0x1.2e8e2bae11d31p-2) },
    { _F_64(0x1.78a4c8178a4c8p-1), _F_64(0x1.3a64c556945eap-2) },
    { _F_64(0x1.745d1745d1746p-1), _F_64(0x1.4618bc21c5ec2p-2) },
    { _F_64(0x1.702e05c0b817p-1), _F_64(0x1.51aad872df82ep-2) },
#endif
};
#else
/*
 * For each of 32 intervals of [11/16, 11/8): the center c, or 1 for the
 * interval holding 1, 1/c, and log(c) as a pair, all to P bits, then a
 * 33rd row, a copy of the last with c, the next interval's without; from
 * nickle logtab.5c P COLS, COLS the columns: c, i for 1/c, h and l for the
 * pair, or just f for the low parts as floats:
 *
 *   int p = string_to_integer(argv[1]), n = 32;
 *   string cols = argv[2];
 *   # the C spelling of x to b bits
 *   string h(real x, int b) {
 *       if (x == 0)
 *           return "0x0p+0";
 *       string s = sprintf("%a", imprecise(x, b));
 *       int i = String::index(s, "p");
 *       if (s[i + 1] != '-')
 *           s = String::substr(s, 0, i + 1) + "+" +
 *               String::substr(s, i + 1, String::length(s) - i - 1);
 *       return s;
 *   }
 *   for (int i = 0; i <= n; i++) {
 *       # with c, the last row repeats the one before; without, it is the next interval
 *       int j = i == n && String::index(cols, "c") >= 0 ? n - 1 : i;
 *       real w = 11 / 16 / n, z = 11 / 16 + j * w;
 *       real c = z <= 1 && 1 < z + w ? 1 : z + w / 2;
 *       real l = Math::log(imprecise(c, 1000));
 *       real hi = imprecise(l, p);
 *       real[*] v = { c, 1 / c, hi, l - hi };
 *       if (cols == "f") {
 *           printf("    %sf,\n", h(imprecise(v[3], p), 24));
 *           continue;
 *       }
 *       printf("    {");
 *       for (int k = 0; k < String::length(cols); k++)
 *           printf(" float_f(%s)%s", h(v[String::index("cihl", String::substr(cols, k, 1))], p),
 *                  k < String::length(cols) - 1 ? "," : " },\n");
 *   }
 */
#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
/* nickle logtab.5c 24 ihl */
const __rodata struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.6ea28ep+0), float_f(-0x1.6fcf5p-2),  float_f(0x1.35f96p-27)   },
    { float_f(0x1.63b0cep+0), float_f(-0x1.50c6f2p-2), float_f(0x1.772342p-29)  },
    { float_f(0x1.59617ap+0), float_f(-0x1.32a846p-2), float_f(0x1.35dbecp-27)  },
    { float_f(0x1.4fa6d8p+0), float_f(-0x1.1565eep-2), float_f(-0x1.a8abf8p-27) },
    { float_f(0x1.4674aep+0), float_f(-0x1.f1e76p-3),  float_f(0x1.481908p-29)  },
    { float_f(0x1.3dc014p+0), float_f(-0x1.ba8c9p-3),  float_f(-0x1.5c95a4p-28) },
    { float_f(0x1.357f3ep+0), float_f(-0x1.84a6b8p-3), float_f(0x1.4c15dap-28)  },
    { float_f(0x1.2da964p+0), float_f(-0x1.5022b2p-3), float_f(-0x1.25ed48p-28) },
    { float_f(0x1.263698p+0), float_f(-0x1.1ceedp-3),  float_f(-0x1.30a6eap-28) },
    { float_f(0x1.1f1fbp+0),  float_f(-0x1.d5f556p-4), float_f(-0x1.648438p-30) },
    { float_f(0x1.185e3p+0),  float_f(-0x1.746e1p-4),  float_f(-0x1.1376cap-35) },
    { float_f(0x1.11ec34p+0), float_f(-0x1.152b7ap-4), float_f(0x1.9130cep-30)  },
    { float_f(0x1.0bc462p+0), float_f(-0x1.70265ap-5), float_f(-0x1.5439dep-31) },
    { float_f(0x1.05e1d2p+0), float_f(-0x1.74321ep-6), float_f(0x1.85ff26p-31)  },
    { float_f(0x1p+0),        float_f(0x0p+0),         float_f(0x0p+0)          },
    { float_f(0x1.f5b604p-1), float_f(0x1.4c99ep-6),   float_f(0x1.24077cp-32)  },
    { float_f(0x1.eb5ddp-1),  float_f(0x1.50f93p-5),   float_f(-0x1.3e0cd2p-30) },
    { float_f(0x1.e1709ap-1), float_f(0x1.f829bp-5),   float_f(0x1.cf066p-30)   },
    { float_f(0x1.d7e80ap-1), float_f(0x1.4e011p-4),   float_f(0x1.146b5cp-29)  },
    { float_f(0x1.cebe4p-1),  float_f(0x1.9e520ap-4),  float_f(-0x1.00c6cap-29) },
    { float_f(0x1.c5edd4p-1), float_f(0x1.ed1794p-4),  float_f(0x1.d06f02p-29)  },
    { float_f(0x1.bd71cp-1),  float_f(0x1.1d305p-3),   float_f(-0x1.cf2b4ep-29) },
    { float_f(0x1.b54564p-1), float_f(0x1.431dap-3),   float_f(0x1.050824p-31)  },
    { float_f(0x1.ad646ep-1), float_f(0x1.685a66p-3),  float_f(-0x1.84412p-29)  },
    { float_f(0x1.a5cadep-1), float_f(0x1.8ceceep-3),  float_f(0x1.d2b4b4p-29)  },
    { float_f(0x1.9e74f8p-1), float_f(0x1.b0db34p-3),  float_f(-0x1.4ef804p-30) },
    { float_f(0x1.975f48p-1), float_f(0x1.d42aep-3),   float_f(-0x1.3ca2ecp-31) },
    { float_f(0x1.90868ep-1), float_f(0x1.f6e154p-3),  float_f(-0x1.bd59cap-28) },
    { float_f(0x1.89e7c4p-1), float_f(0x1.0c81d4p-2),  float_f(0x1.0c150ep-27)  },
    { float_f(0x1.838018p-1), float_f(0x1.1d4b5ep-2),  float_f(0x1.e5a892p-28)  },
    { float_f(0x1.7d4ce4p-1), float_f(0x1.2dcf96p-2),  float_f(0x1.f1fa42p-27)  },
    { float_f(0x1.774baep-1), float_f(0x1.3e10b2p-2),  float_f(-0x1.31fd06p-27) },
    { float_f(0x1.717a22p-1), float_f(0x1.4e10c6p-2),  float_f(0x1.79140cp-27)  },
};
#else
/* nickle logtab.5c 24 cihl */
const __rodata struct log_entry name(_log_tab)[LOG_N + 1] = {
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
#endif
#endif

#endif
