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

#define WANT_FLOAT80
#define LOG_TAB_DEFINE
#include "local-libm.h"

#ifdef float_t

#include "log_core_80.h"

#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
/* nickle logtab.5c 64 ihl, logtab.5c in log_tab_32.c */
const struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.6ea28d118b474016p+0), float_f(-0x1.6fcf4f65034fccf6p-2),
     float_f(-0x1.40dc31851671dbep-67)                                                     },
    { float_f(0x1.63b0cda236e1c7bap+0), float_f(-0x1.50c6f1d11b97c652p-2),
     float_f(-0x1.7d83d3ecf9d01b32p-72)                                                    },
    { float_f(0x1.596179c29d2cdbeap+0), float_f(-0x1.32a84565120a7c94p-2),
     float_f(-0x1.39af5d628938aadap-71)                                                    },
    { float_f(0x1.4fa6d7aeb597c3bp+0),  float_f(-0x1.1565eed455fc314ap-2),
     float_f(-0x1.024aa2ed7811ebd2p-68)                                                    },
    { float_f(0x1.4674aeb4717e90bcp+0), float_f(-0x1.f1e75fadf9bde754p-3),
     float_f(0x1.2ec1fb6733735f08p-68)                                                     },
    { float_f(0x1.3dc013dc013dc014p+0), float_f(-0x1.ba8c90ae4ad1974p-3),
     float_f(0x1.7779a4bd42c6456p-69)                                                      },
    { float_f(0x1.357f3e9078e5b47p+0),  float_f(-0x1.84a6b759f512ebfep-3),
     float_f(-0x1.52079f70615d9c7ep-68)                                                    },
    { float_f(0x1.2da963ddd3cfafep+0),  float_f(-0x1.5022b292f6a4503p-3),
     float_f(0x1.92bb490f8b621f38p-73)                                                     },
    { float_f(0x1.263697210aa178f6p+0), float_f(-0x1.1ceed09853751f1ep-3),
     float_f(-0x1.b9b541c53a6ee716p-70)                                                    },
    { float_f(0x1.1f1faf3f16b6419cp+0), float_f(-0x1.d5f55659210e239cp-4),
     float_f(-0x1.830a8d2a3ea0793ep-69)                                                    },
    { float_f(0x1.185e2fa401185e3p+0),  float_f(-0x1.746e100226ed92eap-4),
     float_f(0x1.c3c43a4c5cdadadap-69)                                                     },
    { float_f(0x1.11ec346e36091858p+0), float_f(-0x1.152b799bb3cc89aep-4),
     float_f(0x1.c0c20a43fb2e2ef2p-73)                                                     },
    { float_f(0x1.0bc4614657568dbap+0), float_f(-0x1.70265a550e77720ep-5),
     float_f(-0x1.c054631997f0ab7ap-70)                                                    },
    { float_f(0x1.05e1d27a3ee9c01p+0),  float_f(-0x1.74321d3d006d29a4p-6),
     float_f(-0x1.fd28ef08171a53cp-73)                                                     },
    { float_f(0x1p+0),                  float_f(0x0p+0),                   float_f(0x0p+0) },
    { float_f(0x1.f5b60468d989ebeap-1), float_f(0x1.4c99e04901decc66p-6),
     float_f(-0x1.0505ada0d6578a62p-73)                                                    },
    { float_f(0x1.eb5dcf88ff47bcd2p-1), float_f(0x1.50f92f60f996cfbp-5),
     float_f(0x1.523ffc60b9e56254p-70)                                                     },
    { float_f(0x1.e1709a3611655192p-1), float_f(0x1.f829b0e7833004dp-5),
     float_f(-0x1.c0fb0e10dd605152p-71)                                                    },
    { float_f(0x1.d7e80937882e15a8p-1), float_f(0x1.4e01108a35ae5cfep-4),
     float_f(-0x1.a74a36dd6c299a32p-73)                                                    },
    { float_f(0x1.cebe3fb7b2460b4cp-1), float_f(0x1.9e52097f9c9afd66p-4),
     float_f(-0x1.5a45f609428c94ccp-70)                                                    },
    { float_f(0x1.c5edd33a4aea801cp-1), float_f(0x1.ed1794e83780baf2p-4),
     float_f(0x1.6c5f6f846c703e8p-71)                                                      },
    { float_f(0x1.bd71c0eca46e7db8p-1), float_f(0x1.1d304f8c352c95dap-3),
     float_f(-0x1.f4510425ad033a02p-68)                                                    },
    { float_f(0x1.b5456423040e84cep-1), float_f(0x1.431da010508241bcp-3),
     float_f(0x1.b701c85b5005f4cap-71)                                                     },
    { float_f(0x1.ad646ddd321c1852p-1), float_f(0x1.685a659eefb8355ap-3),
     float_f(0x1.3efcdebba2ee1716p-69)                                                     },
    { float_f(0x1.a5cadd31a27f4778p-1), float_f(0x1.8cecee74ad2d22fap-3),
     float_f(0x1.5bd644b401abe19ep-68)                                                     },
    { float_f(0x1.9e74f8832302a17ep-1), float_f(0x1.b0db33d620ff70a2p-3),
     float_f(-0x1.c551be70bd2f05cap-70)                                                    },
    { float_f(0x1.975f4768d3a4801ap-1), float_f(0x1.d42adfec35d147fep-3),
     float_f(0x1.3fdec6c09f17f6ap-73)                                                      },
    { float_f(0x1.90868d336f4761fap-1), float_f(0x1.f6e15321531b2b44p-3),
     float_f(0x1.4ec4e2e06a614a34p-70)                                                     },
    { float_f(0x1.89e7c3fdb1245a04p-1), float_f(0x1.0c81d4860a8690c2p-2),
     float_f(0x1.ff1746768ba1d2b8p-67)                                                     },
    { float_f(0x1.8380183801838018p-1), float_f(0x1.1d4b5e796a2454b8p-2),
     float_f(-0x1.734229ee737cc3f2p-68)                                                    },
    { float_f(0x1.7d4ce4a19b16e67ep-1), float_f(0x1.2dcf96f8fd216946p-2),
     float_f(-0x1.c730d8c89e60c4b4p-67)                                                    },
    { float_f(0x1.774baea317a3a46p-1),  float_f(0x1.3e10b167017cef3cp-2),
     float_f(0x1.45429c6fe190e6e6p-68)                                                     },
    { float_f(0x1.717a22ffd1d0bbap-1),  float_f(0x1.4e10c6bc8a060a1p-2),
     float_f(-0x1.d3921f3e0e0d9abcp-69)                                                    },
};
#else
/* nickle logtab.5c 64 cihl, logtab.5c in log_tab_32.c */
const struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.658p-1), float_f(0x1.6ea28d118b474016p+0), float_f(-0x1.6fcf4f65034fccf6p-2),
     float_f(-0x1.40dc31851671dbep-67)                                                                          },
    { float_f(0x1.708p-1), float_f(0x1.63b0cda236e1c7bap+0), float_f(-0x1.50c6f1d11b97c652p-2),
     float_f(-0x1.7d83d3ecf9d01b32p-72)                                                                         },
    { float_f(0x1.7b8p-1), float_f(0x1.596179c29d2cdbeap+0), float_f(-0x1.32a84565120a7c94p-2),
     float_f(-0x1.39af5d628938aadap-71)                                                                         },
    { float_f(0x1.868p-1), float_f(0x1.4fa6d7aeb597c3bp+0),  float_f(-0x1.1565eed455fc314ap-2),
     float_f(-0x1.024aa2ed7811ebd2p-68)                                                                         },
    { float_f(0x1.918p-1), float_f(0x1.4674aeb4717e90bcp+0), float_f(-0x1.f1e75fadf9bde754p-3),
     float_f(0x1.2ec1fb6733735f08p-68)                                                                          },
    { float_f(0x1.9c8p-1), float_f(0x1.3dc013dc013dc014p+0), float_f(-0x1.ba8c90ae4ad1974p-3),
     float_f(0x1.7779a4bd42c6456p-69)                                                                           },
    { float_f(0x1.a78p-1), float_f(0x1.357f3e9078e5b47p+0),  float_f(-0x1.84a6b759f512ebfep-3),
     float_f(-0x1.52079f70615d9c7ep-68)                                                                         },
    { float_f(0x1.b28p-1), float_f(0x1.2da963ddd3cfafep+0),  float_f(-0x1.5022b292f6a4503p-3),
     float_f(0x1.92bb490f8b621f38p-73)                                                                          },
    { float_f(0x1.bd8p-1), float_f(0x1.263697210aa178f6p+0), float_f(-0x1.1ceed09853751f1ep-3),
     float_f(-0x1.b9b541c53a6ee716p-70)                                                                         },
    { float_f(0x1.c88p-1), float_f(0x1.1f1faf3f16b6419cp+0), float_f(-0x1.d5f55659210e239cp-4),
     float_f(-0x1.830a8d2a3ea0793ep-69)                                                                         },
    { float_f(0x1.d38p-1), float_f(0x1.185e2fa401185e3p+0),  float_f(-0x1.746e100226ed92eap-4),
     float_f(0x1.c3c43a4c5cdadadap-69)                                                                          },
    { float_f(0x1.de8p-1), float_f(0x1.11ec346e36091858p+0), float_f(-0x1.152b799bb3cc89aep-4),
     float_f(0x1.c0c20a43fb2e2ef2p-73)                                                                          },
    { float_f(0x1.e98p-1), float_f(0x1.0bc4614657568dbap+0), float_f(-0x1.70265a550e77720ep-5),
     float_f(-0x1.c054631997f0ab7ap-70)                                                                         },
    { float_f(0x1.f48p-1), float_f(0x1.05e1d27a3ee9c01p+0),  float_f(-0x1.74321d3d006d29a4p-6),
     float_f(-0x1.fd28ef08171a53cp-73)                                                                          },
    { float_f(0x1p+0),     float_f(0x1p+0),                  float_f(0x0p+0),                   float_f(0x0p+0) },
    { float_f(0x1.054p+0), float_f(0x1.f5b60468d989ebeap-1), float_f(0x1.4c99e04901decc66p-6),
     float_f(-0x1.0505ada0d6578a62p-73)                                                                         },
    { float_f(0x1.0acp+0), float_f(0x1.eb5dcf88ff47bcd2p-1), float_f(0x1.50f92f60f996cfbp-5),
     float_f(0x1.523ffc60b9e56254p-70)                                                                          },
    { float_f(0x1.104p+0), float_f(0x1.e1709a3611655192p-1), float_f(0x1.f829b0e7833004dp-5),
     float_f(-0x1.c0fb0e10dd605152p-71)                                                                         },
    { float_f(0x1.15cp+0), float_f(0x1.d7e80937882e15a8p-1), float_f(0x1.4e01108a35ae5cfep-4),
     float_f(-0x1.a74a36dd6c299a32p-73)                                                                         },
    { float_f(0x1.1b4p+0), float_f(0x1.cebe3fb7b2460b4cp-1), float_f(0x1.9e52097f9c9afd66p-4),
     float_f(-0x1.5a45f609428c94ccp-70)                                                                         },
    { float_f(0x1.20cp+0), float_f(0x1.c5edd33a4aea801cp-1), float_f(0x1.ed1794e83780baf2p-4),
     float_f(0x1.6c5f6f846c703e8p-71)                                                                           },
    { float_f(0x1.264p+0), float_f(0x1.bd71c0eca46e7db8p-1), float_f(0x1.1d304f8c352c95dap-3),
     float_f(-0x1.f4510425ad033a02p-68)                                                                         },
    { float_f(0x1.2bcp+0), float_f(0x1.b5456423040e84cep-1), float_f(0x1.431da010508241bcp-3),
     float_f(0x1.b701c85b5005f4cap-71)                                                                          },
    { float_f(0x1.314p+0), float_f(0x1.ad646ddd321c1852p-1), float_f(0x1.685a659eefb8355ap-3),
     float_f(0x1.3efcdebba2ee1716p-69)                                                                          },
    { float_f(0x1.36cp+0), float_f(0x1.a5cadd31a27f4778p-1), float_f(0x1.8cecee74ad2d22fap-3),
     float_f(0x1.5bd644b401abe19ep-68)                                                                          },
    { float_f(0x1.3c4p+0), float_f(0x1.9e74f8832302a17ep-1), float_f(0x1.b0db33d620ff70a2p-3),
     float_f(-0x1.c551be70bd2f05cap-70)                                                                         },
    { float_f(0x1.41cp+0), float_f(0x1.975f4768d3a4801ap-1), float_f(0x1.d42adfec35d147fep-3),
     float_f(0x1.3fdec6c09f17f6ap-73)                                                                           },
    { float_f(0x1.474p+0), float_f(0x1.90868d336f4761fap-1), float_f(0x1.f6e15321531b2b44p-3),
     float_f(0x1.4ec4e2e06a614a34p-70)                                                                          },
    { float_f(0x1.4ccp+0), float_f(0x1.89e7c3fdb1245a04p-1), float_f(0x1.0c81d4860a8690c2p-2),
     float_f(0x1.ff1746768ba1d2b8p-67)                                                                          },
    { float_f(0x1.524p+0), float_f(0x1.8380183801838018p-1), float_f(0x1.1d4b5e796a2454b8p-2),
     float_f(-0x1.734229ee737cc3f2p-68)                                                                         },
    { float_f(0x1.57cp+0), float_f(0x1.7d4ce4a19b16e67ep-1), float_f(0x1.2dcf96f8fd216946p-2),
     float_f(-0x1.c730d8c89e60c4b4p-67)                                                                         },
    { float_f(0x1.5d4p+0), float_f(0x1.774baea317a3a46p-1),  float_f(0x1.3e10b167017cef3cp-2),
     float_f(0x1.45429c6fe190e6e6p-68)                                                                          },
    { float_f(0x1.5d4p+0), float_f(0x1.774baea317a3a46p-1),  float_f(0x1.3e10b167017cef3cp-2),
     float_f(0x1.45429c6fe190e6e6p-68)                                                                          },
};
#endif

#endif
