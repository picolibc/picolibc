#ifndef TEST_SPECIAL
{ .x1 = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
  .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
  .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
            FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0.0), FN80M(-0x1p-16446),
                FN128(-0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(-0x1p-16446),
                FN128(-0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16444), FN80M(-0x1.8p-16445),
                FN128(-0x1.0000000000008p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16444), FN80M(0x1.8p-16445),
                FN128(0x1.0000000000008p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0.0), FN80M(0x1p-16446),
                FN128(0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16444), FN80M(0x1.8p-16445),
                FN128(0x1.0000000000008p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0.0), FN80M(0x1p-16446),
                FN128(0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0.0), FN80M(-0x1p-16446),
                FN128(-0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(-0x1p-16446),
                FN128(-0x1.ffffffffffffp-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16444), FN80M(-0x1.8p-16445),
                FN128(-0x1.0000000000008p-16445)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0.0),
                FN128(-0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(-0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16445),
                FN128(-0x1.000000000001p-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16445),
                FN128(0x1.000000000001p-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(0.0),
                FN128(0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16445),
                FN128(0x1.000000000001p-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(0.0),
                FN128(0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0.0),
                FN128(-0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(-0x1.fffffffffffep-16447)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16445),
                FN128(-0x1.000000000001p-16446)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16493)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16493)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16493)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16493)) },
#endif
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
    { .x1 = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127),
                 FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-126), FN64(0x1.fffffc0000001p-127), FN80(0x1.fffffc0000000002p-127),
                FN80M(0x1.fffffc0000000002p-127), FN128(0x1.fffffc0000000000000000000001p-127)) },
    { .x1 = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127),
                 FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffff8p-127), FN64(0x1.fffffbfffffffp-127), FN80(0x1.fffffbfffffffffep-127),
             FN80M(0x1.fffffbfffffffffep-127), FN128(0x1.fffffbffffffffffffffffffffffp-127)) },
    { .x1 = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127),
                 FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffff8p-127), FN64(0x1.fffffbfffffffp-127), FN80(0x1.fffffbfffffffffep-127),
             FN80M(0x1.fffffbfffffffffep-127), FN128(0x1.fffffbffffffffffffffffffffffp-127)) },
    { .x1 = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127),
                 FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffff8p-127), FN64(-0x1.fffffbfffffffp-127),
                FN80(-0x1.fffffbfffffffffep-127), FN80M(-0x1.fffffbfffffffffep-127),
                FN128(-0x1.fffffbffffffffffffffffffffffp-127)) },
    { .x1 = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127),
                 FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffff8p-127), FN64(-0x1.fffffbfffffffp-127),
                FN80(-0x1.fffffbfffffffffep-127), FN80M(-0x1.fffffbfffffffffep-127),
                FN128(-0x1.fffffbffffffffffffffffffffffp-127)) },
    { .x1 = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127),
                 FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1.fffffc0000001p-127), FN80(-0x1.fffffc0000000002p-127),
                FN80M(-0x1.fffffc0000000002p-127), FN128(-0x1.fffffc0000000000000000000001p-127)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000000000000000001p-126)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1.0000000000000000000000000001p-126)) },
    { .x1 = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126),
                 FN80M(0x1.000002p-126), FN128(0x1.000002p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000004p-126), FN64(0x1.0000020000001p-126), FN80(0x1.0000020000000002p-126),
             FN80M(0x1.0000020000000002p-126), FN128(0x1.0000020000000000000000000001p-126)) },
    { .x1 = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126),
                 FN80M(0x1.000002p-126), FN128(0x1.000002p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1p-126), FN64(0x1.000001fffffffp-126), FN80(0x1.000001fffffffffep-126),
                FN80M(0x1.000001fffffffffep-126), FN128(0x1.000001ffffffffffffffffffffffp-126)) },
    { .x1 = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126),
                 FN80M(0x1.000002p-126), FN128(0x1.000002p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1p-126), FN64(0x1.000001fffffffp-126), FN80(0x1.000001fffffffffep-126),
                FN80M(0x1.000001fffffffffep-126), FN128(0x1.000001ffffffffffffffffffffffp-126)) },
    { .x1 = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126),
                 FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1.000001fffffffp-126), FN80(-0x1.000001fffffffffep-126),
                FN80M(-0x1.000001fffffffffep-126), FN128(-0x1.000001ffffffffffffffffffffffp-126)) },
    { .x1 = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126),
                 FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1p-126), FN64(-0x1.000001fffffffp-126), FN80(-0x1.000001fffffffffep-126),
                FN80M(-0x1.000001fffffffffep-126), FN128(-0x1.000001ffffffffffffffffffffffp-126)) },
    { .x1 = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126),
                 FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000004p-126), FN64(-0x1.0000020000001p-126),
                FN80(-0x1.0000020000000002p-126), FN80M(-0x1.0000020000000002p-126),
                FN128(-0x1.0000020000000000000000000001p-126)) },
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffp-127),
                 FN80M(0x1.fffffffffffffp-127), FN128(0x1.fffffffffffffp-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.000002p-126), FN64(0x1p-126), FN80(0x1.fffffffffffff002p-127),
                FN80M(0x1.fffffffffffff002p-127), FN128(0x1.fffffffffffff000000000000001p-127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffp-127),
                 FN80M(0x1.fffffffffffffp-127), FN128(0x1.fffffffffffffp-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.ffffffffffffep-127), FN80(0x1.ffffffffffffeffep-127),
             FN80M(0x1.ffffffffffffeffep-127), FN128(0x1.ffffffffffffefffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffp-127),
                 FN80M(0x1.fffffffffffffp-127), FN128(0x1.fffffffffffffp-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.ffffffffffffep-127), FN80(0x1.ffffffffffffeffep-127),
             FN80M(0x1.ffffffffffffeffep-127), FN128(0x1.ffffffffffffefffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1.fffffffffffffp-127), FN80(-0x1.fffffffffffffp-127),
                 FN80M(-0x1.fffffffffffffp-127), FN128(-0x1.fffffffffffffp-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.ffffffffffffep-127),
                FN80(-0x1.ffffffffffffeffep-127), FN80M(-0x1.ffffffffffffeffep-127),
                FN128(-0x1.ffffffffffffefffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1.fffffffffffffp-127), FN80(-0x1.fffffffffffffp-127),
                 FN80M(-0x1.fffffffffffffp-127), FN128(-0x1.fffffffffffffp-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.ffffffffffffep-127),
                FN80(-0x1.ffffffffffffeffep-127), FN80M(-0x1.ffffffffffffeffep-127),
                FN128(-0x1.ffffffffffffefffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1.fffffffffffffp-127), FN80(-0x1.fffffffffffffp-127),
                 FN80M(-0x1.fffffffffffffp-127), FN128(-0x1.fffffffffffffp-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffff002p-127),
                FN80M(-0x1.fffffffffffff002p-127), FN128(-0x1.fffffffffffff000000000000001p-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000001p-126),
                 FN80M(0x1.0000000000001p-126), FN128(0x1.0000000000001p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000002p-126), FN80(0x1.0000000000001002p-126),
             FN80M(0x1.0000000000001002p-126), FN128(0x1.0000000000001000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000001p-126),
                 FN80M(0x1.0000000000001p-126), FN128(0x1.0000000000001p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1p-126), FN80(0x1.0000000000000ffep-126),
                FN80M(0x1.0000000000000ffep-126), FN128(0x1.0000000000000fffffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000001p-126),
                 FN80M(0x1.0000000000001p-126), FN128(0x1.0000000000001p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1p-126), FN80(0x1.0000000000000ffep-126),
                FN80M(0x1.0000000000000ffep-126), FN128(0x1.0000000000000fffffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1.0000000000001p-126), FN80(-0x1.0000000000001p-126),
                 FN80M(-0x1.0000000000001p-126), FN128(-0x1.0000000000001p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1p-126), FN80(-0x1.0000000000000ffep-126),
                FN80M(-0x1.0000000000000ffep-126), FN128(-0x1.0000000000000fffffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1.0000000000001p-126), FN80(-0x1.0000000000001p-126),
                 FN80M(-0x1.0000000000001p-126), FN128(-0x1.0000000000001p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1p-126), FN80(-0x1.0000000000000ffep-126),
                FN80M(-0x1.0000000000000ffep-126), FN128(-0x1.0000000000000fffffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1.0000000000001p-126), FN80(-0x1.0000000000001p-126),
                 FN80M(-0x1.0000000000001p-126), FN128(-0x1.0000000000001p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000002p-126),
                FN80(-0x1.0000000000001002p-126), FN80M(-0x1.0000000000001002p-126),
                FN128(-0x1.0000000000001000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.fffffffffffffffep-127),
                 FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffep-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1p-126),
                FN80M(0x1p-126), FN128(0x1.fffffffffffffffe000000000001p-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.fffffffffffffffep-127),
                 FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffep-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffcp-127),
             FN80M(0x1.fffffffffffffffcp-127), FN128(0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.fffffffffffffffep-127),
                 FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffep-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffcp-127),
             FN80M(0x1.fffffffffffffffcp-127), FN128(0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffffffep-127),
                 FN80M(-0x1.fffffffffffffffep-127), FN128(-0x1.fffffffffffffffep-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffcp-127), FN80M(-0x1.fffffffffffffffcp-127),
                FN128(-0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffffffep-127),
                 FN80M(-0x1.fffffffffffffffep-127), FN128(-0x1.fffffffffffffffep-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffcp-127), FN80M(-0x1.fffffffffffffffcp-127),
                FN128(-0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffffffep-127),
                 FN80M(-0x1.fffffffffffffffep-127), FN128(-0x1.fffffffffffffffep-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126), FN80(-0x1p-126),
                FN80M(-0x1p-126), FN128(-0x1.fffffffffffffffe000000000001p-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.0000000000000002p-126),
                 FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000002p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000004p-126),
             FN80M(0x1.0000000000000004p-126), FN128(0x1.0000000000000002000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.0000000000000002p-126),
                 FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000002p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1p-126),
                FN80M(0x1p-126), FN128(0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.0000000000000002p-126),
                 FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000002p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1p-126),
                FN80M(0x1p-126), FN128(0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.0000000000000002p-126),
                 FN80M(-0x1.0000000000000002p-126), FN128(-0x1.0000000000000002p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127), FN80(-0x1p-126),
                FN80M(-0x1p-126), FN128(-0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.0000000000000002p-126),
                 FN80M(-0x1.0000000000000002p-126), FN128(-0x1.0000000000000002p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127), FN80(-0x1p-126),
                FN80M(-0x1p-126), FN128(-0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.0000000000000002p-126),
                 FN80M(-0x1.0000000000000002p-126), FN128(-0x1.0000000000000002p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000004p-126), FN80M(-0x1.0000000000000004p-126),
                FN128(-0x1.0000000000000002000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.fffffffffffffffep-127),
                 FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffep-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1p-126),
                FN80M(0x1p-126), FN128(0x1.fffffffffffffffe000000000001p-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.fffffffffffffffep-127),
                 FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffep-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffcp-127),
             FN80M(0x1.fffffffffffffffcp-127), FN128(0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.fffffffffffffffep-127),
                 FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffep-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffcp-127),
             FN80M(0x1.fffffffffffffffcp-127), FN128(0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffffffep-127),
                 FN80M(-0x1.fffffffffffffffep-127), FN128(-0x1.fffffffffffffffep-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffcp-127), FN80M(-0x1.fffffffffffffffcp-127),
                FN128(-0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffffffep-127),
                 FN80M(-0x1.fffffffffffffffep-127), FN128(-0x1.fffffffffffffffep-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffcp-127), FN80M(-0x1.fffffffffffffffcp-127),
                FN128(-0x1.fffffffffffffffdffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.fffffffffffffffep-127),
                 FN80M(-0x1.fffffffffffffffep-127), FN128(-0x1.fffffffffffffffep-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126), FN80(-0x1p-126),
                FN80M(-0x1p-126), FN128(-0x1.fffffffffffffffe000000000001p-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.0000000000000002p-126),
                 FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000002p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000004p-126),
             FN80M(0x1.0000000000000004p-126), FN128(0x1.0000000000000002000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.0000000000000002p-126),
                 FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000002p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1p-126),
                FN80M(0x1p-126), FN128(0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1.0000000000000002p-126),
                 FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000002p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1p-126),
                FN80M(0x1p-126), FN128(0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.0000000000000002p-126),
                 FN80M(-0x1.0000000000000002p-126), FN128(-0x1.0000000000000002p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127), FN80(-0x1p-126),
                FN80M(-0x1p-126), FN128(-0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.0000000000000002p-126),
                 FN80M(-0x1.0000000000000002p-126), FN128(-0x1.0000000000000002p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127), FN80(-0x1p-126),
                FN80M(-0x1p-126), FN128(-0x1.0000000000000001ffffffffffffp-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1.0000000000000002p-126),
                 FN80M(-0x1.0000000000000002p-126), FN128(-0x1.0000000000000002p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000004p-126), FN80M(-0x1.0000000000000004p-126),
                FN128(-0x1.0000000000000002000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126),
                 FN128(0x1.ffffffffffffffffffffffffffffp-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126),
                 FN128(0x1.ffffffffffffffffffffffffffffp-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffffffffffffffep-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126),
                 FN128(0x1.ffffffffffffffffffffffffffffp-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.fffffffffffffffffffffffffffep-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                 FN128(-0x1.ffffffffffffffffffffffffffffp-127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.fffffffffffffffffffffffffffep-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                 FN128(-0x1.ffffffffffffffffffffffffffffp-127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.fffffffffffffffffffffffffffep-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                 FN128(-0x1.ffffffffffffffffffffffffffffp-127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1.ffffffffffffffffffffffffffffp-127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1.0000000000000000000000000001p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126),
                 FN128(0x1.0000000000000000000000000001p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.000002p-126), FN64(0x1.0000000000001p-126), FN80(0x1.0000000000000002p-126),
             FN80M(0x1.0000000000000002p-126), FN128(0x1.0000000000000000000000000002p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126),
                 FN128(0x1.0000000000000000000000000001p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126),
                 FN128(0x1.0000000000000000000000000001p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffffffffffp-127), FN80(0x1.fffffffffffffffep-127),
             FN80M(0x1.fffffffffffffffep-127), FN128(0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                 FN128(-0x1.0000000000000000000000000001p-126)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                 FN128(-0x1.0000000000000000000000000001p-126)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffffffffffp-127),
                FN80(-0x1.fffffffffffffffep-127), FN80M(-0x1.fffffffffffffffep-127),
                FN128(-0x1p-126)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126),
                 FN128(-0x1.0000000000000000000000000001p-126)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.000002p-126), FN64(-0x1.0000000000001p-126),
                FN80(-0x1.0000000000000002p-126), FN80M(-0x1.0000000000000002p-126),
                FN128(-0x1.0000000000000000000000000002p-126)) },
