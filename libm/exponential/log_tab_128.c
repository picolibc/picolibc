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

#define WANT_FLOAT128
#define LOG_TAB_DEFINE
#include "local-math.h"

#ifdef float_t

#include "log_core_128.h"

#if defined(__PREFER_SIZE_OVER_SPEED) || defined(__OPTIMIZE_SIZE__)
/* nickle logtab.5c 113 ihl, logtab.5c in log_tab_32.c */
const struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.6ea28d118b474016ea28d118b474p+0), float_f(-0x1.6fcf4f65034fccf6a06e18c28b39p-2),
     float_f(0x1.210737680a75a1f5913f48a701a5p-118)                                                                },
    { float_f(0x1.63b0cda236e1c7ba8777d65147e7p+0), float_f(-0x1.50c6f1d11b97c65205f60f4fb3e7p-2),
     float_f(-0x1.01b322f1cb3beb6f04056b714134p-116)                                                               },
    { float_f(0x1.596179c29d2cdbe91086ea139005p+0), float_f(-0x1.32a84565120a7c9409cd7aeb144ap-2),
     float_f(0x1.d5497d157ea21e3f8c023e3ad02fp-117)                                                                },
    { float_f(0x1.4fa6d7aeb597c3b0053e9b5ebad6p+0), float_f(-0x1.1565eed455fc314a4092a8bb5e04p-2),
     float_f(-0x1.ebd2ebe3c3793bbacd2e96d425acp-116)                                                               },
    { float_f(0x1.4674aeb4717e90bcbb7500519d2cp+0), float_f(-0x1.f1e75fadf9bde753689f024c6646p-3),
     float_f(-0x1.41f02e241b2c79cdbf0a6ae96f0bp-117)                                                               },
    { float_f(0x1.3dc013dc013dc013dc013dc013dcp+0), float_f(-0x1.ba8c90ae4ad1973fa22196d0af4ep-3),
     float_f(-0x1.baa065919e2e293aff1917c73c1cp-117)                                                               },
    { float_f(0x1.357f3e9078e5b4706f39ba7beb73p+0), float_f(-0x1.84a6b759f512ebfea903cfb830afp-3),
     float_f(0x1.8e0b80c2d2a6b0766f7c83960226p-118)                                                                },
    { float_f(0x1.2da963ddd3cfafdf017913bcd549p+0), float_f(-0x1.5022b292f6a4502ff9b512dbc1d2p-3),
     float_f(-0x1.de0c8dac981248fb74cbbf6edb1cp-117)                                                               },
    { float_f(0x1.263697210aa178f5f1a2559ee2fbp+0), float_f(-0x1.1ceed09853751f1e3736a838a74ep-3),
     float_f(0x1.18e91dd68672265d6fb97cb36147p-118)                                                                },
    { float_f(0x1.1f1faf3f16b6419cbd8beab0a5fep+0), float_f(-0x1.d5f55659210e239cc18546951f5p-4),
     float_f(-0x1.e4f6f837542ef0cf5cfb1d601134p-119)                                                               },
    { float_f(0x1.185e2fa401185e2fa401185e2fa4p+0), float_f(-0x1.746e100226ed92e91e1de2d9d193p-4),
     float_f(0x1.b5b321c65048039a95c395fc4046p-118)                                                                },
    { float_f(0x1.11ec346e36091857bda8cb4d4eeap+0), float_f(-0x1.152b799bb3cc89adf1f9efade027p-4),
     float_f(0x1.c5de5dec567b1d17cd656859b42fp-118)                                                                },
    { float_f(0x1.0bc4614657568dba717cbb3a5004p+0), float_f(-0x1.70265a550e77720ee02a318ccbf8p-5),
     float_f(-0x1.56f21fb76738c9a8875a4202d1fcp-119)                                                               },
    { float_f(0x1.05e1d27a3ee9c0105e1d27a3ee9cp+0), float_f(-0x1.74321d3d006d29a43fa51de102e3p-6),
     float_f(-0x1.29e0390232d1bb17ccd9837be874p-120)                                                               },
    { float_f(0x1p+0),                              float_f(0x0p+0),                               float_f(0x0p+0) },
    { float_f(0x1.f5b60468d989ebe97652cd4a3a4ep-1), float_f(0x1.4c99e04901decc65df5f4a4be535p-6),
     float_f(0x1.d674e1fb1d42695792ebfe866adep-123)                                                                },
    { float_f(0x1.eb5dcf88ff47bcd22ca04519312fp-1), float_f(0x1.50f92f60f996cfb0a91ffe305cf3p-5),
     float_f(-0x1.3b572e981ff8641c037061ddb1b6p-119)                                                               },
    { float_f(0x1.e1709a36116551927420e9328ab2p-1), float_f(0x1.f829b0e7833004cf8fc13c7bc8a8p-5),
     float_f(-0x1.4544147acc883294b8824e29c072p-121)                                                               },
    { float_f(0x1.d7e80937882e15a8e66c4c801d7fp-1), float_f(0x1.4e01108a35ae5cfdf2c5ae49149fp-4),
     float_f(-0x1.3346518a1da41bbe3c70692cc978p-118)                                                               },
    { float_f(0x1.cebe3fb7b2460b4c250e3c1a35c7p-1), float_f(0x1.9e52097f9c9afd65a96e827daf5dp-4),
     float_f(-0x1.29964bf9e03ca995e81563cf37e5p-119)                                                               },
    { float_f(0x1.c5edd33a4aea801c5edd33a4aea8p-1), float_f(0x1.ed1794e83780baf22d8bedf08d8ep-4),
     float_f(0x1.f3fef342c799cce7d5826eb8c06p-122)                                                                 },
    { float_f(0x1.bd71c0eca46e7db75ab2c9682efbp-1), float_f(0x1.1d304f8c352c95d905d77ded297ep-3),
     float_f(0x1.8bfaf6267557375f1bb590564759p-117)                                                                },
    { float_f(0x1.b5456423040e84cdd329a27b68d6p-1), float_f(0x1.431da010508241bc1b701c85b5p-3),
     float_f(0x1.7d32b81b6542decc88f9bd194ff6p-117)                                                                },
    { float_f(0x1.ad646ddd321c1852303907569761p-1), float_f(0x1.685a659eefb8355a4fbf37aee8bcp-3),
     float_f(-0x1.e8eaa782f4747c55301d51f30928p-117)                                                               },
    { float_f(0x1.a5cadd31a27f47773f3a48e850bcp-1), float_f(0x1.8cecee74ad2d22faadeb225a00d6p-3),
     float_f(-0x1.e6114652470c481090797f58ce61p-120)                                                               },
    { float_f(0x1.9e74f8832302a17e13d518e4466dp-1), float_f(0x1.b0db33d620ff70a1c755c831e85ap-3),
     float_f(0x1.f46b906cee27f84e3e2cb2a521d3p-119)                                                                },
    { float_f(0x1.975f4768d3a4801975f4768d3a48p-1), float_f(0x1.d42adfec35d147fe04ff7b1b027cp-3),
     float_f(0x1.7f69f736a389ed38831e68e2e5d7p-117)                                                                },
    { float_f(0x1.90868d336f4761faea4ab518d658p-1), float_f(0x1.f6e15321531b2b4429d89c5c0d4cp-3),
     float_f(0x1.4a33dc1db91df2df114dec764484p-118)                                                                },
    { float_f(0x1.89e7c3fdb1245a03764978face92p-1), float_f(0x1.0c81d4860a8690c2ff8ba33b45d1p-2),
     float_f(-0x1.6a3a22f5399433029dda103dd164p-118)                                                               },
    { float_f(0x1.8380183801838018380183801838p-1), float_f(0x1.1d4b5e796a2454b7a32f75846321p-2),
     float_f(-0x1.87e2159b4badfc0476614682b356p-117)                                                               },
    { float_f(0x1.7d4ce4a19b16e67e3b34b08017d5p-1), float_f(0x1.2dcf96f8fd2169451c67939bb0dp-2),
     float_f(-0x1.89677f45f0a324b37dc814ac61ebp-116)                                                               },
    { float_f(0x1.774baea317a3a46005dd2eba8c5fp-1), float_f(0x1.3e10b167017cef3c5150a71bf864p-2),
     float_f(0x1.cdcb79458fd009c2c3224943e06ep-117)                                                                },
    { float_f(0x1.717a22ffd1d0bba005c5e88bff47p-1), float_f(0x1.4e10c6bc8a060a0fc58dbc183e3ep-2),
     float_f(0x1.32a26a850ff04e4ace52c5edce51p-116)                                                                },
};
#else
/* nickle logtab.5c 113 cihl, logtab.5c in log_tab_32.c */
const struct log_entry name(_log_tab)[LOG_N + 1] = {
    { float_f(0x1.658p-1), float_f(0x1.6ea28d118b474016ea28d118b474p+0),
     float_f(-0x1.6fcf4f65034fccf6a06e18c28b39p-2),
     float_f(0x1.210737680a75a1f5913f48a701a5p-118)                                                                                      },
    { float_f(0x1.708p-1), float_f(0x1.63b0cda236e1c7ba8777d65147e7p+0),
     float_f(-0x1.50c6f1d11b97c65205f60f4fb3e7p-2),
     float_f(-0x1.01b322f1cb3beb6f04056b714134p-116)                                                                                     },
    { float_f(0x1.7b8p-1), float_f(0x1.596179c29d2cdbe91086ea139005p+0),
     float_f(-0x1.32a84565120a7c9409cd7aeb144ap-2),
     float_f(0x1.d5497d157ea21e3f8c023e3ad02fp-117)                                                                                      },
    { float_f(0x1.868p-1), float_f(0x1.4fa6d7aeb597c3b0053e9b5ebad6p+0),
     float_f(-0x1.1565eed455fc314a4092a8bb5e04p-2),
     float_f(-0x1.ebd2ebe3c3793bbacd2e96d425acp-116)                                                                                     },
    { float_f(0x1.918p-1), float_f(0x1.4674aeb4717e90bcbb7500519d2cp+0),
     float_f(-0x1.f1e75fadf9bde753689f024c6646p-3),
     float_f(-0x1.41f02e241b2c79cdbf0a6ae96f0bp-117)                                                                                     },
    { float_f(0x1.9c8p-1), float_f(0x1.3dc013dc013dc013dc013dc013dcp+0),
     float_f(-0x1.ba8c90ae4ad1973fa22196d0af4ep-3),
     float_f(-0x1.baa065919e2e293aff1917c73c1cp-117)                                                                                     },
    { float_f(0x1.a78p-1), float_f(0x1.357f3e9078e5b4706f39ba7beb73p+0),
     float_f(-0x1.84a6b759f512ebfea903cfb830afp-3),
     float_f(0x1.8e0b80c2d2a6b0766f7c83960226p-118)                                                                                      },
    { float_f(0x1.b28p-1), float_f(0x1.2da963ddd3cfafdf017913bcd549p+0),
     float_f(-0x1.5022b292f6a4502ff9b512dbc1d2p-3),
     float_f(-0x1.de0c8dac981248fb74cbbf6edb1cp-117)                                                                                     },
    { float_f(0x1.bd8p-1), float_f(0x1.263697210aa178f5f1a2559ee2fbp+0),
     float_f(-0x1.1ceed09853751f1e3736a838a74ep-3),
     float_f(0x1.18e91dd68672265d6fb97cb36147p-118)                                                                                      },
    { float_f(0x1.c88p-1), float_f(0x1.1f1faf3f16b6419cbd8beab0a5fep+0),
     float_f(-0x1.d5f55659210e239cc18546951f5p-4),
     float_f(-0x1.e4f6f837542ef0cf5cfb1d601134p-119)                                                                                     },
    { float_f(0x1.d38p-1), float_f(0x1.185e2fa401185e2fa401185e2fa4p+0),
     float_f(-0x1.746e100226ed92e91e1de2d9d193p-4),
     float_f(0x1.b5b321c65048039a95c395fc4046p-118)                                                                                      },
    { float_f(0x1.de8p-1), float_f(0x1.11ec346e36091857bda8cb4d4eeap+0),
     float_f(-0x1.152b799bb3cc89adf1f9efade027p-4),
     float_f(0x1.c5de5dec567b1d17cd656859b42fp-118)                                                                                      },
    { float_f(0x1.e98p-1), float_f(0x1.0bc4614657568dba717cbb3a5004p+0),
     float_f(-0x1.70265a550e77720ee02a318ccbf8p-5),
     float_f(-0x1.56f21fb76738c9a8875a4202d1fcp-119)                                                                                     },
    { float_f(0x1.f48p-1), float_f(0x1.05e1d27a3ee9c0105e1d27a3ee9cp+0),
     float_f(-0x1.74321d3d006d29a43fa51de102e3p-6),
     float_f(-0x1.29e0390232d1bb17ccd9837be874p-120)                                                                                     },
    { float_f(0x1p+0),     float_f(0x1p+0),                              float_f(0x0p+0), float_f(0x0p+0)                                },
    { float_f(0x1.054p+0), float_f(0x1.f5b60468d989ebe97652cd4a3a4ep-1),
     float_f(0x1.4c99e04901decc65df5f4a4be535p-6),
     float_f(0x1.d674e1fb1d42695792ebfe866adep-123)                                                                                      },
    { float_f(0x1.0acp+0), float_f(0x1.eb5dcf88ff47bcd22ca04519312fp-1),
     float_f(0x1.50f92f60f996cfb0a91ffe305cf3p-5),
     float_f(-0x1.3b572e981ff8641c037061ddb1b6p-119)                                                                                     },
    { float_f(0x1.104p+0), float_f(0x1.e1709a36116551927420e9328ab2p-1),
     float_f(0x1.f829b0e7833004cf8fc13c7bc8a8p-5),
     float_f(-0x1.4544147acc883294b8824e29c072p-121)                                                                                     },
    { float_f(0x1.15cp+0), float_f(0x1.d7e80937882e15a8e66c4c801d7fp-1),
     float_f(0x1.4e01108a35ae5cfdf2c5ae49149fp-4),
     float_f(-0x1.3346518a1da41bbe3c70692cc978p-118)                                                                                     },
    { float_f(0x1.1b4p+0), float_f(0x1.cebe3fb7b2460b4c250e3c1a35c7p-1),
     float_f(0x1.9e52097f9c9afd65a96e827daf5dp-4),
     float_f(-0x1.29964bf9e03ca995e81563cf37e5p-119)                                                                                     },
    { float_f(0x1.20cp+0), float_f(0x1.c5edd33a4aea801c5edd33a4aea8p-1),
     float_f(0x1.ed1794e83780baf22d8bedf08d8ep-4),                                        float_f(0x1.f3fef342c799cce7d5826eb8c06p-122)  },
    { float_f(0x1.264p+0), float_f(0x1.bd71c0eca46e7db75ab2c9682efbp-1),
     float_f(0x1.1d304f8c352c95d905d77ded297ep-3),
     float_f(0x1.8bfaf6267557375f1bb590564759p-117)                                                                                      },
    { float_f(0x1.2bcp+0), float_f(0x1.b5456423040e84cdd329a27b68d6p-1),
     float_f(0x1.431da010508241bc1b701c85b5p-3),                                          float_f(0x1.7d32b81b6542decc88f9bd194ff6p-117) },
    { float_f(0x1.314p+0), float_f(0x1.ad646ddd321c1852303907569761p-1),
     float_f(0x1.685a659eefb8355a4fbf37aee8bcp-3),
     float_f(-0x1.e8eaa782f4747c55301d51f30928p-117)                                                                                     },
    { float_f(0x1.36cp+0), float_f(0x1.a5cadd31a27f47773f3a48e850bcp-1),
     float_f(0x1.8cecee74ad2d22faadeb225a00d6p-3),
     float_f(-0x1.e6114652470c481090797f58ce61p-120)                                                                                     },
    { float_f(0x1.3c4p+0), float_f(0x1.9e74f8832302a17e13d518e4466dp-1),
     float_f(0x1.b0db33d620ff70a1c755c831e85ap-3),
     float_f(0x1.f46b906cee27f84e3e2cb2a521d3p-119)                                                                                      },
    { float_f(0x1.41cp+0), float_f(0x1.975f4768d3a4801975f4768d3a48p-1),
     float_f(0x1.d42adfec35d147fe04ff7b1b027cp-3),
     float_f(0x1.7f69f736a389ed38831e68e2e5d7p-117)                                                                                      },
    { float_f(0x1.474p+0), float_f(0x1.90868d336f4761faea4ab518d658p-1),
     float_f(0x1.f6e15321531b2b4429d89c5c0d4cp-3),
     float_f(0x1.4a33dc1db91df2df114dec764484p-118)                                                                                      },
    { float_f(0x1.4ccp+0), float_f(0x1.89e7c3fdb1245a03764978face92p-1),
     float_f(0x1.0c81d4860a8690c2ff8ba33b45d1p-2),
     float_f(-0x1.6a3a22f5399433029dda103dd164p-118)                                                                                     },
    { float_f(0x1.524p+0), float_f(0x1.8380183801838018380183801838p-1),
     float_f(0x1.1d4b5e796a2454b7a32f75846321p-2),
     float_f(-0x1.87e2159b4badfc0476614682b356p-117)                                                                                     },
    { float_f(0x1.57cp+0), float_f(0x1.7d4ce4a19b16e67e3b34b08017d5p-1),
     float_f(0x1.2dcf96f8fd2169451c67939bb0dp-2),
     float_f(-0x1.89677f45f0a324b37dc814ac61ebp-116)                                                                                     },
    { float_f(0x1.5d4p+0), float_f(0x1.774baea317a3a46005dd2eba8c5fp-1),
     float_f(0x1.3e10b167017cef3c5150a71bf864p-2),
     float_f(0x1.cdcb79458fd009c2c3224943e06ep-117)                                                                                      },
    { float_f(0x1.5d4p+0), float_f(0x1.774baea317a3a46005dd2eba8c5fp-1),
     float_f(0x1.3e10b167017cef3c5150a71bf864p-2),
     float_f(0x1.cdcb79458fd009c2c3224943e06ep-117)                                                                                      },
};
#endif

#endif
