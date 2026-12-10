#ifndef TEST_SPECIAL
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
  .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.8p-148), FN64(0x1.8p-148), FN80(0x1.8p-148), FN80M(0x1.8p-148),
                FN128(0x1.8p-148)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127),
                FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126),
                FN80M(0x1.000002p-126), FN128(0x1.000002p-126)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1.8p-1073), FN80(0x1.8p-1073), FN80M(0x1.8p-1073),
                FN128(0x1.8p-1073)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023),
                FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022),
                FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .y = REAL(FN32(0.0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.8p-16444), FN80M(0x1.8p-16444), FN128(0x1.8p-16444)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16444), FN80M(0x1.8p-16445), FN128(0x1.8p-16445)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
                FN128(0x1.fffffffffffffffcp-16384)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                FN128(0x1.0000000000000002p-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1.8p-16493)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000000000000000001p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p+0)) },
#endif
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x = REAL(-NAN, -NAN, -NAN, -NAN, -NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.8p-148), FN64(-0x1.8p-148), FN80(-0x1.8p-148), FN80M(-0x1.8p-148),
                FN128(-0x1.8p-148)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127),
                FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126),
                FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#if !TEST_DUP(DUP32)
    { .x
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-FN32(0.0), FN64(-0x1.8p-1073), FN80(-0x1.8p-1073), FN80M(-0x1.8p-1073),
                FN128(-0x1.8p-1073)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023),
                FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022),
                FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .y = REAL(FN32(0.0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.8p-16444), FN80M(-0x1.8p-16444),
                FN128(-0x1.8p-16444)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x
      = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16444), FN80M(-0x1.8p-16445), FN128(-0x1.8p-16445)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffcp-16384)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000002p-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1.8p-16493)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p+0)) },
#endif
    { .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
    { .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x
      = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.555556p-1), FN64(0x1.5555555555555p-1), FN80(0x1.5555555555555556p-1),
                FN80M(0x1.5555555555555556p-1), FN128(0x1.5555555555555555555555555555p-1)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.555556p-1), FN64(-0x1.5555555555555p-1), FN80(-0x1.5555555555555556p-1),
                FN80M(-0x1.5555555555555556p-1), FN128(-0x1.5555555555555555555555555555p-1)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.921fb6p+1), FN64(0x1.921fb54442d18p+1), FN80(0x1.921fb54442d1846ap+1),
                FN80M(0x1.921fb54442d1846ap+1), FN128(0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.921fb6p+1), FN64(-0x1.921fb54442d18p+1), FN80(-0x1.921fb54442d1846ap+1),
                FN80M(-0x1.921fb54442d1846ap+1), FN128(-0x1.921fb54442d18469898cc51701b8p+1)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1.45f306p-2), FN64(0x1.45f306dc9c883p-2), FN80(0x1.45f306dc9c882a54p-2),
                FN80M(0x1.45f306dc9c882a54p-2), FN128(0x1.45f306dc9c882a53f84eafa3ea6ap-2)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(-0x1.45f306p-2), FN64(-0x1.45f306dc9c883p-2), FN80(-0x1.45f306dc9c882a54p-2),
                FN80M(-0x1.45f306dc9c882a54p-2), FN128(-0x1.45f306dc9c882a53f84eafa3ea6ap-2)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1p+100)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x
      = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1p+100)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x = REAL(FN32(0x1p-100), FN64(0x1p-100), FN80(0x1p-100), FN80M(0x1p-100), FN128(0x1p-100)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
    { .x
      = REAL(FN32(-0x1p-100), FN64(-0x1p-100), FN80(-0x1p-100), FN80M(-0x1p-100), FN128(-0x1p-100)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#if !TEST_DUP(DUP32)
    { .x = REAL(INFINITY, FN64(0x1p+1000), FN80(0x1p+1000), FN80M(0x1p+1000), FN128(0x1p+1000)),
      .y = REAL(FN32(0.0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x
      = REAL(-INFINITY, FN64(-0x1p+1000), FN80(-0x1p+1000), FN80M(-0x1p+1000), FN128(-0x1p+1000)),
      .y = REAL(FN32(0.0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x = REAL(FN32(0.0), FN64(0x1p-1000), FN80(0x1p-1000), FN80M(0x1p-1000), FN128(0x1p-1000)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32)
    { .x
      = REAL(-FN32(0.0), FN64(-0x1p-1000), FN80(-0x1p-1000), FN80M(-0x1p-1000), FN128(-0x1p-1000)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(INFINITY, INFINITY, FN80(0x1p+10000), FN80M(0x1p+10000), FN128(0x1p+10000)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-INFINITY, -INFINITY, FN80(-0x1p+10000), FN80M(-0x1p+10000), FN128(-0x1p+10000)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-10000), FN80M(0x1p-10000), FN128(0x1p-10000)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-10000), FN80M(-0x1p-10000), FN128(-0x1p-10000)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#define TEST_HAS_SPECIAL
#else
#if !defined(SKIP_SNAN_CHECKS) || SPECIAL_FORMAT != 80
{ .x = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
            FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
  .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
  .exc = 0,
  .err = 0,
  .flags = 0 },
#endif
    { .x = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = F_QNAN },
    { .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
      .err = 0,
      .flags = 0 },
    { .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)),
      .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .exc = 0,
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