#endif
    { .x1 = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffcp+127), FN80(0x1.fffffcp+127),
                 FN80M(0x1.fffffcp+127), FN128(0x1.fffffcp+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffc0000001p+127), FN80(0x1.fffffc0000000002p+127),
             FN80M(0x1.fffffc0000000002p+127), FN128(0x1.fffffc0000000000000000000001p+127)) },
    { .x1 = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffcp+127), FN80(0x1.fffffcp+127),
                 FN80M(0x1.fffffcp+127), FN128(0x1.fffffcp+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffap+127), FN64(0x1.fffffbfffffffp+127), FN80(0x1.fffffbfffffffffep+127),
             FN80M(0x1.fffffbfffffffffep+127), FN128(0x1.fffffbffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffcp+127), FN80(0x1.fffffcp+127),
                 FN80M(0x1.fffffcp+127), FN128(0x1.fffffcp+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffap+127), FN64(0x1.fffffbfffffffp+127), FN80(0x1.fffffbfffffffffep+127),
             FN80M(0x1.fffffbfffffffffep+127), FN128(0x1.fffffbffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffcp+127), FN80(-0x1.fffffcp+127),
                 FN80M(-0x1.fffffcp+127), FN128(-0x1.fffffcp+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffap+127), FN64(-0x1.fffffbfffffffp+127),
                FN80(-0x1.fffffbfffffffffep+127), FN80M(-0x1.fffffbfffffffffep+127),
                FN128(-0x1.fffffbffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffcp+127), FN80(-0x1.fffffcp+127),
                 FN80M(-0x1.fffffcp+127), FN128(-0x1.fffffcp+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffap+127), FN64(-0x1.fffffbfffffffp+127),
                FN80(-0x1.fffffbfffffffffep+127), FN80M(-0x1.fffffbfffffffffep+127),
                FN128(-0x1.fffffbffffffffffffffffffffffp+127)) },
    { .x1 = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffcp+127), FN80(-0x1.fffffcp+127),
                 FN80M(-0x1.fffffcp+127), FN128(-0x1.fffffcp+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffc0000001p+127),
                FN80(-0x1.fffffc0000000002p+127), FN80M(-0x1.fffffc0000000002p+127),
                FN128(-0x1.fffffc0000000000000000000001p+127)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffp+127),
                 FN80M(0x1.fffffdfffffffp+127), FN128(0x1.fffffdfffffffp+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffff002p+127),
                FN80M(0x1.fffffdfffffff002p+127), FN128(0x1.fffffdfffffff000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffp+127),
                 FN80M(0x1.fffffdfffffffp+127), FN128(0x1.fffffdfffffffp+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdffffffep+127), FN80(0x1.fffffdffffffeffep+127),
             FN80M(0x1.fffffdffffffeffep+127), FN128(0x1.fffffdffffffefffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffp+127),
                 FN80M(0x1.fffffdfffffffp+127), FN128(0x1.fffffdfffffffp+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdffffffep+127), FN80(0x1.fffffdffffffeffep+127),
             FN80M(0x1.fffffdffffffeffep+127), FN128(0x1.fffffdffffffefffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffdfffffffp+127),
             FN80M(-0x1.fffffdfffffffp+127), FN128(-0x1.fffffdfffffffp+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdffffffep+127),
                FN80(-0x1.fffffdffffffeffep+127), FN80M(-0x1.fffffdffffffeffep+127),
                FN128(-0x1.fffffdffffffefffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffdfffffffp+127),
             FN80M(-0x1.fffffdfffffffp+127), FN128(-0x1.fffffdfffffffp+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdffffffep+127),
                FN80(-0x1.fffffdffffffeffep+127), FN80M(-0x1.fffffdffffffeffep+127),
                FN128(-0x1.fffffdffffffefffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffdfffffffp+127),
             FN80M(-0x1.fffffdfffffffp+127), FN128(-0x1.fffffdfffffffp+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffff002p+127),
                FN80M(-0x1.fffffdfffffff002p+127), FN128(-0x1.fffffdfffffff000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000001p+127),
                 FN80M(0x1.fffffe0000001p+127), FN128(0x1.fffffe0000001p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000002p+127), FN80(0x1.fffffe0000001002p+127),
                FN80M(0x1.fffffe0000001002p+127), FN128(0x1.fffffe0000001000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000001p+127),
                 FN80M(0x1.fffffe0000001p+127), FN128(0x1.fffffe0000001p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000ffep+127),
                FN80M(0x1.fffffe0000000ffep+127), FN128(0x1.fffffe0000000fffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000001p+127),
                 FN80M(0x1.fffffe0000001p+127), FN128(0x1.fffffe0000001p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000ffep+127),
                FN80M(0x1.fffffe0000000ffep+127), FN128(0x1.fffffe0000000fffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000001p+127),
             FN80M(-0x1.fffffe0000001p+127), FN128(-0x1.fffffe0000001p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000ffep+127),
                FN80M(-0x1.fffffe0000000ffep+127), FN128(-0x1.fffffe0000000fffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000001p+127),
             FN80M(-0x1.fffffe0000001p+127), FN128(-0x1.fffffe0000001p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000ffep+127),
                FN80M(-0x1.fffffe0000000ffep+127), FN128(-0x1.fffffe0000000fffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000001p+127),
             FN80M(-0x1.fffffe0000001p+127), FN128(-0x1.fffffe0000001p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000002p+127), FN80(-0x1.fffffe0000001002p+127),
                FN80M(-0x1.fffffe0000001002p+127), FN128(-0x1.fffffe0000001000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffffffep+127),
                 FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffdfffffffffe000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffffffep+127),
                 FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffcp+127),
             FN80M(0x1.fffffdfffffffffcp+127), FN128(0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffffffep+127),
                 FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffcp+127),
             FN80M(0x1.fffffdfffffffffcp+127), FN128(0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffffffep+127),
                 FN80M(-0x1.fffffdfffffffffep+127), FN128(-0x1.fffffdfffffffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffcp+127), FN80M(-0x1.fffffdfffffffffcp+127),
                FN128(-0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffffffep+127),
                 FN80M(-0x1.fffffdfffffffffep+127), FN128(-0x1.fffffdfffffffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffcp+127), FN80M(-0x1.fffffdfffffffffcp+127),
                FN128(-0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffffffep+127),
                 FN80M(-0x1.fffffdfffffffffep+127), FN128(-0x1.fffffdfffffffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffdfffffffffe000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000002p+127),
                 FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000002p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000004p+127),
                FN80M(0x1.fffffe0000000004p+127), FN128(0x1.fffffe0000000002000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000002p+127),
                 FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000002p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000002p+127),
                 FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000002p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000002p+127),
                 FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000002p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000002p+127),
                 FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000002p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000002p+127),
                 FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000002p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000004p+127),
                FN80M(-0x1.fffffe0000000004p+127), FN128(-0x1.fffffe0000000002000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffffffep+127),
                 FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffdfffffffffe000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffffffep+127),
                 FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffcp+127),
             FN80M(0x1.fffffdfffffffffcp+127), FN128(0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffdfffffffffep+127),
                 FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffcp+127),
             FN80M(0x1.fffffdfffffffffcp+127), FN128(0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffffffep+127),
                 FN80M(-0x1.fffffdfffffffffep+127), FN128(-0x1.fffffdfffffffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffcp+127), FN80M(-0x1.fffffdfffffffffcp+127),
                FN128(-0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffffffep+127),
                 FN80M(-0x1.fffffdfffffffffep+127), FN128(-0x1.fffffdfffffffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffcp+127), FN80M(-0x1.fffffdfffffffffcp+127),
                FN128(-0x1.fffffdfffffffffdffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffdfffffffffep+127),
                 FN80M(-0x1.fffffdfffffffffep+127), FN128(-0x1.fffffdfffffffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffdfffffffffe000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000002p+127),
                 FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000002p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000004p+127),
                FN80M(0x1.fffffe0000000004p+127), FN128(0x1.fffffe0000000002000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000002p+127),
                 FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000002p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffe0000000002p+127),
                 FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000002p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffep+127),
                FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000002p+127),
                 FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000002p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000002p+127),
                 FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000002p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127), FN80(-0x1.fffffep+127),
                FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000001ffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffe0000000002p+127),
                 FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000002p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000004p+127),
                FN80M(-0x1.fffffe0000000004p+127), FN128(-0x1.fffffe0000000002000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffffffffffffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdfffffffffffffffffffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffdffffffffffffffffffffffp+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdfffffffffffffffffffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffdffffffffffffffffffffffp+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdfffffffffffffffffffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffdffffffffffffffffffffffp+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000000000000000001p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000002p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000000000000000001p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffe0000000000000000000001p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000000000000000001p+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000000000000000001p+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffep+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffe0000000000000000000001p+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000002p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023),
                 FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1022), FN80(0x1.ffffffffffffe002p-1023),
                FN80M(0x1.ffffffffffffe002p-1023), FN128(0x1.ffffffffffffe000000000000001p-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023),
                 FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffcp-1023), FN80(0x1.ffffffffffffdffep-1023),
                FN80M(0x1.ffffffffffffdffep-1023), FN128(0x1.ffffffffffffdfffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023),
                 FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffcp-1023), FN80(0x1.ffffffffffffdffep-1023),
                FN80M(0x1.ffffffffffffdffep-1023), FN128(0x1.ffffffffffffdfffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023),
                 FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffcp-1023), FN80(-0x1.ffffffffffffdffep-1023),
             FN80M(-0x1.ffffffffffffdffep-1023), FN128(-0x1.ffffffffffffdfffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023),
                 FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffcp-1023), FN80(-0x1.ffffffffffffdffep-1023),
             FN80M(-0x1.ffffffffffffdffep-1023), FN128(-0x1.ffffffffffffdfffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023),
                 FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1022), FN80(-0x1.ffffffffffffe002p-1023),
             FN80M(-0x1.ffffffffffffe002p-1023), FN128(-0x1.ffffffffffffe000000000000001p-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000002p-1022),
                FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000002p-1022),
             FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022),
                 FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000002p-1022), FN80(0x1.0000000000001002p-1022),
                FN80M(0x1.0000000000001002p-1022), FN128(0x1.0000000000001000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022),
                 FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000ffep-1022),
                FN80M(0x1.0000000000000ffep-1022), FN128(0x1.0000000000000fffffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022),
                 FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1p-1022), FN80(0x1.0000000000000ffep-1022),
                FN80M(0x1.0000000000000ffep-1022), FN128(0x1.0000000000000fffffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022),
                 FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1p-1022), FN80(-0x1.0000000000000ffep-1022),
             FN80M(-0x1.0000000000000ffep-1022), FN128(-0x1.0000000000000fffffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022),
                 FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000ffep-1022),
             FN80M(-0x1.0000000000000ffep-1022), FN128(-0x1.0000000000000fffffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022),
                 FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000002p-1022), FN80(-0x1.0000000000001002p-1022),
             FN80M(-0x1.0000000000001002p-1022), FN128(-0x1.0000000000001000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.fffffffffffffffep-1023),
                 FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffep-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                FN128(0x1.fffffffffffffffe000000000001p-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.fffffffffffffffep-1023),
                 FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffep-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffcp-1023),
                FN80M(0x1.fffffffffffffffcp-1023), FN128(0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.fffffffffffffffep-1023),
                 FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffep-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffcp-1023),
                FN80M(0x1.fffffffffffffffcp-1023), FN128(0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.fffffffffffffffep-1023),
                 FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffep-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffcp-1023),
             FN80M(-0x1.fffffffffffffffcp-1023), FN128(-0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.fffffffffffffffep-1023),
                 FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffep-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffcp-1023),
             FN80M(-0x1.fffffffffffffffcp-1023), FN128(-0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.fffffffffffffffep-1023),
                 FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffep-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1p-1022),
                FN80M(-0x1p-1022), FN128(-0x1.fffffffffffffffe000000000001p-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000002p-1022),
                FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000002p-1022),
             FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000002p-1022),
                 FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000002p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000004p-1022),
                FN80M(0x1.0000000000000004p-1022), FN128(0x1.0000000000000002000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000002p-1022),
                 FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000002p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1p-1022), FN80M(0x1p-1022),
                FN128(0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000002p-1022),
                 FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000002p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1p-1022), FN80M(0x1p-1022),
                FN128(0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000002p-1022),
                 FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000002p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                FN128(-0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000002p-1022),
                 FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000002p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                FN128(-0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000002p-1022),
                 FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000002p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000004p-1022),
             FN80M(-0x1.0000000000000004p-1022), FN128(-0x1.0000000000000002000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.fffffffffffffffep-1023),
                 FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffep-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                FN128(0x1.fffffffffffffffe000000000001p-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.fffffffffffffffep-1023),
                 FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffep-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffcp-1023),
                FN80M(0x1.fffffffffffffffcp-1023), FN128(0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.fffffffffffffffep-1023),
                 FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffep-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffcp-1023),
                FN80M(0x1.fffffffffffffffcp-1023), FN128(0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.fffffffffffffffep-1023),
                 FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffep-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffcp-1023),
             FN80M(-0x1.fffffffffffffffcp-1023), FN128(-0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.fffffffffffffffep-1023),
                 FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffep-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffcp-1023),
             FN80M(-0x1.fffffffffffffffcp-1023), FN128(-0x1.fffffffffffffffdffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.fffffffffffffffep-1023),
                 FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffep-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1p-1022),
                FN80M(-0x1p-1022), FN128(-0x1.fffffffffffffffe000000000001p-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000002p-1022),
                FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000002p-1022),
             FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000002p-1022),
                 FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000002p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000004p-1022),
                FN80M(0x1.0000000000000004p-1022), FN128(0x1.0000000000000002000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000002p-1022),
                 FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000002p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1p-1022), FN80M(0x1p-1022),
                FN128(0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1.0000000000000002p-1022),
                 FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000002p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1p-1022), FN80M(0x1p-1022),
                FN128(0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000002p-1022),
                 FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000002p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                FN128(-0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000002p-1022),
                 FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000002p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                FN128(-0x1.0000000000000001ffffffffffffp-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1.0000000000000002p-1022),
                 FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000002p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000004p-1022),
             FN80M(-0x1.0000000000000004p-1022), FN128(-0x1.0000000000000002000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                 FN128(0x1.ffffffffffffffffffffffffffffp-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000002p-1022),
                FN80M(0x1.0000000000000002p-1022), FN128(0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                 FN128(0x1.ffffffffffffffffffffffffffffp-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffffffffffffffep-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                 FN128(0x1.ffffffffffffffffffffffffffffp-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.fffffffffffffffffffffffffffep-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                 FN128(-0x1.ffffffffffffffffffffffffffffp-1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffffffffffffffep-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                 FN128(-0x1.ffffffffffffffffffffffffffffp-1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.fffffffffffffffffffffffffffep-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                 FN128(-0x1.ffffffffffffffffffffffffffffp-1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000002p-1022),
                FN80M(-0x1.0000000000000002p-1022), FN128(-0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000002p-1022),
                FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
             FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1.ffffffffffffffffffffffffffffp-1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000002p-1022),
             FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000000000000000001p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                 FN128(0x1.0000000000000000000000000001p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000000002p-1022),
                FN80M(0x1.0000000000000002p-1022), FN128(0x1.0000000000000000000000000002p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                 FN128(0x1.0000000000000000000000000001p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022),
                 FN128(0x1.0000000000000000000000000001p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0x1.ffffffffffffep-1023), FN80(0x1.fffffffffffffffep-1023),
                FN80M(0x1.fffffffffffffffep-1023), FN128(0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                 FN128(-0x1.0000000000000000000000000001p-1022)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
                FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                 FN128(-0x1.0000000000000000000000000001p-1022)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.fffffffffffffffep-1023),
                FN80M(-0x1.fffffffffffffffep-1023), FN128(-0x1p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022),
                 FN128(-0x1.0000000000000000000000000001p-1022)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000000002p-1022),
             FN80M(-0x1.0000000000000002p-1022), FN128(-0x1.0000000000000000000000000002p-1022)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffep+1023),
                 FN80M(0x1.ffffffffffffep+1023), FN128(0x1.ffffffffffffep+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffe002p+1023),
                FN80M(0x1.ffffffffffffe002p+1023), FN128(0x1.ffffffffffffe000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffep+1023),
                 FN80M(0x1.ffffffffffffep+1023), FN128(0x1.ffffffffffffep+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffdp+1023), FN80(0x1.ffffffffffffdffep+1023),
             FN80M(0x1.ffffffffffffdffep+1023), FN128(0x1.ffffffffffffdfffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(INFINITY, FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffep+1023),
                 FN80M(0x1.ffffffffffffep+1023), FN128(0x1.ffffffffffffep+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffdp+1023), FN80(0x1.ffffffffffffdffep+1023),
             FN80M(0x1.ffffffffffffdffep+1023), FN128(0x1.ffffffffffffdfffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.ffffffffffffep+1023),
                 FN80M(-0x1.ffffffffffffep+1023), FN128(-0x1.ffffffffffffep+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffdp+1023),
                FN80(-0x1.ffffffffffffdffep+1023), FN80M(-0x1.ffffffffffffdffep+1023),
                FN128(-0x1.ffffffffffffdfffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.ffffffffffffep+1023),
                 FN80M(-0x1.ffffffffffffep+1023), FN128(-0x1.ffffffffffffep+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffdp+1023),
                FN80(-0x1.ffffffffffffdffep+1023), FN80M(-0x1.ffffffffffffdffep+1023),
                FN128(-0x1.ffffffffffffdfffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32)
    { .x1 = REAL(-INFINITY, FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.ffffffffffffep+1023),
                 FN80M(-0x1.ffffffffffffep+1023), FN128(-0x1.ffffffffffffep+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffe002p+1023),
             FN80M(-0x1.ffffffffffffe002p+1023), FN128(-0x1.ffffffffffffe000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffeffep+1023),
                 FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffp+1023), FN80M(0x1.fffffffffffffp+1023),
                FN128(0x1.ffffffffffffeffe000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffeffep+1023),
                 FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffcp+1023),
             FN80M(0x1.ffffffffffffeffcp+1023), FN128(0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffeffep+1023),
                 FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffcp+1023),
             FN80M(0x1.ffffffffffffeffcp+1023), FN128(0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffeffep+1023),
                 FN80M(-0x1.ffffffffffffeffep+1023), FN128(-0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffcp+1023), FN80M(-0x1.ffffffffffffeffcp+1023),
                FN128(-0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffeffep+1023),
                 FN80M(-0x1.ffffffffffffeffep+1023), FN128(-0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffcp+1023), FN80M(-0x1.ffffffffffffeffcp+1023),
                FN128(-0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffeffep+1023),
                 FN80M(-0x1.ffffffffffffeffep+1023), FN128(-0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.ffffffffffffeffe000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffff002p+1023),
                 FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff002p+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff004p+1023),
                FN80M(0x1.fffffffffffff004p+1023), FN128(0x1.fffffffffffff002000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffff002p+1023),
                 FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff002p+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffff002p+1023),
                 FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff002p+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffff002p+1023),
                 FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff002p+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.fffffffffffffp+1023),
             FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffff002p+1023),
                 FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff002p+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.fffffffffffffp+1023),
             FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffff002p+1023),
                 FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff002p+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff004p+1023),
             FN80M(-0x1.fffffffffffff004p+1023), FN128(-0x1.fffffffffffff002000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffeffep+1023),
                 FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffp+1023), FN80M(0x1.fffffffffffffp+1023),
                FN128(0x1.ffffffffffffeffe000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffeffep+1023),
                 FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffcp+1023),
             FN80M(0x1.ffffffffffffeffcp+1023), FN128(0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.ffffffffffffeffep+1023),
                 FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffcp+1023),
             FN80M(0x1.ffffffffffffeffcp+1023), FN128(0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffeffep+1023),
                 FN80M(-0x1.ffffffffffffeffep+1023), FN128(-0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffcp+1023), FN80M(-0x1.ffffffffffffeffcp+1023),
                FN128(-0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffeffep+1023),
                 FN80M(-0x1.ffffffffffffeffep+1023), FN128(-0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffcp+1023), FN80M(-0x1.ffffffffffffeffcp+1023),
                FN128(-0x1.ffffffffffffeffdffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.ffffffffffffeffep+1023),
                 FN80M(-0x1.ffffffffffffeffep+1023), FN128(-0x1.ffffffffffffeffep+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffp+1023),
                FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.ffffffffffffeffe000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffff002p+1023),
                 FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff002p+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff004p+1023),
                FN80M(0x1.fffffffffffff004p+1023), FN128(0x1.fffffffffffff002000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffff002p+1023),
                 FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff002p+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffff002p+1023),
                 FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff002p+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.fffffffffffffp+1023),
                FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffff002p+1023),
                 FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff002p+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.fffffffffffffp+1023),
             FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffff002p+1023),
                 FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff002p+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023), FN80(-0x1.fffffffffffffp+1023),
             FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff001ffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffff002p+1023),
                 FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff002p+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff004p+1023),
             FN80M(-0x1.fffffffffffff004p+1023), FN128(-0x1.fffffffffffff002000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffffffffffffffep+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffeffffffffffffffep+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.ffffffffffffefffffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffeffffffffffffffep+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.ffffffffffffefffffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffeffffffffffffffep+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.ffffffffffffefffffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
                FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff000000000000001p+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000002p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff000000000000001p+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffff000000000000001p+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000002p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#define TEST_VEC_PART 1
#include "test-vec-split.h"
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                 FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
             FN128(0x1.fffffffffffffffc000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                 FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16383),
             FN80M(0x1.fffffffffffffffap-16383), FN128(0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                 FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16383),
             FN80M(0x1.fffffffffffffffap-16383), FN128(0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                 FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16383),
                FN80M(-0x1.fffffffffffffffap-16383),
                FN128(-0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                 FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16383),
                FN80M(-0x1.fffffffffffffffap-16383),
                FN128(-0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                 FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16382),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffc000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16382),
             FN80M(0x1.0000000000000004p-16382), FN128(0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16382),
                FN80M(-0x1.0000000000000004p-16382),
                FN128(-0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
                 FN128(0x1.fffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1p-16382), FN128(0x1.fffffffffffffffe000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
                 FN128(0x1.fffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
                 FN128(0x1.fffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1.fffffffffffffffep-16383),
                 FN128(-0x1.fffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1.fffffffffffffffep-16383),
                 FN128(-0x1.fffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1.fffffffffffffffep-16383),
                 FN128(-0x1.fffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1p-16382), FN128(-0x1.fffffffffffffffe000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16382),
             FN80M(0x1.0000000000000004p-16382), FN128(0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16382),
                FN80M(-0x1.0000000000000004p-16382),
                FN128(-0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1.0000000000000002p-16382), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000002p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffep-16383), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffep-16383), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000002p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000002p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000002p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
                 FN80M(0x1.fffffffffffffff8p-16384), FN128(0x1.fffffffffffffff8p-16384)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
             FN128(0x1.fffffffffffffff8000000000004p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
                 FN80M(0x1.fffffffffffffff8p-16384), FN128(0x1.fffffffffffffff8p-16384)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffp-16384),
             FN80M(0x1.fffffffffffffff4p-16384), FN128(0x1.fffffffffffffff7fffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
                 FN80M(0x1.fffffffffffffff8p-16384), FN128(0x1.fffffffffffffff8p-16384)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffp-16384),
             FN80M(0x1.fffffffffffffff4p-16384), FN128(0x1.fffffffffffffff7fffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                 FN80M(-0x1.fffffffffffffff8p-16384), FN128(-0x1.fffffffffffffff8p-16384)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffp-16384),
                FN80M(-0x1.fffffffffffffff4p-16384),
                FN128(-0x1.fffffffffffffff7fffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                 FN80M(-0x1.fffffffffffffff8p-16384), FN128(-0x1.fffffffffffffff8p-16384)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffp-16384),
                FN80M(-0x1.fffffffffffffff4p-16384),
                FN128(-0x1.fffffffffffffff7fffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                 FN80M(-0x1.fffffffffffffff8p-16384), FN128(-0x1.fffffffffffffff8p-16384)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16383),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffff8000000000004p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
             FN80M(0x1.0000000000000002p-16383), FN128(0x1.0000000000000000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000004p-16383),
                 FN80M(0x1.0000000000000004p-16383), FN128(0x1.0000000000000004p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000008p-16383),
             FN80M(0x1.0000000000000006p-16383), FN128(0x1.0000000000000004000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000004p-16383),
                 FN80M(0x1.0000000000000004p-16383), FN128(0x1.0000000000000004p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                FN128(0x1.0000000000000003fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000004p-16383),
                 FN80M(0x1.0000000000000004p-16383), FN128(0x1.0000000000000004p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1p-16383),
             FN80M(0x1.0000000000000002p-16383), FN128(0x1.0000000000000003fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000004p-16383),
                 FN80M(-0x1.0000000000000004p-16383), FN128(-0x1.0000000000000004p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1p-16383),
                FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000003fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000004p-16383),
                 FN80M(-0x1.0000000000000004p-16383), FN128(-0x1.0000000000000004p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000003fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000004p-16383),
                 FN80M(-0x1.0000000000000004p-16383), FN128(-0x1.0000000000000004p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000008p-16383),
                FN80M(-0x1.0000000000000006p-16383),
                FN128(-0x1.0000000000000004000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
                 FN128(0x1.fffffffffffffffcp-16384)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
                FN80M(0x1p-16383), FN128(0x1.fffffffffffffffc000000000004p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
                 FN128(0x1.fffffffffffffffcp-16384)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffff8p-16384), FN128(0x1.fffffffffffffffbfffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384),
                 FN128(0x1.fffffffffffffffcp-16384)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffff8p-16384), FN128(0x1.fffffffffffffffbfffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384),
                 FN128(-0x1.fffffffffffffffcp-16384)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffff8p-16384),
                FN128(-0x1.fffffffffffffffbfffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384),
                 FN128(-0x1.fffffffffffffffcp-16384)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffff8p-16384),
                FN128(-0x1.fffffffffffffffbfffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384),
                 FN128(-0x1.fffffffffffffffcp-16384)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1p-16383), FN128(-0x1.fffffffffffffffc000000000004p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
             FN80M(0x1.0000000000000002p-16383), FN128(0x1.0000000000000000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                 FN128(0x1.0000000000000002p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
             FN80M(0x1.0000000000000004p-16383), FN128(0x1.0000000000000002000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                 FN128(0x1.0000000000000002p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384), FN80M(0x1p-16383),
                FN128(0x1.0000000000000001fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383),
                 FN128(0x1.0000000000000002p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
                FN80M(0x1p-16383), FN128(0x1.0000000000000001fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                 FN128(-0x1.0000000000000002p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1p-16383), FN128(-0x1.0000000000000001fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                 FN128(-0x1.0000000000000002p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384), FN80M(-0x1p-16383),
                FN128(-0x1.0000000000000001fffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383),
                 FN128(-0x1.0000000000000002p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1.0000000000000004p-16383),
                FN128(-0x1.0000000000000002000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383),
                 FN128(0x1.fffffffffffffffffffffffffffcp-16384)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
                FN80M(0x1.0000000000000002p-16383), FN128(0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383),
                 FN128(0x1.fffffffffffffffffffffffffffcp-16384)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffff8p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383),
                 FN128(0x1.fffffffffffffffffffffffffffcp-16384)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffff8p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383),
                 FN128(-0x1.fffffffffffffffffffffffffffcp-16384)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffff8p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383),
                 FN128(-0x1.fffffffffffffffffffffffffffcp-16384)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffff8p-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383),
                 FN128(-0x1.fffffffffffffffffffffffffffcp-16384)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1.0000000000000002p-16383), FN128(-0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
             FN80M(0x1.0000000000000002p-16383), FN128(0x1.0000000000000000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
             FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16384)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000000000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383),
                 FN128(0x1.0000000000000000000000000002p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16383),
             FN80M(0x1.0000000000000002p-16383), FN128(0x1.0000000000000000000000000004p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383),
                 FN128(0x1.0000000000000000000000000002p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16384),
                FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383),
                 FN128(0x1.0000000000000000000000000002p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16384),
                FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383),
                 FN128(-0x1.0000000000000000000000000002p-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384), FN128(-0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383),
                 FN128(-0x1.0000000000000000000000000002p-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16384),
                FN80M(-0x1.fffffffffffffffcp-16384), FN128(-0x1p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383),
                 FN128(-0x1.0000000000000000000000000002p-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16383),
                FN80M(-0x1.0000000000000002p-16383),
                FN128(-0x1.0000000000000000000000000004p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffcp+16383),
                 FN80M(0x1.fffffffffffffffcp+16383), FN128(0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffap+16383), FN80M(0x1.fffffffffffffffap+16383),
                FN128(0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffap+16383), FN80M(-0x1.fffffffffffffffap+16383),
                FN128(-0x1.fffffffffffffffbffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffcp+16383),
                 FN80M(-0x1.fffffffffffffffcp+16383), FN128(-0x1.fffffffffffffffcp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffc000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffdffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000002p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
             FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
             FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffe000000000001p+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000002p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1073), FN80(0x1.0000000000000002p-1074),
                FN80M(0x1.0000000000000002p-1074), FN128(0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(0.0), FN80(0x1.fffffffffffffffep-1075),
                FN80M(0x1.fffffffffffffffep-1075), FN128(0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffep-1075),
             FN80M(-0x1.fffffffffffffffep-1075), FN128(-0x1.ffffffffffffffffffffffffffffp-1075)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1073), FN80(-0x1.0000000000000002p-1074),
             FN80M(-0x1.0000000000000002p-1074), FN128(-0x1.0000000000000000000000000001p-1074)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                 FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
             FN128(0x1.fffffffffffffffc000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                 FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffff8p-16383),
             FN80M(0x1.fffffffffffffffap-16383), FN128(0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                 FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffff8p-16383),
             FN80M(0x1.fffffffffffffffap-16383), FN128(0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                 FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffff8p-16383),
                FN80M(-0x1.fffffffffffffffap-16383),
                FN128(-0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                 FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffff8p-16383),
                FN80M(-0x1.fffffffffffffffap-16383),
                FN128(-0x1.fffffffffffffffbfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                 FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16382),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffc000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16382),
             FN80M(0x1.0000000000000004p-16382), FN128(0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16382),
                FN80M(-0x1.0000000000000004p-16382),
                FN128(-0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
                 FN128(0x1.fffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1p-16382), FN128(0x1.fffffffffffffffe000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
                 FN128(0x1.fffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1.fffffffffffffffep-16383),
                 FN128(0x1.fffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1.fffffffffffffffep-16383),
                 FN128(-0x1.fffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1.fffffffffffffffep-16383),
                 FN128(-0x1.fffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffcp-16383),
                FN128(-0x1.fffffffffffffffdfffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1.fffffffffffffffep-16383),
                 FN128(-0x1.fffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1p-16382), FN128(-0x1.fffffffffffffffe000000000002p-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000004p-16382),
             FN80M(0x1.0000000000000004p-16382), FN128(0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382),
                 FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1p-16382), FN80M(0x1p-16382),
                FN128(0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                FN128(-0x1.0000000000000001ffffffffffffp-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382),
                 FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000004p-16382),
                FN80M(-0x1.0000000000000004p-16382),
                FN128(-0x1.0000000000000002000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
                FN80M(0x1.0000000000000002p-16382), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffcp-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.fffffffffffffffffffffffffffep-16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
             FN80M(0x1.fffffffffffffffep-16383), FN128(0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383),
                FN128(-0x1.fffffffffffffffffffffffffffep-16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000001p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1.0000000000000002p-16382),
             FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000000000000000002p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffep-16383), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382),
                 FN128(0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(0x1.fffffffffffffffcp-16383),
                FN80M(0x1.fffffffffffffffep-16383), FN128(0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383),
                FN80M(-0x1.fffffffffffffffep-16383), FN128(-0x1p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382),
                 FN128(-0x1.0000000000000000000000000001p-16382)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1.0000000000000002p-16382),
                FN80M(-0x1.0000000000000002p-16382),
                FN128(-0x1.0000000000000000000000000002p-16382)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, FN64(0x1.fffffe0000001p+127), FN80(0x1.fffffe0000000002p+127),
                FN80M(0x1.fffffe0000000002p+127), FN128(0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127),
                 FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffcp+127), FN64(0x1.fffffdfffffffp+127), FN80(0x1.fffffdfffffffffep+127),
             FN80M(0x1.fffffdfffffffffep+127), FN128(0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffcp+127), FN64(-0x1.fffffdfffffffp+127),
                FN80(-0x1.fffffdfffffffffep+127), FN80M(-0x1.fffffdfffffffffep+127),
                FN128(-0x1.fffffdffffffffffffffffffffffp+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127),
                 FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, FN64(-0x1.fffffe0000001p+127), FN80(-0x1.fffffe0000000002p+127),
                FN80M(-0x1.fffffe0000000002p+127), FN128(-0x1.fffffe0000000000000000000001p+127)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffff002p+1023),
                FN80M(0x1.fffffffffffff002p+1023), FN128(0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023),
                 FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.fffffep+127), FN64(0x1.ffffffffffffep+1023), FN80(0x1.ffffffffffffeffep+1023),
             FN80M(0x1.ffffffffffffeffep+1023), FN128(0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.ffffffffffffep+1023),
                FN80(-0x1.ffffffffffffeffep+1023), FN80M(-0x1.ffffffffffffeffep+1023),
                FN128(-0x1.ffffffffffffefffffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023),
                 FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffff002p+1023),
             FN80M(-0x1.fffffffffffff002p+1023), FN128(-0x1.fffffffffffff000000000000001p+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383),
                 FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffcp+16383), FN80M(0x1.fffffffffffffffcp+16383),
                FN128(0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffcp+16383), FN80M(-0x1.fffffffffffffffcp+16383),
                FN128(-0x1.fffffffffffffffdffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383),
                 FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.fffffffffffffffe000000000001p+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.fffffffffffffffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.fffffffffffffffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffdp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.fffffffffffffffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffdp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.fffffffffffffffffffffffffffep+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffdp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.fffffffffffffffffffffffffffep+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffdp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.fffffffffffffffffffffffffffep+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(INFINITY, INFINITY, INFINITY, INFINITY,
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                FN128(0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                FN128(-0x1.fffffffffffffffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY,
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1p-148), FN64(0x1.0000000000001p-149), FN80(0x1.0000000000000002p-149),
                FN80M(0x1.0000000000000002p-149), FN128(0x1.0000000000000000000000000001p-149)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0.0), FN64(0x1.fffffffffffffp-150), FN80(0x1.fffffffffffffffep-150),
                FN80M(0x1.fffffffffffffffep-150), FN128(0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(-0x1.fffffffffffffp-150), FN80(-0x1.fffffffffffffffep-150),
                FN80M(-0x1.fffffffffffffffep-150), FN128(-0x1.ffffffffffffffffffffffffffffp-150)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
    { .x1
      = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1.0000000000001p-149), FN80(-0x1.0000000000000002p-149),
                FN80M(-0x1.0000000000000002p-149), FN128(-0x1.0000000000000000000000000001p-149)) },
