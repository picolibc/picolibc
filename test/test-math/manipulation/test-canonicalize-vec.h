#ifndef TEST_SPECIAL
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
  .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
    { .x = REAL(NAN, NAN, NAN, NAN, NAN), .y = REAL(NAN, NAN, NAN, NAN, NAN) },
    { .x = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)) },
    { .x = REAL(FN32(0x1.8p-148), FN64(0x1.8p-148), FN80(0x1.8p-148), FN80M(0x1.8p-148),
                FN128(0x1.8p-148)),
      .y = REAL(FN32(0x1.8p-148), FN64(0x1.8p-148), FN80(0x1.8p-148), FN80M(0x1.8p-148),
                FN128(0x1.8p-148)) },
    { .x = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127),
                FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127),
                FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)) },
    { .x = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)) },
    { .x = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126),
                FN80M(0x1.000002p-126), FN128(0x1.000002p-126)),
      .y = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126),
                FN80M(0x1.000002p-126), FN128(0x1.000002p-126)) },
    { .x = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1.8p-1073), FN80(0x1.8p-1073), FN80M(0x1.8p-1073),
                FN128(0x1.8p-1073)),
      .y = REAL(FN32(0.0), FN64(0x1.8p-1073), FN80(0x1.8p-1073), FN80M(0x1.8p-1073),
                FN128(0x1.8p-1073)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023),
                FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023),
                FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .y = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022),
                FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)),
      .y = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022),
                FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.8p-16444), FN80M(0x1.8p-16444), FN128(0x1.8p-16444)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.8p-16444), FN80M(0x1.8p-16444), FN128(0x1.8p-16444)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16444), FN80M(0x1.8p-16445), FN128(0x1.8p-16445)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16444), FN80M(0x1.8p-16445), FN128(0x1.8p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
                FN128(0x1.fffffffffffffffcp-16384)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
                FN128(0x1.fffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                FN128(0x1.0000000000000002p-16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                FN128(0x1.0000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1.8p-16493)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1.8p-16493)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000000000000000001p-16382)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
    { .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
    { .x = REAL(-NAN, -NAN, -NAN, -NAN, -NAN), .y = REAL(NAN, NAN, NAN, NAN, NAN) },
    { .x
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149),
                FN128(-0x1p-149)) },
    { .x = REAL(FN32(-0x1.8p-148), FN64(-0x1.8p-148), FN80(-0x1.8p-148), FN80M(-0x1.8p-148),
                FN128(-0x1.8p-148)),
      .y = REAL(FN32(-0x1.8p-148), FN64(-0x1.8p-148), FN80(-0x1.8p-148), FN80M(-0x1.8p-148),
                FN128(-0x1.8p-148)) },
    { .x = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127),
                FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127),
                FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)) },
    { .x
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                FN128(-0x1p-126)) },
    { .x = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126),
                FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126),
                FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)) },
    { .x = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
    { .x
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074),
                FN128(-0x1p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-FN32(0.0), FN64(-0x1.8p-1073), FN80(-0x1.8p-1073), FN80M(-0x1.8p-1073),
                FN128(-0x1.8p-1073)),
      .y = REAL(-FN32(0.0), FN64(-0x1.8p-1073), FN80(-0x1.8p-1073), FN80M(-0x1.8p-1073),
                FN128(-0x1.8p-1073)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023),
                FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)),
      .y = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023),
                FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .y = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                FN128(-0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022),
                FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)),
      .y = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022),
                FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .y
      = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.8p-16444), FN80M(-0x1.8p-16444),
                FN128(-0x1.8p-16444)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.8p-16444), FN80M(-0x1.8p-16444),
                FN128(-0x1.8p-16444)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .y
      = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x
      = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16444), FN80M(-0x1.8p-16445), FN128(-0x1.8p-16445)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16444), FN80M(-0x1.8p-16445),
                FN128(-0x1.8p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffcp-16384)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .y
      = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000002p-16383)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1.8p-16493)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1.8p-16493)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .y
      = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)),
      .y = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
    { .x
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y
      = REAL(FN32(0x1.b38fb8p-127), FN64(0x1.b38fb9daa78e4p-127), FN80(0x1.b38fb9daa78e44acp-127),
             FN80M(0x1.b38fb9daa78e44acp-127), FN128(0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)) },
    { .x = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)),
      .y = REAL(FN32(-0x1.b38fb8p-127), FN64(-0x1.b38fb9daa78e4p-127),
                FN80(-0x1.b38fb9daa78e44acp-127), FN80M(-0x1.b38fb9daa78e44acp-127),
                FN128(-0x1.b38fb9daa78e44ab2dcf7a6b1921p-127)) },
    { .x = REAL(FN32(0x1.2b72dp-123), FN64(0x1.2b72cfc65331dp-123), FN80(0x1.2b72cfc65331cf36p-123),
                FN80M(0x1.2b72cfc65331cf36p-123), FN128(0x1.2b72cfc65331cf35af7ea429a146p-123)),
      .y = REAL(FN32(0x1.2b72dp-123), FN64(0x1.2b72cfc65331dp-123), FN80(0x1.2b72cfc65331cf36p-123),
                FN80M(0x1.2b72cfc65331cf36p-123), FN128(0x1.2b72cfc65331cf35af7ea429a146p-123)) },
    { .x
      = REAL(FN32(-0x1.2b72dp-123), FN64(-0x1.2b72cfc65331dp-123), FN80(-0x1.2b72cfc65331cf36p-123),
             FN80M(-0x1.2b72cfc65331cf36p-123), FN128(-0x1.2b72cfc65331cf35af7ea429a146p-123)),
      .y
      = REAL(FN32(-0x1.2b72dp-123), FN64(-0x1.2b72cfc65331dp-123), FN80(-0x1.2b72cfc65331cf36p-123),
             FN80M(-0x1.2b72cfc65331cf36p-123), FN128(-0x1.2b72cfc65331cf35af7ea429a146p-123)) },
    { .x
      = REAL(FN32(0x1.9bbddep-120), FN64(0x1.9bbdddb0b2648p-120), FN80(0x1.9bbdddb0b2647ceap-120),
             FN80M(0x1.9bbdddb0b2647ceap-120), FN128(0x1.9bbdddb0b2647ce9d14e21b93dc1p-120)),
      .y
      = REAL(FN32(0x1.9bbddep-120), FN64(0x1.9bbdddb0b2648p-120), FN80(0x1.9bbdddb0b2647ceap-120),
             FN80M(0x1.9bbdddb0b2647ceap-120), FN128(0x1.9bbdddb0b2647ce9d14e21b93dc1p-120)) },
    { .x = REAL(FN32(-0x1.9bbddep-120), FN64(-0x1.9bbdddb0b2648p-120),
                FN80(-0x1.9bbdddb0b2647ceap-120), FN80M(-0x1.9bbdddb0b2647ceap-120),
                FN128(-0x1.9bbdddb0b2647ce9d14e21b93dc1p-120)),
      .y = REAL(FN32(-0x1.9bbddep-120), FN64(-0x1.9bbdddb0b2648p-120),
                FN80(-0x1.9bbdddb0b2647ceap-120), FN80M(-0x1.9bbdddb0b2647ceap-120),
                FN128(-0x1.9bbdddb0b2647ce9d14e21b93dc1p-120)) },
    { .x = REAL(FN32(0x1.1b1288p-116), FN64(0x1.1b1288697aa51p-116), FN80(0x1.1b1288697aa515ep-116),
                FN80M(0x1.1b1288697aa515ep-116), FN128(0x1.1b1288697aa515e0bfe5b72f5a75p-116)),
      .y = REAL(FN32(0x1.1b1288p-116), FN64(0x1.1b1288697aa51p-116), FN80(0x1.1b1288697aa515ep-116),
                FN80M(0x1.1b1288697aa515ep-116), FN128(0x1.1b1288697aa515e0bfe5b72f5a75p-116)) },
    { .x
      = REAL(FN32(-0x1.1b1288p-116), FN64(-0x1.1b1288697aa51p-116), FN80(-0x1.1b1288697aa515ep-116),
             FN80M(-0x1.1b1288697aa515ep-116), FN128(-0x1.1b1288697aa515e0bfe5b72f5a75p-116)),
      .y
      = REAL(FN32(-0x1.1b1288p-116), FN64(-0x1.1b1288697aa51p-116), FN80(-0x1.1b1288697aa515ep-116),
             FN80M(-0x1.1b1288697aa515ep-116), FN128(-0x1.1b1288697aa515e0bfe5b72f5a75p-116)) },
    { .x = REAL(FN32(0x1.85397cp-113), FN64(0x1.85397b9108a3p-113), FN80(0x1.85397b9108a2fe16p-113),
                FN80M(0x1.85397b9108a2fe16p-113), FN128(0x1.85397b9108a2fe1507dbdbe11c6p-113)),
      .y = REAL(FN32(0x1.85397cp-113), FN64(0x1.85397b9108a3p-113), FN80(0x1.85397b9108a2fe16p-113),
                FN80M(0x1.85397b9108a2fe16p-113), FN128(0x1.85397b9108a2fe1507dbdbe11c6p-113)) },
    { .x
      = REAL(FN32(-0x1.85397cp-113), FN64(-0x1.85397b9108a3p-113), FN80(-0x1.85397b9108a2fe16p-113),
             FN80M(-0x1.85397b9108a2fe16p-113), FN128(-0x1.85397b9108a2fe1507dbdbe11c6p-113)),
      .y
      = REAL(FN32(-0x1.85397cp-113), FN64(-0x1.85397b9108a3p-113), FN80(-0x1.85397b9108a2fe16p-113),
             FN80M(-0x1.85397b9108a2fe16p-113), FN128(-0x1.85397b9108a2fe1507dbdbe11c6p-113)) },
    { .x
      = REAL(FN32(0x1.0b9784p-109), FN64(0x1.0b9784f3b5f01p-109), FN80(0x1.0b9784f3b5f00eaep-109),
             FN80M(0x1.0b9784f3b5f00eaep-109), FN128(0x1.0b9784f3b5f00eae7567272ac382p-109)),
      .y
      = REAL(FN32(0x1.0b9784p-109), FN64(0x1.0b9784f3b5f01p-109), FN80(0x1.0b9784f3b5f00eaep-109),
             FN80M(0x1.0b9784f3b5f00eaep-109), FN128(0x1.0b9784f3b5f00eae7567272ac382p-109)) },
    { .x = REAL(FN32(-0x1.0b9784p-109), FN64(-0x1.0b9784f3b5f01p-109),
                FN80(-0x1.0b9784f3b5f00eaep-109), FN80M(-0x1.0b9784f3b5f00eaep-109),
                FN128(-0x1.0b9784f3b5f00eae7567272ac382p-109)),
      .y = REAL(FN32(-0x1.0b9784p-109), FN64(-0x1.0b9784f3b5f01p-109),
                FN80(-0x1.0b9784f3b5f00eaep-109), FN80M(-0x1.0b9784f3b5f00eaep-109),
                FN128(-0x1.0b9784f3b5f00eae7567272ac382p-109)) },
    { .x = REAL(FN32(0x1.6ff056p-106), FN64(0x1.6ff056cf1a2a1p-106), FN80(0x1.6ff056cf1a2a143p-106),
                FN80M(0x1.6ff056cf1a2a143p-106), FN128(0x1.6ff056cf1a2a142fe16dd5daccd3p-106)),
      .y = REAL(FN32(0x1.6ff056p-106), FN64(0x1.6ff056cf1a2a1p-106), FN80(0x1.6ff056cf1a2a143p-106),
                FN80M(0x1.6ff056cf1a2a143p-106), FN128(0x1.6ff056cf1a2a142fe16dd5daccd3p-106)) },
    { .x
      = REAL(FN32(-0x1.6ff056p-106), FN64(-0x1.6ff056cf1a2a1p-106), FN80(-0x1.6ff056cf1a2a143p-106),
             FN80M(-0x1.6ff056cf1a2a143p-106), FN128(-0x1.6ff056cf1a2a142fe16dd5daccd3p-106)),
      .y
      = REAL(FN32(-0x1.6ff056p-106), FN64(-0x1.6ff056cf1a2a1p-106), FN80(-0x1.6ff056cf1a2a143p-106),
             FN80M(-0x1.6ff056cf1a2a143p-106), FN128(-0x1.6ff056cf1a2a142fe16dd5daccd3p-106)) },
    { .x
      = REAL(FN32(0x1.f9ea78p-103), FN64(0x1.f9ea775cc3f9ep-103), FN80(0x1.f9ea775cc3f9dbc2p-103),
             FN80M(0x1.f9ea775cc3f9dbc2p-103), FN128(0x1.f9ea775cc3f9dbc1d5f7060cd9a2p-103)),
      .y
      = REAL(FN32(0x1.f9ea78p-103), FN64(0x1.f9ea775cc3f9ep-103), FN80(0x1.f9ea775cc3f9dbc2p-103),
             FN80M(0x1.f9ea775cc3f9dbc2p-103), FN128(0x1.f9ea775cc3f9dbc1d5f7060cd9a2p-103)) },
    { .x = REAL(FN32(-0x1.f9ea78p-103), FN64(-0x1.f9ea775cc3f9ep-103),
                FN80(-0x1.f9ea775cc3f9dbc2p-103), FN80M(-0x1.f9ea775cc3f9dbc2p-103),
                FN128(-0x1.f9ea775cc3f9dbc1d5f7060cd9a2p-103)),
      .y = REAL(FN32(-0x1.f9ea78p-103), FN64(-0x1.f9ea775cc3f9ep-103),
                FN80(-0x1.f9ea775cc3f9dbc2p-103), FN80M(-0x1.f9ea775cc3f9dbc2p-103),
                FN128(-0x1.f9ea775cc3f9dbc1d5f7060cd9a2p-103)) },
    { .x = REAL(FN32(0x1.5bd132p-99), FN64(0x1.5bd1320fc6bbcp-99), FN80(0x1.5bd1320fc6bbc716p-99),
                FN80M(0x1.5bd1320fc6bbc716p-99), FN128(0x1.5bd1320fc6bbc7154319d428d59fp-99)),
      .y = REAL(FN32(0x1.5bd132p-99), FN64(0x1.5bd1320fc6bbcp-99), FN80(0x1.5bd1320fc6bbc716p-99),
                FN80M(0x1.5bd1320fc6bbc716p-99), FN128(0x1.5bd1320fc6bbc7154319d428d59fp-99)) },
    { .x
      = REAL(FN32(-0x1.5bd132p-99), FN64(-0x1.5bd1320fc6bbcp-99), FN80(-0x1.5bd1320fc6bbc716p-99),
             FN80M(-0x1.5bd1320fc6bbc716p-99), FN128(-0x1.5bd1320fc6bbc7154319d428d59fp-99)),
      .y
      = REAL(FN32(-0x1.5bd132p-99), FN64(-0x1.5bd1320fc6bbcp-99), FN80(-0x1.5bd1320fc6bbc716p-99),
             FN80M(-0x1.5bd1320fc6bbc716p-99), FN128(-0x1.5bd1320fc6bbc7154319d428d59fp-99)) },
    { .x = REAL(FN32(0x1.de3fa4p-96), FN64(0x1.de3fa4d5b1423p-96), FN80(0x1.de3fa4d5b14231bep-96),
                FN80M(0x1.de3fa4d5b14231bep-96), FN128(0x1.de3fa4d5b14231bd3c4383b825bbp-96)),
      .y = REAL(FN32(0x1.de3fa4p-96), FN64(0x1.de3fa4d5b1423p-96), FN80(0x1.de3fa4d5b14231bep-96),
                FN80M(0x1.de3fa4d5b14231bep-96), FN128(0x1.de3fa4d5b14231bd3c4383b825bbp-96)) },
    { .x
      = REAL(FN32(-0x1.de3fa4p-96), FN64(-0x1.de3fa4d5b1423p-96), FN80(-0x1.de3fa4d5b14231bep-96),
             FN80M(-0x1.de3fa4d5b14231bep-96), FN128(-0x1.de3fa4d5b14231bd3c4383b825bbp-96)),
      .y
      = REAL(FN32(-0x1.de3fa4p-96), FN64(-0x1.de3fa4d5b1423p-96), FN80(-0x1.de3fa4d5b14231bep-96),
             FN80M(-0x1.de3fa4d5b14231bep-96), FN128(-0x1.de3fa4d5b14231bd3c4383b825bbp-96)) },
    { .x = REAL(FN32(0x1.48cbc2p-92), FN64(0x1.48cbc152e9dd8p-92), FN80(0x1.48cbc152e9dd8232p-92),
                FN80M(0x1.48cbc152e9dd8232p-92), FN128(0x1.48cbc152e9dd8232196e6a8e99f1p-92)),
      .y = REAL(FN32(0x1.48cbc2p-92), FN64(0x1.48cbc152e9dd8p-92), FN80(0x1.48cbc152e9dd8232p-92),
                FN80M(0x1.48cbc152e9dd8232p-92), FN128(0x1.48cbc152e9dd8232196e6a8e99f1p-92)) },
    { .x
      = REAL(FN32(-0x1.48cbc2p-92), FN64(-0x1.48cbc152e9dd8p-92), FN80(-0x1.48cbc152e9dd8232p-92),
             FN80M(-0x1.48cbc152e9dd8232p-92), FN128(-0x1.48cbc152e9dd8232196e6a8e99f1p-92)),
      .y
      = REAL(FN32(-0x1.48cbc2p-92), FN64(-0x1.48cbc152e9dd8p-92), FN80(-0x1.48cbc152e9dd8232p-92),
             FN80M(-0x1.48cbc152e9dd8232p-92), FN128(-0x1.48cbc152e9dd8232196e6a8e99f1p-92)) },
    { .x = REAL(FN32(0x1.c4182ap-89), FN64(0x1.c41829d201909p-89), FN80(0x1.c41829d201909304p-89),
                FN80M(0x1.c41829d201909304p-89), FN128(0x1.c41829d201909304e2f7d28413abp-89)),
      .y = REAL(FN32(0x1.c4182ap-89), FN64(0x1.c41829d201909p-89), FN80(0x1.c41829d201909304p-89),
                FN80M(0x1.c41829d201909304p-89), FN128(0x1.c41829d201909304e2f7d28413abp-89)) },
    { .x
      = REAL(FN32(-0x1.c4182ap-89), FN64(-0x1.c41829d201909p-89), FN80(-0x1.c41829d201909304p-89),
             FN80M(-0x1.c41829d201909304p-89), FN128(-0x1.c41829d201909304e2f7d28413abp-89)),
      .y
      = REAL(FN32(-0x1.c4182ap-89), FN64(-0x1.c41829d201909p-89), FN80(-0x1.c41829d201909304p-89),
             FN80M(-0x1.c41829d201909304p-89), FN128(-0x1.c41829d201909304e2f7d28413abp-89)) },
    { .x = REAL(FN32(0x1.36d09cp-85), FN64(0x1.36d09cc061136p-85), FN80(0x1.36d09cc061136514p-85),
                FN80M(0x1.36d09cc061136514p-85), FN128(0x1.36d09cc0611365135c0a60bacd86p-85)),
      .y = REAL(FN32(0x1.36d09cp-85), FN64(0x1.36d09cc061136p-85), FN80(0x1.36d09cc061136514p-85),
                FN80M(0x1.36d09cc061136514p-85), FN128(0x1.36d09cc0611365135c0a60bacd86p-85)) },
    { .x
      = REAL(FN32(-0x1.36d09cp-85), FN64(-0x1.36d09cc061136p-85), FN80(-0x1.36d09cc061136514p-85),
             FN80M(-0x1.36d09cc061136514p-85), FN128(-0x1.36d09cc0611365135c0a60bacd86p-85)),
      .y
      = REAL(FN32(-0x1.36d09cp-85), FN64(-0x1.36d09cc061136p-85), FN80(-0x1.36d09cc061136514p-85),
             FN80M(-0x1.36d09cc061136514p-85), FN128(-0x1.36d09cc0611365135c0a60bacd86p-85)) },
    { .x = REAL(FN32(0x1.ab5ed8p-82), FN64(0x1.ab5ed788857abp-82), FN80(0x1.ab5ed788857aaafap-82),
                FN80M(0x1.ab5ed788857aaafap-82), FN128(0x1.ab5ed788857aaafa9e8e4500da98p-82)),
      .y = REAL(FN32(0x1.ab5ed8p-82), FN64(0x1.ab5ed788857abp-82), FN80(0x1.ab5ed788857aaafap-82),
                FN80M(0x1.ab5ed788857aaafap-82), FN128(0x1.ab5ed788857aaafa9e8e4500da98p-82)) },
    { .x
      = REAL(FN32(-0x1.ab5ed8p-82), FN64(-0x1.ab5ed788857abp-82), FN80(-0x1.ab5ed788857aaafap-82),
             FN80M(-0x1.ab5ed788857aaafap-82), FN128(-0x1.ab5ed788857aaafa9e8e4500da98p-82)),
      .y
      = REAL(FN32(-0x1.ab5ed8p-82), FN64(-0x1.ab5ed788857abp-82), FN80(-0x1.ab5ed788857aaafap-82),
             FN80M(-0x1.ab5ed788857aaafap-82), FN128(-0x1.ab5ed788857aaafa9e8e4500da98p-82)) },
    { .x = REAL(FN32(0x1.25d134p-78), FN64(0x1.25d1342ddbc45p-78), FN80(0x1.25d1342ddbc4558cp-78),
                FN80M(0x1.25d1342ddbc4558cp-78), FN128(0x1.25d1342ddbc4558c4d01cf709648p-78)),
      .y = REAL(FN32(0x1.25d134p-78), FN64(0x1.25d1342ddbc45p-78), FN80(0x1.25d1342ddbc4558cp-78),
                FN80M(0x1.25d1342ddbc4558cp-78), FN128(0x1.25d1342ddbc4558c4d01cf709648p-78)) },
    { .x
      = REAL(FN32(-0x1.25d134p-78), FN64(-0x1.25d1342ddbc45p-78), FN80(-0x1.25d1342ddbc4558cp-78),
             FN80M(-0x1.25d1342ddbc4558cp-78), FN128(-0x1.25d1342ddbc4558c4d01cf709648p-78)),
      .y
      = REAL(FN32(-0x1.25d134p-78), FN64(-0x1.25d1342ddbc45p-78), FN80(-0x1.25d1342ddbc4558cp-78),
             FN80M(-0x1.25d1342ddbc4558cp-78), FN128(-0x1.25d1342ddbc4558c4d01cf709648p-78)) },
    { .x = REAL(FN32(0x1.93ffa8p-75), FN64(0x1.93ffa7bf0e2dfp-75), FN80(0x1.93ffa7bf0e2df5ap-75),
                FN80M(0x1.93ffa7bf0e2df5ap-75), FN128(0x1.93ffa7bf0e2df5a0e9e27d3acea3p-75)),
      .y = REAL(FN32(0x1.93ffa8p-75), FN64(0x1.93ffa7bf0e2dfp-75), FN80(0x1.93ffa7bf0e2df5ap-75),
                FN80M(0x1.93ffa7bf0e2df5ap-75), FN128(0x1.93ffa7bf0e2df5a0e9e27d3acea3p-75)) },
    { .x = REAL(FN32(-0x1.93ffa8p-75), FN64(-0x1.93ffa7bf0e2dfp-75), FN80(-0x1.93ffa7bf0e2df5ap-75),
                FN80M(-0x1.93ffa7bf0e2df5ap-75), FN128(-0x1.93ffa7bf0e2df5a0e9e27d3acea3p-75)),
      .y = REAL(FN32(-0x1.93ffa8p-75), FN64(-0x1.93ffa7bf0e2dfp-75), FN80(-0x1.93ffa7bf0e2df5ap-75),
                FN80M(-0x1.93ffa7bf0e2df5ap-75), FN128(-0x1.93ffa7bf0e2df5a0e9e27d3acea3p-75)) },
    { .x = REAL(FN32(0x1.15bfc4p-71), FN64(0x1.15bfc35359bfap-71), FN80(0x1.15bfc35359bf98dep-71),
                FN80M(0x1.15bfc35359bf98dep-71), FN128(0x1.15bfc35359bf98dea0cbb6186e1p-71)),
      .y = REAL(FN32(0x1.15bfc4p-71), FN64(0x1.15bfc35359bfap-71), FN80(0x1.15bfc35359bf98dep-71),
                FN80M(0x1.15bfc35359bf98dep-71), FN128(0x1.15bfc35359bf98dea0cbb6186e1p-71)) },
    { .x
      = REAL(FN32(-0x1.15bfc4p-71), FN64(-0x1.15bfc35359bfap-71), FN80(-0x1.15bfc35359bf98dep-71),
             FN80M(-0x1.15bfc35359bf98dep-71), FN128(-0x1.15bfc35359bf98dea0cbb6186e1p-71)),
      .y
      = REAL(FN32(-0x1.15bfc4p-71), FN64(-0x1.15bfc35359bfap-71), FN80(-0x1.15bfc35359bf98dep-71),
             FN80M(-0x1.15bfc35359bf98dep-71), FN128(-0x1.15bfc35359bf98dea0cbb6186e1p-71)) },
    { .x = REAL(FN32(0x1.7de7acp-68), FN64(0x1.7de7ac929b677p-68), FN80(0x1.7de7ac929b677232p-68),
                FN80M(0x1.7de7ac929b677232p-68), FN128(0x1.7de7ac929b6772321d181a619756p-68)),
      .y = REAL(FN32(0x1.7de7acp-68), FN64(0x1.7de7ac929b677p-68), FN80(0x1.7de7ac929b677232p-68),
                FN80M(0x1.7de7ac929b677232p-68), FN128(0x1.7de7ac929b6772321d181a619756p-68)) },
    { .x
      = REAL(FN32(-0x1.7de7acp-68), FN64(-0x1.7de7ac929b677p-68), FN80(-0x1.7de7ac929b677232p-68),
             FN80M(-0x1.7de7ac929b677232p-68), FN128(-0x1.7de7ac929b6772321d181a619756p-68)),
      .y
      = REAL(FN32(-0x1.7de7acp-68), FN64(-0x1.7de7ac929b677p-68), FN80(-0x1.7de7ac929b677232p-68),
             FN80M(-0x1.7de7ac929b677232p-68), FN128(-0x1.7de7ac929b6772321d181a619756p-68)) },
    { .x = REAL(FN32(0x1.068f46p-64), FN64(0x1.068f46a4cad72p-64), FN80(0x1.068f46a4cad71e82p-64),
                FN80M(0x1.068f46a4cad71e82p-64), FN128(0x1.068f46a4cad71e8274009223180bp-64)),
      .y = REAL(FN32(0x1.068f46p-64), FN64(0x1.068f46a4cad72p-64), FN80(0x1.068f46a4cad71e82p-64),
                FN80M(0x1.068f46a4cad71e82p-64), FN128(0x1.068f46a4cad71e8274009223180bp-64)) },
    { .x
      = REAL(FN32(-0x1.068f46p-64), FN64(-0x1.068f46a4cad72p-64), FN80(-0x1.068f46a4cad71e82p-64),
             FN80M(-0x1.068f46a4cad71e82p-64), FN128(-0x1.068f46a4cad71e8274009223180bp-64)),
      .y
      = REAL(FN32(-0x1.068f46p-64), FN64(-0x1.068f46a4cad72p-64), FN80(-0x1.068f46a4cad71e82p-64),
             FN80M(-0x1.068f46a4cad71e82p-64), FN128(-0x1.068f46a4cad71e8274009223180bp-64)) },
    { .x = REAL(FN32(0x1.690502p-61), FN64(0x1.6905012296e7dp-61), FN80(0x1.6905012296e7c9f4p-61),
                FN80M(0x1.6905012296e7c9f4p-61), FN128(0x1.6905012296e7c9f35f80c8f0411p-61)),
      .y = REAL(FN32(0x1.690502p-61), FN64(0x1.6905012296e7dp-61), FN80(0x1.6905012296e7c9f4p-61),
                FN80M(0x1.6905012296e7c9f4p-61), FN128(0x1.6905012296e7c9f35f80c8f0411p-61)) },
    { .x
      = REAL(FN32(-0x1.690502p-61), FN64(-0x1.6905012296e7dp-61), FN80(-0x1.6905012296e7c9f4p-61),
             FN80M(-0x1.6905012296e7c9f4p-61), FN128(-0x1.6905012296e7c9f35f80c8f0411p-61)),
      .y
      = REAL(FN32(-0x1.690502p-61), FN64(-0x1.6905012296e7dp-61), FN80(-0x1.6905012296e7c9f4p-61),
             FN80M(-0x1.6905012296e7c9f4p-61), FN128(-0x1.6905012296e7c9f35f80c8f0411p-61)) },
    { .x = REAL(FN32(0x1.f066e2p-58), FN64(0x1.f066e18f8f7ebp-58), FN80(0x1.f066e18f8f7eb5aep-58),
                FN80M(0x1.f066e18f8f7eb5aep-58), FN128(0x1.f066e18f8f7eb5aea351144a5976p-58)),
      .y = REAL(FN32(0x1.f066e2p-58), FN64(0x1.f066e18f8f7ebp-58), FN80(0x1.f066e18f8f7eb5aep-58),
                FN80M(0x1.f066e18f8f7eb5aep-58), FN128(0x1.f066e18f8f7eb5aea351144a5976p-58)) },
    { .x
      = REAL(FN32(-0x1.f066e2p-58), FN64(-0x1.f066e18f8f7ebp-58), FN80(-0x1.f066e18f8f7eb5aep-58),
             FN80M(-0x1.f066e18f8f7eb5aep-58), FN128(-0x1.f066e18f8f7eb5aea351144a5976p-58)),
      .y
      = REAL(FN32(-0x1.f066e2p-58), FN64(-0x1.f066e18f8f7ebp-58), FN80(-0x1.f066e18f8f7eb5aep-58),
             FN80M(-0x1.f066e18f8f7eb5aep-58), FN128(-0x1.f066e18f8f7eb5aea351144a5976p-58)) },
    { .x = REAL(FN32(0x1.5546bcp-54), FN64(0x1.5546bb12b2a72p-54), FN80(0x1.5546bb12b2a71ce8p-54),
                FN80M(0x1.5546bb12b2a71ce8p-54), FN128(0x1.5546bb12b2a71ce81047bdf31d81p-54)),
      .y = REAL(FN32(0x1.5546bcp-54), FN64(0x1.5546bb12b2a72p-54), FN80(0x1.5546bb12b2a71ce8p-54),
                FN80M(0x1.5546bb12b2a71ce8p-54), FN128(0x1.5546bb12b2a71ce81047bdf31d81p-54)) },
    { .x
      = REAL(FN32(-0x1.5546bcp-54), FN64(-0x1.5546bb12b2a72p-54), FN80(-0x1.5546bb12b2a71ce8p-54),
             FN80M(-0x1.5546bb12b2a71ce8p-54), FN128(-0x1.5546bb12b2a71ce81047bdf31d81p-54)),
      .y
      = REAL(FN32(-0x1.5546bcp-54), FN64(-0x1.5546bb12b2a72p-54), FN80(-0x1.5546bb12b2a71ce8p-54),
             FN80M(-0x1.5546bb12b2a71ce8p-54), FN128(-0x1.5546bb12b2a71ce81047bdf31d81p-54)) },
    { .x = REAL(FN32(0x1.d54142p-51), FN64(0x1.d5414139b5a5cp-51), FN80(0x1.d5414139b5a5c7cp-51),
                FN80M(0x1.d5414139b5a5c7cp-51), FN128(0x1.d5414139b5a5c7bf1662a52e4891p-51)),
      .y = REAL(FN32(0x1.d54142p-51), FN64(0x1.d5414139b5a5cp-51), FN80(0x1.d5414139b5a5c7cp-51),
                FN80M(0x1.d5414139b5a5c7cp-51), FN128(0x1.d5414139b5a5c7bf1662a52e4891p-51)) },
    { .x = REAL(FN32(-0x1.d54142p-51), FN64(-0x1.d5414139b5a5cp-51), FN80(-0x1.d5414139b5a5c7cp-51),
                FN80M(-0x1.d5414139b5a5c7cp-51), FN128(-0x1.d5414139b5a5c7bf1662a52e4891p-51)),
      .y = REAL(FN32(-0x1.d54142p-51), FN64(-0x1.d5414139b5a5cp-51), FN80(-0x1.d5414139b5a5c7cp-51),
                FN80M(-0x1.d5414139b5a5c7cp-51), FN128(-0x1.d5414139b5a5c7bf1662a52e4891p-51)) },
    { .x = REAL(FN32(0x1.429cdcp-47), FN64(0x1.429cdcd7ace2p-47), FN80(0x1.429cdcd7ace1f954p-47),
                FN80M(0x1.429cdcd7ace1f954p-47), FN128(0x1.429cdcd7ace1f9535f63d18fd1e4p-47)),
      .y = REAL(FN32(0x1.429cdcp-47), FN64(0x1.429cdcd7ace2p-47), FN80(0x1.429cdcd7ace1f954p-47),
                FN80M(0x1.429cdcd7ace1f954p-47), FN128(0x1.429cdcd7ace1f9535f63d18fd1e4p-47)) },
    { .x = REAL(FN32(-0x1.429cdcp-47), FN64(-0x1.429cdcd7ace2p-47), FN80(-0x1.429cdcd7ace1f954p-47),
                FN80M(-0x1.429cdcd7ace1f954p-47), FN128(-0x1.429cdcd7ace1f9535f63d18fd1e4p-47)),
      .y = REAL(FN32(-0x1.429cdcp-47), FN64(-0x1.429cdcd7ace2p-47), FN80(-0x1.429cdcd7ace1f954p-47),
                FN80M(-0x1.429cdcd7ace1f954p-47), FN128(-0x1.429cdcd7ace1f9535f63d18fd1e4p-47)) },
    { .x = REAL(FN32(0x1.bb97bp-44), FN64(0x1.bb97afa88db6bp-44), FN80(0x1.bb97afa88db6b6d2p-44),
                FN80M(0x1.bb97afa88db6b6d2p-44), FN128(0x1.bb97afa88db6b6d2a3294025c099p-44)),
      .y = REAL(FN32(0x1.bb97bp-44), FN64(0x1.bb97afa88db6bp-44), FN80(0x1.bb97afa88db6b6d2p-44),
                FN80M(0x1.bb97afa88db6b6d2p-44), FN128(0x1.bb97afa88db6b6d2a3294025c099p-44)) },
    { .x = REAL(FN32(-0x1.bb97bp-44), FN64(-0x1.bb97afa88db6bp-44), FN80(-0x1.bb97afa88db6b6d2p-44),
                FN80M(-0x1.bb97afa88db6b6d2p-44), FN128(-0x1.bb97afa88db6b6d2a3294025c099p-44)),
      .y = REAL(FN32(-0x1.bb97bp-44), FN64(-0x1.bb97afa88db6bp-44), FN80(-0x1.bb97afa88db6b6d2p-44),
                FN80M(-0x1.bb97afa88db6b6d2p-44), FN128(-0x1.bb97afa88db6b6d2a3294025c099p-44)) },
    { .x = REAL(FN32(0x1.30f848p-40), FN64(0x1.30f848c3e16dap-40), FN80(0x1.30f848c3e16d9dbp-40),
                FN80M(0x1.30f848c3e16d9dbp-40), FN128(0x1.30f848c3e16d9db0d02c5c19f469p-40)),
      .y = REAL(FN32(0x1.30f848p-40), FN64(0x1.30f848c3e16dap-40), FN80(0x1.30f848c3e16d9dbp-40),
                FN80M(0x1.30f848c3e16d9dbp-40), FN128(0x1.30f848c3e16d9db0d02c5c19f469p-40)) },
    { .x = REAL(FN32(-0x1.30f848p-40), FN64(-0x1.30f848c3e16dap-40), FN80(-0x1.30f848c3e16d9dbp-40),
                FN80M(-0x1.30f848c3e16d9dbp-40), FN128(-0x1.30f848c3e16d9db0d02c5c19f469p-40)),
      .y = REAL(FN32(-0x1.30f848p-40), FN64(-0x1.30f848c3e16dap-40), FN80(-0x1.30f848c3e16d9dbp-40),
                FN80M(-0x1.30f848c3e16d9dbp-40), FN128(-0x1.30f848c3e16d9db0d02c5c19f469p-40)) },
    { .x = REAL(FN32(0x1.a35564p-37), FN64(0x1.a355640d55f6cp-37), FN80(0x1.a355640d55f6b8d4p-37),
                FN80M(0x1.a355640d55f6b8d4p-37), FN128(0x1.a355640d55f6b8d31e3cfea3b011p-37)),
      .y = REAL(FN32(0x1.a35564p-37), FN64(0x1.a355640d55f6cp-37), FN80(0x1.a355640d55f6b8d4p-37),
                FN80M(0x1.a355640d55f6b8d4p-37), FN128(0x1.a355640d55f6b8d31e3cfea3b011p-37)) },
    { .x
      = REAL(FN32(-0x1.a35564p-37), FN64(-0x1.a355640d55f6cp-37), FN80(-0x1.a355640d55f6b8d4p-37),
             FN80M(-0x1.a355640d55f6b8d4p-37), FN128(-0x1.a355640d55f6b8d31e3cfea3b011p-37)),
      .y
      = REAL(FN32(-0x1.a35564p-37), FN64(-0x1.a355640d55f6cp-37), FN80(-0x1.a355640d55f6b8d4p-37),
             FN80M(-0x1.a355640d55f6b8d4p-37), FN128(-0x1.a355640d55f6b8d31e3cfea3b011p-37)) },
    { .x = REAL(FN32(0x1.204ab4p-33), FN64(0x1.204ab4c92b19ap-33), FN80(0x1.204ab4c92b199f12p-33),
                FN80M(0x1.204ab4c92b199f12p-33), FN128(0x1.204ab4c92b199f1124c9ef10890cp-33)),
      .y = REAL(FN32(0x1.204ab4p-33), FN64(0x1.204ab4c92b19ap-33), FN80(0x1.204ab4c92b199f12p-33),
                FN80M(0x1.204ab4c92b199f12p-33), FN128(0x1.204ab4c92b199f1124c9ef10890cp-33)) },
    { .x
      = REAL(FN32(-0x1.204ab4p-33), FN64(-0x1.204ab4c92b19ap-33), FN80(-0x1.204ab4c92b199f12p-33),
             FN80M(-0x1.204ab4c92b199f12p-33), FN128(-0x1.204ab4c92b199f1124c9ef10890cp-33)),
      .y
      = REAL(FN32(-0x1.204ab4p-33), FN64(-0x1.204ab4c92b19ap-33), FN80(-0x1.204ab4c92b199f12p-33),
             FN80M(-0x1.204ab4c92b199f12p-33), FN128(-0x1.204ab4c92b199f1124c9ef10890cp-33)) },
    { .x = REAL(FN32(0x1.8c66b8p-30), FN64(0x1.8c66b8949b434p-30), FN80(0x1.8c66b8949b433ab8p-30),
                FN80M(0x1.8c66b8949b433ab8p-30), FN128(0x1.8c66b8949b433ab79295a8b6bc7p-30)),
      .y = REAL(FN32(0x1.8c66b8p-30), FN64(0x1.8c66b8949b434p-30), FN80(0x1.8c66b8949b433ab8p-30),
                FN80M(0x1.8c66b8949b433ab8p-30), FN128(0x1.8c66b8949b433ab79295a8b6bc7p-30)) },
    { .x
      = REAL(FN32(-0x1.8c66b8p-30), FN64(-0x1.8c66b8949b434p-30), FN80(-0x1.8c66b8949b433ab8p-30),
             FN80M(-0x1.8c66b8949b433ab8p-30), FN128(-0x1.8c66b8949b433ab79295a8b6bc7p-30)),
      .y
      = REAL(FN32(-0x1.8c66b8p-30), FN64(-0x1.8c66b8949b434p-30), FN80(-0x1.8c66b8949b433ab8p-30),
             FN80M(-0x1.8c66b8949b433ab8p-30), FN128(-0x1.8c66b8949b433ab79295a8b6bc7p-30)) },
    { .x = REAL(FN32(0x1.10869ep-26), FN64(0x1.10869ee62abe4p-26), FN80(0x1.10869ee62abe385ep-26),
                FN80M(0x1.10869ee62abe385ep-26), FN128(0x1.10869ee62abe385e34c6e3fda18dp-26)),
      .y = REAL(FN32(0x1.10869ep-26), FN64(0x1.10869ee62abe4p-26), FN80(0x1.10869ee62abe385ep-26),
                FN80M(0x1.10869ee62abe385ep-26), FN128(0x1.10869ee62abe385e34c6e3fda18dp-26)) },
    { .x
      = REAL(FN32(-0x1.10869ep-26), FN64(-0x1.10869ee62abe4p-26), FN80(-0x1.10869ee62abe385ep-26),
             FN80M(-0x1.10869ee62abe385ep-26), FN128(-0x1.10869ee62abe385e34c6e3fda18dp-26)),
      .y
      = REAL(FN32(-0x1.10869ep-26), FN64(-0x1.10869ee62abe4p-26), FN80(-0x1.10869ee62abe385ep-26),
             FN80M(-0x1.10869ee62abe385ep-26), FN128(-0x1.10869ee62abe385e34c6e3fda18dp-26)) },
    { .x = REAL(FN32(0x1.76b91ap-23), FN64(0x1.76b91a7c7ac59p-23), FN80(0x1.76b91a7c7ac58d82p-23),
                FN80M(0x1.76b91a7c7ac58d82p-23), FN128(0x1.76b91a7c7ac58d818891797cbe22p-23)),
      .y = REAL(FN32(0x1.76b91ap-23), FN64(0x1.76b91a7c7ac59p-23), FN80(0x1.76b91a7c7ac58d82p-23),
                FN80M(0x1.76b91a7c7ac58d82p-23), FN128(0x1.76b91a7c7ac58d818891797cbe22p-23)) },
    { .x
      = REAL(FN32(-0x1.76b91ap-23), FN64(-0x1.76b91a7c7ac59p-23), FN80(-0x1.76b91a7c7ac58d82p-23),
             FN80M(-0x1.76b91a7c7ac58d82p-23), FN128(-0x1.76b91a7c7ac58d818891797cbe22p-23)),
      .y
      = REAL(FN32(-0x1.76b91ap-23), FN64(-0x1.76b91a7c7ac59p-23), FN80(-0x1.76b91a7c7ac58d82p-23),
             FN80M(-0x1.76b91a7c7ac58d82p-23), FN128(-0x1.76b91a7c7ac58d818891797cbe22p-23)) },
    { .x = REAL(FN32(0x1.019f42p-19), FN64(0x1.019f42359467dp-19), FN80(0x1.019f42359467d14ap-19),
                FN80M(0x1.019f42359467d14ap-19), FN128(0x1.019f42359467d1490de40385c2b7p-19)),
      .y = REAL(FN32(0x1.019f42p-19), FN64(0x1.019f42359467dp-19), FN80(0x1.019f42359467d14ap-19),
                FN80M(0x1.019f42359467d14ap-19), FN128(0x1.019f42359467d1490de40385c2b7p-19)) },
    { .x
      = REAL(FN32(-0x1.019f42p-19), FN64(-0x1.019f42359467dp-19), FN80(-0x1.019f42359467d14ap-19),
             FN80M(-0x1.019f42359467d14ap-19), FN128(-0x1.019f42359467d1490de40385c2b7p-19)),
      .y
      = REAL(FN32(-0x1.019f42p-19), FN64(-0x1.019f42359467dp-19), FN80(-0x1.019f42359467d14ap-19),
             FN80M(-0x1.019f42359467d14ap-19), FN128(-0x1.019f42359467d1490de40385c2b7p-19)) },
    { .x = REAL(FN32(0x1.623afcp-16), FN64(0x1.623afb09ac0ecp-16), FN80(0x1.623afb09ac0ebfc4p-16),
                FN80M(0x1.623afb09ac0ebfc4p-16), FN128(0x1.623afb09ac0ebfc4731984d7ebbcp-16)),
      .y = REAL(FN32(0x1.623afcp-16), FN64(0x1.623afb09ac0ecp-16), FN80(0x1.623afb09ac0ebfc4p-16),
                FN80M(0x1.623afb09ac0ebfc4p-16), FN128(0x1.623afb09ac0ebfc4731984d7ebbcp-16)) },
    { .x
      = REAL(FN32(-0x1.623afcp-16), FN64(-0x1.623afb09ac0ecp-16), FN80(-0x1.623afb09ac0ebfc4p-16),
             FN80M(-0x1.623afb09ac0ebfc4p-16), FN128(-0x1.623afb09ac0ebfc4731984d7ebbcp-16)),
      .y
      = REAL(FN32(-0x1.623afcp-16), FN64(-0x1.623afb09ac0ecp-16), FN80(-0x1.623afb09ac0ebfc4p-16),
             FN80M(-0x1.623afb09ac0ebfc4p-16), FN128(-0x1.623afb09ac0ebfc4731984d7ebbcp-16)) },
    { .x = REAL(FN32(0x1.e7111ap-13), FN64(0x1.e711192d4c944p-13), FN80(0x1.e711192d4c9447aep-13),
                FN80M(0x1.e711192d4c9447aep-13), FN128(0x1.e711192d4c9447ae1e4316a8e422p-13)),
      .y = REAL(FN32(0x1.e7111ap-13), FN64(0x1.e711192d4c944p-13), FN80(0x1.e711192d4c9447aep-13),
                FN80M(0x1.e711192d4c9447aep-13), FN128(0x1.e711192d4c9447ae1e4316a8e422p-13)) },
    { .x
      = REAL(FN32(-0x1.e7111ap-13), FN64(-0x1.e711192d4c944p-13), FN80(-0x1.e711192d4c9447aep-13),
             FN80M(-0x1.e711192d4c9447aep-13), FN128(-0x1.e711192d4c9447ae1e4316a8e422p-13)),
      .y
      = REAL(FN32(-0x1.e7111ap-13), FN64(-0x1.e711192d4c944p-13), FN80(-0x1.e711192d4c9447aep-13),
             FN80M(-0x1.e711192d4c9447aep-13), FN128(-0x1.e711192d4c9447ae1e4316a8e422p-13)) },
    { .x = REAL(FN32(0x1.4edbc2p-9), FN64(0x1.4edbc14f24a5fp-9), FN80(0x1.4edbc14f24a5f148p-9),
                FN80M(0x1.4edbc14f24a5f148p-9), FN128(0x1.4edbc14f24a5f147b4ce1f941cd8p-9)),
      .y = REAL(FN32(0x1.4edbc2p-9), FN64(0x1.4edbc14f24a5fp-9), FN80(0x1.4edbc14f24a5f148p-9),
                FN80M(0x1.4edbc14f24a5f148p-9), FN128(0x1.4edbc14f24a5f147b4ce1f941cd8p-9)) },
    { .x = REAL(FN32(-0x1.4edbc2p-9), FN64(-0x1.4edbc14f24a5fp-9), FN80(-0x1.4edbc14f24a5f148p-9),
                FN80M(-0x1.4edbc14f24a5f148p-9), FN128(-0x1.4edbc14f24a5f147b4ce1f941cd8p-9)),
      .y = REAL(FN32(-0x1.4edbc2p-9), FN64(-0x1.4edbc14f24a5fp-9), FN80(-0x1.4edbc14f24a5f148p-9),
                FN80M(-0x1.4edbc14f24a5f148p-9), FN128(-0x1.4edbc14f24a5f147b4ce1f941cd8p-9)) },
    { .x = REAL(FN32(0x1.cc6e2ap-6), FN64(0x1.cc6e29ccd2643p-6), FN80(0x1.cc6e29ccd2642bc2p-6),
                FN80M(0x1.cc6e29ccd2642bc2p-6), FN128(0x1.cc6e29ccd2642bc2989b6b6ba7a9p-6)),
      .y = REAL(FN32(0x1.cc6e2ap-6), FN64(0x1.cc6e29ccd2643p-6), FN80(0x1.cc6e29ccd2642bc2p-6),
                FN80M(0x1.cc6e29ccd2642bc2p-6), FN128(0x1.cc6e29ccd2642bc2989b6b6ba7a9p-6)) },
    { .x = REAL(FN32(-0x1.cc6e2ap-6), FN64(-0x1.cc6e29ccd2643p-6), FN80(-0x1.cc6e29ccd2642bc2p-6),
                FN80M(-0x1.cc6e29ccd2642bc2p-6), FN128(-0x1.cc6e29ccd2642bc2989b6b6ba7a9p-6)),
      .y = REAL(FN32(-0x1.cc6e2ap-6), FN64(-0x1.cc6e29ccd2643p-6), FN80(-0x1.cc6e29ccd2642bc2p-6),
                FN80M(-0x1.cc6e29ccd2642bc2p-6), FN128(-0x1.cc6e29ccd2642bc2989b6b6ba7a9p-6)) },
    { .x = REAL(FN32(0x1.3c8bbcp-2), FN64(0x1.3c8bbcbcd0a4ep-2), FN80(0x1.3c8bbcbcd0a4de16p-2),
                FN80M(0x1.3c8bbcbcd0a4de16p-2), FN128(0x1.3c8bbcbcd0a4de15c8ead9da0344p-2)),
      .y = REAL(FN32(0x1.3c8bbcp-2), FN64(0x1.3c8bbcbcd0a4ep-2), FN80(0x1.3c8bbcbcd0a4de16p-2),
                FN80M(0x1.3c8bbcbcd0a4de16p-2), FN128(0x1.3c8bbcbcd0a4de15c8ead9da0344p-2)) },
    { .x = REAL(FN32(-0x1.3c8bbcp-2), FN64(-0x1.3c8bbcbcd0a4ep-2), FN80(-0x1.3c8bbcbcd0a4de16p-2),
                FN80M(-0x1.3c8bbcbcd0a4de16p-2), FN128(-0x1.3c8bbcbcd0a4de15c8ead9da0344p-2)),
      .y = REAL(FN32(-0x1.3c8bbcp-2), FN64(-0x1.3c8bbcbcd0a4ep-2), FN80(-0x1.3c8bbcbcd0a4de16p-2),
                FN80M(-0x1.3c8bbcbcd0a4de16p-2), FN128(-0x1.3c8bbcbcd0a4de15c8ead9da0344p-2)) },
    { .x = REAL(FN32(0x1.b34024p+1), FN64(0x1.b34023839ee2bp+1), FN80(0x1.b34023839ee2b15ep+1),
                FN80M(0x1.b34023839ee2b15ep+1), FN128(0x1.b34023839ee2b15df442eb8bc47dp+1)),
      .y = REAL(FN32(0x1.b34024p+1), FN64(0x1.b34023839ee2bp+1), FN80(0x1.b34023839ee2b15ep+1),
                FN80M(0x1.b34023839ee2b15ep+1), FN128(0x1.b34023839ee2b15df442eb8bc47dp+1)) },
    { .x = REAL(FN32(-0x1.b34024p+1), FN64(-0x1.b34023839ee2bp+1), FN80(-0x1.b34023839ee2b15ep+1),
                FN80M(-0x1.b34023839ee2b15ep+1), FN128(-0x1.b34023839ee2b15df442eb8bc47dp+1)),
      .y = REAL(FN32(-0x1.b34024p+1), FN64(-0x1.b34023839ee2bp+1), FN80(-0x1.b34023839ee2b15ep+1),
                FN80M(-0x1.b34023839ee2b15ep+1), FN128(-0x1.b34023839ee2b15df442eb8bc47dp+1)) },
    { .x = REAL(FN32(0x1.2b3c18p+5), FN64(0x1.2b3c186a7d3bep+5), FN80(0x1.2b3c186a7d3bd9fp+5),
                FN80M(0x1.2b3c186a7d3bd9fp+5), FN128(0x1.2b3c186a7d3bd9f097ee01f01716p+5)),
      .y = REAL(FN32(0x1.2b3c18p+5), FN64(0x1.2b3c186a7d3bep+5), FN80(0x1.2b3c186a7d3bd9fp+5),
                FN80M(0x1.2b3c186a7d3bd9fp+5), FN128(0x1.2b3c186a7d3bd9f097ee01f01716p+5)) },
    { .x = REAL(FN32(-0x1.2b3c18p+5), FN64(-0x1.2b3c186a7d3bep+5), FN80(-0x1.2b3c186a7d3bd9fp+5),
                FN80M(-0x1.2b3c186a7d3bd9fp+5), FN128(-0x1.2b3c186a7d3bd9f097ee01f01716p+5)),
      .y = REAL(FN32(-0x1.2b3c18p+5), FN64(-0x1.2b3c186a7d3bep+5), FN80(-0x1.2b3c186a7d3bd9fp+5),
                FN80M(-0x1.2b3c186a7d3bd9fp+5), FN128(-0x1.2b3c186a7d3bd9f097ee01f01716p+5)) },
    { .x = REAL(FN32(0x1.9b72a2p+8), FN64(0x1.9b72a1926c325p+8), FN80(0x1.9b72a1926c324baap+8),
                FN80M(0x1.9b72a1926c324baap+8), FN128(0x1.9b72a1926c324baad0e742aa1fbep+8)),
      .y = REAL(FN32(0x1.9b72a2p+8), FN64(0x1.9b72a1926c325p+8), FN80(0x1.9b72a1926c324baap+8),
                FN80M(0x1.9b72a1926c324baap+8), FN128(0x1.9b72a1926c324baad0e742aa1fbep+8)) },
    { .x = REAL(FN32(-0x1.9b72a2p+8), FN64(-0x1.9b72a1926c325p+8), FN80(-0x1.9b72a1926c324baap+8),
                FN80M(-0x1.9b72a1926c324baap+8), FN128(-0x1.9b72a1926c324baad0e742aa1fbep+8)),
      .y = REAL(FN32(-0x1.9b72a2p+8), FN64(-0x1.9b72a1926c325p+8), FN80(-0x1.9b72a1926c324baap+8),
                FN80M(-0x1.9b72a1926c324baap+8), FN128(-0x1.9b72a1926c324baad0e742aa1fbep+8)) },
    { .x = REAL(FN32(0x1.1adedp+12), FN64(0x1.1adecf14aa629p+12), FN80(0x1.1adecf14aa629406p+12),
                FN80M(0x1.1adecf14aa629406p+12), FN128(0x1.1adecf14aa6294056f9efdd4f5d3p+12)),
      .y = REAL(FN32(0x1.1adedp+12), FN64(0x1.1adecf14aa629p+12), FN80(0x1.1adecf14aa629406p+12),
                FN80M(0x1.1adecf14aa629406p+12), FN128(0x1.1adecf14aa6294056f9efdd4f5d3p+12)) },
    { .x = REAL(FN32(-0x1.1adedp+12), FN64(-0x1.1adecf14aa629p+12), FN80(-0x1.1adecf14aa629406p+12),
                FN80M(-0x1.1adecf14aa629406p+12), FN128(-0x1.1adecf14aa6294056f9efdd4f5d3p+12)),
      .y = REAL(FN32(-0x1.1adedp+12), FN64(-0x1.1adecf14aa629p+12), FN80(-0x1.1adecf14aa629406p+12),
                FN80M(-0x1.1adecf14aa629406p+12), FN128(-0x1.1adecf14aa6294056f9efdd4f5d3p+12)) },
    { .x = REAL(FN32(0x1.84f25cp+15), FN64(0x1.84f25cbc6a479p+15), FN80(0x1.84f25cbc6a478b88p+15),
                FN80M(0x1.84f25cbc6a478b88p+15), FN128(0x1.84f25cbc6a478b87797a9d04d202p+15)),
      .y = REAL(FN32(0x1.84f25cp+15), FN64(0x1.84f25cbc6a479p+15), FN80(0x1.84f25cbc6a478b88p+15),
                FN80M(0x1.84f25cbc6a478b88p+15), FN128(0x1.84f25cbc6a478b87797a9d04d202p+15)) },
    { .x
      = REAL(FN32(-0x1.84f25cp+15), FN64(-0x1.84f25cbc6a479p+15), FN80(-0x1.84f25cbc6a478b88p+15),
             FN80M(-0x1.84f25cbc6a478b88p+15), FN128(-0x1.84f25cbc6a478b87797a9d04d202p+15)),
      .y
      = REAL(FN32(-0x1.84f25cp+15), FN64(-0x1.84f25cbc6a479p+15), FN80(-0x1.84f25cbc6a478b88p+15),
             FN80M(-0x1.84f25cbc6a478b88p+15), FN128(-0x1.84f25cbc6a478b87797a9d04d202p+15)) },
    { .x = REAL(FN32(0x1.0b66ap+19), FN64(0x1.0b669fc189113p+19), FN80(0x1.0b669fc189112feep+19),
                FN80M(0x1.0b669fc189112feep+19), FN128(0x1.0b669fc189112fed23844bf35061p+19)),
      .y = REAL(FN32(0x1.0b66ap+19), FN64(0x1.0b669fc189113p+19), FN80(0x1.0b669fc189112feep+19),
                FN80M(0x1.0b669fc189112feep+19), FN128(0x1.0b669fc189112fed23844bf35061p+19)) },
    { .x = REAL(FN32(-0x1.0b66ap+19), FN64(-0x1.0b669fc189113p+19), FN80(-0x1.0b669fc189112feep+19),
                FN80M(-0x1.0b669fc189112feep+19), FN128(-0x1.0b669fc189112fed23844bf35061p+19)),
      .y = REAL(FN32(-0x1.0b66ap+19), FN64(-0x1.0b669fc189113p+19), FN80(-0x1.0b669fc189112feep+19),
                FN80M(-0x1.0b669fc189112feep+19), FN128(-0x1.0b669fc189112fed23844bf35061p+19)) },
    { .x = REAL(FN32(0x1.6fad1cp+22), FN64(0x1.6fad1baa1c77ap+22), FN80(0x1.6fad1baa1c77a1e6p+22),
                FN80M(0x1.6fad1baa1c77a1e6p+22), FN128(0x1.6fad1baa1c77a1e610d5e86e8e86p+22)),
      .y = REAL(FN32(0x1.6fad1cp+22), FN64(0x1.6fad1baa1c77ap+22), FN80(0x1.6fad1baa1c77a1e6p+22),
                FN80M(0x1.6fad1baa1c77a1e6p+22), FN128(0x1.6fad1baa1c77a1e610d5e86e8e86p+22)) },
    { .x
      = REAL(FN32(-0x1.6fad1cp+22), FN64(-0x1.6fad1baa1c77ap+22), FN80(-0x1.6fad1baa1c77a1e6p+22),
             FN80M(-0x1.6fad1baa1c77a1e6p+22), FN128(-0x1.6fad1baa1c77a1e610d5e86e8e86p+22)),
      .y
      = REAL(FN32(-0x1.6fad1cp+22), FN64(-0x1.6fad1baa1c77ap+22), FN80(-0x1.6fad1baa1c77a1e6p+22),
             FN80M(-0x1.6fad1baa1c77a1e6p+22), FN128(-0x1.6fad1baa1c77a1e610d5e86e8e86p+22)) },
    { .x = REAL(FN32(0x1.f98e06p+25), FN64(0x1.f98e0609e7248p+25), FN80(0x1.f98e0609e7247e9cp+25),
                FN80M(0x1.f98e0609e7247e9cp+25), FN128(0x1.f98e0609e7247e9c57261f9803f8p+25)),
      .y = REAL(FN32(0x1.f98e06p+25), FN64(0x1.f98e0609e7248p+25), FN80(0x1.f98e0609e7247e9cp+25),
                FN80M(0x1.f98e0609e7247e9cp+25), FN128(0x1.f98e0609e7247e9c57261f9803f8p+25)) },
    { .x
      = REAL(FN32(-0x1.f98e06p+25), FN64(-0x1.f98e0609e7248p+25), FN80(-0x1.f98e0609e7247e9cp+25),
             FN80M(-0x1.f98e0609e7247e9cp+25), FN128(-0x1.f98e0609e7247e9c57261f9803f8p+25)),
      .y
      = REAL(FN32(-0x1.f98e06p+25), FN64(-0x1.f98e0609e7248p+25), FN80(-0x1.f98e0609e7247e9cp+25),
             FN80M(-0x1.f98e0609e7247e9cp+25), FN128(-0x1.f98e0609e7247e9c57261f9803f8p+25)) },
    { .x = REAL(FN32(0x1.5b91a4p+29), FN64(0x1.5b91a426cee91p+29), FN80(0x1.5b91a426cee9170cp+29),
                FN80M(0x1.5b91a426cee9170cp+29), FN128(0x1.5b91a426cee9170b7bea35b882bbp+29)),
      .y = REAL(FN32(0x1.5b91a4p+29), FN64(0x1.5b91a426cee91p+29), FN80(0x1.5b91a426cee9170cp+29),
                FN80M(0x1.5b91a426cee9170cp+29), FN128(0x1.5b91a426cee9170b7bea35b882bbp+29)) },
    { .x
      = REAL(FN32(-0x1.5b91a4p+29), FN64(-0x1.5b91a426cee91p+29), FN80(-0x1.5b91a426cee9170cp+29),
             FN80M(-0x1.5b91a426cee9170cp+29), FN128(-0x1.5b91a426cee9170b7bea35b882bbp+29)),
      .y
      = REAL(FN32(-0x1.5b91a4p+29), FN64(-0x1.5b91a426cee91p+29), FN80(-0x1.5b91a426cee9170cp+29),
             FN80M(-0x1.5b91a426cee9170cp+29), FN128(-0x1.5b91a426cee9170b7bea35b882bbp+29)) },
    { .x = REAL(FN32(0x1.dde842p+32), FN64(0x1.dde841b55c808p+32), FN80(0x1.dde841b55c807fbp+32),
                FN80M(0x1.dde841b55c807fbp+32), FN128(0x1.dde841b55c807fafca6209ddb3c1p+32)),
      .y = REAL(FN32(0x1.dde842p+32), FN64(0x1.dde841b55c808p+32), FN80(0x1.dde841b55c807fbp+32),
                FN80M(0x1.dde841b55c807fbp+32), FN128(0x1.dde841b55c807fafca6209ddb3c1p+32)) },
    { .x = REAL(FN32(-0x1.dde842p+32), FN64(-0x1.dde841b55c808p+32), FN80(-0x1.dde841b55c807fbp+32),
                FN80M(-0x1.dde841b55c807fbp+32), FN128(-0x1.dde841b55c807fafca6209ddb3c1p+32)),
      .y = REAL(FN32(-0x1.dde842p+32), FN64(-0x1.dde841b55c808p+32), FN80(-0x1.dde841b55c807fbp+32),
                FN80M(-0x1.dde841b55c807fbp+32), FN128(-0x1.dde841b55c807fafca6209ddb3c1p+32)) },
    { .x = REAL(FN32(0x1.488faep+36), FN64(0x1.488fad2caf985p+36), FN80(0x1.488fad2caf9857c8p+36),
                FN80M(0x1.488fad2caf9857c8p+36), FN128(0x1.488fad2caf9857c8db2366c86b94p+36)),
      .y = REAL(FN32(0x1.488faep+36), FN64(0x1.488fad2caf985p+36), FN80(0x1.488fad2caf9857c8p+36),
                FN80M(0x1.488fad2caf9857c8p+36), FN128(0x1.488fad2caf9857c8db2366c86b94p+36)) },
    { .x
      = REAL(FN32(-0x1.488faep+36), FN64(-0x1.488fad2caf985p+36), FN80(-0x1.488fad2caf9857c8p+36),
             FN80M(-0x1.488fad2caf9857c8p+36), FN128(-0x1.488fad2caf9857c8db2366c86b94p+36)),
      .y
      = REAL(FN32(-0x1.488faep+36), FN64(-0x1.488fad2caf985p+36), FN80(-0x1.488fad2caf9857c8p+36),
             FN80M(-0x1.488fad2caf9857c8p+36), FN128(-0x1.488fad2caf9857c8db2366c86b94p+36)) },
    { .x = REAL(FN32(0x1.c3c58ep+39), FN64(0x1.c3c58e1d71718p+39), FN80(0x1.c3c58e1d717178b4p+39),
                FN80M(0x1.c3c58e1d717178b4p+39), FN128(0x1.c3c58e1d717178b42d50ad5393ecp+39)),
      .y = REAL(FN32(0x1.c3c58ep+39), FN64(0x1.c3c58e1d71718p+39), FN80(0x1.c3c58e1d717178b4p+39),
                FN80M(0x1.c3c58e1d717178b4p+39), FN128(0x1.c3c58e1d717178b42d50ad5393ecp+39)) },
    { .x
      = REAL(FN32(-0x1.c3c58ep+39), FN64(-0x1.c3c58e1d71718p+39), FN80(-0x1.c3c58e1d717178b4p+39),
             FN80M(-0x1.c3c58e1d717178b4p+39), FN128(-0x1.c3c58e1d717178b42d50ad5393ecp+39)),
      .y
      = REAL(FN32(-0x1.c3c58ep+39), FN64(-0x1.c3c58e1d71718p+39), FN80(-0x1.c3c58e1d717178b4p+39),
             FN80M(-0x1.c3c58e1d717178b4p+39), FN128(-0x1.c3c58e1d717178b42d50ad5393ecp+39)) },
    { .x = REAL(FN32(0x1.3697d2p+43), FN64(0x1.3697d1b43dfep+43), FN80(0x1.3697d1b43dfe02fcp+43),
                FN80M(0x1.3697d1b43dfe02fcp+43), FN128(0x1.3697d1b43dfe02fbdf27772975b2p+43)),
      .y = REAL(FN32(0x1.3697d2p+43), FN64(0x1.3697d1b43dfep+43), FN80(0x1.3697d1b43dfe02fcp+43),
                FN80M(0x1.3697d1b43dfe02fcp+43), FN128(0x1.3697d1b43dfe02fbdf27772975b2p+43)) },
    { .x = REAL(FN32(-0x1.3697d2p+43), FN64(-0x1.3697d1b43dfep+43), FN80(-0x1.3697d1b43dfe02fcp+43),
                FN80M(-0x1.3697d1b43dfe02fcp+43), FN128(-0x1.3697d1b43dfe02fbdf27772975b2p+43)),
      .y = REAL(FN32(-0x1.3697d2p+43), FN64(-0x1.3697d1b43dfep+43), FN80(-0x1.3697d1b43dfe02fcp+43),
                FN80M(-0x1.3697d1b43dfe02fcp+43), FN128(-0x1.3697d1b43dfe02fbdf27772975b2p+43)) },
    { .x = REAL(FN32(0x1.ab10cp+46), FN64(0x1.ab10c057d53d4p+46), FN80(0x1.ab10c057d53d441ap+46),
                FN80M(0x1.ab10c057d53d441ap+46), FN128(0x1.ab10c057d53d441a52d643d901d5p+46)),
      .y = REAL(FN32(0x1.ab10cp+46), FN64(0x1.ab10c057d53d4p+46), FN80(0x1.ab10c057d53d441ap+46),
                FN80M(0x1.ab10c057d53d441ap+46), FN128(0x1.ab10c057d53d441a52d643d901d5p+46)) },
    { .x = REAL(FN32(-0x1.ab10cp+46), FN64(-0x1.ab10c057d53d4p+46), FN80(-0x1.ab10c057d53d441ap+46),
                FN80M(-0x1.ab10c057d53d441ap+46), FN128(-0x1.ab10c057d53d441a52d643d901d5p+46)),
      .y = REAL(FN32(-0x1.ab10cp+46), FN64(-0x1.ab10c057d53d4p+46), FN80(-0x1.ab10c057d53d441ap+46),
                FN80M(-0x1.ab10c057d53d441ap+46), FN128(-0x1.ab10c057d53d441a52d643d901d5p+46)) },
    { .x = REAL(FN32(0x1.259b84p+50), FN64(0x1.259b843c629a2p+50), FN80(0x1.259b843c629a1ed2p+50),
                FN80M(0x1.259b843c629a1ed2p+50), FN128(0x1.259b843c629a1ed218f34ea53143p+50)),
      .y = REAL(FN32(0x1.259b84p+50), FN64(0x1.259b843c629a2p+50), FN80(0x1.259b843c629a1ed2p+50),
                FN80M(0x1.259b843c629a1ed2p+50), FN128(0x1.259b843c629a1ed218f34ea53143p+50)) },
    { .x
      = REAL(FN32(-0x1.259b84p+50), FN64(-0x1.259b843c629a2p+50), FN80(-0x1.259b843c629a1ed2p+50),
             FN80M(-0x1.259b843c629a1ed2p+50), FN128(-0x1.259b843c629a1ed218f34ea53143p+50)),
      .y
      = REAL(FN32(-0x1.259b84p+50), FN64(-0x1.259b843c629a2p+50), FN80(-0x1.259b843c629a1ed2p+50),
             FN80M(-0x1.259b843c629a1ed2p+50), FN128(-0x1.259b843c629a1ed218f34ea53143p+50)) },
    { .x = REAL(FN32(0x1.93b5d6p+53), FN64(0x1.93b5d5d30793fp+53), FN80(0x1.93b5d5d30793ea6p+53),
                FN80M(0x1.93b5d5d30793ea6p+53), FN128(0x1.93b5d5d30793ea60e24e8c2323bcp+53)),
      .y = REAL(FN32(0x1.93b5d6p+53), FN64(0x1.93b5d5d30793fp+53), FN80(0x1.93b5d5d30793ea6p+53),
                FN80M(0x1.93b5d5d30793ea6p+53), FN128(0x1.93b5d5d30793ea60e24e8c2323bcp+53)) },
    { .x = REAL(FN32(-0x1.93b5d6p+53), FN64(-0x1.93b5d5d30793fp+53), FN80(-0x1.93b5d5d30793ea6p+53),
                FN80M(-0x1.93b5d5d30793ea6p+53), FN128(-0x1.93b5d5d30793ea60e24e8c2323bcp+53)),
      .y = REAL(FN32(-0x1.93b5d6p+53), FN64(-0x1.93b5d5d30793fp+53), FN80(-0x1.93b5d5d30793ea6p+53),
                FN80M(-0x1.93b5d5d30793ea6p+53), FN128(-0x1.93b5d5d30793ea60e24e8c2323bcp+53)) },
    { .x = REAL(FN32(0x1.158d04p+57), FN64(0x1.158d03011535bp+57), FN80(0x1.158d03011535b122p+57),
                FN80M(0x1.158d03011535b122p+57), FN128(0x1.158d03011535b1229b9600582891p+57)),
      .y = REAL(FN32(0x1.158d04p+57), FN64(0x1.158d03011535bp+57), FN80(0x1.158d03011535b122p+57),
                FN80M(0x1.158d03011535b122p+57), FN128(0x1.158d03011535b1229b9600582891p+57)) },
    { .x
      = REAL(FN32(-0x1.158d04p+57), FN64(-0x1.158d03011535bp+57), FN80(-0x1.158d03011535b122p+57),
             FN80M(-0x1.158d03011535b122p+57), FN128(-0x1.158d03011535b1229b9600582891p+57)),
      .y
      = REAL(FN32(-0x1.158d04p+57), FN64(-0x1.158d03011535bp+57), FN80(-0x1.158d03011535b122p+57),
             FN80M(-0x1.158d03011535b122p+57), FN128(-0x1.158d03011535b1229b9600582891p+57)) },
    { .x = REAL(FN32(0x1.7da1e4p+60), FN64(0x1.7da1e4217d29dp+60), FN80(0x1.7da1e4217d29d39p+60),
                FN80M(0x1.7da1e4217d29d39p+60), FN128(0x1.7da1e4217d29d38f95ee407937c7p+60)),
      .y = REAL(FN32(0x1.7da1e4p+60), FN64(0x1.7da1e4217d29dp+60), FN80(0x1.7da1e4217d29d39p+60),
                FN80M(0x1.7da1e4217d29d39p+60), FN128(0x1.7da1e4217d29d38f95ee407937c7p+60)) },
    { .x = REAL(FN32(-0x1.7da1e4p+60), FN64(-0x1.7da1e4217d29dp+60), FN80(-0x1.7da1e4217d29d39p+60),
                FN80M(-0x1.7da1e4217d29d39p+60), FN128(-0x1.7da1e4217d29d38f95ee407937c7p+60)),
      .y = REAL(FN32(-0x1.7da1e4p+60), FN64(-0x1.7da1e4217d29dp+60), FN80(-0x1.7da1e4217d29d39p+60),
                FN80M(-0x1.7da1e4217d29d39p+60), FN128(-0x1.7da1e4217d29d38f95ee407937c7p+60)) },
    { .x = REAL(FN32(0x1.065f4cp+64), FN64(0x1.065f4cd7060ccp+64), FN80(0x1.065f4cd7060cc172p+64),
                FN80M(0x1.065f4cd7060cc172p+64), FN128(0x1.065f4cd7060cc172b713cc535659p+64)),
      .y = REAL(FN32(0x1.065f4cp+64), FN64(0x1.065f4cd7060ccp+64), FN80(0x1.065f4cd7060cc172p+64),
                FN80M(0x1.065f4cd7060cc172p+64), FN128(0x1.065f4cd7060cc172b713cc535659p+64)) },
    { .x
      = REAL(FN32(-0x1.065f4cp+64), FN64(-0x1.065f4cd7060ccp+64), FN80(-0x1.065f4cd7060cc172p+64),
             FN80M(-0x1.065f4cd7060cc172p+64), FN128(-0x1.065f4cd7060cc172b713cc535659p+64)),
      .y
      = REAL(FN32(-0x1.065f4cp+64), FN64(-0x1.065f4cd7060ccp+64), FN80(-0x1.065f4cd7060cc172p+64),
             FN80M(-0x1.065f4cd7060cc172p+64), FN128(-0x1.065f4cd7060cc172b713cc535659p+64)) },
    { .x = REAL(FN32(0x1.68c30ap+67), FN64(0x1.68c309a7a8519p+67), FN80(0x1.68c309a7a85189fep+67),
                FN80M(0x1.68c309a7a85189fep+67), FN128(0x1.68c309a7a85189fdbbbb38f296bap+67)),
      .y = REAL(FN32(0x1.68c30ap+67), FN64(0x1.68c309a7a8519p+67), FN80(0x1.68c309a7a85189fep+67),
                FN80M(0x1.68c309a7a85189fep+67), FN128(0x1.68c309a7a85189fdbbbb38f296bap+67)) },
    { .x
      = REAL(FN32(-0x1.68c30ap+67), FN64(-0x1.68c309a7a8519p+67), FN80(-0x1.68c309a7a85189fep+67),
             FN80M(-0x1.68c309a7a85189fep+67), FN128(-0x1.68c309a7a85189fdbbbb38f296bap+67)),
      .y
      = REAL(FN32(-0x1.68c30ap+67), FN64(-0x1.68c309a7a8519p+67), FN80(-0x1.68c309a7a85189fep+67),
             FN80M(-0x1.68c309a7a85189fep+67), FN128(-0x1.68c309a7a85189fdbbbb38f296bap+67)) },
    { .x = REAL(FN32(0x1.f00c2ep+70), FN64(0x1.f00c2d4687702p+70), FN80(0x1.f00c2d4687701dbcp+70),
                FN80M(0x1.f00c2d4687701dbcp+70), FN128(0x1.f00c2d4687701dbce2216e4d8f4p+70)),
      .y = REAL(FN32(0x1.f00c2ep+70), FN64(0x1.f00c2d4687702p+70), FN80(0x1.f00c2d4687701dbcp+70),
                FN80M(0x1.f00c2d4687701dbcp+70), FN128(0x1.f00c2d4687701dbce2216e4d8f4p+70)) },
    { .x
      = REAL(FN32(-0x1.f00c2ep+70), FN64(-0x1.f00c2d4687702p+70), FN80(-0x1.f00c2d4687701dbcp+70),
             FN80M(-0x1.f00c2d4687701dbcp+70), FN128(-0x1.f00c2d4687701dbce2216e4d8f4p+70)),
      .y
      = REAL(FN32(-0x1.f00c2ep+70), FN64(-0x1.f00c2d4687702p+70), FN80(-0x1.f00c2d4687701dbcp+70),
             FN80M(-0x1.f00c2d4687701dbcp+70), FN128(-0x1.f00c2d4687701dbce2216e4d8f4p+70)) },
    { .x = REAL(FN32(0x1.55086p+74), FN64(0x1.55085f207d1d1p+74), FN80(0x1.55085f207d1d1472p+74),
                FN80M(0x1.55085f207d1d1472p+74), FN128(0x1.55085f207d1d1471db76fbd5527cp+74)),
      .y = REAL(FN32(0x1.55086p+74), FN64(0x1.55085f207d1d1p+74), FN80(0x1.55085f207d1d1472p+74),
                FN80M(0x1.55085f207d1d1472p+74), FN128(0x1.55085f207d1d1471db76fbd5527cp+74)) },
    { .x = REAL(FN32(-0x1.55086p+74), FN64(-0x1.55085f207d1d1p+74), FN80(-0x1.55085f207d1d1472p+74),
                FN80M(-0x1.55085f207d1d1472p+74), FN128(-0x1.55085f207d1d1471db76fbd5527cp+74)),
      .y = REAL(FN32(-0x1.55086p+74), FN64(-0x1.55085f207d1d1p+74), FN80(-0x1.55085f207d1d1472p+74),
                FN80M(-0x1.55085f207d1d1472p+74), FN128(-0x1.55085f207d1d1471db76fbd5527cp+74)) },
    { .x = REAL(FN32(0x1.d4eb82p+77), FN64(0x1.d4eb82ccac08p+77), FN80(0x1.d4eb82ccac07fc1cp+77),
                FN80M(0x1.d4eb82ccac07fc1cp+77), FN128(0x1.d4eb82ccac07fc1c8dc39a45516bp+77)),
      .y = REAL(FN32(0x1.d4eb82p+77), FN64(0x1.d4eb82ccac08p+77), FN80(0x1.d4eb82ccac07fc1cp+77),
                FN80M(0x1.d4eb82ccac07fc1cp+77), FN128(0x1.d4eb82ccac07fc1c8dc39a45516bp+77)) },
    { .x = REAL(FN32(-0x1.d4eb82p+77), FN64(-0x1.d4eb82ccac08p+77), FN80(-0x1.d4eb82ccac07fc1cp+77),
                FN80M(-0x1.d4eb82ccac07fc1cp+77), FN128(-0x1.d4eb82ccac07fc1c8dc39a45516bp+77)),
      .y = REAL(FN32(-0x1.d4eb82p+77), FN64(-0x1.d4eb82ccac08p+77), FN80(-0x1.d4eb82ccac07fc1cp+77),
                FN80M(-0x1.d4eb82ccac07fc1cp+77), FN128(-0x1.d4eb82ccac07fc1c8dc39a45516bp+77)) },
    { .x = REAL(FN32(0x1.4261eap+81), FN64(0x1.4261e9ecb6458p+81), FN80(0x1.4261e9ecb6457d54p+81),
                FN80M(0x1.4261e9ecb6457d54p+81), FN128(0x1.4261e9ecb6457d53a1767a0fa7f9p+81)),
      .y = REAL(FN32(0x1.4261eap+81), FN64(0x1.4261e9ecb6458p+81), FN80(0x1.4261e9ecb6457d54p+81),
                FN80M(0x1.4261e9ecb6457d54p+81), FN128(0x1.4261e9ecb6457d53a1767a0fa7f9p+81)) },
    { .x
      = REAL(FN32(-0x1.4261eap+81), FN64(-0x1.4261e9ecb6458p+81), FN80(-0x1.4261e9ecb6457d54p+81),
             FN80M(-0x1.4261e9ecb6457d54p+81), FN128(-0x1.4261e9ecb6457d53a1767a0fa7f9p+81)),
      .y
      = REAL(FN32(-0x1.4261eap+81), FN64(-0x1.4261e9ecb6458p+81), FN80(-0x1.4261e9ecb6457d54p+81),
             FN80M(-0x1.4261e9ecb6457d54p+81), FN128(-0x1.4261e9ecb6457d53a1767a0fa7f9p+81)) },
    { .x = REAL(FN32(0x1.bb46a2p+84), FN64(0x1.bb46a1a57a9f9p+84), FN80(0x1.bb46a1a57a9f8c52p+84),
                FN80M(0x1.bb46a1a57a9f8c52p+84), FN128(0x1.bb46a1a57a9f8c52fe02e7d586f7p+84)),
      .y = REAL(FN32(0x1.bb46a2p+84), FN64(0x1.bb46a1a57a9f9p+84), FN80(0x1.bb46a1a57a9f8c52p+84),
                FN80M(0x1.bb46a1a57a9f8c52p+84), FN128(0x1.bb46a1a57a9f8c52fe02e7d586f7p+84)) },
    { .x
      = REAL(FN32(-0x1.bb46a2p+84), FN64(-0x1.bb46a1a57a9f9p+84), FN80(-0x1.bb46a1a57a9f8c52p+84),
             FN80M(-0x1.bb46a1a57a9f8c52p+84), FN128(-0x1.bb46a1a57a9f8c52fe02e7d586f7p+84)),
      .y
      = REAL(FN32(-0x1.bb46a2p+84), FN64(-0x1.bb46a1a57a9f9p+84), FN80(-0x1.bb46a1a57a9f8c52p+84),
             FN80M(-0x1.bb46a1a57a9f8c52p+84), FN128(-0x1.bb46a1a57a9f8c52fe02e7d586f7p+84)) },
    { .x = REAL(FN32(0x1.30c09p+88), FN64(0x1.30c08f21c44dbp+88), FN80(0x1.30c08f21c44db07ap+88),
                FN80M(0x1.30c08f21c44db07ap+88), FN128(0x1.30c08f21c44db0790ea1ff62cccap+88)),
      .y = REAL(FN32(0x1.30c09p+88), FN64(0x1.30c08f21c44dbp+88), FN80(0x1.30c08f21c44db07ap+88),
                FN80M(0x1.30c08f21c44db07ap+88), FN128(0x1.30c08f21c44db0790ea1ff62cccap+88)) },
    { .x = REAL(FN32(-0x1.30c09p+88), FN64(-0x1.30c08f21c44dbp+88), FN80(-0x1.30c08f21c44db07ap+88),
                FN80M(-0x1.30c08f21c44db07ap+88), FN128(-0x1.30c08f21c44db0790ea1ff62cccap+88)),
      .y = REAL(FN32(-0x1.30c09p+88), FN64(-0x1.30c08f21c44dbp+88), FN80(-0x1.30c08f21c44db07ap+88),
                FN80M(-0x1.30c08f21c44db07ap+88), FN128(-0x1.30c08f21c44db0790ea1ff62cccap+88)) },
    { .x = REAL(FN32(0x1.a308c4p+91), FN64(0x1.a308c4ce6deadp+91), FN80(0x1.a308c4ce6dead2a6p+91),
                FN80M(0x1.a308c4ce6dead2a6p+91), FN128(0x1.a308c4ce6dead2a6741ebf27d995p+91)),
      .y = REAL(FN32(0x1.a308c4p+91), FN64(0x1.a308c4ce6deadp+91), FN80(0x1.a308c4ce6dead2a6p+91),
                FN80M(0x1.a308c4ce6dead2a6p+91), FN128(0x1.a308c4ce6dead2a6741ebf27d995p+91)) },
    { .x
      = REAL(FN32(-0x1.a308c4p+91), FN64(-0x1.a308c4ce6deadp+91), FN80(-0x1.a308c4ce6dead2a6p+91),
             FN80M(-0x1.a308c4ce6dead2a6p+91), FN128(-0x1.a308c4ce6dead2a6741ebf27d995p+91)),
      .y
      = REAL(FN32(-0x1.a308c4p+91), FN64(-0x1.a308c4ce6deadp+91), FN80(-0x1.a308c4ce6dead2a6p+91),
             FN80M(-0x1.a308c4ce6dead2a6p+91), FN128(-0x1.a308c4ce6dead2a6741ebf27d995p+91)) },
    { .x = REAL(FN32(0x1.201608p+95), FN64(0x1.2016074deb917p+95), FN80(0x1.2016074deb9170d2p+95),
                FN80M(0x1.2016074deb9170d2p+95), FN128(0x1.2016074deb9170d26fd5236b6597p+95)),
      .y = REAL(FN32(0x1.201608p+95), FN64(0x1.2016074deb917p+95), FN80(0x1.2016074deb9170d2p+95),
                FN80M(0x1.2016074deb9170d2p+95), FN128(0x1.2016074deb9170d26fd5236b6597p+95)) },
    { .x
      = REAL(FN32(-0x1.201608p+95), FN64(-0x1.2016074deb917p+95), FN80(-0x1.2016074deb9170d2p+95),
             FN80M(-0x1.2016074deb9170d2p+95), FN128(-0x1.2016074deb9170d26fd5236b6597p+95)),
      .y
      = REAL(FN32(-0x1.201608p+95), FN64(-0x1.2016074deb917p+95), FN80(-0x1.2016074deb9170d2p+95),
             FN80M(-0x1.2016074deb9170d2p+95), FN128(-0x1.2016074deb9170d26fd5236b6597p+95)) },
    { .x = REAL(FN32(0x1.8c1e4ap+98), FN64(0x1.8c1e4a0b23e8p+98), FN80(0x1.8c1e4a0b23e7fb22p+98),
                FN80M(0x1.8c1e4a0b23e7fb22p+98), FN128(0x1.8c1e4a0b23e7fb2159c510b3abafp+98)),
      .y = REAL(FN32(0x1.8c1e4ap+98), FN64(0x1.8c1e4a0b23e8p+98), FN80(0x1.8c1e4a0b23e7fb22p+98),
                FN80M(0x1.8c1e4a0b23e7fb22p+98), FN128(0x1.8c1e4a0b23e7fb2159c510b3abafp+98)) },
    { .x = REAL(FN32(-0x1.8c1e4ap+98), FN64(-0x1.8c1e4a0b23e8p+98), FN80(-0x1.8c1e4a0b23e7fb22p+98),
                FN80M(-0x1.8c1e4a0b23e7fb22p+98), FN128(-0x1.8c1e4a0b23e7fb2159c510b3abafp+98)),
      .y = REAL(FN32(-0x1.8c1e4ap+98), FN64(-0x1.8c1e4a0b23e8p+98), FN80(-0x1.8c1e4a0b23e7fb22p+98),
                FN80M(-0x1.8c1e4a0b23e7fb22p+98), FN128(-0x1.8c1e4a0b23e7fb2159c510b3abafp+98)) },
    { .x
      = REAL(FN32(0x1.1054d2p+102), FN64(0x1.1054d2e7a8af8p+102), FN80(0x1.1054d2e7a8af7ca6p+102),
             FN80M(0x1.1054d2e7a8af7ca6p+102), FN128(0x1.1054d2e7a8af7ca6edb77b7b8608p+102)),
      .y
      = REAL(FN32(0x1.1054d2p+102), FN64(0x1.1054d2e7a8af8p+102), FN80(0x1.1054d2e7a8af7ca6p+102),
             FN80M(0x1.1054d2e7a8af7ca6p+102), FN128(0x1.1054d2e7a8af7ca6edb77b7b8608p+102)) },
    { .x = REAL(FN32(-0x1.1054d2p+102), FN64(-0x1.1054d2e7a8af8p+102),
                FN80(-0x1.1054d2e7a8af7ca6p+102), FN80M(-0x1.1054d2e7a8af7ca6p+102),
                FN128(-0x1.1054d2e7a8af7ca6edb77b7b8608p+102)),
      .y = REAL(FN32(-0x1.1054d2p+102), FN64(-0x1.1054d2e7a8af8p+102),
                FN80(-0x1.1054d2e7a8af7ca6p+102), FN80M(-0x1.1054d2e7a8af7ca6p+102),
                FN128(-0x1.1054d2e7a8af7ca6edb77b7b8608p+102)) },
    { .x
      = REAL(FN32(0x1.7674a2p+105), FN64(0x1.7674a1fe87f15p+105), FN80(0x1.7674a1fe87f14b66p+105),
             FN80M(0x1.7674a1fe87f14b66p+105), FN128(0x1.7674a1fe87f14b6586dc49c9d84cp+105)),
      .y
      = REAL(FN32(0x1.7674a2p+105), FN64(0x1.7674a1fe87f15p+105), FN80(0x1.7674a1fe87f14b66p+105),
             FN80M(0x1.7674a1fe87f14b66p+105), FN128(0x1.7674a1fe87f14b6586dc49c9d84cp+105)) },
    { .x = REAL(FN32(-0x1.7674a2p+105), FN64(-0x1.7674a1fe87f15p+105),
                FN80(-0x1.7674a1fe87f14b66p+105), FN80M(-0x1.7674a1fe87f14b66p+105),
                FN128(-0x1.7674a1fe87f14b6586dc49c9d84cp+105)),
      .y = REAL(FN32(-0x1.7674a2p+105), FN64(-0x1.7674a1fe87f15p+105),
                FN80(-0x1.7674a1fe87f14b66p+105), FN80M(-0x1.7674a1fe87f14b66p+105),
                FN128(-0x1.7674a1fe87f14b6586dc49c9d84cp+105)) },
    { .x = REAL(FN32(0x1.01703p+109), FN64(0x1.01702f5efd75ep+109), FN80(0x1.01702f5efd75e3d6p+109),
                FN80M(0x1.01702f5efd75e3d6p+109), FN128(0x1.01702f5efd75e3d5ccb772bac4b4p+109)),
      .y = REAL(FN32(0x1.01703p+109), FN64(0x1.01702f5efd75ep+109), FN80(0x1.01702f5efd75e3d6p+109),
                FN80M(0x1.01702f5efd75e3d6p+109), FN128(0x1.01702f5efd75e3d5ccb772bac4b4p+109)) },
    { .x
      = REAL(FN32(-0x1.01703p+109), FN64(-0x1.01702f5efd75ep+109), FN80(-0x1.01702f5efd75e3d6p+109),
             FN80M(-0x1.01702f5efd75e3d6p+109), FN128(-0x1.01702f5efd75e3d5ccb772bac4b4p+109)),
      .y
      = REAL(FN32(-0x1.01703p+109), FN64(-0x1.01702f5efd75ep+109), FN80(-0x1.01702f5efd75e3d6p+109),
             FN80M(-0x1.01702f5efd75e3d6p+109), FN128(-0x1.01702f5efd75e3d5ccb772bac4b4p+109)) },
    { .x
      = REAL(FN32(0x1.61fa42p+112), FN64(0x1.61fa41229c822p+112), FN80(0x1.61fa41229c821946p+112),
             FN80M(0x1.61fa41229c821946p+112), FN128(0x1.61fa41229c821945f97c3dc0ce77p+112)),
      .y
      = REAL(FN32(0x1.61fa42p+112), FN64(0x1.61fa41229c822p+112), FN80(0x1.61fa41229c821946p+112),
             FN80M(0x1.61fa41229c821946p+112), FN128(0x1.61fa41229c821945f97c3dc0ce77p+112)) },
    { .x = REAL(FN32(-0x1.61fa42p+112), FN64(-0x1.61fa41229c822p+112),
                FN80(-0x1.61fa41229c821946p+112), FN80M(-0x1.61fa41229c821946p+112),
                FN128(-0x1.61fa41229c821945f97c3dc0ce77p+112)),
      .y = REAL(FN32(-0x1.61fa42p+112), FN64(-0x1.61fa41229c822p+112),
                FN80(-0x1.61fa41229c821946p+112), FN80M(-0x1.61fa41229c821946p+112),
                FN128(-0x1.61fa41229c821945f97c3dc0ce77p+112)) },
    { .x = REAL(FN32(0x1.e6b81ap+115), FN64(0x1.e6b8198f9732ep+115), FN80(0x1.e6b8198f9732e2cp+115),
                FN80M(0x1.e6b8198f9732e2cp+115), FN128(0x1.e6b8198f9732e2c0370ad4e91be4p+115)),
      .y = REAL(FN32(0x1.e6b81ap+115), FN64(0x1.e6b8198f9732ep+115), FN80(0x1.e6b8198f9732e2cp+115),
                FN80M(0x1.e6b8198f9732e2cp+115), FN128(0x1.e6b8198f9732e2c0370ad4e91be4p+115)) },
    { .x
      = REAL(FN32(-0x1.e6b81ap+115), FN64(-0x1.e6b8198f9732ep+115), FN80(-0x1.e6b8198f9732e2cp+115),
             FN80M(-0x1.e6b8198f9732e2cp+115), FN128(-0x1.e6b8198f9732e2c0370ad4e91be4p+115)),
      .y
      = REAL(FN32(-0x1.e6b81ap+115), FN64(-0x1.e6b8198f9732ep+115), FN80(-0x1.e6b8198f9732e2cp+115),
             FN80M(-0x1.e6b8198f9732e2cp+115), FN128(-0x1.e6b8198f9732e2c0370ad4e91be4p+115)) },
    { .x = REAL(FN32(0x1.4e9e92p+119), FN64(0x1.4e9e9192b7f3p+119), FN80(0x1.4e9e9192b7f2fbe4p+119),
                FN80M(0x1.4e9e9192b7f2fbe4p+119), FN128(0x1.4e9e9192b7f2fbe425d77260432dp+119)),
      .y = REAL(FN32(0x1.4e9e92p+119), FN64(0x1.4e9e9192b7f3p+119), FN80(0x1.4e9e9192b7f2fbe4p+119),
                FN80M(0x1.4e9e9192b7f2fbe4p+119), FN128(0x1.4e9e9192b7f2fbe425d77260432dp+119)) },
    { .x
      = REAL(FN32(-0x1.4e9e92p+119), FN64(-0x1.4e9e9192b7f3p+119), FN80(-0x1.4e9e9192b7f2fbe4p+119),
             FN80M(-0x1.4e9e9192b7f2fbe4p+119), FN128(-0x1.4e9e9192b7f2fbe425d77260432dp+119)),
      .y
      = REAL(FN32(-0x1.4e9e92p+119), FN64(-0x1.4e9e9192b7f3p+119), FN80(-0x1.4e9e9192b7f2fbe4p+119),
             FN80M(-0x1.4e9e9192b7f2fbe4p+119), FN128(-0x1.4e9e9192b7f2fbe425d77260432dp+119)) },
    { .x
      = REAL(FN32(0x1.cc1a08p+122), FN64(0x1.cc1a0829bcee2p+122), FN80(0x1.cc1a0829bcee1a5ap+122),
             FN80M(0x1.cc1a0829bcee1a5ap+122), FN128(0x1.cc1a0829bcee1a59b4083d445c5ep+122)),
      .y
      = REAL(FN32(0x1.cc1a08p+122), FN64(0x1.cc1a0829bcee2p+122), FN80(0x1.cc1a0829bcee1a5ap+122),
             FN80M(0x1.cc1a0829bcee1a5ap+122), FN128(0x1.cc1a0829bcee1a59b4083d445c5ep+122)) },
    { .x = REAL(FN32(-0x1.cc1a08p+122), FN64(-0x1.cc1a0829bcee2p+122),
                FN80(-0x1.cc1a0829bcee1a5ap+122), FN80M(-0x1.cc1a0829bcee1a5ap+122),
                FN128(-0x1.cc1a0829bcee1a59b4083d445c5ep+122)),
      .y = REAL(FN32(-0x1.cc1a08p+122), FN64(-0x1.cc1a0829bcee2p+122),
                FN80(-0x1.cc1a0829bcee1a5ap+122), FN80M(-0x1.cc1a0829bcee1a5ap+122),
                FN128(-0x1.cc1a0829bcee1a59b4083d445c5ep+122)) },
#define TEST_HAS_SPECIAL
#else
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
  .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
  .exc = 0,
  .err = 0,
  .flags = 0 },
    { .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = 0,
      .err = 0,
      .flags = F_QNAN },
    { .x = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = FE_INVALID,
      .err = 0,
      .flags = 0 },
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
