#ifndef TEST_SPECIAL
{ .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
  .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
  .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y
      = REAL(FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(NAN, NAN, NAN, NAN, NAN) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(NAN, NAN, NAN, NAN, NAN) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(NAN, NAN, NAN, NAN, NAN) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(NAN, NAN, NAN, NAN, NAN) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y
      = REAL(FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y
      = REAL(FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#define TEST_VEC_PART 1
#include "test-vec-split.h"
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0),
                FN128(-0x1.8p+0)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1),
                FN128(-0x1.8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2
      = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                 FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .x2 = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                 FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)) },
    { .x1
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)) },
    { .x1
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)) },
    { .x1
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                FN128(-0x1.005bc2db57d218d60455497739b7p-106)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                 FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                 FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.d8913p-117), FN64(0x1.d8912fe4fb4aap-117), FN80(0x1.d8912fe4fb4a9bp-117),
                 FN80M(0x1.d8912fe4fb4a9bp-117), FN128(0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.16238ep-96), FN64(0x1.16238ea97a883p-96), FN80(0x1.16238ea97a883272p-96),
                 FN80M(0x1.16238ea97a883272p-96), FN128(0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.2dc514p-86), FN64(0x1.2dc5140860b14p-86), FN80(0x1.2dc5140860b144bcp-86),
                 FN80M(0x1.2dc5140860b144bcp-86), FN128(0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(0x1.005bc2p-106), FN64(0x1.005bc2db57d22p-106), FN80(0x1.005bc2db57d218d6p-106),
             FN80M(0x1.005bc2db57d218d6p-106), FN128(0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.6339b4p-66), FN64(0x1.6339b4ee21da9p-66), FN80(0x1.6339b4ee21da917cp-66),
                 FN80M(0x1.6339b4ee21da917cp-66), FN128(0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.8167dcp-56), FN64(-0x1.8167dc0d5d3aep-56), FN80(-0x1.8167dc0d5d3ae358p-56),
             FN80M(-0x1.8167dc0d5d3ae358p-56), FN128(-0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.a2266ep-46), FN64(0x1.a2266eff7fe6ap-46), FN80(0x1.a2266eff7fe6a42ap-46),
                 FN80M(0x1.a2266eff7fe6a42ap-46), FN128(0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
#define TEST_VEC_PART 2
#include "test-vec-split.h"
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.476892p-76), FN64(0x1.4768927c16e85p-76), FN80(0x1.4768927c16e85452p-76),
                 FN80M(0x1.4768927c16e85452p-76), FN128(0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.c5ad32p-36), FN64(-0x1.c5ad32edb5048p-36), FN80(-0x1.c5ad32edb5047c9cp-36),
             FN80M(-0x1.c5ad32edb5047c9cp-36), FN128(-0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2
      = REAL(FN32(-0x1.ec38aap-26), FN64(-0x1.ec38aa016725ap-26), FN80(-0x1.ec38aa0167259e32p-26),
             FN80M(-0x1.ec38aa0167259e32p-26), FN128(-0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.476892p-76), FN64(-0x1.4768927c16e85p-76), FN80(-0x1.4768927c16e85452p-76),
             FN80M(-0x1.4768927c16e85452p-76), FN128(-0x1.4768927c16e85452530e878f59d5p-76)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.0b053ep-15), FN64(0x1.0b053d3982d49p-15), FN80(0x1.0b053d3982d48832p-15),
                 FN80M(0x1.0b053d3982d48832p-15), FN128(0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.d8913p-117), FN64(-0x1.d8912fe4fb4aap-117), FN80(-0x1.d8912fe4fb4a9bp-117),
             FN80M(-0x1.d8912fe4fb4a9bp-117), FN128(-0x1.d8912fe4fb4a9b00b8f3db11b283p-117)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.21b4fp-5), FN64(0x1.21b4ef2d25b21p-5), FN80(0x1.21b4ef2d25b216c4p-5),
                 FN80M(0x1.21b4ef2d25b216c4p-5), FN128(0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(-0x1.21b4fp-5), FN64(-0x1.21b4ef2d25b21p-5), FN80(-0x1.21b4ef2d25b216c4p-5),
                 FN80M(-0x1.21b4ef2d25b216c4p-5), FN128(-0x1.21b4ef2d25b216c3ac6057cbbb8bp-5)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.a2266ep-46), FN64(-0x1.a2266eff7fe6ap-46), FN80(-0x1.a2266eff7fe6a42ap-46),
             FN80M(-0x1.a2266eff7fe6a42ap-46), FN128(-0x1.a2266eff7fe6a4296945c1e4d06bp-46)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(-0x1.3a520ep+5), FN64(-0x1.3a520e7f3ba6p+5), FN80(-0x1.3a520e7f3ba5f832p+5),
                 FN80M(-0x1.3a520e7f3ba5f832p+5), FN128(-0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.c5ad32p-36), FN64(0x1.c5ad32edb5048p-36), FN80(0x1.c5ad32edb5047c9cp-36),
                 FN80M(0x1.c5ad32edb5047c9cp-36), FN128(0x1.c5ad32edb5047c9bedf76f1e0121p-36)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.550688p+15), FN64(-0x1.5506873a8af75p+15), FN80(-0x1.5506873a8af7520ap+15),
             FN80M(-0x1.5506873a8af7520ap+15), FN128(-0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
                FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(-0x1.005bc2p-106), FN64(-0x1.005bc2db57d22p-106),
                 FN80(-0x1.005bc2db57d218d6p-106), FN80M(-0x1.005bc2db57d218d6p-106),
                 FN128(-0x1.005bc2db57d218d60455497739b7p-106)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.71ffd6p+25), FN64(0x1.71ffd537c445dp+25), FN80(0x1.71ffd537c445d542p+25),
                 FN80M(0x1.71ffd537c445d542p+25), FN128(0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.71ffd6p+25), FN64(-0x1.71ffd537c445dp+25), FN80(-0x1.71ffd537c445d542p+25),
             FN80M(-0x1.71ffd537c445d542p+25), FN128(-0x1.71ffd537c445d5416359f0f82303p+25)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.2dc514p-86), FN64(-0x1.2dc5140860b14p-86), FN80(-0x1.2dc5140860b144bcp-86),
             FN80M(-0x1.2dc5140860b144bcp-86), FN128(-0x1.2dc5140860b144bb670d294d0de7p-86)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.916f52p+35), FN64(0x1.916f51954132cp+35), FN80(0x1.916f51954132c42p+35),
                 FN80M(0x1.916f51954132c42p+35), FN128(0x1.916f51954132c41fb18ad53137fdp+35)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.916f52p+35), FN64(-0x1.916f51954132cp+35), FN80(-0x1.916f51954132c42p+35),
             FN80M(-0x1.916f51954132c42p+35), FN128(-0x1.916f51954132c41fb18ad53137fdp+35)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.0b053ep-15), FN64(-0x1.0b053d3982d49p-15), FN80(-0x1.0b053d3982d48832p-15),
             FN80M(-0x1.0b053d3982d48832p-15), FN128(-0x1.0b053d3982d488317865b3c5afdap-15)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.3a520ep+5), FN64(0x1.3a520e7f3ba6p+5), FN80(0x1.3a520e7f3ba5f832p+5),
                 FN80M(0x1.3a520e7f3ba5f832p+5), FN128(0x1.3a520e7f3ba5f832cc4587414abap+5)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.b38a86p+45), FN64(0x1.b38a86c3af7cdp+45), FN80(0x1.b38a86c3af7cd44ap+45),
                 FN80M(0x1.b38a86c3af7cd44ap+45), FN128(0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
                FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.6339b4p-66), FN64(-0x1.6339b4ee21da9p-66), FN80(-0x1.6339b4ee21da917cp-66),
             FN80M(-0x1.6339b4ee21da917cp-66), FN128(-0x1.6339b4ee21da917c519d0393c7b7p-66)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.d88b8cp+55), FN64(0x1.d88b8bb6cfa5bp+55), FN80(0x1.d88b8bb6cfa5af52p+55),
                 FN80M(0x1.d88b8bb6cfa5af52p+55), FN128(0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.d88b8cp+55), FN64(-0x1.d88b8bb6cfa5bp+55), FN80(-0x1.d88b8bb6cfa5af52p+55),
             FN80M(-0x1.d88b8bb6cfa5af52p+55), FN128(-0x1.d88b8bb6cfa5af529f06f107aa44p+55)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.0058b4p+66), FN64(0x1.0058b36acbe5p+66), FN80(0x1.0058b36acbe5017cp+66),
                 FN80M(0x1.0058b36acbe5017cp+66), FN128(0x1.0058b36acbe5017bf204e401087ep+66)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.0058b4p+66), FN64(-0x1.0058b36acbe5p+66), FN80(-0x1.0058b36acbe5017cp+66),
             FN80M(-0x1.0058b36acbe5017cp+66), FN128(-0x1.0058b36acbe5017bf204e401087ep+66)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.8167dcp-56), FN64(0x1.8167dc0d5d3aep-56), FN80(0x1.8167dc0d5d3ae358p-56),
                 FN80M(0x1.8167dc0d5d3ae358p-56), FN128(0x1.8167dc0d5d3ae358a18c1aa195eep-56)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.b38a86p+45), FN64(-0x1.b38a86c3af7cdp+45), FN80(-0x1.b38a86c3af7cd44ap+45),
             FN80M(-0x1.b38a86c3af7cd44ap+45), FN128(-0x1.b38a86c3af7cd44962e060ce267fp+45)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.16203cp+76), FN64(0x1.16203ca91eb7bp+76), FN80(0x1.16203ca91eb7b65cp+76),
                 FN80M(0x1.16203ca91eb7b65cp+76), FN128(0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.16203cp+76), FN64(-0x1.16203ca91eb7bp+76), FN80(-0x1.16203ca91eb7b65cp+76),
             FN80M(-0x1.16203ca91eb7b65cp+76), FN128(-0x1.16203ca91eb7b65c39d4ce601ef6p+76)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(0x1.ec38aap-26), FN64(0x1.ec38aa016725ap-26), FN80(0x1.ec38aa0167259e32p-26),
                 FN80M(0x1.ec38aa0167259e32p-26), FN128(0x1.ec38aa0167259e322d6f34cecdb9p-26)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(0x1.550688p+15), FN64(0x1.5506873a8af75p+15), FN80(0x1.5506873a8af7520ap+15),
                 FN80M(0x1.5506873a8af7520ap+15), FN128(0x1.5506873a8af752091d206f7f16d3p+15)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(-0x1.2dc17ap+86), FN64(-0x1.2dc179d07d13dp+86), FN80(-0x1.2dc179d07d13d21ap+86),
             FN80M(-0x1.2dc179d07d13d21ap+86), FN128(-0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                FN128(-0x1.633577599428d1be8360c7ce4224p+106)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(-0x1.16238ep-96), FN64(-0x1.16238ea97a883p-96), FN80(-0x1.16238ea97a883272p-96),
             FN80M(-0x1.16238ea97a883272p-96), FN128(-0x1.16238ea97a883272333388751adep-96)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2 = REAL(FN32(0x1.2dc17ap+86), FN64(0x1.2dc179d07d13dp+86), FN80(0x1.2dc179d07d13d21ap+86),
                 FN80M(0x1.2dc179d07d13d21ap+86), FN128(0x1.2dc179d07d13d21a8fbea2e8c998p+86)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2 = REAL(FN32(0x1.4764aap+96), FN64(0x1.4764a9e9f3b44p+96), FN80(0x1.4764a9e9f3b44134p+96),
                 FN80M(0x1.4764a9e9f3b44134p+96), FN128(0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(-0x1.4764aap+96), FN64(-0x1.4764a9e9f3b44p+96), FN80(-0x1.4764a9e9f3b44134p+96),
             FN80M(-0x1.4764a9e9f3b44134p+96), FN128(-0x1.4764a9e9f3b441345175154010b8p+96)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(0x1.633578p+106), FN64(0x1.633577599428dp+106), FN80(0x1.633577599428d1bep+106),
             FN80M(0x1.633577599428d1bep+106), FN128(0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2 = REAL(FN32(-0x1.633578p+106), FN64(-0x1.633577599428dp+106),
                 FN80(-0x1.633577599428d1bep+106), FN80M(-0x1.633577599428d1bep+106),
                 FN128(-0x1.633577599428d1be8360c7ce4224p+106)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
             FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y = REAL(FN32(0x1.816342p+116), FN64(0x1.8163423d707f5p+116), FN80(0x1.8163423d707f499p+116),
                FN80M(0x1.8163423d707f499p+116), FN128(0x1.8163423d707f4990730a40c80842p+116)) },
    { .x1
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .x2
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)),
      .y
      = REAL(FN32(-0x1.816342p+116), FN64(-0x1.8163423d707f5p+116), FN80(-0x1.8163423d707f499p+116),
             FN80M(-0x1.8163423d707f499p+116), FN128(-0x1.8163423d707f4990730a40c80842p+116)) },
#define TEST_VEC_PARTS 3
#define TEST_HAS_SPECIAL
#else
{ .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
  .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
  .y = REAL(NAN, NAN, NAN, NAN, NAN),
  .exc = 0,
  .err = 0,
  .flags = F_ZEROSIGN | F_QNAN },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN | F_QNAN },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN | F_QNAN },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)),
      .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
#if !defined(SKIP_SNAN_CHECKS)
    { .x1 = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                 FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .x2 = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                 FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = FE_INVALID,
      .err = 0,
      .flags = F_ZEROSIGN },
#endif
#if !defined(SKIP_SNAN_CHECKS)
    { .x1 = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                 FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = FE_INVALID,
      .err = 0,
      .flags = F_ZEROSIGN },
#endif
#if !defined(SKIP_SNAN_CHECKS)
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                 FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = FE_INVALID,
      .err = 0,
      .flags = F_ZEROSIGN },
#endif
#endif
    /*
     * SPDX-License-Identifier: BSD-3-Clause
     *
     * Copyright © 2025 Keith Packard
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