#endif
    { .x1 = REAL(FN32(0x1.bcp-143), FN64(0x1.bcp-143), FN80(0x1.bcp-143), FN80M(0x1.bcp-143),
                 FN128(0x1.bcp-143)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.cp-143), FN64(0x1.bc00000000001p-143), FN80(0x1.bc00000000000002p-143),
                FN80M(0x1.bc00000000000002p-143), FN128(0x1.bc00000000000000000000000001p-143)) },
    { .x1 = REAL(FN32(0x1.bcp-143), FN64(0x1.bcp-143), FN80(0x1.bcp-143), FN80M(0x1.bcp-143),
                 FN128(0x1.bcp-143)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.b8p-143), FN64(0x1.bbfffffffffffp-143), FN80(0x1.bbfffffffffffffep-143),
                FN80M(0x1.bbfffffffffffffep-143), FN128(0x1.bbffffffffffffffffffffffffffp-143)) },
    { .x1 = REAL(FN32(0x1.bcp-143), FN64(0x1.bcp-143), FN80(0x1.bcp-143), FN80M(0x1.bcp-143),
                 FN128(0x1.bcp-143)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.b8p-143), FN64(0x1.bbfffffffffffp-143), FN80(0x1.bbfffffffffffffep-143),
                FN80M(0x1.bbfffffffffffffep-143), FN128(0x1.bbffffffffffffffffffffffffffp-143)) },
    { .x1 = REAL(FN32(-0x1.bcp-143), FN64(-0x1.bcp-143), FN80(-0x1.bcp-143), FN80M(-0x1.bcp-143),
                 FN128(-0x1.bcp-143)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.b8p-143), FN64(-0x1.bbfffffffffffp-143), FN80(-0x1.bbfffffffffffffep-143),
                FN80M(-0x1.bbfffffffffffffep-143), FN128(-0x1.bbffffffffffffffffffffffffffp-143)) },
    { .x1 = REAL(FN32(-0x1.bcp-143), FN64(-0x1.bcp-143), FN80(-0x1.bcp-143), FN80M(-0x1.bcp-143),
                 FN128(-0x1.bcp-143)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.b8p-143), FN64(-0x1.bbfffffffffffp-143), FN80(-0x1.bbfffffffffffffep-143),
                FN80M(-0x1.bbfffffffffffffep-143), FN128(-0x1.bbffffffffffffffffffffffffffp-143)) },
    { .x1 = REAL(FN32(-0x1.bcp-143), FN64(-0x1.bcp-143), FN80(-0x1.bcp-143), FN80M(-0x1.bcp-143),
                 FN128(-0x1.bcp-143)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.cp-143), FN64(-0x1.bc00000000001p-143), FN80(-0x1.bc00000000000002p-143),
                FN80M(-0x1.bc00000000000002p-143), FN128(-0x1.bc00000000000000000000000001p-143)) },
    { .x1 = REAL(FN32(0x1.8108p-136), FN64(0x1.8108p-136), FN80(0x1.8108p-136),
                 FN80M(0x1.8108p-136), FN128(0x1.8108p-136)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.811p-136), FN64(0x1.8108000000001p-136), FN80(0x1.8108000000000002p-136),
                FN80M(0x1.8108000000000002p-136), FN128(0x1.8108000000000000000000000001p-136)) },
    { .x1 = REAL(FN32(0x1.8108p-136), FN64(0x1.8108p-136), FN80(0x1.8108p-136),
                 FN80M(0x1.8108p-136), FN128(0x1.8108p-136)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.81p-136), FN64(0x1.8107fffffffffp-136), FN80(0x1.8107fffffffffffep-136),
                FN80M(0x1.8107fffffffffffep-136), FN128(0x1.8107ffffffffffffffffffffffffp-136)) },
    { .x1 = REAL(FN32(0x1.8108p-136), FN64(0x1.8108p-136), FN80(0x1.8108p-136),
                 FN80M(0x1.8108p-136), FN128(0x1.8108p-136)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.81p-136), FN64(0x1.8107fffffffffp-136), FN80(0x1.8107fffffffffffep-136),
                FN80M(0x1.8107fffffffffffep-136), FN128(0x1.8107ffffffffffffffffffffffffp-136)) },
    { .x1 = REAL(FN32(-0x1.8108p-136), FN64(-0x1.8108p-136), FN80(-0x1.8108p-136),
                 FN80M(-0x1.8108p-136), FN128(-0x1.8108p-136)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.81p-136), FN64(-0x1.8107fffffffffp-136), FN80(-0x1.8107fffffffffffep-136),
                FN80M(-0x1.8107fffffffffffep-136), FN128(-0x1.8107ffffffffffffffffffffffffp-136)) },
    { .x1 = REAL(FN32(-0x1.8108p-136), FN64(-0x1.8108p-136), FN80(-0x1.8108p-136),
                 FN80M(-0x1.8108p-136), FN128(-0x1.8108p-136)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.81p-136), FN64(-0x1.8107fffffffffp-136), FN80(-0x1.8107fffffffffffep-136),
                FN80M(-0x1.8107fffffffffffep-136), FN128(-0x1.8107ffffffffffffffffffffffffp-136)) },
    { .x1 = REAL(FN32(-0x1.8108p-136), FN64(-0x1.8108p-136), FN80(-0x1.8108p-136),
                 FN80M(-0x1.8108p-136), FN128(-0x1.8108p-136)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.811p-136), FN64(-0x1.8108000000001p-136), FN80(-0x1.8108000000000002p-136),
             FN80M(-0x1.8108000000000002p-136), FN128(-0x1.8108000000000000000000000001p-136)) },
    { .x1 = REAL(FN32(0x1.4de4fp-129), FN64(0x1.4de4fp-129), FN80(0x1.4de4fp-129),
                 FN80M(0x1.4de4fp-129), FN128(0x1.4de4fp-129)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.4de5p-129), FN64(0x1.4de4f00000001p-129), FN80(0x1.4de4f00000000002p-129),
                FN80M(0x1.4de4f00000000002p-129), FN128(0x1.4de4f00000000000000000000001p-129)) },
    { .x1 = REAL(FN32(0x1.4de4fp-129), FN64(0x1.4de4fp-129), FN80(0x1.4de4fp-129),
                 FN80M(0x1.4de4fp-129), FN128(0x1.4de4fp-129)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.4de4ep-129), FN64(0x1.4de4effffffffp-129), FN80(0x1.4de4effffffffffep-129),
                FN80M(0x1.4de4effffffffffep-129), FN128(0x1.4de4efffffffffffffffffffffffp-129)) },
    { .x1 = REAL(FN32(0x1.4de4fp-129), FN64(0x1.4de4fp-129), FN80(0x1.4de4fp-129),
                 FN80M(0x1.4de4fp-129), FN128(0x1.4de4fp-129)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.4de4ep-129), FN64(0x1.4de4effffffffp-129), FN80(0x1.4de4effffffffffep-129),
                FN80M(0x1.4de4effffffffffep-129), FN128(0x1.4de4efffffffffffffffffffffffp-129)) },
    { .x1 = REAL(FN32(-0x1.4de4fp-129), FN64(-0x1.4de4fp-129), FN80(-0x1.4de4fp-129),
                 FN80M(-0x1.4de4fp-129), FN128(-0x1.4de4fp-129)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.4de4ep-129), FN64(-0x1.4de4effffffffp-129), FN80(-0x1.4de4effffffffffep-129),
             FN80M(-0x1.4de4effffffffffep-129), FN128(-0x1.4de4efffffffffffffffffffffffp-129)) },
    { .x1 = REAL(FN32(-0x1.4de4fp-129), FN64(-0x1.4de4fp-129), FN80(-0x1.4de4fp-129),
                 FN80M(-0x1.4de4fp-129), FN128(-0x1.4de4fp-129)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.4de4ep-129), FN64(-0x1.4de4effffffffp-129), FN80(-0x1.4de4effffffffffep-129),
             FN80M(-0x1.4de4effffffffffep-129), FN128(-0x1.4de4efffffffffffffffffffffffp-129)) },
    { .x1 = REAL(FN32(-0x1.4de4fp-129), FN64(-0x1.4de4fp-129), FN80(-0x1.4de4fp-129),
                 FN80M(-0x1.4de4fp-129), FN128(-0x1.4de4fp-129)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.4de5p-129), FN64(-0x1.4de4f00000001p-129), FN80(-0x1.4de4f00000000002p-129),
             FN80M(-0x1.4de4f00000000002p-129), FN128(-0x1.4de4f00000000000000000000001p-129)) },
    { .x1 = REAL(FN32(0x1.218c88p-122), FN64(0x1.218c882p-122), FN80(0x1.218c882p-122),
                 FN80M(0x1.218c882p-122), FN128(0x1.218c882p-122)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.218c8ap-122), FN64(0x1.218c882000001p-122), FN80(0x1.218c882000000002p-122),
             FN80M(0x1.218c882000000002p-122), FN128(0x1.218c882000000000000000000001p-122)) },
    { .x1 = REAL(FN32(0x1.218c88p-122), FN64(0x1.218c882p-122), FN80(0x1.218c882p-122),
                 FN80M(0x1.218c882p-122), FN128(0x1.218c882p-122)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.218c86p-122), FN64(0x1.218c881ffffffp-122), FN80(0x1.218c881ffffffffep-122),
             FN80M(0x1.218c881ffffffffep-122), FN128(0x1.218c881fffffffffffffffffffffp-122)) },
    { .x1 = REAL(FN32(0x1.218c88p-122), FN64(0x1.218c882p-122), FN80(0x1.218c882p-122),
                 FN80M(0x1.218c882p-122), FN128(0x1.218c882p-122)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.218c86p-122), FN64(0x1.218c881ffffffp-122), FN80(0x1.218c881ffffffffep-122),
             FN80M(0x1.218c881ffffffffep-122), FN128(0x1.218c881fffffffffffffffffffffp-122)) },
    { .x1 = REAL(FN32(-0x1.218c88p-122), FN64(-0x1.218c882p-122), FN80(-0x1.218c882p-122),
                 FN80M(-0x1.218c882p-122), FN128(-0x1.218c882p-122)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.218c86p-122), FN64(-0x1.218c881ffffffp-122),
                FN80(-0x1.218c881ffffffffep-122), FN80M(-0x1.218c881ffffffffep-122),
                FN128(-0x1.218c881fffffffffffffffffffffp-122)) },
    { .x1 = REAL(FN32(-0x1.218c88p-122), FN64(-0x1.218c882p-122), FN80(-0x1.218c882p-122),
                 FN80M(-0x1.218c882p-122), FN128(-0x1.218c882p-122)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.218c86p-122), FN64(-0x1.218c881ffffffp-122),
                FN80(-0x1.218c881ffffffffep-122), FN80M(-0x1.218c881ffffffffep-122),
                FN128(-0x1.218c881fffffffffffffffffffffp-122)) },
    { .x1 = REAL(FN32(-0x1.218c88p-122), FN64(-0x1.218c882p-122), FN80(-0x1.218c882p-122),
                 FN80M(-0x1.218c882p-122), FN128(-0x1.218c882p-122)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.218c8ap-122), FN64(-0x1.218c882000001p-122),
                FN80(-0x1.218c882000000002p-122), FN80M(-0x1.218c882000000002p-122),
                FN128(-0x1.218c882000000000000000000001p-122)) },
    { .x1 = REAL(FN32(0x1.f62fbcp-116), FN64(0x1.f62fbc178p-116), FN80(0x1.f62fbc178p-116),
                 FN80M(0x1.f62fbc178p-116), FN128(0x1.f62fbc178p-116)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.f62fbep-116), FN64(0x1.f62fbc1780001p-116), FN80(0x1.f62fbc1780000002p-116),
             FN80M(0x1.f62fbc1780000002p-116), FN128(0x1.f62fbc1780000000000000000001p-116)) },
    { .x1 = REAL(FN32(0x1.f62fbcp-116), FN64(0x1.f62fbc178p-116), FN80(0x1.f62fbc178p-116),
                 FN80M(0x1.f62fbc178p-116), FN128(0x1.f62fbc178p-116)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.f62fbap-116), FN64(0x1.f62fbc177ffffp-116), FN80(0x1.f62fbc177ffffffep-116),
             FN80M(0x1.f62fbc177ffffffep-116), FN128(0x1.f62fbc177fffffffffffffffffffp-116)) },
    { .x1 = REAL(FN32(0x1.f62fbcp-116), FN64(0x1.f62fbc178p-116), FN80(0x1.f62fbc178p-116),
                 FN80M(0x1.f62fbc178p-116), FN128(0x1.f62fbc178p-116)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.f62fbap-116), FN64(0x1.f62fbc177ffffp-116), FN80(0x1.f62fbc177ffffffep-116),
             FN80M(0x1.f62fbc177ffffffep-116), FN128(0x1.f62fbc177fffffffffffffffffffp-116)) },
    { .x1 = REAL(FN32(-0x1.f62fbcp-116), FN64(-0x1.f62fbc178p-116), FN80(-0x1.f62fbc178p-116),
                 FN80M(-0x1.f62fbc178p-116), FN128(-0x1.f62fbc178p-116)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.f62fbap-116), FN64(-0x1.f62fbc177ffffp-116),
                FN80(-0x1.f62fbc177ffffffep-116), FN80M(-0x1.f62fbc177ffffffep-116),
                FN128(-0x1.f62fbc177fffffffffffffffffffp-116)) },
    { .x1 = REAL(FN32(-0x1.f62fbcp-116), FN64(-0x1.f62fbc178p-116), FN80(-0x1.f62fbc178p-116),
                 FN80M(-0x1.f62fbc178p-116), FN128(-0x1.f62fbc178p-116)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.f62fbap-116), FN64(-0x1.f62fbc177ffffp-116),
                FN80(-0x1.f62fbc177ffffffep-116), FN80M(-0x1.f62fbc177ffffffep-116),
                FN128(-0x1.f62fbc177fffffffffffffffffffp-116)) },
    { .x1 = REAL(FN32(-0x1.f62fbcp-116), FN64(-0x1.f62fbc178p-116), FN80(-0x1.f62fbc178p-116),
                 FN80M(-0x1.f62fbc178p-116), FN128(-0x1.f62fbc178p-116)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.f62fbep-116), FN64(-0x1.f62fbc1780001p-116),
                FN80(-0x1.f62fbc1780000002p-116), FN80M(-0x1.f62fbc1780000002p-116),
                FN128(-0x1.f62fbc1780000000000000000001p-116)) },
    { .x1 = REAL(FN32(0x1.b37d66p-109), FN64(0x1.b37d651c61p-109), FN80(0x1.b37d651c61p-109),
                 FN80M(0x1.b37d651c61p-109), FN128(0x1.b37d651c61p-109)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.b37d68p-109), FN64(0x1.b37d651c61001p-109), FN80(0x1.b37d651c61000002p-109),
             FN80M(0x1.b37d651c61000002p-109), FN128(0x1.b37d651c61000000000000000001p-109)) },
    { .x1 = REAL(FN32(0x1.b37d66p-109), FN64(0x1.b37d651c61p-109), FN80(0x1.b37d651c61p-109),
                 FN80M(0x1.b37d651c61p-109), FN128(0x1.b37d651c61p-109)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.b37d64p-109), FN64(0x1.b37d651c60fffp-109), FN80(0x1.b37d651c60fffffep-109),
             FN80M(0x1.b37d651c60fffffep-109), FN128(0x1.b37d651c60ffffffffffffffffffp-109)) },
    { .x1 = REAL(FN32(0x1.b37d66p-109), FN64(0x1.b37d651c61p-109), FN80(0x1.b37d651c61p-109),
                 FN80M(0x1.b37d651c61p-109), FN128(0x1.b37d651c61p-109)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.b37d64p-109), FN64(0x1.b37d651c60fffp-109), FN80(0x1.b37d651c60fffffep-109),
             FN80M(0x1.b37d651c60fffffep-109), FN128(0x1.b37d651c60ffffffffffffffffffp-109)) },
    { .x1 = REAL(FN32(-0x1.b37d66p-109), FN64(-0x1.b37d651c61p-109), FN80(-0x1.b37d651c61p-109),
                 FN80M(-0x1.b37d651c61p-109), FN128(-0x1.b37d651c61p-109)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.b37d64p-109), FN64(-0x1.b37d651c60fffp-109),
                FN80(-0x1.b37d651c60fffffep-109), FN80M(-0x1.b37d651c60fffffep-109),
                FN128(-0x1.b37d651c60ffffffffffffffffffp-109)) },
    { .x1 = REAL(FN32(-0x1.b37d66p-109), FN64(-0x1.b37d651c61p-109), FN80(-0x1.b37d651c61p-109),
                 FN80M(-0x1.b37d651c61p-109), FN128(-0x1.b37d651c61p-109)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.b37d64p-109), FN64(-0x1.b37d651c60fffp-109),
                FN80(-0x1.b37d651c60fffffep-109), FN80M(-0x1.b37d651c60fffffep-109),
                FN128(-0x1.b37d651c60ffffffffffffffffffp-109)) },
    { .x1 = REAL(FN32(-0x1.b37d66p-109), FN64(-0x1.b37d651c61p-109), FN80(-0x1.b37d651c61p-109),
                 FN80M(-0x1.b37d651c61p-109), FN128(-0x1.b37d651c61p-109)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.b37d68p-109), FN64(-0x1.b37d651c61001p-109),
                FN80(-0x1.b37d651c61000002p-109), FN80M(-0x1.b37d651c61000002p-109),
                FN128(-0x1.b37d651c61000000000000000001p-109)) },
    { .x1 = REAL(FN32(0x1.79a6bep-102), FN64(0x1.79a6bdae9c1ep-102), FN80(0x1.79a6bdae9c1ep-102),
                 FN80M(0x1.79a6bdae9c1ep-102), FN128(0x1.79a6bdae9c1ep-102)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.79a6cp-102), FN64(0x1.79a6bdae9c1e1p-102), FN80(0x1.79a6bdae9c1e0002p-102),
                FN80M(0x1.79a6bdae9c1e0002p-102), FN128(0x1.79a6bdae9c1e0000000000000001p-102)) },
    { .x1 = REAL(FN32(0x1.79a6bep-102), FN64(0x1.79a6bdae9c1ep-102), FN80(0x1.79a6bdae9c1ep-102),
                 FN80M(0x1.79a6bdae9c1ep-102), FN128(0x1.79a6bdae9c1ep-102)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.79a6bcp-102), FN64(0x1.79a6bdae9c1dfp-102), FN80(0x1.79a6bdae9c1dfffep-102),
             FN80M(0x1.79a6bdae9c1dfffep-102), FN128(0x1.79a6bdae9c1dffffffffffffffffp-102)) },
    { .x1 = REAL(FN32(0x1.79a6bep-102), FN64(0x1.79a6bdae9c1ep-102), FN80(0x1.79a6bdae9c1ep-102),
                 FN80M(0x1.79a6bdae9c1ep-102), FN128(0x1.79a6bdae9c1ep-102)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.79a6bcp-102), FN64(0x1.79a6bdae9c1dfp-102), FN80(0x1.79a6bdae9c1dfffep-102),
             FN80M(0x1.79a6bdae9c1dfffep-102), FN128(0x1.79a6bdae9c1dffffffffffffffffp-102)) },
    { .x1 = REAL(FN32(-0x1.79a6bep-102), FN64(-0x1.79a6bdae9c1ep-102), FN80(-0x1.79a6bdae9c1ep-102),
                 FN80M(-0x1.79a6bdae9c1ep-102), FN128(-0x1.79a6bdae9c1ep-102)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.79a6bcp-102), FN64(-0x1.79a6bdae9c1dfp-102),
                FN80(-0x1.79a6bdae9c1dfffep-102), FN80M(-0x1.79a6bdae9c1dfffep-102),
                FN128(-0x1.79a6bdae9c1dffffffffffffffffp-102)) },
    { .x1 = REAL(FN32(-0x1.79a6bep-102), FN64(-0x1.79a6bdae9c1ep-102), FN80(-0x1.79a6bdae9c1ep-102),
                 FN80M(-0x1.79a6bdae9c1ep-102), FN128(-0x1.79a6bdae9c1ep-102)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.79a6bcp-102), FN64(-0x1.79a6bdae9c1dfp-102),
                FN80(-0x1.79a6bdae9c1dfffep-102), FN80M(-0x1.79a6bdae9c1dfffep-102),
                FN128(-0x1.79a6bdae9c1dffffffffffffffffp-102)) },
    { .x1 = REAL(FN32(-0x1.79a6bep-102), FN64(-0x1.79a6bdae9c1ep-102), FN80(-0x1.79a6bdae9c1ep-102),
                 FN80M(-0x1.79a6bdae9c1ep-102), FN128(-0x1.79a6bdae9c1ep-102)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.79a6cp-102), FN64(-0x1.79a6bdae9c1e1p-102), FN80(-0x1.79a6bdae9c1e0002p-102),
             FN80M(-0x1.79a6bdae9c1e0002p-102), FN128(-0x1.79a6bdae9c1e0000000000000001p-102)) },
    { .x1 = REAL(FN32(0x1.477e98p-95), FN64(0x1.477e987d6b62p-95), FN80(0x1.477e987d6b6204p-95),
                 FN80M(0x1.477e987d6b6204p-95), FN128(0x1.477e987d6b6204p-95)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.477e9ap-95), FN64(0x1.477e987d6b621p-95), FN80(0x1.477e987d6b620402p-95),
                FN80M(0x1.477e987d6b620402p-95), FN128(0x1.477e987d6b620400000000000001p-95)) },
    { .x1 = REAL(FN32(0x1.477e98p-95), FN64(0x1.477e987d6b62p-95), FN80(0x1.477e987d6b6204p-95),
                 FN80M(0x1.477e987d6b6204p-95), FN128(0x1.477e987d6b6204p-95)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.477e96p-95), FN64(0x1.477e987d6b61fp-95), FN80(0x1.477e987d6b6203fep-95),
                FN80M(0x1.477e987d6b6203fep-95), FN128(0x1.477e987d6b6203ffffffffffffffp-95)) },
    { .x1 = REAL(FN32(0x1.477e98p-95), FN64(0x1.477e987d6b62p-95), FN80(0x1.477e987d6b6204p-95),
                 FN80M(0x1.477e987d6b6204p-95), FN128(0x1.477e987d6b6204p-95)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.477e96p-95), FN64(0x1.477e987d6b61fp-95), FN80(0x1.477e987d6b6203fep-95),
                FN80M(0x1.477e987d6b6203fep-95), FN128(0x1.477e987d6b6203ffffffffffffffp-95)) },
    { .x1 = REAL(FN32(-0x1.477e98p-95), FN64(-0x1.477e987d6b62p-95), FN80(-0x1.477e987d6b6204p-95),
                 FN80M(-0x1.477e987d6b6204p-95), FN128(-0x1.477e987d6b6204p-95)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.477e96p-95), FN64(-0x1.477e987d6b61fp-95), FN80(-0x1.477e987d6b6203fep-95),
             FN80M(-0x1.477e987d6b6203fep-95), FN128(-0x1.477e987d6b6203ffffffffffffffp-95)) },
    { .x1 = REAL(FN32(-0x1.477e98p-95), FN64(-0x1.477e987d6b62p-95), FN80(-0x1.477e987d6b6204p-95),
                 FN80M(-0x1.477e987d6b6204p-95), FN128(-0x1.477e987d6b6204p-95)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.477e96p-95), FN64(-0x1.477e987d6b61fp-95), FN80(-0x1.477e987d6b6203fep-95),
             FN80M(-0x1.477e987d6b6203fep-95), FN128(-0x1.477e987d6b6203ffffffffffffffp-95)) },
    { .x1 = REAL(FN32(-0x1.477e98p-95), FN64(-0x1.477e987d6b62p-95), FN80(-0x1.477e987d6b6204p-95),
                 FN80M(-0x1.477e987d6b6204p-95), FN128(-0x1.477e987d6b6204p-95)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.477e9ap-95), FN64(-0x1.477e987d6b621p-95), FN80(-0x1.477e987d6b620402p-95),
             FN80M(-0x1.477e987d6b620402p-95), FN128(-0x1.477e987d6b620400000000000001p-95)) },
    { .x1 = REAL(FN32(0x1.1bffc8p-88), FN64(0x1.1bffc83cc31fp-88), FN80(0x1.1bffc83cc31eff78p-88),
                 FN80M(0x1.1bffc83cc31eff78p-88), FN128(0x1.1bffc83cc31eff78p-88)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.1bffcap-88), FN64(0x1.1bffc83cc31f1p-88), FN80(0x1.1bffc83cc31eff7ap-88),
                FN80M(0x1.1bffc83cc31eff7ap-88), FN128(0x1.1bffc83cc31eff78000000000001p-88)) },
    { .x1 = REAL(FN32(0x1.1bffc8p-88), FN64(0x1.1bffc83cc31fp-88), FN80(0x1.1bffc83cc31eff78p-88),
                 FN80M(0x1.1bffc83cc31eff78p-88), FN128(0x1.1bffc83cc31eff78p-88)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.1bffc6p-88), FN64(0x1.1bffc83cc31efp-88), FN80(0x1.1bffc83cc31eff76p-88),
                FN80M(0x1.1bffc83cc31eff76p-88), FN128(0x1.1bffc83cc31eff77ffffffffffffp-88)) },
    { .x1 = REAL(FN32(0x1.1bffc8p-88), FN64(0x1.1bffc83cc31fp-88), FN80(0x1.1bffc83cc31eff78p-88),
                 FN80M(0x1.1bffc83cc31eff78p-88), FN128(0x1.1bffc83cc31eff78p-88)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.1bffc6p-88), FN64(0x1.1bffc83cc31efp-88), FN80(0x1.1bffc83cc31eff76p-88),
                FN80M(0x1.1bffc83cc31eff76p-88), FN128(0x1.1bffc83cc31eff77ffffffffffffp-88)) },
    { .x1
      = REAL(FN32(-0x1.1bffc8p-88), FN64(-0x1.1bffc83cc31fp-88), FN80(-0x1.1bffc83cc31eff78p-88),
             FN80M(-0x1.1bffc83cc31eff78p-88), FN128(-0x1.1bffc83cc31eff78p-88)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.1bffc6p-88), FN64(-0x1.1bffc83cc31efp-88), FN80(-0x1.1bffc83cc31eff76p-88),
             FN80M(-0x1.1bffc83cc31eff76p-88), FN128(-0x1.1bffc83cc31eff77ffffffffffffp-88)) },
    { .x1
      = REAL(FN32(-0x1.1bffc8p-88), FN64(-0x1.1bffc83cc31fp-88), FN80(-0x1.1bffc83cc31eff78p-88),
             FN80M(-0x1.1bffc83cc31eff78p-88), FN128(-0x1.1bffc83cc31eff78p-88)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.1bffc6p-88), FN64(-0x1.1bffc83cc31efp-88), FN80(-0x1.1bffc83cc31eff76p-88),
             FN80M(-0x1.1bffc83cc31eff76p-88), FN128(-0x1.1bffc83cc31eff77ffffffffffffp-88)) },
    { .x1
      = REAL(FN32(-0x1.1bffc8p-88), FN64(-0x1.1bffc83cc31fp-88), FN80(-0x1.1bffc83cc31eff78p-88),
             FN80M(-0x1.1bffc83cc31eff78p-88), FN128(-0x1.1bffc83cc31eff78p-88)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.1bffcap-88), FN64(-0x1.1bffc83cc31f1p-88), FN80(-0x1.1bffc83cc31eff7ap-88),
             FN80M(-0x1.1bffc83cc31eff7ap-88), FN128(-0x1.1bffc83cc31eff78000000000001p-88)) },
    { .x1 = REAL(FN32(0x1.ec8fap-82), FN64(0x1.ec8f9f496269cp-82), FN80(0x1.ec8f9f496269c314p-82),
                 FN80M(0x1.ec8f9f496269c314p-82), FN128(0x1.ec8f9f496269c3142p-82)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.ec8fa2p-82), FN64(0x1.ec8f9f496269dp-82), FN80(0x1.ec8f9f496269c316p-82),
                FN80M(0x1.ec8f9f496269c316p-82), FN128(0x1.ec8f9f496269c314200000000001p-82)) },
    { .x1 = REAL(FN32(0x1.ec8fap-82), FN64(0x1.ec8f9f496269cp-82), FN80(0x1.ec8f9f496269c314p-82),
                 FN80M(0x1.ec8f9f496269c314p-82), FN128(0x1.ec8f9f496269c3142p-82)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.ec8f9ep-82), FN64(0x1.ec8f9f496269bp-82), FN80(0x1.ec8f9f496269c312p-82),
                FN80M(0x1.ec8f9f496269c312p-82), FN128(0x1.ec8f9f496269c3141fffffffffffp-82)) },
    { .x1 = REAL(FN32(0x1.ec8fap-82), FN64(0x1.ec8f9f496269cp-82), FN80(0x1.ec8f9f496269c314p-82),
                 FN80M(0x1.ec8f9f496269c314p-82), FN128(0x1.ec8f9f496269c3142p-82)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.ec8f9ep-82), FN64(0x1.ec8f9f496269bp-82), FN80(0x1.ec8f9f496269c312p-82),
                FN80M(0x1.ec8f9f496269c312p-82), FN128(0x1.ec8f9f496269c3141fffffffffffp-82)) },
    { .x1
      = REAL(FN32(-0x1.ec8fap-82), FN64(-0x1.ec8f9f496269cp-82), FN80(-0x1.ec8f9f496269c314p-82),
             FN80M(-0x1.ec8f9f496269c314p-82), FN128(-0x1.ec8f9f496269c3142p-82)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.ec8f9ep-82), FN64(-0x1.ec8f9f496269bp-82), FN80(-0x1.ec8f9f496269c312p-82),
             FN80M(-0x1.ec8f9f496269c312p-82), FN128(-0x1.ec8f9f496269c3141fffffffffffp-82)) },
    { .x1
      = REAL(FN32(-0x1.ec8fap-82), FN64(-0x1.ec8f9f496269cp-82), FN80(-0x1.ec8f9f496269c314p-82),
             FN80M(-0x1.ec8f9f496269c314p-82), FN128(-0x1.ec8f9f496269c3142p-82)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.ec8f9ep-82), FN64(-0x1.ec8f9f496269bp-82), FN80(-0x1.ec8f9f496269c312p-82),
             FN80M(-0x1.ec8f9f496269c312p-82), FN128(-0x1.ec8f9f496269c3141fffffffffffp-82)) },
    { .x1
      = REAL(FN32(-0x1.ec8fap-82), FN64(-0x1.ec8f9f496269cp-82), FN80(-0x1.ec8f9f496269c314p-82),
             FN80M(-0x1.ec8f9f496269c314p-82), FN128(-0x1.ec8f9f496269c3142p-82)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.ec8fa2p-82), FN64(-0x1.ec8f9f496269dp-82), FN80(-0x1.ec8f9f496269c316p-82),
             FN80M(-0x1.ec8f9f496269c316p-82), FN128(-0x1.ec8f9f496269c314200000000001p-82)) },
    { .x1 = REAL(FN32(0x1.ab248cp-75), FN64(0x1.ab248c21a357bp-75), FN80(0x1.ab248c21a357b72cp-75),
                 FN80M(0x1.ab248c21a357b72cp-75), FN128(0x1.ab248c21a357b72b73cp-75)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.ab248ep-75), FN64(0x1.ab248c21a357cp-75), FN80(0x1.ab248c21a357b72ep-75),
                FN80M(0x1.ab248c21a357b72ep-75), FN128(0x1.ab248c21a357b72b73c000000001p-75)) },
    { .x1 = REAL(FN32(0x1.ab248cp-75), FN64(0x1.ab248c21a357bp-75), FN80(0x1.ab248c21a357b72cp-75),
                 FN80M(0x1.ab248c21a357b72cp-75), FN128(0x1.ab248c21a357b72b73cp-75)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.ab248ap-75), FN64(0x1.ab248c21a357ap-75), FN80(0x1.ab248c21a357b72ap-75),
                FN80M(0x1.ab248c21a357b72ap-75), FN128(0x1.ab248c21a357b72b73bfffffffffp-75)) },
    { .x1 = REAL(FN32(0x1.ab248cp-75), FN64(0x1.ab248c21a357bp-75), FN80(0x1.ab248c21a357b72cp-75),
                 FN80M(0x1.ab248c21a357b72cp-75), FN128(0x1.ab248c21a357b72b73cp-75)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.ab248ap-75), FN64(0x1.ab248c21a357ap-75), FN80(0x1.ab248c21a357b72ap-75),
                FN80M(0x1.ab248c21a357b72ap-75), FN128(0x1.ab248c21a357b72b73bfffffffffp-75)) },
    { .x1
      = REAL(FN32(-0x1.ab248cp-75), FN64(-0x1.ab248c21a357bp-75), FN80(-0x1.ab248c21a357b72cp-75),
             FN80M(-0x1.ab248c21a357b72cp-75), FN128(-0x1.ab248c21a357b72b73cp-75)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.ab248ap-75), FN64(-0x1.ab248c21a357ap-75), FN80(-0x1.ab248c21a357b72ap-75),
             FN80M(-0x1.ab248c21a357b72ap-75), FN128(-0x1.ab248c21a357b72b73bfffffffffp-75)) },
    { .x1
      = REAL(FN32(-0x1.ab248cp-75), FN64(-0x1.ab248c21a357bp-75), FN80(-0x1.ab248c21a357b72cp-75),
             FN80M(-0x1.ab248c21a357b72cp-75), FN128(-0x1.ab248c21a357b72b73cp-75)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.ab248ap-75), FN64(-0x1.ab248c21a357ap-75), FN80(-0x1.ab248c21a357b72ap-75),
             FN80M(-0x1.ab248c21a357b72ap-75), FN128(-0x1.ab248c21a357b72b73bfffffffffp-75)) },
    { .x1
      = REAL(FN32(-0x1.ab248cp-75), FN64(-0x1.ab248c21a357bp-75), FN80(-0x1.ab248c21a357b72cp-75),
             FN80M(-0x1.ab248c21a357b72cp-75), FN128(-0x1.ab248c21a357b72b73cp-75)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.ab248ep-75), FN64(-0x1.ab248c21a357cp-75), FN80(-0x1.ab248c21a357b72ep-75),
             FN80M(-0x1.ab248c21a357b72ep-75), FN128(-0x1.ab248c21a357b72b73c000000001p-75)) },
    { .x1 = REAL(FN32(0x1.7269b2p-68), FN64(0x1.7269b1852ba61p-68), FN80(0x1.7269b1852ba610d8p-68),
                 FN80M(0x1.7269b1852ba610d8p-68), FN128(0x1.7269b1852ba610d7ae608p-68)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.7269b4p-68), FN64(0x1.7269b1852ba62p-68), FN80(0x1.7269b1852ba610dap-68),
                FN80M(0x1.7269b1852ba610dap-68), FN128(0x1.7269b1852ba610d7ae6080000001p-68)) },
    { .x1 = REAL(FN32(0x1.7269b2p-68), FN64(0x1.7269b1852ba61p-68), FN80(0x1.7269b1852ba610d8p-68),
                 FN80M(0x1.7269b1852ba610d8p-68), FN128(0x1.7269b1852ba610d7ae608p-68)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.7269bp-68), FN64(0x1.7269b1852ba6p-68), FN80(0x1.7269b1852ba610d6p-68),
                FN80M(0x1.7269b1852ba610d6p-68), FN128(0x1.7269b1852ba610d7ae607fffffffp-68)) },
    { .x1 = REAL(FN32(0x1.7269b2p-68), FN64(0x1.7269b1852ba61p-68), FN80(0x1.7269b1852ba610d8p-68),
                 FN80M(0x1.7269b1852ba610d8p-68), FN128(0x1.7269b1852ba610d7ae608p-68)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.7269bp-68), FN64(0x1.7269b1852ba6p-68), FN80(0x1.7269b1852ba610d6p-68),
                FN80M(0x1.7269b1852ba610d6p-68), FN128(0x1.7269b1852ba610d7ae607fffffffp-68)) },
    { .x1
      = REAL(FN32(-0x1.7269b2p-68), FN64(-0x1.7269b1852ba61p-68), FN80(-0x1.7269b1852ba610d8p-68),
             FN80M(-0x1.7269b1852ba610d8p-68), FN128(-0x1.7269b1852ba610d7ae608p-68)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.7269bp-68), FN64(-0x1.7269b1852ba6p-68), FN80(-0x1.7269b1852ba610d6p-68),
                FN80M(-0x1.7269b1852ba610d6p-68), FN128(-0x1.7269b1852ba610d7ae607fffffffp-68)) },
    { .x1
      = REAL(FN32(-0x1.7269b2p-68), FN64(-0x1.7269b1852ba61p-68), FN80(-0x1.7269b1852ba610d8p-68),
             FN80M(-0x1.7269b1852ba610d8p-68), FN128(-0x1.7269b1852ba610d7ae608p-68)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.7269bp-68), FN64(-0x1.7269b1852ba6p-68), FN80(-0x1.7269b1852ba610d6p-68),
                FN80M(-0x1.7269b1852ba610d6p-68), FN128(-0x1.7269b1852ba610d7ae607fffffffp-68)) },
    { .x1
      = REAL(FN32(-0x1.7269b2p-68), FN64(-0x1.7269b1852ba61p-68), FN80(-0x1.7269b1852ba610d8p-68),
             FN80M(-0x1.7269b1852ba610d8p-68), FN128(-0x1.7269b1852ba610d7ae608p-68)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.7269b4p-68), FN64(-0x1.7269b1852ba62p-68), FN80(-0x1.7269b1852ba610dap-68),
             FN80M(-0x1.7269b1852ba610dap-68), FN128(-0x1.7269b1852ba610d7ae6080000001p-68)) },
    { .x1 = REAL(FN32(0x1.4137a8p-61), FN64(0x1.4137a7f17bdap-61), FN80(0x1.4137a7f17bda029cp-61),
                 FN80M(0x1.4137a7f17bda029cp-61), FN128(0x1.4137a7f17bda029b0937afp-61)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.4137aap-61), FN64(0x1.4137a7f17bda1p-61), FN80(0x1.4137a7f17bda029ep-61),
                FN80M(0x1.4137a7f17bda029ep-61), FN128(0x1.4137a7f17bda029b0937af000001p-61)) },
    { .x1 = REAL(FN32(0x1.4137a8p-61), FN64(0x1.4137a7f17bdap-61), FN80(0x1.4137a7f17bda029cp-61),
                 FN80M(0x1.4137a7f17bda029cp-61), FN128(0x1.4137a7f17bda029b0937afp-61)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.4137a6p-61), FN64(0x1.4137a7f17bd9fp-61), FN80(0x1.4137a7f17bda029ap-61),
                FN80M(0x1.4137a7f17bda029ap-61), FN128(0x1.4137a7f17bda029b0937aeffffffp-61)) },
    { .x1 = REAL(FN32(0x1.4137a8p-61), FN64(0x1.4137a7f17bdap-61), FN80(0x1.4137a7f17bda029cp-61),
                 FN80M(0x1.4137a7f17bda029cp-61), FN128(0x1.4137a7f17bda029b0937afp-61)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.4137a6p-61), FN64(0x1.4137a7f17bd9fp-61), FN80(0x1.4137a7f17bda029ap-61),
                FN80M(0x1.4137a7f17bda029ap-61), FN128(0x1.4137a7f17bda029b0937aeffffffp-61)) },
    { .x1
      = REAL(FN32(-0x1.4137a8p-61), FN64(-0x1.4137a7f17bdap-61), FN80(-0x1.4137a7f17bda029cp-61),
             FN80M(-0x1.4137a7f17bda029cp-61), FN128(-0x1.4137a7f17bda029b0937afp-61)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.4137a6p-61), FN64(-0x1.4137a7f17bd9fp-61), FN80(-0x1.4137a7f17bda029ap-61),
             FN80M(-0x1.4137a7f17bda029ap-61), FN128(-0x1.4137a7f17bda029b0937aeffffffp-61)) },
    { .x1
      = REAL(FN32(-0x1.4137a8p-61), FN64(-0x1.4137a7f17bdap-61), FN80(-0x1.4137a7f17bda029cp-61),
             FN80M(-0x1.4137a7f17bda029cp-61), FN128(-0x1.4137a7f17bda029b0937afp-61)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.4137a6p-61), FN64(-0x1.4137a7f17bd9fp-61), FN80(-0x1.4137a7f17bda029ap-61),
             FN80M(-0x1.4137a7f17bda029ap-61), FN128(-0x1.4137a7f17bda029b0937aeffffffp-61)) },
    { .x1
      = REAL(FN32(-0x1.4137a8p-61), FN64(-0x1.4137a7f17bdap-61), FN80(-0x1.4137a7f17bda029cp-61),
             FN80M(-0x1.4137a7f17bda029cp-61), FN128(-0x1.4137a7f17bda029b0937afp-61)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.4137aap-61), FN64(-0x1.4137a7f17bda1p-61), FN80(-0x1.4137a7f17bda029ep-61),
             FN80M(-0x1.4137a7f17bda029ep-61), FN128(-0x1.4137a7f17bda029b0937af000001p-61)) },
    { .x1 = REAL(FN32(0x1.168e44p-54), FN64(0x1.168e43a369671p-54), FN80(0x1.168e43a369670e42p-54),
                 FN80M(0x1.168e43a369670e42p-54), FN128(0x1.168e43a369670e4271fe49c2p-54)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.168e46p-54), FN64(0x1.168e43a369672p-54), FN80(0x1.168e43a369670e44p-54),
                FN80M(0x1.168e43a369670e44p-54), FN128(0x1.168e43a369670e4271fe49c20001p-54)) },
    { .x1 = REAL(FN32(0x1.168e44p-54), FN64(0x1.168e43a369671p-54), FN80(0x1.168e43a369670e42p-54),
                 FN80M(0x1.168e43a369670e42p-54), FN128(0x1.168e43a369670e4271fe49c2p-54)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.168e42p-54), FN64(0x1.168e43a36967p-54), FN80(0x1.168e43a369670e4p-54),
                FN80M(0x1.168e43a369670e4p-54), FN128(0x1.168e43a369670e4271fe49c1ffffp-54)) },
    { .x1 = REAL(FN32(0x1.168e44p-54), FN64(0x1.168e43a369671p-54), FN80(0x1.168e43a369670e42p-54),
                 FN80M(0x1.168e43a369670e42p-54), FN128(0x1.168e43a369670e4271fe49c2p-54)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.168e42p-54), FN64(0x1.168e43a36967p-54), FN80(0x1.168e43a369670e4p-54),
                FN80M(0x1.168e43a369670e4p-54), FN128(0x1.168e43a369670e4271fe49c1ffffp-54)) },
    { .x1
      = REAL(FN32(-0x1.168e44p-54), FN64(-0x1.168e43a369671p-54), FN80(-0x1.168e43a369670e42p-54),
             FN80M(-0x1.168e43a369670e42p-54), FN128(-0x1.168e43a369670e4271fe49c2p-54)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.168e42p-54), FN64(-0x1.168e43a36967p-54), FN80(-0x1.168e43a369670e4p-54),
                FN80M(-0x1.168e43a369670e4p-54), FN128(-0x1.168e43a369670e4271fe49c1ffffp-54)) },
    { .x1
      = REAL(FN32(-0x1.168e44p-54), FN64(-0x1.168e43a369671p-54), FN80(-0x1.168e43a369670e42p-54),
             FN80M(-0x1.168e43a369670e42p-54), FN128(-0x1.168e43a369670e4271fe49c2p-54)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.168e42p-54), FN64(-0x1.168e43a36967p-54), FN80(-0x1.168e43a369670e4p-54),
                FN80M(-0x1.168e43a369670e4p-54), FN128(-0x1.168e43a369670e4271fe49c1ffffp-54)) },
    { .x1
      = REAL(FN32(-0x1.168e44p-54), FN64(-0x1.168e43a369671p-54), FN80(-0x1.168e43a369670e42p-54),
             FN80M(-0x1.168e43a369670e42p-54), FN128(-0x1.168e43a369670e4271fe49c2p-54)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.168e46p-54), FN64(-0x1.168e43a369672p-54), FN80(-0x1.168e43a369670e44p-54),
             FN80M(-0x1.168e43a369670e44p-54), FN128(-0x1.168e43a369670e4271fe49c20001p-54)) },
    { .x1 = REAL(FN32(0x1.e31ebep-48), FN64(0x1.e31ebd4f6acecp-48), FN80(0x1.e31ebd4f6acebcbcp-48),
                 FN80M(0x1.e31ebd4f6acebcbcp-48), FN128(0x1.e31ebd4f6acebcbb3db507ec78p-48)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.e31ecp-48), FN64(0x1.e31ebd4f6acedp-48), FN80(0x1.e31ebd4f6acebcbep-48),
                FN80M(0x1.e31ebd4f6acebcbep-48), FN128(0x1.e31ebd4f6acebcbb3db507ec7801p-48)) },
    { .x1 = REAL(FN32(0x1.e31ebep-48), FN64(0x1.e31ebd4f6acecp-48), FN80(0x1.e31ebd4f6acebcbcp-48),
                 FN80M(0x1.e31ebd4f6acebcbcp-48), FN128(0x1.e31ebd4f6acebcbb3db507ec78p-48)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.e31ebcp-48), FN64(0x1.e31ebd4f6acebp-48), FN80(0x1.e31ebd4f6acebcbap-48),
                FN80M(0x1.e31ebd4f6acebcbap-48), FN128(0x1.e31ebd4f6acebcbb3db507ec77ffp-48)) },
    { .x1 = REAL(FN32(0x1.e31ebep-48), FN64(0x1.e31ebd4f6acecp-48), FN80(0x1.e31ebd4f6acebcbcp-48),
                 FN80M(0x1.e31ebd4f6acebcbcp-48), FN128(0x1.e31ebd4f6acebcbb3db507ec78p-48)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.e31ebcp-48), FN64(0x1.e31ebd4f6acebp-48), FN80(0x1.e31ebd4f6acebcbap-48),
                FN80M(0x1.e31ebd4f6acebcbap-48), FN128(0x1.e31ebd4f6acebcbb3db507ec77ffp-48)) },
    { .x1
      = REAL(FN32(-0x1.e31ebep-48), FN64(-0x1.e31ebd4f6acecp-48), FN80(-0x1.e31ebd4f6acebcbcp-48),
             FN80M(-0x1.e31ebd4f6acebcbcp-48), FN128(-0x1.e31ebd4f6acebcbb3db507ec78p-48)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.e31ebcp-48), FN64(-0x1.e31ebd4f6acebp-48), FN80(-0x1.e31ebd4f6acebcbap-48),
             FN80M(-0x1.e31ebd4f6acebcbap-48), FN128(-0x1.e31ebd4f6acebcbb3db507ec77ffp-48)) },
    { .x1
      = REAL(FN32(-0x1.e31ebep-48), FN64(-0x1.e31ebd4f6acecp-48), FN80(-0x1.e31ebd4f6acebcbcp-48),
             FN80M(-0x1.e31ebd4f6acebcbcp-48), FN128(-0x1.e31ebd4f6acebcbb3db507ec78p-48)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.e31ebcp-48), FN64(-0x1.e31ebd4f6acebp-48), FN80(-0x1.e31ebd4f6acebcbap-48),
             FN80M(-0x1.e31ebd4f6acebcbap-48), FN128(-0x1.e31ebd4f6acebcbb3db507ec77ffp-48)) },
    { .x1
      = REAL(FN32(-0x1.e31ebep-48), FN64(-0x1.e31ebd4f6acecp-48), FN80(-0x1.e31ebd4f6acebcbcp-48),
             FN80M(-0x1.e31ebd4f6acebcbcp-48), FN128(-0x1.e31ebd4f6acebcbb3db507ec78p-48)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.e31ecp-48), FN64(-0x1.e31ebd4f6acedp-48), FN80(-0x1.e31ebd4f6acebcbep-48),
                FN80M(-0x1.e31ebd4f6acebcbep-48), FN128(-0x1.e31ebd4f6acebcbb3db507ec7801p-48)) },
    { .x1 = REAL(FN32(0x1.a2f4a8p-41), FN64(0x1.a2f4a82ade9f4p-41), FN80(0x1.a2f4a82ade9f47aap-41),
                 FN80M(0x1.a2f4a82ade9f47aap-41), FN128(0x1.a2f4a82ade9f47aa5f82fcdf101p-41)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.a2f4aap-41), FN64(0x1.a2f4a82ade9f5p-41), FN80(0x1.a2f4a82ade9f47acp-41),
                FN80M(0x1.a2f4a82ade9f47acp-41), FN128(0x1.a2f4a82ade9f47aa5f82fcdf1011p-41)) },
    { .x1 = REAL(FN32(0x1.a2f4a8p-41), FN64(0x1.a2f4a82ade9f4p-41), FN80(0x1.a2f4a82ade9f47aap-41),
                 FN80M(0x1.a2f4a82ade9f47aap-41), FN128(0x1.a2f4a82ade9f47aa5f82fcdf101p-41)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.a2f4a6p-41), FN64(0x1.a2f4a82ade9f3p-41), FN80(0x1.a2f4a82ade9f47a8p-41),
                FN80M(0x1.a2f4a82ade9f47a8p-41), FN128(0x1.a2f4a82ade9f47aa5f82fcdf100fp-41)) },
    { .x1 = REAL(FN32(0x1.a2f4a8p-41), FN64(0x1.a2f4a82ade9f4p-41), FN80(0x1.a2f4a82ade9f47aap-41),
                 FN80M(0x1.a2f4a82ade9f47aap-41), FN128(0x1.a2f4a82ade9f47aa5f82fcdf101p-41)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.a2f4a6p-41), FN64(0x1.a2f4a82ade9f3p-41), FN80(0x1.a2f4a82ade9f47a8p-41),
                FN80M(0x1.a2f4a82ade9f47a8p-41), FN128(0x1.a2f4a82ade9f47aa5f82fcdf100fp-41)) },
    { .x1
      = REAL(FN32(-0x1.a2f4a8p-41), FN64(-0x1.a2f4a82ade9f4p-41), FN80(-0x1.a2f4a82ade9f47aap-41),
             FN80M(-0x1.a2f4a82ade9f47aap-41), FN128(-0x1.a2f4a82ade9f47aa5f82fcdf101p-41)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.a2f4a6p-41), FN64(-0x1.a2f4a82ade9f3p-41), FN80(-0x1.a2f4a82ade9f47a8p-41),
             FN80M(-0x1.a2f4a82ade9f47a8p-41), FN128(-0x1.a2f4a82ade9f47aa5f82fcdf100fp-41)) },
#define TEST_VEC_PART 2
#include "test-vec-split.h"
    { .x1
      = REAL(FN32(-0x1.a2f4a8p-41), FN64(-0x1.a2f4a82ade9f4p-41), FN80(-0x1.a2f4a82ade9f47aap-41),
             FN80M(-0x1.a2f4a82ade9f47aap-41), FN128(-0x1.a2f4a82ade9f47aa5f82fcdf101p-41)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.a2f4a6p-41), FN64(-0x1.a2f4a82ade9f3p-41), FN80(-0x1.a2f4a82ade9f47a8p-41),
             FN80M(-0x1.a2f4a82ade9f47a8p-41), FN128(-0x1.a2f4a82ade9f47aa5f82fcdf100fp-41)) },
    { .x1
      = REAL(FN32(-0x1.a2f4a8p-41), FN64(-0x1.a2f4a82ade9f4p-41), FN80(-0x1.a2f4a82ade9f47aap-41),
             FN80M(-0x1.a2f4a82ade9f47aap-41), FN128(-0x1.a2f4a82ade9f47aa5f82fcdf101p-41)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.a2f4aap-41), FN64(-0x1.a2f4a82ade9f5p-41), FN80(-0x1.a2f4a82ade9f47acp-41),
             FN80M(-0x1.a2f4a82ade9f47acp-41), FN128(-0x1.a2f4a82ade9f47aa5f82fcdf1011p-41)) },
    { .x1 = REAL(FN32(0x1.6b502ap-34), FN64(0x1.6b5029d52d0e2p-34), FN80(0x1.6b5029d52d0e2026p-34),
                 FN80M(0x1.6b5029d52d0e2026p-34), FN128(0x1.6b5029d52d0e2025bed397496feep-34)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.6b502cp-34), FN64(0x1.6b5029d52d0e3p-34), FN80(0x1.6b5029d52d0e2028p-34),
                FN80M(0x1.6b5029d52d0e2028p-34), FN128(0x1.6b5029d52d0e2025bed397496fefp-34)) },
    { .x1 = REAL(FN32(0x1.6b502ap-34), FN64(0x1.6b5029d52d0e2p-34), FN80(0x1.6b5029d52d0e2026p-34),
                 FN80M(0x1.6b5029d52d0e2026p-34), FN128(0x1.6b5029d52d0e2025bed397496feep-34)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.6b5028p-34), FN64(0x1.6b5029d52d0e1p-34), FN80(0x1.6b5029d52d0e2024p-34),
                FN80M(0x1.6b5029d52d0e2024p-34), FN128(0x1.6b5029d52d0e2025bed397496fedp-34)) },
    { .x1 = REAL(FN32(0x1.6b502ap-34), FN64(0x1.6b5029d52d0e2p-34), FN80(0x1.6b5029d52d0e2026p-34),
                 FN80M(0x1.6b5029d52d0e2026p-34), FN128(0x1.6b5029d52d0e2025bed397496feep-34)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.6b5028p-34), FN64(0x1.6b5029d52d0e1p-34), FN80(0x1.6b5029d52d0e2024p-34),
                FN80M(0x1.6b5029d52d0e2024p-34), FN128(0x1.6b5029d52d0e2025bed397496fedp-34)) },
    { .x1
      = REAL(FN32(-0x1.6b502ap-34), FN64(-0x1.6b5029d52d0e2p-34), FN80(-0x1.6b5029d52d0e2026p-34),
             FN80M(-0x1.6b5029d52d0e2026p-34), FN128(-0x1.6b5029d52d0e2025bed397496feep-34)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.6b5028p-34), FN64(-0x1.6b5029d52d0e1p-34), FN80(-0x1.6b5029d52d0e2024p-34),
             FN80M(-0x1.6b5029d52d0e2024p-34), FN128(-0x1.6b5029d52d0e2025bed397496fedp-34)) },
    { .x1
      = REAL(FN32(-0x1.6b502ap-34), FN64(-0x1.6b5029d52d0e2p-34), FN80(-0x1.6b5029d52d0e2026p-34),
             FN80M(-0x1.6b5029d52d0e2026p-34), FN128(-0x1.6b5029d52d0e2025bed397496feep-34)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.6b5028p-34), FN64(-0x1.6b5029d52d0e1p-34), FN80(-0x1.6b5029d52d0e2024p-34),
             FN80M(-0x1.6b5029d52d0e2024p-34), FN128(-0x1.6b5029d52d0e2025bed397496fedp-34)) },
    { .x1
      = REAL(FN32(-0x1.6b502ap-34), FN64(-0x1.6b5029d52d0e2p-34), FN80(-0x1.6b5029d52d0e2026p-34),
             FN80M(-0x1.6b5029d52d0e2026p-34), FN128(-0x1.6b5029d52d0e2025bed397496feep-34)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.6b502cp-34), FN64(-0x1.6b5029d52d0e3p-34), FN80(-0x1.6b5029d52d0e2028p-34),
             FN80M(-0x1.6b5029d52d0e2028p-34), FN128(-0x1.6b5029d52d0e2025bed397496fefp-34)) },
    { .x1 = REAL(FN32(0x1.3b0f84p-27), FN64(0x1.3b0f8446dd124p-27), FN80(0x1.3b0f8446dd123fep-27),
                 FN80M(0x1.3b0f8446dd123fep-27), FN128(0x1.3b0f8446dd123fe0bb7b7d31af1p-27)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.3b0f86p-27), FN64(0x1.3b0f8446dd125p-27), FN80(0x1.3b0f8446dd123fe2p-27),
                FN80M(0x1.3b0f8446dd123fe2p-27), FN128(0x1.3b0f8446dd123fe0bb7b7d31af11p-27)) },
    { .x1 = REAL(FN32(0x1.3b0f84p-27), FN64(0x1.3b0f8446dd124p-27), FN80(0x1.3b0f8446dd123fep-27),
                 FN80M(0x1.3b0f8446dd123fep-27), FN128(0x1.3b0f8446dd123fe0bb7b7d31af1p-27)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.3b0f82p-27), FN64(0x1.3b0f8446dd123p-27), FN80(0x1.3b0f8446dd123fdep-27),
                FN80M(0x1.3b0f8446dd123fdep-27), FN128(0x1.3b0f8446dd123fe0bb7b7d31af0fp-27)) },
    { .x1 = REAL(FN32(0x1.3b0f84p-27), FN64(0x1.3b0f8446dd124p-27), FN80(0x1.3b0f8446dd123fep-27),
                 FN80M(0x1.3b0f8446dd123fep-27), FN128(0x1.3b0f8446dd123fe0bb7b7d31af1p-27)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.3b0f82p-27), FN64(0x1.3b0f8446dd123p-27), FN80(0x1.3b0f8446dd123fdep-27),
                FN80M(0x1.3b0f8446dd123fdep-27), FN128(0x1.3b0f8446dd123fe0bb7b7d31af0fp-27)) },
    { .x1
      = REAL(FN32(-0x1.3b0f84p-27), FN64(-0x1.3b0f8446dd124p-27), FN80(-0x1.3b0f8446dd123fep-27),
             FN80M(-0x1.3b0f8446dd123fep-27), FN128(-0x1.3b0f8446dd123fe0bb7b7d31af1p-27)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.3b0f82p-27), FN64(-0x1.3b0f8446dd123p-27), FN80(-0x1.3b0f8446dd123fdep-27),
             FN80M(-0x1.3b0f8446dd123fdep-27), FN128(-0x1.3b0f8446dd123fe0bb7b7d31af0fp-27)) },
    { .x1
      = REAL(FN32(-0x1.3b0f84p-27), FN64(-0x1.3b0f8446dd124p-27), FN80(-0x1.3b0f8446dd123fep-27),
             FN80M(-0x1.3b0f8446dd123fep-27), FN128(-0x1.3b0f8446dd123fe0bb7b7d31af1p-27)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.3b0f82p-27), FN64(-0x1.3b0f8446dd123p-27), FN80(-0x1.3b0f8446dd123fdep-27),
             FN80M(-0x1.3b0f8446dd123fdep-27), FN128(-0x1.3b0f8446dd123fe0bb7b7d31af0fp-27)) },
    { .x1
      = REAL(FN32(-0x1.3b0f84p-27), FN64(-0x1.3b0f8446dd124p-27), FN80(-0x1.3b0f8446dd123fep-27),
             FN80M(-0x1.3b0f8446dd123fep-27), FN128(-0x1.3b0f8446dd123fe0bb7b7d31af1p-27)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.3b0f86p-27), FN64(-0x1.3b0f8446dd125p-27), FN80(-0x1.3b0f8446dd123fe2p-27),
             FN80M(-0x1.3b0f8446dd123fe2p-27), FN128(-0x1.3b0f8446dd123fe0bb7b7d31af11p-27)) },
    { .x1 = REAL(FN32(0x1.113774p-20), FN64(0x1.113774b573b5dp-20), FN80(0x1.113774b573b5d364p-20),
                 FN80M(0x1.113774b573b5d364p-20), FN128(0x1.113774b573b5d364e295169115dp-20)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.113776p-20), FN64(0x1.113774b573b5ep-20), FN80(0x1.113774b573b5d366p-20),
                FN80M(0x1.113774b573b5d366p-20), FN128(0x1.113774b573b5d364e295169115d1p-20)) },
    { .x1 = REAL(FN32(0x1.113774p-20), FN64(0x1.113774b573b5dp-20), FN80(0x1.113774b573b5d364p-20),
                 FN80M(0x1.113774b573b5d364p-20), FN128(0x1.113774b573b5d364e295169115dp-20)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.113772p-20), FN64(0x1.113774b573b5cp-20), FN80(0x1.113774b573b5d362p-20),
                FN80M(0x1.113774b573b5d362p-20), FN128(0x1.113774b573b5d364e295169115cfp-20)) },
    { .x1 = REAL(FN32(0x1.113774p-20), FN64(0x1.113774b573b5dp-20), FN80(0x1.113774b573b5d364p-20),
                 FN80M(0x1.113774b573b5d364p-20), FN128(0x1.113774b573b5d364e295169115dp-20)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.113772p-20), FN64(0x1.113774b573b5cp-20), FN80(0x1.113774b573b5d362p-20),
                FN80M(0x1.113774b573b5d362p-20), FN128(0x1.113774b573b5d364e295169115cfp-20)) },
    { .x1
      = REAL(FN32(-0x1.113774p-20), FN64(-0x1.113774b573b5dp-20), FN80(-0x1.113774b573b5d364p-20),
             FN80M(-0x1.113774b573b5d364p-20), FN128(-0x1.113774b573b5d364e295169115dp-20)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.113772p-20), FN64(-0x1.113774b573b5cp-20), FN80(-0x1.113774b573b5d362p-20),
             FN80M(-0x1.113774b573b5d362p-20), FN128(-0x1.113774b573b5d364e295169115cfp-20)) },
    { .x1
      = REAL(FN32(-0x1.113774p-20), FN64(-0x1.113774b573b5dp-20), FN80(-0x1.113774b573b5d364p-20),
             FN80M(-0x1.113774b573b5d364p-20), FN128(-0x1.113774b573b5d364e295169115dp-20)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.113772p-20), FN64(-0x1.113774b573b5cp-20), FN80(-0x1.113774b573b5d362p-20),
             FN80M(-0x1.113774b573b5d362p-20), FN128(-0x1.113774b573b5d364e295169115cfp-20)) },
    { .x1
      = REAL(FN32(-0x1.113774p-20), FN64(-0x1.113774b573b5dp-20), FN80(-0x1.113774b573b5d364p-20),
             FN80M(-0x1.113774b573b5d364p-20), FN128(-0x1.113774b573b5d364e295169115dp-20)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.113776p-20), FN64(-0x1.113774b573b5ep-20), FN80(-0x1.113774b573b5d366p-20),
             FN80M(-0x1.113774b573b5d366p-20), FN128(-0x1.113774b573b5d364e295169115d1p-20)) },
    { .x1 = REAL(FN32(0x1.d9dc2ep-14), FN64(0x1.d9dc2e6ab4af6p-14), FN80(0x1.d9dc2e6ab4af5aa2p-14),
                 FN80M(0x1.d9dc2e6ab4af5aa2p-14), FN128(0x1.d9dc2e6ab4af5aa2f8fa9323a1d5p-14)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.d9dc3p-14), FN64(0x1.d9dc2e6ab4af7p-14), FN80(0x1.d9dc2e6ab4af5aa4p-14),
                FN80M(0x1.d9dc2e6ab4af5aa4p-14), FN128(0x1.d9dc2e6ab4af5aa2f8fa9323a1d6p-14)) },
    { .x1 = REAL(FN32(0x1.d9dc2ep-14), FN64(0x1.d9dc2e6ab4af6p-14), FN80(0x1.d9dc2e6ab4af5aa2p-14),
                 FN80M(0x1.d9dc2e6ab4af5aa2p-14), FN128(0x1.d9dc2e6ab4af5aa2f8fa9323a1d5p-14)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.d9dc2cp-14), FN64(0x1.d9dc2e6ab4af5p-14), FN80(0x1.d9dc2e6ab4af5aap-14),
                FN80M(0x1.d9dc2e6ab4af5aap-14), FN128(0x1.d9dc2e6ab4af5aa2f8fa9323a1d4p-14)) },
    { .x1 = REAL(FN32(0x1.d9dc2ep-14), FN64(0x1.d9dc2e6ab4af6p-14), FN80(0x1.d9dc2e6ab4af5aa2p-14),
                 FN80M(0x1.d9dc2e6ab4af5aa2p-14), FN128(0x1.d9dc2e6ab4af5aa2f8fa9323a1d5p-14)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.d9dc2cp-14), FN64(0x1.d9dc2e6ab4af5p-14), FN80(0x1.d9dc2e6ab4af5aap-14),
                FN80M(0x1.d9dc2e6ab4af5aap-14), FN128(0x1.d9dc2e6ab4af5aa2f8fa9323a1d4p-14)) },
    { .x1
      = REAL(FN32(-0x1.d9dc2ep-14), FN64(-0x1.d9dc2e6ab4af6p-14), FN80(-0x1.d9dc2e6ab4af5aa2p-14),
             FN80M(-0x1.d9dc2e6ab4af5aa2p-14), FN128(-0x1.d9dc2e6ab4af5aa2f8fa9323a1d5p-14)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.d9dc2cp-14), FN64(-0x1.d9dc2e6ab4af5p-14), FN80(-0x1.d9dc2e6ab4af5aap-14),
                FN80M(-0x1.d9dc2e6ab4af5aap-14), FN128(-0x1.d9dc2e6ab4af5aa2f8fa9323a1d4p-14)) },
    { .x1
      = REAL(FN32(-0x1.d9dc2ep-14), FN64(-0x1.d9dc2e6ab4af6p-14), FN80(-0x1.d9dc2e6ab4af5aa2p-14),
             FN80M(-0x1.d9dc2e6ab4af5aa2p-14), FN128(-0x1.d9dc2e6ab4af5aa2f8fa9323a1d5p-14)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.d9dc2cp-14), FN64(-0x1.d9dc2e6ab4af5p-14), FN80(-0x1.d9dc2e6ab4af5aap-14),
                FN80M(-0x1.d9dc2e6ab4af5aap-14), FN128(-0x1.d9dc2e6ab4af5aa2f8fa9323a1d4p-14)) },
    { .x1
      = REAL(FN32(-0x1.d9dc2ep-14), FN64(-0x1.d9dc2e6ab4af6p-14), FN80(-0x1.d9dc2e6ab4af5aa2p-14),
             FN80M(-0x1.d9dc2e6ab4af5aa2p-14), FN128(-0x1.d9dc2e6ab4af5aa2f8fa9323a1d5p-14)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.d9dc3p-14), FN64(-0x1.d9dc2e6ab4af7p-14), FN80(-0x1.d9dc2e6ab4af5aa4p-14),
                FN80M(-0x1.d9dc2e6ab4af5aa4p-14), FN128(-0x1.d9dc2e6ab4af5aa2f8fa9323a1d6p-14)) },
    { .x1 = REAL(FN32(0x1.9aecfp-7), FN64(0x1.9aecf04088b01p-7), FN80(0x1.9aecf04088b0109ap-7),
                 FN80M(0x1.9aecf04088b0109ap-7), FN128(0x1.9aecf04088b0109953e94b98e657p-7)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.9aecf2p-7), FN64(0x1.9aecf04088b02p-7), FN80(0x1.9aecf04088b0109cp-7),
                FN80M(0x1.9aecf04088b0109cp-7), FN128(0x1.9aecf04088b0109953e94b98e658p-7)) },
    { .x1 = REAL(FN32(0x1.9aecfp-7), FN64(0x1.9aecf04088b01p-7), FN80(0x1.9aecf04088b0109ap-7),
                 FN80M(0x1.9aecf04088b0109ap-7), FN128(0x1.9aecf04088b0109953e94b98e657p-7)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.9aeceep-7), FN64(0x1.9aecf04088bp-7), FN80(0x1.9aecf04088b01098p-7),
                FN80M(0x1.9aecf04088b01098p-7), FN128(0x1.9aecf04088b0109953e94b98e656p-7)) },
    { .x1 = REAL(FN32(0x1.9aecfp-7), FN64(0x1.9aecf04088b01p-7), FN80(0x1.9aecf04088b0109ap-7),
                 FN80M(0x1.9aecf04088b0109ap-7), FN128(0x1.9aecf04088b0109953e94b98e657p-7)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.9aeceep-7), FN64(0x1.9aecf04088bp-7), FN80(0x1.9aecf04088b01098p-7),
                FN80M(0x1.9aecf04088b01098p-7), FN128(0x1.9aecf04088b0109953e94b98e656p-7)) },
    { .x1 = REAL(FN32(-0x1.9aecfp-7), FN64(-0x1.9aecf04088b01p-7), FN80(-0x1.9aecf04088b0109ap-7),
                 FN80M(-0x1.9aecf04088b0109ap-7), FN128(-0x1.9aecf04088b0109953e94b98e657p-7)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.9aeceep-7), FN64(-0x1.9aecf04088bp-7), FN80(-0x1.9aecf04088b01098p-7),
                FN80M(-0x1.9aecf04088b01098p-7), FN128(-0x1.9aecf04088b0109953e94b98e656p-7)) },
    { .x1 = REAL(FN32(-0x1.9aecfp-7), FN64(-0x1.9aecf04088b01p-7), FN80(-0x1.9aecf04088b0109ap-7),
                 FN80M(-0x1.9aecf04088b0109ap-7), FN128(-0x1.9aecf04088b0109953e94b98e657p-7)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.9aeceep-7), FN64(-0x1.9aecf04088bp-7), FN80(-0x1.9aecf04088b01098p-7),
                FN80M(-0x1.9aecf04088b01098p-7), FN128(-0x1.9aecf04088b0109953e94b98e656p-7)) },
    { .x1 = REAL(FN32(-0x1.9aecfp-7), FN64(-0x1.9aecf04088b01p-7), FN80(-0x1.9aecf04088b0109ap-7),
                 FN80M(-0x1.9aecf04088b0109ap-7), FN128(-0x1.9aecf04088b0109953e94b98e657p-7)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.9aecf2p-7), FN64(-0x1.9aecf04088b02p-7), FN80(-0x1.9aecf04088b0109cp-7),
                FN80M(-0x1.9aecf04088b0109cp-7), FN128(-0x1.9aecf04088b0109953e94b98e658p-7)) },
    { .x1 = REAL(FN32(0x1.645978p+0), FN64(0x1.64597857f688bp+0), FN80(0x1.64597857f688ae64p+0),
                 FN80M(0x1.64597857f688ae64p+0), FN128(0x1.64597857f688ae64f6c44f8e97bfp+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.64597ap+0), FN64(0x1.64597857f688cp+0), FN80(0x1.64597857f688ae66p+0),
                FN80M(0x1.64597857f688ae66p+0), FN128(0x1.64597857f688ae64f6c44f8e97cp+0)) },
    { .x1 = REAL(FN32(0x1.645978p+0), FN64(0x1.64597857f688bp+0), FN80(0x1.64597857f688ae64p+0),
                 FN80M(0x1.64597857f688ae64p+0), FN128(0x1.64597857f688ae64f6c44f8e97bfp+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.645976p+0), FN64(0x1.64597857f688ap+0), FN80(0x1.64597857f688ae62p+0),
                FN80M(0x1.64597857f688ae62p+0), FN128(0x1.64597857f688ae64f6c44f8e97bep+0)) },
    { .x1 = REAL(FN32(0x1.645978p+0), FN64(0x1.64597857f688bp+0), FN80(0x1.64597857f688ae64p+0),
                 FN80M(0x1.64597857f688ae64p+0), FN128(0x1.64597857f688ae64f6c44f8e97bfp+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.645976p+0), FN64(0x1.64597857f688ap+0), FN80(0x1.64597857f688ae62p+0),
                FN80M(0x1.64597857f688ae62p+0), FN128(0x1.64597857f688ae64f6c44f8e97bep+0)) },
    { .x1 = REAL(FN32(-0x1.645978p+0), FN64(-0x1.64597857f688bp+0), FN80(-0x1.64597857f688ae64p+0),
                 FN80M(-0x1.64597857f688ae64p+0), FN128(-0x1.64597857f688ae64f6c44f8e97bfp+0)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.645976p+0), FN64(-0x1.64597857f688ap+0), FN80(-0x1.64597857f688ae62p+0),
                FN80M(-0x1.64597857f688ae62p+0), FN128(-0x1.64597857f688ae64f6c44f8e97bep+0)) },
    { .x1 = REAL(FN32(-0x1.645978p+0), FN64(-0x1.64597857f688bp+0), FN80(-0x1.64597857f688ae64p+0),
                 FN80M(-0x1.64597857f688ae64p+0), FN128(-0x1.64597857f688ae64f6c44f8e97bfp+0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.645976p+0), FN64(-0x1.64597857f688ap+0), FN80(-0x1.64597857f688ae62p+0),
                FN80M(-0x1.64597857f688ae62p+0), FN128(-0x1.64597857f688ae64f6c44f8e97bep+0)) },
    { .x1 = REAL(FN32(-0x1.645978p+0), FN64(-0x1.64597857f688bp+0), FN80(-0x1.64597857f688ae64p+0),
                 FN80M(-0x1.64597857f688ae64p+0), FN128(-0x1.64597857f688ae64f6c44f8e97bfp+0)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.64597ap+0), FN64(-0x1.64597857f688cp+0), FN80(-0x1.64597857f688ae66p+0),
                FN80M(-0x1.64597857f688ae66p+0), FN128(-0x1.64597857f688ae64f6c44f8e97cp+0)) },
    { .x1 = REAL(FN32(0x1.350596p+7), FN64(0x1.3505965c47ca8p+7), FN80(0x1.3505965c47ca873cp+7),
                 FN80M(0x1.3505965c47ca873cp+7), FN128(0x1.3505965c47ca873b8dfe3cfda798p+7)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.350598p+7), FN64(0x1.3505965c47ca9p+7), FN80(0x1.3505965c47ca873ep+7),
                FN80M(0x1.3505965c47ca873ep+7), FN128(0x1.3505965c47ca873b8dfe3cfda799p+7)) },
    { .x1 = REAL(FN32(0x1.350596p+7), FN64(0x1.3505965c47ca8p+7), FN80(0x1.3505965c47ca873cp+7),
                 FN80M(0x1.3505965c47ca873cp+7), FN128(0x1.3505965c47ca873b8dfe3cfda798p+7)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.350594p+7), FN64(0x1.3505965c47ca7p+7), FN80(0x1.3505965c47ca873ap+7),
                FN80M(0x1.3505965c47ca873ap+7), FN128(0x1.3505965c47ca873b8dfe3cfda797p+7)) },
    { .x1 = REAL(FN32(0x1.350596p+7), FN64(0x1.3505965c47ca8p+7), FN80(0x1.3505965c47ca873cp+7),
                 FN80M(0x1.3505965c47ca873cp+7), FN128(0x1.3505965c47ca873b8dfe3cfda798p+7)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.350594p+7), FN64(0x1.3505965c47ca7p+7), FN80(0x1.3505965c47ca873ap+7),
                FN80M(0x1.3505965c47ca873ap+7), FN128(0x1.3505965c47ca873b8dfe3cfda797p+7)) },
    { .x1 = REAL(FN32(-0x1.350596p+7), FN64(-0x1.3505965c47ca8p+7), FN80(-0x1.3505965c47ca873cp+7),
                 FN80M(-0x1.3505965c47ca873cp+7), FN128(-0x1.3505965c47ca873b8dfe3cfda798p+7)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.350594p+7), FN64(-0x1.3505965c47ca7p+7), FN80(-0x1.3505965c47ca873ap+7),
                FN80M(-0x1.3505965c47ca873ap+7), FN128(-0x1.3505965c47ca873b8dfe3cfda797p+7)) },
    { .x1 = REAL(FN32(-0x1.350596p+7), FN64(-0x1.3505965c47ca8p+7), FN80(-0x1.3505965c47ca873cp+7),
                 FN80M(-0x1.3505965c47ca873cp+7), FN128(-0x1.3505965c47ca873b8dfe3cfda798p+7)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.350594p+7), FN64(-0x1.3505965c47ca7p+7), FN80(-0x1.3505965c47ca873ap+7),
                FN80M(-0x1.3505965c47ca873ap+7), FN128(-0x1.3505965c47ca873b8dfe3cfda797p+7)) },
    { .x1 = REAL(FN32(-0x1.350596p+7), FN64(-0x1.3505965c47ca8p+7), FN80(-0x1.3505965c47ca873cp+7),
                 FN80M(-0x1.3505965c47ca873cp+7), FN128(-0x1.3505965c47ca873b8dfe3cfda798p+7)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.350598p+7), FN64(-0x1.3505965c47ca9p+7), FN80(-0x1.3505965c47ca873ep+7),
                FN80M(-0x1.3505965c47ca873ep+7), FN128(-0x1.3505965c47ca873b8dfe3cfda799p+7)) },
    { .x1 = REAL(FN32(0x1.0bfad8p+14), FN64(0x1.0bfad8640641ap+14), FN80(0x1.0bfad8640641a146p+14),
                 FN80M(0x1.0bfad8640641a146p+14), FN128(0x1.0bfad8640641a145a52278e3f756p+14)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.0bfadap+14), FN64(0x1.0bfad8640641bp+14), FN80(0x1.0bfad8640641a148p+14),
                FN80M(0x1.0bfad8640641a148p+14), FN128(0x1.0bfad8640641a145a52278e3f757p+14)) },
    { .x1 = REAL(FN32(0x1.0bfad8p+14), FN64(0x1.0bfad8640641ap+14), FN80(0x1.0bfad8640641a146p+14),
                 FN80M(0x1.0bfad8640641a146p+14), FN128(0x1.0bfad8640641a145a52278e3f756p+14)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.0bfad6p+14), FN64(0x1.0bfad86406419p+14), FN80(0x1.0bfad8640641a144p+14),
                FN80M(0x1.0bfad8640641a144p+14), FN128(0x1.0bfad8640641a145a52278e3f755p+14)) },
    { .x1 = REAL(FN32(0x1.0bfad8p+14), FN64(0x1.0bfad8640641ap+14), FN80(0x1.0bfad8640641a146p+14),
                 FN80M(0x1.0bfad8640641a146p+14), FN128(0x1.0bfad8640641a145a52278e3f756p+14)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.0bfad6p+14), FN64(0x1.0bfad86406419p+14), FN80(0x1.0bfad8640641a144p+14),
                FN80M(0x1.0bfad8640641a144p+14), FN128(0x1.0bfad8640641a145a52278e3f755p+14)) },
    { .x1
      = REAL(FN32(-0x1.0bfad8p+14), FN64(-0x1.0bfad8640641ap+14), FN80(-0x1.0bfad8640641a146p+14),
             FN80M(-0x1.0bfad8640641a146p+14), FN128(-0x1.0bfad8640641a145a52278e3f756p+14)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.0bfad6p+14), FN64(-0x1.0bfad86406419p+14), FN80(-0x1.0bfad8640641a144p+14),
             FN80M(-0x1.0bfad8640641a144p+14), FN128(-0x1.0bfad8640641a145a52278e3f755p+14)) },
    { .x1
      = REAL(FN32(-0x1.0bfad8p+14), FN64(-0x1.0bfad8640641ap+14), FN80(-0x1.0bfad8640641a146p+14),
             FN80M(-0x1.0bfad8640641a146p+14), FN128(-0x1.0bfad8640641a145a52278e3f756p+14)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.0bfad6p+14), FN64(-0x1.0bfad86406419p+14), FN80(-0x1.0bfad8640641a144p+14),
             FN80M(-0x1.0bfad8640641a144p+14), FN128(-0x1.0bfad8640641a145a52278e3f755p+14)) },
    { .x1
      = REAL(FN32(-0x1.0bfad8p+14), FN64(-0x1.0bfad8640641ap+14), FN80(-0x1.0bfad8640641a146p+14),
             FN80M(-0x1.0bfad8640641a146p+14), FN128(-0x1.0bfad8640641a145a52278e3f756p+14)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.0bfadap+14), FN64(-0x1.0bfad8640641bp+14), FN80(-0x1.0bfad8640641a148p+14),
             FN80M(-0x1.0bfad8640641a148p+14), FN128(-0x1.0bfad8640641a145a52278e3f757p+14)) },
    { .x1 = REAL(FN32(0x1.d0c71p+20), FN64(0x1.d0c70f4d7ad9dp+20), FN80(0x1.d0c70f4d7ad9d3b4p+20),
                 FN80M(0x1.d0c70f4d7ad9d3b4p+20), FN128(0x1.d0c70f4d7ad9d3b4ca67c9ab60f8p+20)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.d0c712p+20), FN64(0x1.d0c70f4d7ad9ep+20), FN80(0x1.d0c70f4d7ad9d3b6p+20),
                FN80M(0x1.d0c70f4d7ad9d3b6p+20), FN128(0x1.d0c70f4d7ad9d3b4ca67c9ab60f9p+20)) },
    { .x1 = REAL(FN32(0x1.d0c71p+20), FN64(0x1.d0c70f4d7ad9dp+20), FN80(0x1.d0c70f4d7ad9d3b4p+20),
                 FN80M(0x1.d0c70f4d7ad9d3b4p+20), FN128(0x1.d0c70f4d7ad9d3b4ca67c9ab60f8p+20)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.d0c70ep+20), FN64(0x1.d0c70f4d7ad9cp+20), FN80(0x1.d0c70f4d7ad9d3b2p+20),
                FN80M(0x1.d0c70f4d7ad9d3b2p+20), FN128(0x1.d0c70f4d7ad9d3b4ca67c9ab60f7p+20)) },
    { .x1 = REAL(FN32(0x1.d0c71p+20), FN64(0x1.d0c70f4d7ad9dp+20), FN80(0x1.d0c70f4d7ad9d3b4p+20),
                 FN80M(0x1.d0c70f4d7ad9d3b4p+20), FN128(0x1.d0c70f4d7ad9d3b4ca67c9ab60f8p+20)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.d0c70ep+20), FN64(0x1.d0c70f4d7ad9cp+20), FN80(0x1.d0c70f4d7ad9d3b2p+20),
                FN80M(0x1.d0c70f4d7ad9d3b2p+20), FN128(0x1.d0c70f4d7ad9d3b4ca67c9ab60f7p+20)) },
    { .x1
      = REAL(FN32(-0x1.d0c71p+20), FN64(-0x1.d0c70f4d7ad9dp+20), FN80(-0x1.d0c70f4d7ad9d3b4p+20),
             FN80M(-0x1.d0c70f4d7ad9d3b4p+20), FN128(-0x1.d0c70f4d7ad9d3b4ca67c9ab60f8p+20)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.d0c70ep+20), FN64(-0x1.d0c70f4d7ad9cp+20), FN80(-0x1.d0c70f4d7ad9d3b2p+20),
             FN80M(-0x1.d0c70f4d7ad9d3b2p+20), FN128(-0x1.d0c70f4d7ad9d3b4ca67c9ab60f7p+20)) },
    { .x1
      = REAL(FN32(-0x1.d0c71p+20), FN64(-0x1.d0c70f4d7ad9dp+20), FN80(-0x1.d0c70f4d7ad9d3b4p+20),
             FN80M(-0x1.d0c70f4d7ad9d3b4p+20), FN128(-0x1.d0c70f4d7ad9d3b4ca67c9ab60f8p+20)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.d0c70ep+20), FN64(-0x1.d0c70f4d7ad9cp+20), FN80(-0x1.d0c70f4d7ad9d3b2p+20),
             FN80M(-0x1.d0c70f4d7ad9d3b2p+20), FN128(-0x1.d0c70f4d7ad9d3b4ca67c9ab60f7p+20)) },
    { .x1
      = REAL(FN32(-0x1.d0c71p+20), FN64(-0x1.d0c70f4d7ad9dp+20), FN80(-0x1.d0c70f4d7ad9d3b4p+20),
             FN80M(-0x1.d0c70f4d7ad9d3b4p+20), FN128(-0x1.d0c70f4d7ad9d3b4ca67c9ab60f8p+20)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.d0c712p+20), FN64(-0x1.d0c70f4d7ad9ep+20), FN80(-0x1.d0c70f4d7ad9d3b6p+20),
             FN80M(-0x1.d0c70f4d7ad9d3b6p+20), FN128(-0x1.d0c70f4d7ad9d3b4ca67c9ab60f9p+20)) },
    { .x1 = REAL(FN32(0x1.930cap+27), FN64(0x1.930c9f453088ep+27), FN80(0x1.930c9f453088e596p+27),
                 FN80M(0x1.930c9f453088e596p+27), FN128(0x1.930c9f453088e596c78600e29e17p+27)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.930ca2p+27), FN64(0x1.930c9f453088fp+27), FN80(0x1.930c9f453088e598p+27),
                FN80M(0x1.930c9f453088e598p+27), FN128(0x1.930c9f453088e596c78600e29e18p+27)) },
    { .x1 = REAL(FN32(0x1.930cap+27), FN64(0x1.930c9f453088ep+27), FN80(0x1.930c9f453088e596p+27),
                 FN80M(0x1.930c9f453088e596p+27), FN128(0x1.930c9f453088e596c78600e29e17p+27)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.930c9ep+27), FN64(0x1.930c9f453088dp+27), FN80(0x1.930c9f453088e594p+27),
                FN80M(0x1.930c9f453088e594p+27), FN128(0x1.930c9f453088e596c78600e29e16p+27)) },
    { .x1 = REAL(FN32(0x1.930cap+27), FN64(0x1.930c9f453088ep+27), FN80(0x1.930c9f453088e596p+27),
                 FN80M(0x1.930c9f453088e596p+27), FN128(0x1.930c9f453088e596c78600e29e17p+27)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.930c9ep+27), FN64(0x1.930c9f453088dp+27), FN80(0x1.930c9f453088e594p+27),
                FN80M(0x1.930c9f453088e594p+27), FN128(0x1.930c9f453088e596c78600e29e16p+27)) },
    { .x1
      = REAL(FN32(-0x1.930cap+27), FN64(-0x1.930c9f453088ep+27), FN80(-0x1.930c9f453088e596p+27),
             FN80M(-0x1.930c9f453088e596p+27), FN128(-0x1.930c9f453088e596c78600e29e17p+27)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.930c9ep+27), FN64(-0x1.930c9f453088dp+27), FN80(-0x1.930c9f453088e594p+27),
             FN80M(-0x1.930c9f453088e594p+27), FN128(-0x1.930c9f453088e596c78600e29e16p+27)) },
    { .x1
      = REAL(FN32(-0x1.930cap+27), FN64(-0x1.930c9f453088ep+27), FN80(-0x1.930c9f453088e596p+27),
             FN80M(-0x1.930c9f453088e596p+27), FN128(-0x1.930c9f453088e596c78600e29e17p+27)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.930c9ep+27), FN64(-0x1.930c9f453088dp+27), FN80(-0x1.930c9f453088e594p+27),
             FN80M(-0x1.930c9f453088e594p+27), FN128(-0x1.930c9f453088e596c78600e29e16p+27)) },
    { .x1
      = REAL(FN32(-0x1.930cap+27), FN64(-0x1.930c9f453088ep+27), FN80(-0x1.930c9f453088e596p+27),
             FN80M(-0x1.930c9f453088e596p+27), FN128(-0x1.930c9f453088e596c78600e29e17p+27)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.930ca2p+27), FN64(-0x1.930c9f453088fp+27), FN80(-0x1.930c9f453088e598p+27),
             FN80M(-0x1.930c9f453088e598p+27), FN128(-0x1.930c9f453088e596c78600e29e18p+27)) },
    { .x1 = REAL(FN32(0x1.5d84f2p+34), FN64(0x1.5d84f21e0016bp+34), FN80(0x1.5d84f21e0016b718p+34),
                 FN80M(0x1.5d84f21e0016b718p+34), FN128(0x1.5d84f21e0016b718c10634c48518p+34)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.5d84f4p+34), FN64(0x1.5d84f21e0016cp+34), FN80(0x1.5d84f21e0016b71ap+34),
                FN80M(0x1.5d84f21e0016b71ap+34), FN128(0x1.5d84f21e0016b718c10634c48519p+34)) },
    { .x1 = REAL(FN32(0x1.5d84f2p+34), FN64(0x1.5d84f21e0016bp+34), FN80(0x1.5d84f21e0016b718p+34),
                 FN80M(0x1.5d84f21e0016b718p+34), FN128(0x1.5d84f21e0016b718c10634c48518p+34)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.5d84fp+34), FN64(0x1.5d84f21e0016ap+34), FN80(0x1.5d84f21e0016b716p+34),
                FN80M(0x1.5d84f21e0016b716p+34), FN128(0x1.5d84f21e0016b718c10634c48517p+34)) },
    { .x1 = REAL(FN32(0x1.5d84f2p+34), FN64(0x1.5d84f21e0016bp+34), FN80(0x1.5d84f21e0016b718p+34),
                 FN80M(0x1.5d84f21e0016b718p+34), FN128(0x1.5d84f21e0016b718c10634c48518p+34)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.5d84fp+34), FN64(0x1.5d84f21e0016ap+34), FN80(0x1.5d84f21e0016b716p+34),
                FN80M(0x1.5d84f21e0016b716p+34), FN128(0x1.5d84f21e0016b718c10634c48517p+34)) },
    { .x1
      = REAL(FN32(-0x1.5d84f2p+34), FN64(-0x1.5d84f21e0016bp+34), FN80(-0x1.5d84f21e0016b718p+34),
             FN80M(-0x1.5d84f21e0016b718p+34), FN128(-0x1.5d84f21e0016b718c10634c48518p+34)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.5d84fp+34), FN64(-0x1.5d84f21e0016ap+34), FN80(-0x1.5d84f21e0016b716p+34),
                FN80M(-0x1.5d84f21e0016b716p+34), FN128(-0x1.5d84f21e0016b718c10634c48517p+34)) },
    { .x1
      = REAL(FN32(-0x1.5d84f2p+34), FN64(-0x1.5d84f21e0016bp+34), FN80(-0x1.5d84f21e0016b718p+34),
             FN80M(-0x1.5d84f21e0016b718p+34), FN128(-0x1.5d84f21e0016b718c10634c48518p+34)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.5d84fp+34), FN64(-0x1.5d84f21e0016ap+34), FN80(-0x1.5d84f21e0016b716p+34),
                FN80M(-0x1.5d84f21e0016b716p+34), FN128(-0x1.5d84f21e0016b718c10634c48517p+34)) },
    { .x1
      = REAL(FN32(-0x1.5d84f2p+34), FN64(-0x1.5d84f21e0016bp+34), FN80(-0x1.5d84f21e0016b718p+34),
             FN80M(-0x1.5d84f21e0016b718p+34), FN128(-0x1.5d84f21e0016b718c10634c48518p+34)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.5d84f4p+34), FN64(-0x1.5d84f21e0016cp+34), FN80(-0x1.5d84f21e0016b71ap+34),
             FN80M(-0x1.5d84f21e0016b71ap+34), FN128(-0x1.5d84f21e0016b718c10634c48519p+34)) },
    { .x1 = REAL(FN32(0x1.2f194ap+41), FN64(0x1.2f1949f60413bp+41), FN80(0x1.2f1949f60413b2c8p+41),
                 FN80M(0x1.2f1949f60413b2c8p+41), FN128(0x1.2f1949f60413b2c7776361c26b6bp+41)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.2f194cp+41), FN64(0x1.2f1949f60413cp+41), FN80(0x1.2f1949f60413b2cap+41),
                FN80M(0x1.2f1949f60413b2cap+41), FN128(0x1.2f1949f60413b2c7776361c26b6cp+41)) },
    { .x1 = REAL(FN32(0x1.2f194ap+41), FN64(0x1.2f1949f60413bp+41), FN80(0x1.2f1949f60413b2c8p+41),
                 FN80M(0x1.2f1949f60413b2c8p+41), FN128(0x1.2f1949f60413b2c7776361c26b6bp+41)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.2f1948p+41), FN64(0x1.2f1949f60413ap+41), FN80(0x1.2f1949f60413b2c6p+41),
                FN80M(0x1.2f1949f60413b2c6p+41), FN128(0x1.2f1949f60413b2c7776361c26b6ap+41)) },
    { .x1 = REAL(FN32(0x1.2f194ap+41), FN64(0x1.2f1949f60413bp+41), FN80(0x1.2f1949f60413b2c8p+41),
                 FN80M(0x1.2f1949f60413b2c8p+41), FN128(0x1.2f1949f60413b2c7776361c26b6bp+41)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.2f1948p+41), FN64(0x1.2f1949f60413ap+41), FN80(0x1.2f1949f60413b2c6p+41),
                FN80M(0x1.2f1949f60413b2c6p+41), FN128(0x1.2f1949f60413b2c7776361c26b6ap+41)) },
    { .x1
      = REAL(FN32(-0x1.2f194ap+41), FN64(-0x1.2f1949f60413bp+41), FN80(-0x1.2f1949f60413b2c8p+41),
             FN80M(-0x1.2f1949f60413b2c8p+41), FN128(-0x1.2f1949f60413b2c7776361c26b6bp+41)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.2f1948p+41), FN64(-0x1.2f1949f60413ap+41), FN80(-0x1.2f1949f60413b2c6p+41),
             FN80M(-0x1.2f1949f60413b2c6p+41), FN128(-0x1.2f1949f60413b2c7776361c26b6ap+41)) },
    { .x1
      = REAL(FN32(-0x1.2f194ap+41), FN64(-0x1.2f1949f60413bp+41), FN80(-0x1.2f1949f60413b2c8p+41),
             FN80M(-0x1.2f1949f60413b2c8p+41), FN128(-0x1.2f1949f60413b2c7776361c26b6bp+41)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.2f1948p+41), FN64(-0x1.2f1949f60413ap+41), FN80(-0x1.2f1949f60413b2c6p+41),
             FN80M(-0x1.2f1949f60413b2c6p+41), FN128(-0x1.2f1949f60413b2c7776361c26b6ap+41)) },
    { .x1
      = REAL(FN32(-0x1.2f194ap+41), FN64(-0x1.2f1949f60413bp+41), FN80(-0x1.2f1949f60413b2c8p+41),
             FN80M(-0x1.2f1949f60413b2c8p+41), FN128(-0x1.2f1949f60413b2c7776361c26b6bp+41)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.2f194cp+41), FN64(-0x1.2f1949f60413cp+41), FN80(-0x1.2f1949f60413b2cap+41),
             FN80M(-0x1.2f1949f60413b2cap+41), FN128(-0x1.2f1949f60413b2c7776361c26b6cp+41)) },
    { .x1 = REAL(FN32(0x1.06d7eep+48), FN64(0x1.06d7ee2357891p+48), FN80(0x1.06d7ee2357891508p+48),
                 FN80M(0x1.06d7ee2357891508p+48), FN128(0x1.06d7ee2357891508f9882ec69927p+48)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.06d7fp+48), FN64(0x1.06d7ee2357892p+48), FN80(0x1.06d7ee235789150ap+48),
                FN80M(0x1.06d7ee235789150ap+48), FN128(0x1.06d7ee2357891508f9882ec69928p+48)) },
    { .x1 = REAL(FN32(0x1.06d7eep+48), FN64(0x1.06d7ee2357891p+48), FN80(0x1.06d7ee2357891508p+48),
                 FN80M(0x1.06d7ee2357891508p+48), FN128(0x1.06d7ee2357891508f9882ec69927p+48)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.06d7ecp+48), FN64(0x1.06d7ee235789p+48), FN80(0x1.06d7ee2357891506p+48),
                FN80M(0x1.06d7ee2357891506p+48), FN128(0x1.06d7ee2357891508f9882ec69926p+48)) },
    { .x1 = REAL(FN32(0x1.06d7eep+48), FN64(0x1.06d7ee2357891p+48), FN80(0x1.06d7ee2357891508p+48),
                 FN80M(0x1.06d7ee2357891508p+48), FN128(0x1.06d7ee2357891508f9882ec69927p+48)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.06d7ecp+48), FN64(0x1.06d7ee235789p+48), FN80(0x1.06d7ee2357891506p+48),
                FN80M(0x1.06d7ee2357891506p+48), FN128(0x1.06d7ee2357891508f9882ec69926p+48)) },
    { .x1
      = REAL(FN32(-0x1.06d7eep+48), FN64(-0x1.06d7ee2357891p+48), FN80(-0x1.06d7ee2357891508p+48),
             FN80M(-0x1.06d7ee2357891508p+48), FN128(-0x1.06d7ee2357891508f9882ec69927p+48)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.06d7ecp+48), FN64(-0x1.06d7ee235789p+48), FN80(-0x1.06d7ee2357891506p+48),
                FN80M(-0x1.06d7ee2357891506p+48), FN128(-0x1.06d7ee2357891508f9882ec69926p+48)) },
    { .x1
      = REAL(FN32(-0x1.06d7eep+48), FN64(-0x1.06d7ee2357891p+48), FN80(-0x1.06d7ee2357891508p+48),
             FN80M(-0x1.06d7ee2357891508p+48), FN128(-0x1.06d7ee2357891508f9882ec69927p+48)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.06d7ecp+48), FN64(-0x1.06d7ee235789p+48), FN80(-0x1.06d7ee2357891506p+48),
                FN80M(-0x1.06d7ee2357891506p+48), FN128(-0x1.06d7ee2357891508f9882ec69926p+48)) },
    { .x1
      = REAL(FN32(-0x1.06d7eep+48), FN64(-0x1.06d7ee2357891p+48), FN80(-0x1.06d7ee2357891508p+48),
             FN80M(-0x1.06d7ee2357891508p+48), FN128(-0x1.06d7ee2357891508f9882ec69927p+48)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.06d7fp+48), FN64(-0x1.06d7ee2357892p+48), FN80(-0x1.06d7ee235789150ap+48),
                FN80M(-0x1.06d7ee235789150ap+48), FN128(-0x1.06d7ee2357891508f9882ec69928p+48)) },
    { .x1 = REAL(FN32(0x1.c7de82p+54), FN64(0x1.c7de81054bd1cp+54), FN80(0x1.c7de81054bd1c07cp+54),
                 FN80M(0x1.c7de81054bd1c07cp+54), FN128(0x1.c7de81054bd1c07b90c83120719fp+54)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.c7de84p+54), FN64(0x1.c7de81054bd1dp+54), FN80(0x1.c7de81054bd1c07ep+54),
                FN80M(0x1.c7de81054bd1c07ep+54), FN128(0x1.c7de81054bd1c07b90c8312071ap+54)) },
    { .x1 = REAL(FN32(0x1.c7de82p+54), FN64(0x1.c7de81054bd1cp+54), FN80(0x1.c7de81054bd1c07cp+54),
                 FN80M(0x1.c7de81054bd1c07cp+54), FN128(0x1.c7de81054bd1c07b90c83120719fp+54)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.c7de8p+54), FN64(0x1.c7de81054bd1bp+54), FN80(0x1.c7de81054bd1c07ap+54),
                FN80M(0x1.c7de81054bd1c07ap+54), FN128(0x1.c7de81054bd1c07b90c83120719ep+54)) },
    { .x1 = REAL(FN32(0x1.c7de82p+54), FN64(0x1.c7de81054bd1cp+54), FN80(0x1.c7de81054bd1c07cp+54),
                 FN80M(0x1.c7de81054bd1c07cp+54), FN128(0x1.c7de81054bd1c07b90c83120719fp+54)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.c7de8p+54), FN64(0x1.c7de81054bd1bp+54), FN80(0x1.c7de81054bd1c07ap+54),
                FN80M(0x1.c7de81054bd1c07ap+54), FN128(0x1.c7de81054bd1c07b90c83120719ep+54)) },
    { .x1
      = REAL(FN32(-0x1.c7de82p+54), FN64(-0x1.c7de81054bd1cp+54), FN80(-0x1.c7de81054bd1c07cp+54),
             FN80M(-0x1.c7de81054bd1c07cp+54), FN128(-0x1.c7de81054bd1c07b90c83120719fp+54)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.c7de8p+54), FN64(-0x1.c7de81054bd1bp+54), FN80(-0x1.c7de81054bd1c07ap+54),
                FN80M(-0x1.c7de81054bd1c07ap+54), FN128(-0x1.c7de81054bd1c07b90c83120719ep+54)) },
    { .x1
      = REAL(FN32(-0x1.c7de82p+54), FN64(-0x1.c7de81054bd1cp+54), FN80(-0x1.c7de81054bd1c07cp+54),
             FN80M(-0x1.c7de81054bd1c07cp+54), FN128(-0x1.c7de81054bd1c07b90c83120719fp+54)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.c7de8p+54), FN64(-0x1.c7de81054bd1bp+54), FN80(-0x1.c7de81054bd1c07ap+54),
                FN80M(-0x1.c7de81054bd1c07ap+54), FN128(-0x1.c7de81054bd1c07b90c83120719ep+54)) },
    { .x1
      = REAL(FN32(-0x1.c7de82p+54), FN64(-0x1.c7de81054bd1cp+54), FN80(-0x1.c7de81054bd1c07cp+54),
             FN80M(-0x1.c7de81054bd1c07cp+54), FN128(-0x1.c7de81054bd1c07b90c83120719fp+54)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.c7de84p+54), FN64(-0x1.c7de81054bd1dp+54), FN80(-0x1.c7de81054bd1c07ep+54),
             FN80M(-0x1.c7de81054bd1c07ep+54), FN128(-0x1.c7de81054bd1c07b90c8312071ap+54)) },
    { .x1 = REAL(FN32(0x1.8b52f4p+61), FN64(0x1.8b52f3e297bfep+61), FN80(0x1.8b52f3e297bfe4ecp+61),
                 FN80M(0x1.8b52f3e297bfe4ecp+61), FN128(0x1.8b52f3e297bfe4eb278d9a9a2288p+61)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.8b52f6p+61), FN64(0x1.8b52f3e297bffp+61), FN80(0x1.8b52f3e297bfe4eep+61),
                FN80M(0x1.8b52f3e297bfe4eep+61), FN128(0x1.8b52f3e297bfe4eb278d9a9a2289p+61)) },
    { .x1 = REAL(FN32(0x1.8b52f4p+61), FN64(0x1.8b52f3e297bfep+61), FN80(0x1.8b52f3e297bfe4ecp+61),
                 FN80M(0x1.8b52f3e297bfe4ecp+61), FN128(0x1.8b52f3e297bfe4eb278d9a9a2288p+61)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.8b52f2p+61), FN64(0x1.8b52f3e297bfdp+61), FN80(0x1.8b52f3e297bfe4eap+61),
                FN80M(0x1.8b52f3e297bfe4eap+61), FN128(0x1.8b52f3e297bfe4eb278d9a9a2287p+61)) },
    { .x1 = REAL(FN32(0x1.8b52f4p+61), FN64(0x1.8b52f3e297bfep+61), FN80(0x1.8b52f3e297bfe4ecp+61),
                 FN80M(0x1.8b52f3e297bfe4ecp+61), FN128(0x1.8b52f3e297bfe4eb278d9a9a2288p+61)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.8b52f2p+61), FN64(0x1.8b52f3e297bfdp+61), FN80(0x1.8b52f3e297bfe4eap+61),
                FN80M(0x1.8b52f3e297bfe4eap+61), FN128(0x1.8b52f3e297bfe4eb278d9a9a2287p+61)) },
    { .x1
      = REAL(FN32(-0x1.8b52f4p+61), FN64(-0x1.8b52f3e297bfep+61), FN80(-0x1.8b52f3e297bfe4ecp+61),
             FN80M(-0x1.8b52f3e297bfe4ecp+61), FN128(-0x1.8b52f3e297bfe4eb278d9a9a2288p+61)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.8b52f2p+61), FN64(-0x1.8b52f3e297bfdp+61), FN80(-0x1.8b52f3e297bfe4eap+61),
             FN80M(-0x1.8b52f3e297bfe4eap+61), FN128(-0x1.8b52f3e297bfe4eb278d9a9a2287p+61)) },
    { .x1
      = REAL(FN32(-0x1.8b52f4p+61), FN64(-0x1.8b52f3e297bfep+61), FN80(-0x1.8b52f3e297bfe4ecp+61),
             FN80M(-0x1.8b52f3e297bfe4ecp+61), FN128(-0x1.8b52f3e297bfe4eb278d9a9a2288p+61)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.8b52f2p+61), FN64(-0x1.8b52f3e297bfdp+61), FN80(-0x1.8b52f3e297bfe4eap+61),
             FN80M(-0x1.8b52f3e297bfe4eap+61), FN128(-0x1.8b52f3e297bfe4eb278d9a9a2287p+61)) },
    { .x1
      = REAL(FN32(-0x1.8b52f4p+61), FN64(-0x1.8b52f3e297bfep+61), FN80(-0x1.8b52f3e297bfe4ecp+61),
             FN80M(-0x1.8b52f3e297bfe4ecp+61), FN128(-0x1.8b52f3e297bfe4eb278d9a9a2288p+61)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.8b52f6p+61), FN64(-0x1.8b52f3e297bffp+61), FN80(-0x1.8b52f3e297bfe4eep+61),
             FN80M(-0x1.8b52f3e297bfe4eep+61), FN128(-0x1.8b52f3e297bfe4eb278d9a9a2289p+61)) },
    { .x1 = REAL(FN32(0x1.56d1fp+68), FN64(0x1.56d1ef7e7f987p+68), FN80(0x1.56d1ef7e7f986884p+68),
                 FN80M(0x1.56d1ef7e7f986884p+68), FN128(0x1.56d1ef7e7f986883ec4ccc11a9f2p+68)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.56d1f2p+68), FN64(0x1.56d1ef7e7f988p+68), FN80(0x1.56d1ef7e7f986886p+68),
                FN80M(0x1.56d1ef7e7f986886p+68), FN128(0x1.56d1ef7e7f986883ec4ccc11a9f3p+68)) },
    { .x1 = REAL(FN32(0x1.56d1fp+68), FN64(0x1.56d1ef7e7f987p+68), FN80(0x1.56d1ef7e7f986884p+68),
                 FN80M(0x1.56d1ef7e7f986884p+68), FN128(0x1.56d1ef7e7f986883ec4ccc11a9f2p+68)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.56d1eep+68), FN64(0x1.56d1ef7e7f986p+68), FN80(0x1.56d1ef7e7f986882p+68),
                FN80M(0x1.56d1ef7e7f986882p+68), FN128(0x1.56d1ef7e7f986883ec4ccc11a9f1p+68)) },
    { .x1 = REAL(FN32(0x1.56d1fp+68), FN64(0x1.56d1ef7e7f987p+68), FN80(0x1.56d1ef7e7f986884p+68),
                 FN80M(0x1.56d1ef7e7f986884p+68), FN128(0x1.56d1ef7e7f986883ec4ccc11a9f2p+68)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.56d1eep+68), FN64(0x1.56d1ef7e7f986p+68), FN80(0x1.56d1ef7e7f986882p+68),
                FN80M(0x1.56d1ef7e7f986882p+68), FN128(0x1.56d1ef7e7f986883ec4ccc11a9f1p+68)) },
    { .x1
      = REAL(FN32(-0x1.56d1fp+68), FN64(-0x1.56d1ef7e7f987p+68), FN80(-0x1.56d1ef7e7f986884p+68),
             FN80M(-0x1.56d1ef7e7f986884p+68), FN128(-0x1.56d1ef7e7f986883ec4ccc11a9f2p+68)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.56d1eep+68), FN64(-0x1.56d1ef7e7f986p+68), FN80(-0x1.56d1ef7e7f986882p+68),
             FN80M(-0x1.56d1ef7e7f986882p+68), FN128(-0x1.56d1ef7e7f986883ec4ccc11a9f1p+68)) },
    { .x1
      = REAL(FN32(-0x1.56d1fp+68), FN64(-0x1.56d1ef7e7f987p+68), FN80(-0x1.56d1ef7e7f986884p+68),
             FN80M(-0x1.56d1ef7e7f986884p+68), FN128(-0x1.56d1ef7e7f986883ec4ccc11a9f2p+68)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.56d1eep+68), FN64(-0x1.56d1ef7e7f986p+68), FN80(-0x1.56d1ef7e7f986882p+68),
             FN80M(-0x1.56d1ef7e7f986882p+68), FN128(-0x1.56d1ef7e7f986883ec4ccc11a9f1p+68)) },
    { .x1
      = REAL(FN32(-0x1.56d1fp+68), FN64(-0x1.56d1ef7e7f987p+68), FN80(-0x1.56d1ef7e7f986884p+68),
             FN80M(-0x1.56d1ef7e7f986884p+68), FN128(-0x1.56d1ef7e7f986883ec4ccc11a9f2p+68)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.56d1f2p+68), FN64(-0x1.56d1ef7e7f988p+68), FN80(-0x1.56d1ef7e7f986886p+68),
             FN80M(-0x1.56d1ef7e7f986886p+68), FN128(-0x1.56d1ef7e7f986883ec4ccc11a9f3p+68)) },
    { .x1 = REAL(FN32(0x1.294a0ep+75), FN64(0x1.294a0dafb2a63p+75), FN80(0x1.294a0dafb2a62aa2p+75),
                 FN80M(0x1.294a0dafb2a62aa2p+75), FN128(0x1.294a0dafb2a62aa266ea98f7516p+75)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.294a1p+75), FN64(0x1.294a0dafb2a64p+75), FN80(0x1.294a0dafb2a62aa4p+75),
                FN80M(0x1.294a0dafb2a62aa4p+75), FN128(0x1.294a0dafb2a62aa266ea98f75161p+75)) },
    { .x1 = REAL(FN32(0x1.294a0ep+75), FN64(0x1.294a0dafb2a63p+75), FN80(0x1.294a0dafb2a62aa2p+75),
                 FN80M(0x1.294a0dafb2a62aa2p+75), FN128(0x1.294a0dafb2a62aa266ea98f7516p+75)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.294a0cp+75), FN64(0x1.294a0dafb2a62p+75), FN80(0x1.294a0dafb2a62aap+75),
                FN80M(0x1.294a0dafb2a62aap+75), FN128(0x1.294a0dafb2a62aa266ea98f7515fp+75)) },
    { .x1 = REAL(FN32(0x1.294a0ep+75), FN64(0x1.294a0dafb2a63p+75), FN80(0x1.294a0dafb2a62aa2p+75),
                 FN80M(0x1.294a0dafb2a62aa2p+75), FN128(0x1.294a0dafb2a62aa266ea98f7516p+75)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.294a0cp+75), FN64(0x1.294a0dafb2a62p+75), FN80(0x1.294a0dafb2a62aap+75),
                FN80M(0x1.294a0dafb2a62aap+75), FN128(0x1.294a0dafb2a62aa266ea98f7515fp+75)) },
    { .x1
      = REAL(FN32(-0x1.294a0ep+75), FN64(-0x1.294a0dafb2a63p+75), FN80(-0x1.294a0dafb2a62aa2p+75),
             FN80M(-0x1.294a0dafb2a62aa2p+75), FN128(-0x1.294a0dafb2a62aa266ea98f7516p+75)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.294a0cp+75), FN64(-0x1.294a0dafb2a62p+75), FN80(-0x1.294a0dafb2a62aap+75),
                FN80M(-0x1.294a0dafb2a62aap+75), FN128(-0x1.294a0dafb2a62aa266ea98f7515fp+75)) },
    { .x1
      = REAL(FN32(-0x1.294a0ep+75), FN64(-0x1.294a0dafb2a63p+75), FN80(-0x1.294a0dafb2a62aa2p+75),
             FN80M(-0x1.294a0dafb2a62aa2p+75), FN128(-0x1.294a0dafb2a62aa266ea98f7516p+75)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.294a0cp+75), FN64(-0x1.294a0dafb2a62p+75), FN80(-0x1.294a0dafb2a62aap+75),
                FN80M(-0x1.294a0dafb2a62aap+75), FN128(-0x1.294a0dafb2a62aa266ea98f7515fp+75)) },
    { .x1
      = REAL(FN32(-0x1.294a0ep+75), FN64(-0x1.294a0dafb2a63p+75), FN80(-0x1.294a0dafb2a62aa2p+75),
             FN80M(-0x1.294a0dafb2a62aa2p+75), FN128(-0x1.294a0dafb2a62aa266ea98f7516p+75)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.294a1p+75), FN64(-0x1.294a0dafb2a64p+75), FN80(-0x1.294a0dafb2a62aa4p+75),
                FN80M(-0x1.294a0dafb2a62aa4p+75), FN128(-0x1.294a0dafb2a62aa266ea98f75161p+75)) },
    { .x1 = REAL(FN32(0x1.01ce38p+82), FN64(0x1.01ce37de5cec2p+82), FN80(0x1.01ce37de5cec18f8p+82),
                 FN80M(0x1.01ce37de5cec18f8p+82), FN128(0x1.01ce37de5cec18f8d53f70a67891p+82)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.01ce3ap+82), FN64(0x1.01ce37de5cec3p+82), FN80(0x1.01ce37de5cec18fap+82),
                FN80M(0x1.01ce37de5cec18fap+82), FN128(0x1.01ce37de5cec18f8d53f70a67892p+82)) },
    { .x1 = REAL(FN32(0x1.01ce38p+82), FN64(0x1.01ce37de5cec2p+82), FN80(0x1.01ce37de5cec18f8p+82),
                 FN80M(0x1.01ce37de5cec18f8p+82), FN128(0x1.01ce37de5cec18f8d53f70a67891p+82)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.01ce36p+82), FN64(0x1.01ce37de5cec1p+82), FN80(0x1.01ce37de5cec18f6p+82),
                FN80M(0x1.01ce37de5cec18f6p+82), FN128(0x1.01ce37de5cec18f8d53f70a6789p+82)) },
    { .x1 = REAL(FN32(0x1.01ce38p+82), FN64(0x1.01ce37de5cec2p+82), FN80(0x1.01ce37de5cec18f8p+82),
                 FN80M(0x1.01ce37de5cec18f8p+82), FN128(0x1.01ce37de5cec18f8d53f70a67891p+82)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.01ce36p+82), FN64(0x1.01ce37de5cec1p+82), FN80(0x1.01ce37de5cec18f6p+82),
                FN80M(0x1.01ce37de5cec18f6p+82), FN128(0x1.01ce37de5cec18f8d53f70a6789p+82)) },
    { .x1
      = REAL(FN32(-0x1.01ce38p+82), FN64(-0x1.01ce37de5cec2p+82), FN80(-0x1.01ce37de5cec18f8p+82),
             FN80M(-0x1.01ce37de5cec18f8p+82), FN128(-0x1.01ce37de5cec18f8d53f70a67891p+82)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.01ce36p+82), FN64(-0x1.01ce37de5cec1p+82), FN80(-0x1.01ce37de5cec18f6p+82),
             FN80M(-0x1.01ce37de5cec18f6p+82), FN128(-0x1.01ce37de5cec18f8d53f70a6789p+82)) },
    { .x1
      = REAL(FN32(-0x1.01ce38p+82), FN64(-0x1.01ce37de5cec2p+82), FN80(-0x1.01ce37de5cec18f8p+82),
             FN80M(-0x1.01ce37de5cec18f8p+82), FN128(-0x1.01ce37de5cec18f8d53f70a67891p+82)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.01ce36p+82), FN64(-0x1.01ce37de5cec1p+82), FN80(-0x1.01ce37de5cec18f6p+82),
             FN80M(-0x1.01ce37de5cec18f6p+82), FN128(-0x1.01ce37de5cec18f8d53f70a6789p+82)) },
    { .x1
      = REAL(FN32(-0x1.01ce38p+82), FN64(-0x1.01ce37de5cec2p+82), FN80(-0x1.01ce37de5cec18f8p+82),
             FN80M(-0x1.01ce37de5cec18f8p+82), FN128(-0x1.01ce37de5cec18f8d53f70a67891p+82)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.01ce3ap+82), FN64(-0x1.01ce37de5cec3p+82), FN80(-0x1.01ce37de5cec18fap+82),
             FN80M(-0x1.01ce37de5cec18fap+82), FN128(-0x1.01ce37de5cec18f8d53f70a67892p+82)) },
    { .x1 = REAL(FN32(0x1.bf21a8p+88), FN64(0x1.bf21a8e5a9298p+88), FN80(0x1.bf21a8e5a9297b5p+88),
                 FN80M(0x1.bf21a8e5a9297b5p+88), FN128(0x1.bf21a8e5a9297b4f91da0760b91cp+88)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.bf21aap+88), FN64(0x1.bf21a8e5a9299p+88), FN80(0x1.bf21a8e5a9297b52p+88),
                FN80M(0x1.bf21a8e5a9297b52p+88), FN128(0x1.bf21a8e5a9297b4f91da0760b91dp+88)) },
    { .x1 = REAL(FN32(0x1.bf21a8p+88), FN64(0x1.bf21a8e5a9298p+88), FN80(0x1.bf21a8e5a9297b5p+88),
                 FN80M(0x1.bf21a8e5a9297b5p+88), FN128(0x1.bf21a8e5a9297b4f91da0760b91cp+88)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.bf21a6p+88), FN64(0x1.bf21a8e5a9297p+88), FN80(0x1.bf21a8e5a9297b4ep+88),
                FN80M(0x1.bf21a8e5a9297b4ep+88), FN128(0x1.bf21a8e5a9297b4f91da0760b91bp+88)) },
    { .x1 = REAL(FN32(0x1.bf21a8p+88), FN64(0x1.bf21a8e5a9298p+88), FN80(0x1.bf21a8e5a9297b5p+88),
                 FN80M(0x1.bf21a8e5a9297b5p+88), FN128(0x1.bf21a8e5a9297b4f91da0760b91cp+88)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.bf21a6p+88), FN64(0x1.bf21a8e5a9297p+88), FN80(0x1.bf21a8e5a9297b4ep+88),
                FN80M(0x1.bf21a8e5a9297b4ep+88), FN128(0x1.bf21a8e5a9297b4f91da0760b91bp+88)) },
    { .x1
      = REAL(FN32(-0x1.bf21a8p+88), FN64(-0x1.bf21a8e5a9298p+88), FN80(-0x1.bf21a8e5a9297b5p+88),
             FN80M(-0x1.bf21a8e5a9297b5p+88), FN128(-0x1.bf21a8e5a9297b4f91da0760b91cp+88)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.bf21a6p+88), FN64(-0x1.bf21a8e5a9297p+88), FN80(-0x1.bf21a8e5a9297b4ep+88),
             FN80M(-0x1.bf21a8e5a9297b4ep+88), FN128(-0x1.bf21a8e5a9297b4f91da0760b91bp+88)) },
    { .x1
      = REAL(FN32(-0x1.bf21a8p+88), FN64(-0x1.bf21a8e5a9298p+88), FN80(-0x1.bf21a8e5a9297b5p+88),
             FN80M(-0x1.bf21a8e5a9297b5p+88), FN128(-0x1.bf21a8e5a9297b4f91da0760b91cp+88)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.bf21a6p+88), FN64(-0x1.bf21a8e5a9297p+88), FN80(-0x1.bf21a8e5a9297b4ep+88),
             FN80M(-0x1.bf21a8e5a9297b4ep+88), FN128(-0x1.bf21a8e5a9297b4f91da0760b91bp+88)) },
    { .x1
      = REAL(FN32(-0x1.bf21a8p+88), FN64(-0x1.bf21a8e5a9298p+88), FN80(-0x1.bf21a8e5a9297b5p+88),
             FN80M(-0x1.bf21a8e5a9297b5p+88), FN128(-0x1.bf21a8e5a9297b4f91da0760b91cp+88)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.bf21aap+88), FN64(-0x1.bf21a8e5a9299p+88), FN80(-0x1.bf21a8e5a9297b52p+88),
             FN80M(-0x1.bf21a8e5a9297b52p+88), FN128(-0x1.bf21a8e5a9297b4f91da0760b91dp+88)) },
    { .x1 = REAL(FN32(0x1.83bf3p+95), FN64(0x1.83bf307728b2p+95), FN80(0x1.83bf307728b1f8fp+95),
                 FN80M(0x1.83bf307728b1f8fp+95), FN128(0x1.83bf307728b1f8ef007b1265e086p+95)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.83bf32p+95), FN64(0x1.83bf307728b21p+95), FN80(0x1.83bf307728b1f8f2p+95),
                FN80M(0x1.83bf307728b1f8f2p+95), FN128(0x1.83bf307728b1f8ef007b1265e087p+95)) },
    { .x1 = REAL(FN32(0x1.83bf3p+95), FN64(0x1.83bf307728b2p+95), FN80(0x1.83bf307728b1f8fp+95),
                 FN80M(0x1.83bf307728b1f8fp+95), FN128(0x1.83bf307728b1f8ef007b1265e086p+95)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.83bf2ep+95), FN64(0x1.83bf307728b1fp+95), FN80(0x1.83bf307728b1f8eep+95),
                FN80M(0x1.83bf307728b1f8eep+95), FN128(0x1.83bf307728b1f8ef007b1265e085p+95)) },
    { .x1 = REAL(FN32(0x1.83bf3p+95), FN64(0x1.83bf307728b2p+95), FN80(0x1.83bf307728b1f8fp+95),
                 FN80M(0x1.83bf307728b1f8fp+95), FN128(0x1.83bf307728b1f8ef007b1265e086p+95)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.83bf2ep+95), FN64(0x1.83bf307728b1fp+95), FN80(0x1.83bf307728b1f8eep+95),
                FN80M(0x1.83bf307728b1f8eep+95), FN128(0x1.83bf307728b1f8ef007b1265e085p+95)) },
    { .x1 = REAL(FN32(-0x1.83bf3p+95), FN64(-0x1.83bf307728b2p+95), FN80(-0x1.83bf307728b1f8fp+95),
                 FN80M(-0x1.83bf307728b1f8fp+95), FN128(-0x1.83bf307728b1f8ef007b1265e086p+95)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.83bf2ep+95), FN64(-0x1.83bf307728b1fp+95), FN80(-0x1.83bf307728b1f8eep+95),
             FN80M(-0x1.83bf307728b1f8eep+95), FN128(-0x1.83bf307728b1f8ef007b1265e085p+95)) },
    { .x1 = REAL(FN32(-0x1.83bf3p+95), FN64(-0x1.83bf307728b2p+95), FN80(-0x1.83bf307728b1f8fp+95),
                 FN80M(-0x1.83bf307728b1f8fp+95), FN128(-0x1.83bf307728b1f8ef007b1265e086p+95)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.83bf2ep+95), FN64(-0x1.83bf307728b1fp+95), FN80(-0x1.83bf307728b1f8eep+95),
             FN80M(-0x1.83bf307728b1f8eep+95), FN128(-0x1.83bf307728b1f8ef007b1265e085p+95)) },
    { .x1 = REAL(FN32(-0x1.83bf3p+95), FN64(-0x1.83bf307728b2p+95), FN80(-0x1.83bf307728b1f8fp+95),
                 FN80M(-0x1.83bf307728b1f8fp+95), FN128(-0x1.83bf307728b1f8ef007b1265e086p+95)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.83bf32p+95), FN64(-0x1.83bf307728b21p+95), FN80(-0x1.83bf307728b1f8f2p+95),
             FN80M(-0x1.83bf307728b1f8f2p+95), FN128(-0x1.83bf307728b1f8ef007b1265e087p+95)) },
    { .x1
      = REAL(FN32(0x1.503fccp+102), FN64(0x1.503fcc07554a5p+102), FN80(0x1.503fcc07554a55ep+102),
             FN80M(0x1.503fcc07554a55ep+102), FN128(0x1.503fcc07554a55df426ab9f458b4p+102)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.503fcep+102), FN64(0x1.503fcc07554a6p+102), FN80(0x1.503fcc07554a55e2p+102),
             FN80M(0x1.503fcc07554a55e2p+102), FN128(0x1.503fcc07554a55df426ab9f458b5p+102)) },
    { .x1
      = REAL(FN32(0x1.503fccp+102), FN64(0x1.503fcc07554a5p+102), FN80(0x1.503fcc07554a55ep+102),
             FN80M(0x1.503fcc07554a55ep+102), FN128(0x1.503fcc07554a55df426ab9f458b4p+102)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.503fcap+102), FN64(0x1.503fcc07554a4p+102), FN80(0x1.503fcc07554a55dep+102),
             FN80M(0x1.503fcc07554a55dep+102), FN128(0x1.503fcc07554a55df426ab9f458b3p+102)) },
    { .x1
      = REAL(FN32(0x1.503fccp+102), FN64(0x1.503fcc07554a5p+102), FN80(0x1.503fcc07554a55ep+102),
             FN80M(0x1.503fcc07554a55ep+102), FN128(0x1.503fcc07554a55df426ab9f458b4p+102)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.503fcap+102), FN64(0x1.503fcc07554a4p+102), FN80(0x1.503fcc07554a55dep+102),
             FN80M(0x1.503fcc07554a55dep+102), FN128(0x1.503fcc07554a55df426ab9f458b3p+102)) },
    { .x1
      = REAL(FN32(-0x1.503fccp+102), FN64(-0x1.503fcc07554a5p+102), FN80(-0x1.503fcc07554a55ep+102),
             FN80M(-0x1.503fcc07554a55ep+102), FN128(-0x1.503fcc07554a55df426ab9f458b4p+102)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.503fcap+102), FN64(-0x1.503fcc07554a4p+102),
                FN80(-0x1.503fcc07554a55dep+102), FN80M(-0x1.503fcc07554a55dep+102),
                FN128(-0x1.503fcc07554a55df426ab9f458b3p+102)) },
    { .x1
      = REAL(FN32(-0x1.503fccp+102), FN64(-0x1.503fcc07554a5p+102), FN80(-0x1.503fcc07554a55ep+102),
             FN80M(-0x1.503fcc07554a55ep+102), FN128(-0x1.503fcc07554a55df426ab9f458b4p+102)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.503fcap+102), FN64(-0x1.503fcc07554a4p+102),
                FN80(-0x1.503fcc07554a55dep+102), FN80M(-0x1.503fcc07554a55dep+102),
                FN128(-0x1.503fcc07554a55df426ab9f458b3p+102)) },
    { .x1
      = REAL(FN32(-0x1.503fccp+102), FN64(-0x1.503fcc07554a5p+102), FN80(-0x1.503fcc07554a55ep+102),
             FN80M(-0x1.503fcc07554a55ep+102), FN128(-0x1.503fcc07554a55df426ab9f458b4p+102)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.503fcep+102), FN64(-0x1.503fcc07554a6p+102),
                FN80(-0x1.503fcc07554a55e2p+102), FN80M(-0x1.503fcc07554a55e2p+102),
                FN128(-0x1.503fcc07554a55df426ab9f458b5p+102)) },
    { .x1
      = REAL(FN32(0x1.239752p+109), FN64(0x1.239752ee5bf67p+109), FN80(0x1.239752ee5bf67678p+109),
             FN80M(0x1.239752ee5bf67678p+109), FN128(0x1.239752ee5bf676779b988d41e4ecp+109)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.239754p+109), FN64(0x1.239752ee5bf68p+109), FN80(0x1.239752ee5bf6767ap+109),
             FN80M(0x1.239752ee5bf6767ap+109), FN128(0x1.239752ee5bf676779b988d41e4edp+109)) },
    { .x1
      = REAL(FN32(0x1.239752p+109), FN64(0x1.239752ee5bf67p+109), FN80(0x1.239752ee5bf67678p+109),
             FN80M(0x1.239752ee5bf67678p+109), FN128(0x1.239752ee5bf676779b988d41e4ecp+109)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0x1.23975p+109), FN64(0x1.239752ee5bf66p+109), FN80(0x1.239752ee5bf67676p+109),
                FN80M(0x1.239752ee5bf67676p+109), FN128(0x1.239752ee5bf676779b988d41e4ebp+109)) },
    { .x1
      = REAL(FN32(0x1.239752p+109), FN64(0x1.239752ee5bf67p+109), FN80(0x1.239752ee5bf67678p+109),
             FN80M(0x1.239752ee5bf67678p+109), FN128(0x1.239752ee5bf676779b988d41e4ecp+109)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(0x1.23975p+109), FN64(0x1.239752ee5bf66p+109), FN80(0x1.239752ee5bf67676p+109),
                FN80M(0x1.239752ee5bf67676p+109), FN128(0x1.239752ee5bf676779b988d41e4ebp+109)) },
    { .x1 = REAL(FN32(-0x1.239752p+109), FN64(-0x1.239752ee5bf67p+109),
                 FN80(-0x1.239752ee5bf67678p+109), FN80M(-0x1.239752ee5bf67678p+109),
                 FN128(-0x1.239752ee5bf676779b988d41e4ecp+109)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(-0x1.23975p+109), FN64(-0x1.239752ee5bf66p+109), FN80(-0x1.239752ee5bf67676p+109),
             FN80M(-0x1.239752ee5bf67676p+109), FN128(-0x1.239752ee5bf676779b988d41e4ebp+109)) },
    { .x1 = REAL(FN32(-0x1.239752p+109), FN64(-0x1.239752ee5bf67p+109),
                 FN80(-0x1.239752ee5bf67678p+109), FN80M(-0x1.239752ee5bf67678p+109),
                 FN128(-0x1.239752ee5bf676779b988d41e4ecp+109)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(-0x1.23975p+109), FN64(-0x1.239752ee5bf66p+109), FN80(-0x1.239752ee5bf67676p+109),
             FN80M(-0x1.239752ee5bf67676p+109), FN128(-0x1.239752ee5bf676779b988d41e4ebp+109)) },
    { .x1 = REAL(FN32(-0x1.239752p+109), FN64(-0x1.239752ee5bf67p+109),
                 FN80(-0x1.239752ee5bf67678p+109), FN80M(-0x1.239752ee5bf67678p+109),
                 FN128(-0x1.239752ee5bf676779b988d41e4ecp+109)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.239754p+109), FN64(-0x1.239752ee5bf68p+109),
                FN80(-0x1.239752ee5bf6767ap+109), FN80M(-0x1.239752ee5bf6767ap+109),
                FN128(-0x1.239752ee5bf676779b988d41e4edp+109)) },
    { .x1
      = REAL(FN32(0x1.f9ba74p+115), FN64(0x1.f9ba73d5677f7p+115), FN80(0x1.f9ba73d5677f7578p+115),
             FN80M(0x1.f9ba73d5677f7578p+115), FN128(0x1.f9ba73d5677f757771dc94fe490ap+115)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y
      = REAL(FN32(0x1.f9ba76p+115), FN64(0x1.f9ba73d5677f8p+115), FN80(0x1.f9ba73d5677f757ap+115),
             FN80M(0x1.f9ba73d5677f757ap+115), FN128(0x1.f9ba73d5677f757771dc94fe490bp+115)) },
    { .x1
      = REAL(FN32(0x1.f9ba74p+115), FN64(0x1.f9ba73d5677f7p+115), FN80(0x1.f9ba73d5677f7578p+115),
             FN80M(0x1.f9ba73d5677f7578p+115), FN128(0x1.f9ba73d5677f757771dc94fe490ap+115)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.f9ba72p+115), FN64(0x1.f9ba73d5677f6p+115), FN80(0x1.f9ba73d5677f7576p+115),
             FN80M(0x1.f9ba73d5677f7576p+115), FN128(0x1.f9ba73d5677f757771dc94fe4909p+115)) },
    { .x1
      = REAL(FN32(0x1.f9ba74p+115), FN64(0x1.f9ba73d5677f7p+115), FN80(0x1.f9ba73d5677f7578p+115),
             FN80M(0x1.f9ba73d5677f7578p+115), FN128(0x1.f9ba73d5677f757771dc94fe490ap+115)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.f9ba72p+115), FN64(0x1.f9ba73d5677f6p+115), FN80(0x1.f9ba73d5677f7576p+115),
             FN80M(0x1.f9ba73d5677f7576p+115), FN128(0x1.f9ba73d5677f757771dc94fe4909p+115)) },
    { .x1 = REAL(FN32(-0x1.f9ba74p+115), FN64(-0x1.f9ba73d5677f7p+115),
                 FN80(-0x1.f9ba73d5677f7578p+115), FN80M(-0x1.f9ba73d5677f7578p+115),
                 FN128(-0x1.f9ba73d5677f757771dc94fe490ap+115)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.f9ba72p+115), FN64(-0x1.f9ba73d5677f6p+115),
                FN80(-0x1.f9ba73d5677f7576p+115), FN80M(-0x1.f9ba73d5677f7576p+115),
                FN128(-0x1.f9ba73d5677f757771dc94fe4909p+115)) },
    { .x1 = REAL(FN32(-0x1.f9ba74p+115), FN64(-0x1.f9ba73d5677f7p+115),
                 FN80(-0x1.f9ba73d5677f7578p+115), FN80M(-0x1.f9ba73d5677f7578p+115),
                 FN128(-0x1.f9ba73d5677f757771dc94fe490ap+115)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.f9ba72p+115), FN64(-0x1.f9ba73d5677f6p+115),
                FN80(-0x1.f9ba73d5677f7576p+115), FN80M(-0x1.f9ba73d5677f7576p+115),
                FN128(-0x1.f9ba73d5677f757771dc94fe4909p+115)) },
    { .x1 = REAL(FN32(-0x1.f9ba74p+115), FN64(-0x1.f9ba73d5677f7p+115),
                 FN80(-0x1.f9ba73d5677f7578p+115), FN80M(-0x1.f9ba73d5677f7578p+115),
                 FN128(-0x1.f9ba73d5677f757771dc94fe490ap+115)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(FN32(-0x1.f9ba76p+115), FN64(-0x1.f9ba73d5677f8p+115),
                FN80(-0x1.f9ba73d5677f757ap+115), FN80M(-0x1.f9ba73d5677f757ap+115),
                FN128(-0x1.f9ba73d5677f757771dc94fe490bp+115)) },
    { .x1
      = REAL(FN32(0x1.b68fbp+122), FN64(0x1.b68fb0730fc08p+122), FN80(0x1.b68fb0730fc087dep+122),
             FN80M(0x1.b68fb0730fc087dep+122), FN128(0x1.b68fb0730fc087dd94bd49348357p+122)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(0x1.b68fb2p+122), FN64(0x1.b68fb0730fc09p+122), FN80(0x1.b68fb0730fc087ep+122),
                FN80M(0x1.b68fb0730fc087ep+122), FN128(0x1.b68fb0730fc087dd94bd49348358p+122)) },
    { .x1
      = REAL(FN32(0x1.b68fbp+122), FN64(0x1.b68fb0730fc08p+122), FN80(0x1.b68fb0730fc087dep+122),
             FN80M(0x1.b68fb0730fc087dep+122), FN128(0x1.b68fb0730fc087dd94bd49348357p+122)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y
      = REAL(FN32(0x1.b68faep+122), FN64(0x1.b68fb0730fc07p+122), FN80(0x1.b68fb0730fc087dcp+122),
             FN80M(0x1.b68fb0730fc087dcp+122), FN128(0x1.b68fb0730fc087dd94bd49348356p+122)) },
    { .x1
      = REAL(FN32(0x1.b68fbp+122), FN64(0x1.b68fb0730fc08p+122), FN80(0x1.b68fb0730fc087dep+122),
             FN80M(0x1.b68fb0730fc087dep+122), FN128(0x1.b68fb0730fc087dd94bd49348357p+122)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(0x1.b68faep+122), FN64(0x1.b68fb0730fc07p+122), FN80(0x1.b68fb0730fc087dcp+122),
             FN80M(0x1.b68fb0730fc087dcp+122), FN128(0x1.b68fb0730fc087dd94bd49348356p+122)) },
    { .x1
      = REAL(FN32(-0x1.b68fbp+122), FN64(-0x1.b68fb0730fc08p+122), FN80(-0x1.b68fb0730fc087dep+122),
             FN80M(-0x1.b68fb0730fc087dep+122), FN128(-0x1.b68fb0730fc087dd94bd49348357p+122)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(FN32(-0x1.b68faep+122), FN64(-0x1.b68fb0730fc07p+122),
                FN80(-0x1.b68fb0730fc087dcp+122), FN80M(-0x1.b68fb0730fc087dcp+122),
                FN128(-0x1.b68fb0730fc087dd94bd49348356p+122)) },
    { .x1
      = REAL(FN32(-0x1.b68fbp+122), FN64(-0x1.b68fb0730fc08p+122), FN80(-0x1.b68fb0730fc087dep+122),
             FN80M(-0x1.b68fb0730fc087dep+122), FN128(-0x1.b68fb0730fc087dd94bd49348357p+122)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(-0x1.b68faep+122), FN64(-0x1.b68fb0730fc07p+122),
                FN80(-0x1.b68fb0730fc087dcp+122), FN80M(-0x1.b68fb0730fc087dcp+122),
                FN128(-0x1.b68fb0730fc087dd94bd49348356p+122)) },
    { .x1
      = REAL(FN32(-0x1.b68fbp+122), FN64(-0x1.b68fb0730fc08p+122), FN80(-0x1.b68fb0730fc087dep+122),
             FN80M(-0x1.b68fb0730fc087dep+122), FN128(-0x1.b68fb0730fc087dd94bd49348357p+122)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y
      = REAL(FN32(-0x1.b68fb2p+122), FN64(-0x1.b68fb0730fc09p+122), FN80(-0x1.b68fb0730fc087ep+122),
             FN80M(-0x1.b68fb0730fc087ep+122), FN128(-0x1.b68fb0730fc087dd94bd49348358p+122)) },
#define TEST_VEC_PARTS 3
#define TEST_HAS_SPECIAL
#else
{ .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
  .x2 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
  .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
  .exc = 0,
  .err = 0,
  .flags = F_ZEROSIGN },
    { .x1 = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                FN128(0x1p-16494)),
      .exc = FE_UNDERFLOW,
      .err = 0,
      .flags = F_ZEROSIGN | F_DENORM },
    { .x1 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                FN128(-0x1p-16494)),
      .exc = FE_UNDERFLOW,
      .err = 0,
      .flags = F_ZEROSIGN | F_DENORM },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                 FN128(0x1p-16494)),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(FN32(0x1p-148), FN64(0x1p-1073), FN80(0x1p-16444), FN80M(0x1p-16445),
                FN128(0x1p-16493)),
      .exc = FE_UNDERFLOW,
      .err = ERANGE,
      .flags = F_ZEROSIGN | F_DENORM },
    { .x1 = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                 FN128(-0x1p-16494)),
      .x2 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .y = REAL(FN32(-0x1p-148), FN64(-0x1p-1073), FN80(-0x1p-16444), FN80M(-0x1p-16445),
                FN128(-0x1p-16493)),
      .exc = FE_UNDERFLOW,
      .err = ERANGE,
      .flags = F_ZEROSIGN | F_DENORM },
    { .x1 = REAL(NAN, NAN, NAN, NAN, NAN),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN | F_QNAN },
    { .x1 = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                 FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .x2 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = FE_INVALID,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(NAN, NAN, NAN, NAN, NAN),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN | F_QNAN },
#if (!defined(__clang__) || !defined(__LONG_DOUBLE_NOEXCEPT))
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""),
                 FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")),
      .y = REAL(NAN, NAN, NAN, NAN, NAN),
      .exc = FE_INVALID,
      .err = 0,
      .flags = F_ZEROSIGN },
#endif
    { .x1 = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffffffffffp+1023),
                 FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383),
                 FN128(0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY),
      .exc = FE_OVERFLOW,
      .err = ERANGE,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffffffffffp+1023),
                 FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383),
                 FN128(-0x1.ffffffffffffffffffffffffffffp+16383)),
      .x2 = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY),
      .exc = FE_OVERFLOW,
      .err = ERANGE,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(0x1p-149), FN64(0x1p-1074), FN80(0x1p-16445), FN80M(0x1p-16446),
                 FN128(0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .exc = FE_UNDERFLOW,
      .err = ERANGE,
      .flags = F_ZEROSIGN | F_DENORM },
    { .x1 = REAL(FN32(-0x1p-149), FN64(-0x1p-1074), FN80(-0x1p-16445), FN80M(-0x1p-16446),
                 FN128(-0x1p-16494)),
      .x2 = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)),
      .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)),
      .exc = FE_UNDERFLOW,
      .err = ERANGE,
      .flags = F_ZEROSIGN | F_DENORM },
    { .x1 = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)),
      .x2 = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)),
      .y = REAL(FN32(0x1.000002p+0), FN64(0x1.0000000000001p+0), FN80(0x1.0000000000000002p+0),
                FN80M(0x1.0000000000000002p+0), FN128(0x1.0000000000000000000000000001p+0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
    { .x1 = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)),
      .x2 = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)),
      .y = REAL(FN32(-0x1.000002p+0), FN64(-0x1.0000000000001p+0), FN80(-0x1.0000000000000002p+0),
                FN80M(-0x1.0000000000000002p+0), FN128(-0x1.0000000000000000000000000001p+0)),
      .exc = 0,
      .err = 0,
      .flags = F_ZEROSIGN },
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
