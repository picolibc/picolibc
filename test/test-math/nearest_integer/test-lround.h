#ifndef TEST_SPECIAL
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY), .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY) },
{ .x = REAL(NAN, NAN, NAN, NAN, NAN), .y = REAL(NAN, NAN, NAN, NAN, NAN) },
{ .x = REAL(FN32(0x1p-149), FN64(0x1p-149), FN80(0x1p-149), FN80M(0x1p-149), FN128(0x1p-149)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(FN32(0x1.8p-148), FN64(0x1.8p-148), FN80(0x1.8p-148), FN80M(0x1.8p-148), FN128(0x1.8p-148)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(FN32(0x1.fffffcp-127), FN64(0x1.fffffcp-127), FN80(0x1.fffffcp-127), FN80M(0x1.fffffcp-127), FN128(0x1.fffffcp-127)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(FN32(0x1p-126), FN64(0x1p-126), FN80(0x1p-126), FN80M(0x1p-126), FN128(0x1p-126)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(FN32(0x1.000002p-126), FN64(0x1.000002p-126), FN80(0x1.000002p-126), FN80M(0x1.000002p-126), FN128(0x1.000002p-126)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127), FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)), .y = REAL(FN32(0x1.fffffep+127), FN64(0x1.fffffep+127), FN80(0x1.fffffep+127), FN80M(0x1.fffffep+127), FN128(0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0.0), FN64(0x1p-1074), FN80(0x1p-1074), FN80M(0x1p-1074), FN128(0x1p-1074)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0.0), FN64(0x1.8p-1073), FN80(0x1.8p-1073), FN80M(0x1.8p-1073), FN128(0x1.8p-1073)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0.0), FN64(0x1.ffffffffffffep-1023), FN80(0x1.ffffffffffffep-1023), FN80M(0x1.ffffffffffffep-1023), FN128(0x1.ffffffffffffep-1023)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0.0), FN64(0x1p-1022), FN80(0x1p-1022), FN80M(0x1p-1022), FN128(0x1p-1022)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0.0), FN64(0x1.0000000000001p-1022), FN80(0x1.0000000000001p-1022), FN80M(0x1.0000000000001p-1022), FN128(0x1.0000000000001p-1022)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023), FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)), .y = REAL(INFINITY, FN64(0x1.fffffffffffffp+1023), FN80(0x1.fffffffffffffp+1023), FN80M(0x1.fffffffffffffp+1023), FN128(0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16445), FN80M(0x1p-16445), FN128(0x1p-16445)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.8p-16444), FN80M(0x1.8p-16444), FN128(0x1.8p-16444)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.fffffffffffffffcp-16383), FN80M(0x1.fffffffffffffffcp-16383), FN128(0x1.fffffffffffffffcp-16383)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1.0000000000000002p-16382), FN80M(0x1.0000000000000002p-16382), FN128(0x1.0000000000000002p-16382)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)), .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0x1p-16446), FN128(0x1p-16446)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16444), FN80M(0x1.8p-16445), FN128(0x1.8p-16445)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.fffffffffffffffcp-16384), FN128(0x1.fffffffffffffffcp-16384)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1p-16383), FN128(0x1p-16383)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16383), FN80M(0x1.0000000000000002p-16383), FN128(0x1.0000000000000002p-16383)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)), .y = REAL(INFINITY, INFINITY, FN80(0x1.fffffffffffffffep+16383), FN80M(0x1.fffffffffffffffep+16383), FN128(0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1p-16494)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0x1.8p-16493)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1.fffffffffffffffffffffffffffep-16383)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1p-16382)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0x1p-16382), FN80M(0x1p-16382), FN128(0x1.0000000000000000000000000001p-16382)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, FN128(0x1.ffffffffffffffffffffffffffffp+16383)), .y = REAL(INFINITY, INFINITY, INFINITY, INFINITY, FN128(0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
{ .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY), .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY) },
{ .x = REAL(-NAN, -NAN, -NAN, -NAN, -NAN), .y = REAL(NAN, NAN, NAN, NAN, NAN) },
{ .x = REAL(FN32(-0x1p-149), FN64(-0x1p-149), FN80(-0x1p-149), FN80M(-0x1p-149), FN128(-0x1p-149)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(FN32(-0x1.8p-148), FN64(-0x1.8p-148), FN80(-0x1.8p-148), FN80M(-0x1.8p-148), FN128(-0x1.8p-148)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(FN32(-0x1.fffffcp-127), FN64(-0x1.fffffcp-127), FN80(-0x1.fffffcp-127), FN80M(-0x1.fffffcp-127), FN128(-0x1.fffffcp-127)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(FN32(-0x1p-126), FN64(-0x1p-126), FN80(-0x1p-126), FN80M(-0x1p-126), FN128(-0x1p-126)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(FN32(-0x1.000002p-126), FN64(-0x1.000002p-126), FN80(-0x1.000002p-126), FN80M(-0x1.000002p-126), FN128(-0x1.000002p-126)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127), FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)), .y = REAL(FN32(-0x1.fffffep+127), FN64(-0x1.fffffep+127), FN80(-0x1.fffffep+127), FN80M(-0x1.fffffep+127), FN128(-0x1.fffffep+127)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(-FN32(0.0), FN64(-0x1p-1074), FN80(-0x1p-1074), FN80M(-0x1p-1074), FN128(-0x1p-1074)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(-FN32(0.0), FN64(-0x1.8p-1073), FN80(-0x1.8p-1073), FN80M(-0x1.8p-1073), FN128(-0x1.8p-1073)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(-FN32(0.0), FN64(-0x1.ffffffffffffep-1023), FN80(-0x1.ffffffffffffep-1023), FN80M(-0x1.ffffffffffffep-1023), FN128(-0x1.ffffffffffffep-1023)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(-FN32(0.0), FN64(-0x1p-1022), FN80(-0x1p-1022), FN80M(-0x1p-1022), FN128(-0x1p-1022)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(-FN32(0.0), FN64(-0x1.0000000000001p-1022), FN80(-0x1.0000000000001p-1022), FN80M(-0x1.0000000000001p-1022), FN128(-0x1.0000000000001p-1022)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023), FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)), .y = REAL(-INFINITY, FN64(-0x1.fffffffffffffp+1023), FN80(-0x1.fffffffffffffp+1023), FN80M(-0x1.fffffffffffffp+1023), FN128(-0x1.fffffffffffffp+1023)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16445), FN80M(-0x1p-16445), FN128(-0x1p-16445)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.8p-16444), FN80M(-0x1.8p-16444), FN128(-0x1.8p-16444)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.fffffffffffffffcp-16383), FN80M(-0x1.fffffffffffffffcp-16383), FN128(-0x1.fffffffffffffffcp-16383)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1.0000000000000002p-16382), FN80M(-0x1.0000000000000002p-16382), FN128(-0x1.0000000000000002p-16382)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)), .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
{ .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), FN80M(-0x1p-16446), FN128(-0x1p-16446)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16444), FN80M(-0x1.8p-16445), FN128(-0x1.8p-16445)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.fffffffffffffffcp-16384), FN128(-0x1.fffffffffffffffcp-16384)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1p-16383), FN128(-0x1p-16383)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16383), FN80M(-0x1.0000000000000002p-16383), FN128(-0x1.0000000000000002p-16383)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)), .y = REAL(-INFINITY, -INFINITY, FN80(-0x1.fffffffffffffffep+16383), FN80M(-0x1.fffffffffffffffep+16383), FN128(-0x1.fffffffffffffffep+16383)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1p-16494)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), FN128(-0x1.8p-16493)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1.fffffffffffffffffffffffffffep-16383)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1p-16382)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(-FN32(0.0), -FN64(0.0), FN80(-0x1p-16382), FN80M(-0x1p-16382), FN128(-0x1.0000000000000000000000000001p-16382)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, FN128(-0x1.ffffffffffffffffffffffffffffp+16383)), .y = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, FN128(-0x1.ffffffffffffffffffffffffffffp+16383)) },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)) },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)) },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)) },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)) },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)) },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)) },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)) },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)) },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)) },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)) },
{ .x = REAL(FN32(-0x1.1p+2), FN64(-0x1.1p+2), FN80(-0x1.1p+2), FN80M(-0x1.1p+2), FN128(-0x1.1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)) },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)) },
{ .x = REAL(FN32(-0x1.2p+2), FN64(-0x1.2p+2), FN80(-0x1.2p+2), FN80M(-0x1.2p+2), FN128(-0x1.2p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)) },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)) },
{ .x = REAL(FN32(-0x1.3p+2), FN64(-0x1.3p+2), FN80(-0x1.3p+2), FN80M(-0x1.3p+2), FN128(-0x1.3p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)) },
{ .x = REAL(FN32(0x1.5p+2), FN64(0x1.5p+2), FN80(0x1.5p+2), FN80M(0x1.5p+2), FN128(0x1.5p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)) },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)) },
{ .x = REAL(FN32(0x1.6p+2), FN64(0x1.6p+2), FN80(0x1.6p+2), FN80M(0x1.6p+2), FN128(0x1.6p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)) },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)) },
{ .x = REAL(FN32(0x1.7p+2), FN64(0x1.7p+2), FN80(0x1.7p+2), FN80M(0x1.7p+2), FN128(0x1.7p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)) },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)) },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)) },
{ .x = REAL(FN32(-0x1.9p+2), FN64(-0x1.9p+2), FN80(-0x1.9p+2), FN80M(-0x1.9p+2), FN128(-0x1.9p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)) },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)) },
{ .x = REAL(FN32(-0x1.ap+2), FN64(-0x1.ap+2), FN80(-0x1.ap+2), FN80M(-0x1.ap+2), FN128(-0x1.ap+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)) },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)) },
{ .x = REAL(FN32(-0x1.bp+2), FN64(-0x1.bp+2), FN80(-0x1.bp+2), FN80M(-0x1.bp+2), FN128(-0x1.bp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)) },
{ .x = REAL(FN32(0x1.dp+2), FN64(0x1.dp+2), FN80(0x1.dp+2), FN80M(0x1.dp+2), FN128(0x1.dp+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)) },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)) },
{ .x = REAL(FN32(0x1.ep+2), FN64(0x1.ep+2), FN80(0x1.ep+2), FN80M(0x1.ep+2), FN128(0x1.ep+2)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)) },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)) },
{ .x = REAL(FN32(0x1.fp+2), FN64(0x1.fp+2), FN80(0x1.fp+2), FN80M(0x1.fp+2), FN128(0x1.fp+2)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)) },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)) },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)) },
{ .x = REAL(FN32(-0x1.08p+3), FN64(-0x1.08p+3), FN80(-0x1.08p+3), FN80M(-0x1.08p+3), FN128(-0x1.08p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)) },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)) },
{ .x = REAL(FN32(-0x1.1p+3), FN64(-0x1.1p+3), FN80(-0x1.1p+3), FN80M(-0x1.1p+3), FN128(-0x1.1p+3)), .y = REAL(FN32(-0x1.2p+3), FN64(-0x1.2p+3), FN80(-0x1.2p+3), FN80M(-0x1.2p+3), FN128(-0x1.2p+3)) },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)) },
{ .x = REAL(FN32(-0x1.18p+3), FN64(-0x1.18p+3), FN80(-0x1.18p+3), FN80M(-0x1.18p+3), FN128(-0x1.18p+3)), .y = REAL(FN32(-0x1.2p+3), FN64(-0x1.2p+3), FN80(-0x1.2p+3), FN80M(-0x1.2p+3), FN128(-0x1.2p+3)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.1p+2), FN64(-0x1.1p+2), FN80(-0x1.1p+2), FN80M(-0x1.1p+2), FN128(-0x1.1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.2p+2), FN64(-0x1.2p+2), FN80(-0x1.2p+2), FN80M(-0x1.2p+2), FN128(-0x1.2p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.fp+2), FN64(0x1.fp+2), FN80(0x1.fp+2), FN80M(0x1.fp+2), FN128(0x1.fp+2)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.08p+3), FN64(-0x1.08p+3), FN80(-0x1.08p+3), FN80M(-0x1.08p+3), FN128(-0x1.08p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.ep+2), FN64(0x1.ep+2), FN80(0x1.ep+2), FN80M(0x1.ep+2), FN128(0x1.ep+2)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.1p+3), FN64(-0x1.1p+3), FN80(-0x1.1p+3), FN80M(-0x1.1p+3), FN128(-0x1.1p+3)), .y = REAL(FN32(-0x1.2p+3), FN64(-0x1.2p+3), FN80(-0x1.2p+3), FN80M(-0x1.2p+3), FN128(-0x1.2p+3)) },
#endif
{ .x = REAL(FN32(0x1.f8p+3), FN64(0x1.f8p+3), FN80(0x1.f8p+3), FN80M(0x1.f8p+3), FN128(0x1.f8p+3)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)) },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)) },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)) },
{ .x = REAL(FN32(-0x1.04p+4), FN64(-0x1.04p+4), FN80(-0x1.04p+4), FN80M(-0x1.04p+4), FN128(-0x1.04p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)) },
{ .x = REAL(FN32(0x1.fp+3), FN64(0x1.fp+3), FN80(0x1.fp+3), FN80M(0x1.fp+3), FN128(0x1.fp+3)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)) },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)) },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)) },
{ .x = REAL(FN32(-0x1.08p+4), FN64(-0x1.08p+4), FN80(-0x1.08p+4), FN80M(-0x1.08p+4), FN128(-0x1.08p+4)), .y = REAL(FN32(-0x1.1p+4), FN64(-0x1.1p+4), FN80(-0x1.1p+4), FN80M(-0x1.1p+4), FN128(-0x1.1p+4)) },
{ .x = REAL(FN32(0x1.fcp+4), FN64(0x1.fcp+4), FN80(0x1.fcp+4), FN80M(0x1.fcp+4), FN128(0x1.fcp+4)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)) },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)) },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)) },
{ .x = REAL(FN32(-0x1.02p+5), FN64(-0x1.02p+5), FN80(-0x1.02p+5), FN80M(-0x1.02p+5), FN128(-0x1.02p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)) },
{ .x = REAL(FN32(0x1.f8p+4), FN64(0x1.f8p+4), FN80(0x1.f8p+4), FN80M(0x1.f8p+4), FN128(0x1.f8p+4)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)) },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)) },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)) },
{ .x = REAL(FN32(-0x1.04p+5), FN64(-0x1.04p+5), FN80(-0x1.04p+5), FN80M(-0x1.04p+5), FN128(-0x1.04p+5)), .y = REAL(FN32(-0x1.08p+5), FN64(-0x1.08p+5), FN80(-0x1.08p+5), FN80M(-0x1.08p+5), FN128(-0x1.08p+5)) },
{ .x = REAL(FN32(0x1.fep+5), FN64(0x1.fep+5), FN80(0x1.fep+5), FN80M(0x1.fep+5), FN128(0x1.fep+5)), .y = REAL(FN32(0x1p+6), FN64(0x1p+6), FN80(0x1p+6), FN80M(0x1p+6), FN128(0x1p+6)) },
{ .x = REAL(FN32(-0x1.fep+5), FN64(-0x1.fep+5), FN80(-0x1.fep+5), FN80M(-0x1.fep+5), FN128(-0x1.fep+5)), .y = REAL(FN32(-0x1p+6), FN64(-0x1p+6), FN80(-0x1p+6), FN80M(-0x1p+6), FN128(-0x1p+6)) },
{ .x = REAL(FN32(0x1.01p+6), FN64(0x1.01p+6), FN80(0x1.01p+6), FN80M(0x1.01p+6), FN128(0x1.01p+6)), .y = REAL(FN32(0x1p+6), FN64(0x1p+6), FN80(0x1p+6), FN80M(0x1p+6), FN128(0x1p+6)) },
{ .x = REAL(FN32(-0x1.01p+6), FN64(-0x1.01p+6), FN80(-0x1.01p+6), FN80M(-0x1.01p+6), FN128(-0x1.01p+6)), .y = REAL(FN32(-0x1p+6), FN64(-0x1p+6), FN80(-0x1p+6), FN80M(-0x1p+6), FN128(-0x1p+6)) },
{ .x = REAL(FN32(0x1.fcp+5), FN64(0x1.fcp+5), FN80(0x1.fcp+5), FN80M(0x1.fcp+5), FN128(0x1.fcp+5)), .y = REAL(FN32(0x1p+6), FN64(0x1p+6), FN80(0x1p+6), FN80M(0x1p+6), FN128(0x1p+6)) },
{ .x = REAL(FN32(-0x1.fcp+5), FN64(-0x1.fcp+5), FN80(-0x1.fcp+5), FN80M(-0x1.fcp+5), FN128(-0x1.fcp+5)), .y = REAL(FN32(-0x1p+6), FN64(-0x1p+6), FN80(-0x1p+6), FN80M(-0x1p+6), FN128(-0x1p+6)) },
{ .x = REAL(FN32(0x1.02p+6), FN64(0x1.02p+6), FN80(0x1.02p+6), FN80M(0x1.02p+6), FN128(0x1.02p+6)), .y = REAL(FN32(0x1.04p+6), FN64(0x1.04p+6), FN80(0x1.04p+6), FN80M(0x1.04p+6), FN128(0x1.04p+6)) },
{ .x = REAL(FN32(-0x1.02p+6), FN64(-0x1.02p+6), FN80(-0x1.02p+6), FN80M(-0x1.02p+6), FN128(-0x1.02p+6)), .y = REAL(FN32(-0x1.04p+6), FN64(-0x1.04p+6), FN80(-0x1.04p+6), FN80M(-0x1.04p+6), FN128(-0x1.04p+6)) },
{ .x = REAL(FN32(0x1.ffp+6), FN64(0x1.ffp+6), FN80(0x1.ffp+6), FN80M(0x1.ffp+6), FN128(0x1.ffp+6)), .y = REAL(FN32(0x1p+7), FN64(0x1p+7), FN80(0x1p+7), FN80M(0x1p+7), FN128(0x1p+7)) },
{ .x = REAL(FN32(-0x1.ffp+6), FN64(-0x1.ffp+6), FN80(-0x1.ffp+6), FN80M(-0x1.ffp+6), FN128(-0x1.ffp+6)), .y = REAL(FN32(-0x1p+7), FN64(-0x1p+7), FN80(-0x1p+7), FN80M(-0x1p+7), FN128(-0x1p+7)) },
{ .x = REAL(FN32(0x1.008p+7), FN64(0x1.008p+7), FN80(0x1.008p+7), FN80M(0x1.008p+7), FN128(0x1.008p+7)), .y = REAL(FN32(0x1p+7), FN64(0x1p+7), FN80(0x1p+7), FN80M(0x1p+7), FN128(0x1p+7)) },
{ .x = REAL(FN32(-0x1.008p+7), FN64(-0x1.008p+7), FN80(-0x1.008p+7), FN80M(-0x1.008p+7), FN128(-0x1.008p+7)), .y = REAL(FN32(-0x1p+7), FN64(-0x1p+7), FN80(-0x1p+7), FN80M(-0x1p+7), FN128(-0x1p+7)) },
{ .x = REAL(FN32(0x1.fep+6), FN64(0x1.fep+6), FN80(0x1.fep+6), FN80M(0x1.fep+6), FN128(0x1.fep+6)), .y = REAL(FN32(0x1p+7), FN64(0x1p+7), FN80(0x1p+7), FN80M(0x1p+7), FN128(0x1p+7)) },
{ .x = REAL(FN32(-0x1.fep+6), FN64(-0x1.fep+6), FN80(-0x1.fep+6), FN80M(-0x1.fep+6), FN128(-0x1.fep+6)), .y = REAL(FN32(-0x1p+7), FN64(-0x1p+7), FN80(-0x1p+7), FN80M(-0x1p+7), FN128(-0x1p+7)) },
{ .x = REAL(FN32(0x1.01p+7), FN64(0x1.01p+7), FN80(0x1.01p+7), FN80M(0x1.01p+7), FN128(0x1.01p+7)), .y = REAL(FN32(0x1.02p+7), FN64(0x1.02p+7), FN80(0x1.02p+7), FN80M(0x1.02p+7), FN128(0x1.02p+7)) },
{ .x = REAL(FN32(-0x1.01p+7), FN64(-0x1.01p+7), FN80(-0x1.01p+7), FN80M(-0x1.01p+7), FN128(-0x1.01p+7)), .y = REAL(FN32(-0x1.02p+7), FN64(-0x1.02p+7), FN80(-0x1.02p+7), FN80M(-0x1.02p+7), FN128(-0x1.02p+7)) },
{ .x = REAL(FN32(0x1.ff8p+7), FN64(0x1.ff8p+7), FN80(0x1.ff8p+7), FN80M(0x1.ff8p+7), FN128(0x1.ff8p+7)), .y = REAL(FN32(0x1p+8), FN64(0x1p+8), FN80(0x1p+8), FN80M(0x1p+8), FN128(0x1p+8)) },
{ .x = REAL(FN32(-0x1.ff8p+7), FN64(-0x1.ff8p+7), FN80(-0x1.ff8p+7), FN80M(-0x1.ff8p+7), FN128(-0x1.ff8p+7)), .y = REAL(FN32(-0x1p+8), FN64(-0x1p+8), FN80(-0x1p+8), FN80M(-0x1p+8), FN128(-0x1p+8)) },
{ .x = REAL(FN32(0x1.004p+8), FN64(0x1.004p+8), FN80(0x1.004p+8), FN80M(0x1.004p+8), FN128(0x1.004p+8)), .y = REAL(FN32(0x1p+8), FN64(0x1p+8), FN80(0x1p+8), FN80M(0x1p+8), FN128(0x1p+8)) },
{ .x = REAL(FN32(-0x1.004p+8), FN64(-0x1.004p+8), FN80(-0x1.004p+8), FN80M(-0x1.004p+8), FN128(-0x1.004p+8)), .y = REAL(FN32(-0x1p+8), FN64(-0x1p+8), FN80(-0x1p+8), FN80M(-0x1p+8), FN128(-0x1p+8)) },
{ .x = REAL(FN32(0x1.ffp+7), FN64(0x1.ffp+7), FN80(0x1.ffp+7), FN80M(0x1.ffp+7), FN128(0x1.ffp+7)), .y = REAL(FN32(0x1p+8), FN64(0x1p+8), FN80(0x1p+8), FN80M(0x1p+8), FN128(0x1p+8)) },
{ .x = REAL(FN32(-0x1.ffp+7), FN64(-0x1.ffp+7), FN80(-0x1.ffp+7), FN80M(-0x1.ffp+7), FN128(-0x1.ffp+7)), .y = REAL(FN32(-0x1p+8), FN64(-0x1p+8), FN80(-0x1p+8), FN80M(-0x1p+8), FN128(-0x1p+8)) },
{ .x = REAL(FN32(0x1.008p+8), FN64(0x1.008p+8), FN80(0x1.008p+8), FN80M(0x1.008p+8), FN128(0x1.008p+8)), .y = REAL(FN32(0x1.01p+8), FN64(0x1.01p+8), FN80(0x1.01p+8), FN80M(0x1.01p+8), FN128(0x1.01p+8)) },
{ .x = REAL(FN32(-0x1.008p+8), FN64(-0x1.008p+8), FN80(-0x1.008p+8), FN80M(-0x1.008p+8), FN128(-0x1.008p+8)), .y = REAL(FN32(-0x1.01p+8), FN64(-0x1.01p+8), FN80(-0x1.01p+8), FN80M(-0x1.01p+8), FN128(-0x1.01p+8)) },
{ .x = REAL(FN32(0x1.ffcp+8), FN64(0x1.ffcp+8), FN80(0x1.ffcp+8), FN80M(0x1.ffcp+8), FN128(0x1.ffcp+8)), .y = REAL(FN32(0x1p+9), FN64(0x1p+9), FN80(0x1p+9), FN80M(0x1p+9), FN128(0x1p+9)) },
{ .x = REAL(FN32(-0x1.ffcp+8), FN64(-0x1.ffcp+8), FN80(-0x1.ffcp+8), FN80M(-0x1.ffcp+8), FN128(-0x1.ffcp+8)), .y = REAL(FN32(-0x1p+9), FN64(-0x1p+9), FN80(-0x1p+9), FN80M(-0x1p+9), FN128(-0x1p+9)) },
{ .x = REAL(FN32(0x1.002p+9), FN64(0x1.002p+9), FN80(0x1.002p+9), FN80M(0x1.002p+9), FN128(0x1.002p+9)), .y = REAL(FN32(0x1p+9), FN64(0x1p+9), FN80(0x1p+9), FN80M(0x1p+9), FN128(0x1p+9)) },
{ .x = REAL(FN32(-0x1.002p+9), FN64(-0x1.002p+9), FN80(-0x1.002p+9), FN80M(-0x1.002p+9), FN128(-0x1.002p+9)), .y = REAL(FN32(-0x1p+9), FN64(-0x1p+9), FN80(-0x1p+9), FN80M(-0x1p+9), FN128(-0x1p+9)) },
{ .x = REAL(FN32(0x1.ff8p+8), FN64(0x1.ff8p+8), FN80(0x1.ff8p+8), FN80M(0x1.ff8p+8), FN128(0x1.ff8p+8)), .y = REAL(FN32(0x1p+9), FN64(0x1p+9), FN80(0x1p+9), FN80M(0x1p+9), FN128(0x1p+9)) },
{ .x = REAL(FN32(-0x1.ff8p+8), FN64(-0x1.ff8p+8), FN80(-0x1.ff8p+8), FN80M(-0x1.ff8p+8), FN128(-0x1.ff8p+8)), .y = REAL(FN32(-0x1p+9), FN64(-0x1p+9), FN80(-0x1p+9), FN80M(-0x1p+9), FN128(-0x1p+9)) },
{ .x = REAL(FN32(0x1.004p+9), FN64(0x1.004p+9), FN80(0x1.004p+9), FN80M(0x1.004p+9), FN128(0x1.004p+9)), .y = REAL(FN32(0x1.008p+9), FN64(0x1.008p+9), FN80(0x1.008p+9), FN80M(0x1.008p+9), FN128(0x1.008p+9)) },
{ .x = REAL(FN32(-0x1.004p+9), FN64(-0x1.004p+9), FN80(-0x1.004p+9), FN80M(-0x1.004p+9), FN128(-0x1.004p+9)), .y = REAL(FN32(-0x1.008p+9), FN64(-0x1.008p+9), FN80(-0x1.008p+9), FN80M(-0x1.008p+9), FN128(-0x1.008p+9)) },
{ .x = REAL(FN32(0x1.ffep+9), FN64(0x1.ffep+9), FN80(0x1.ffep+9), FN80M(0x1.ffep+9), FN128(0x1.ffep+9)), .y = REAL(FN32(0x1p+10), FN64(0x1p+10), FN80(0x1p+10), FN80M(0x1p+10), FN128(0x1p+10)) },
{ .x = REAL(FN32(-0x1.ffep+9), FN64(-0x1.ffep+9), FN80(-0x1.ffep+9), FN80M(-0x1.ffep+9), FN128(-0x1.ffep+9)), .y = REAL(FN32(-0x1p+10), FN64(-0x1p+10), FN80(-0x1p+10), FN80M(-0x1p+10), FN128(-0x1p+10)) },
{ .x = REAL(FN32(0x1.001p+10), FN64(0x1.001p+10), FN80(0x1.001p+10), FN80M(0x1.001p+10), FN128(0x1.001p+10)), .y = REAL(FN32(0x1p+10), FN64(0x1p+10), FN80(0x1p+10), FN80M(0x1p+10), FN128(0x1p+10)) },
{ .x = REAL(FN32(-0x1.001p+10), FN64(-0x1.001p+10), FN80(-0x1.001p+10), FN80M(-0x1.001p+10), FN128(-0x1.001p+10)), .y = REAL(FN32(-0x1p+10), FN64(-0x1p+10), FN80(-0x1p+10), FN80M(-0x1p+10), FN128(-0x1p+10)) },
{ .x = REAL(FN32(0x1.ffcp+9), FN64(0x1.ffcp+9), FN80(0x1.ffcp+9), FN80M(0x1.ffcp+9), FN128(0x1.ffcp+9)), .y = REAL(FN32(0x1p+10), FN64(0x1p+10), FN80(0x1p+10), FN80M(0x1p+10), FN128(0x1p+10)) },
{ .x = REAL(FN32(-0x1.ffcp+9), FN64(-0x1.ffcp+9), FN80(-0x1.ffcp+9), FN80M(-0x1.ffcp+9), FN128(-0x1.ffcp+9)), .y = REAL(FN32(-0x1p+10), FN64(-0x1p+10), FN80(-0x1p+10), FN80M(-0x1p+10), FN128(-0x1p+10)) },
{ .x = REAL(FN32(0x1.002p+10), FN64(0x1.002p+10), FN80(0x1.002p+10), FN80M(0x1.002p+10), FN128(0x1.002p+10)), .y = REAL(FN32(0x1.004p+10), FN64(0x1.004p+10), FN80(0x1.004p+10), FN80M(0x1.004p+10), FN128(0x1.004p+10)) },
{ .x = REAL(FN32(-0x1.002p+10), FN64(-0x1.002p+10), FN80(-0x1.002p+10), FN80M(-0x1.002p+10), FN128(-0x1.002p+10)), .y = REAL(FN32(-0x1.004p+10), FN64(-0x1.004p+10), FN80(-0x1.004p+10), FN80M(-0x1.004p+10), FN128(-0x1.004p+10)) },
{ .x = REAL(FN32(0x1.fffp+10), FN64(0x1.fffp+10), FN80(0x1.fffp+10), FN80M(0x1.fffp+10), FN128(0x1.fffp+10)), .y = REAL(FN32(0x1p+11), FN64(0x1p+11), FN80(0x1p+11), FN80M(0x1p+11), FN128(0x1p+11)) },
{ .x = REAL(FN32(-0x1.fffp+10), FN64(-0x1.fffp+10), FN80(-0x1.fffp+10), FN80M(-0x1.fffp+10), FN128(-0x1.fffp+10)), .y = REAL(FN32(-0x1p+11), FN64(-0x1p+11), FN80(-0x1p+11), FN80M(-0x1p+11), FN128(-0x1p+11)) },
{ .x = REAL(FN32(0x1.0008p+11), FN64(0x1.0008p+11), FN80(0x1.0008p+11), FN80M(0x1.0008p+11), FN128(0x1.0008p+11)), .y = REAL(FN32(0x1p+11), FN64(0x1p+11), FN80(0x1p+11), FN80M(0x1p+11), FN128(0x1p+11)) },
{ .x = REAL(FN32(-0x1.0008p+11), FN64(-0x1.0008p+11), FN80(-0x1.0008p+11), FN80M(-0x1.0008p+11), FN128(-0x1.0008p+11)), .y = REAL(FN32(-0x1p+11), FN64(-0x1p+11), FN80(-0x1p+11), FN80M(-0x1p+11), FN128(-0x1p+11)) },
{ .x = REAL(FN32(0x1.ffep+10), FN64(0x1.ffep+10), FN80(0x1.ffep+10), FN80M(0x1.ffep+10), FN128(0x1.ffep+10)), .y = REAL(FN32(0x1p+11), FN64(0x1p+11), FN80(0x1p+11), FN80M(0x1p+11), FN128(0x1p+11)) },
{ .x = REAL(FN32(-0x1.ffep+10), FN64(-0x1.ffep+10), FN80(-0x1.ffep+10), FN80M(-0x1.ffep+10), FN128(-0x1.ffep+10)), .y = REAL(FN32(-0x1p+11), FN64(-0x1p+11), FN80(-0x1p+11), FN80M(-0x1p+11), FN128(-0x1p+11)) },
{ .x = REAL(FN32(0x1.001p+11), FN64(0x1.001p+11), FN80(0x1.001p+11), FN80M(0x1.001p+11), FN128(0x1.001p+11)), .y = REAL(FN32(0x1.002p+11), FN64(0x1.002p+11), FN80(0x1.002p+11), FN80M(0x1.002p+11), FN128(0x1.002p+11)) },
{ .x = REAL(FN32(-0x1.001p+11), FN64(-0x1.001p+11), FN80(-0x1.001p+11), FN80M(-0x1.001p+11), FN128(-0x1.001p+11)), .y = REAL(FN32(-0x1.002p+11), FN64(-0x1.002p+11), FN80(-0x1.002p+11), FN80M(-0x1.002p+11), FN128(-0x1.002p+11)) },
{ .x = REAL(FN32(0x1.fff8p+11), FN64(0x1.fff8p+11), FN80(0x1.fff8p+11), FN80M(0x1.fff8p+11), FN128(0x1.fff8p+11)), .y = REAL(FN32(0x1p+12), FN64(0x1p+12), FN80(0x1p+12), FN80M(0x1p+12), FN128(0x1p+12)) },
{ .x = REAL(FN32(-0x1.fff8p+11), FN64(-0x1.fff8p+11), FN80(-0x1.fff8p+11), FN80M(-0x1.fff8p+11), FN128(-0x1.fff8p+11)), .y = REAL(FN32(-0x1p+12), FN64(-0x1p+12), FN80(-0x1p+12), FN80M(-0x1p+12), FN128(-0x1p+12)) },
{ .x = REAL(FN32(0x1.0004p+12), FN64(0x1.0004p+12), FN80(0x1.0004p+12), FN80M(0x1.0004p+12), FN128(0x1.0004p+12)), .y = REAL(FN32(0x1p+12), FN64(0x1p+12), FN80(0x1p+12), FN80M(0x1p+12), FN128(0x1p+12)) },
{ .x = REAL(FN32(-0x1.0004p+12), FN64(-0x1.0004p+12), FN80(-0x1.0004p+12), FN80M(-0x1.0004p+12), FN128(-0x1.0004p+12)), .y = REAL(FN32(-0x1p+12), FN64(-0x1p+12), FN80(-0x1p+12), FN80M(-0x1p+12), FN128(-0x1p+12)) },
{ .x = REAL(FN32(0x1.fffp+11), FN64(0x1.fffp+11), FN80(0x1.fffp+11), FN80M(0x1.fffp+11), FN128(0x1.fffp+11)), .y = REAL(FN32(0x1p+12), FN64(0x1p+12), FN80(0x1p+12), FN80M(0x1p+12), FN128(0x1p+12)) },
{ .x = REAL(FN32(-0x1.fffp+11), FN64(-0x1.fffp+11), FN80(-0x1.fffp+11), FN80M(-0x1.fffp+11), FN128(-0x1.fffp+11)), .y = REAL(FN32(-0x1p+12), FN64(-0x1p+12), FN80(-0x1p+12), FN80M(-0x1p+12), FN128(-0x1p+12)) },
{ .x = REAL(FN32(0x1.0008p+12), FN64(0x1.0008p+12), FN80(0x1.0008p+12), FN80M(0x1.0008p+12), FN128(0x1.0008p+12)), .y = REAL(FN32(0x1.001p+12), FN64(0x1.001p+12), FN80(0x1.001p+12), FN80M(0x1.001p+12), FN128(0x1.001p+12)) },
{ .x = REAL(FN32(-0x1.0008p+12), FN64(-0x1.0008p+12), FN80(-0x1.0008p+12), FN80M(-0x1.0008p+12), FN128(-0x1.0008p+12)), .y = REAL(FN32(-0x1.001p+12), FN64(-0x1.001p+12), FN80(-0x1.001p+12), FN80M(-0x1.001p+12), FN128(-0x1.001p+12)) },
{ .x = REAL(FN32(0x1.fffcp+12), FN64(0x1.fffcp+12), FN80(0x1.fffcp+12), FN80M(0x1.fffcp+12), FN128(0x1.fffcp+12)), .y = REAL(FN32(0x1p+13), FN64(0x1p+13), FN80(0x1p+13), FN80M(0x1p+13), FN128(0x1p+13)) },
{ .x = REAL(FN32(-0x1.fffcp+12), FN64(-0x1.fffcp+12), FN80(-0x1.fffcp+12), FN80M(-0x1.fffcp+12), FN128(-0x1.fffcp+12)), .y = REAL(FN32(-0x1p+13), FN64(-0x1p+13), FN80(-0x1p+13), FN80M(-0x1p+13), FN128(-0x1p+13)) },
{ .x = REAL(FN32(0x1.0002p+13), FN64(0x1.0002p+13), FN80(0x1.0002p+13), FN80M(0x1.0002p+13), FN128(0x1.0002p+13)), .y = REAL(FN32(0x1p+13), FN64(0x1p+13), FN80(0x1p+13), FN80M(0x1p+13), FN128(0x1p+13)) },
{ .x = REAL(FN32(-0x1.0002p+13), FN64(-0x1.0002p+13), FN80(-0x1.0002p+13), FN80M(-0x1.0002p+13), FN128(-0x1.0002p+13)), .y = REAL(FN32(-0x1p+13), FN64(-0x1p+13), FN80(-0x1p+13), FN80M(-0x1p+13), FN128(-0x1p+13)) },
{ .x = REAL(FN32(0x1.fff8p+12), FN64(0x1.fff8p+12), FN80(0x1.fff8p+12), FN80M(0x1.fff8p+12), FN128(0x1.fff8p+12)), .y = REAL(FN32(0x1p+13), FN64(0x1p+13), FN80(0x1p+13), FN80M(0x1p+13), FN128(0x1p+13)) },
{ .x = REAL(FN32(-0x1.fff8p+12), FN64(-0x1.fff8p+12), FN80(-0x1.fff8p+12), FN80M(-0x1.fff8p+12), FN128(-0x1.fff8p+12)), .y = REAL(FN32(-0x1p+13), FN64(-0x1p+13), FN80(-0x1p+13), FN80M(-0x1p+13), FN128(-0x1p+13)) },
{ .x = REAL(FN32(0x1.0004p+13), FN64(0x1.0004p+13), FN80(0x1.0004p+13), FN80M(0x1.0004p+13), FN128(0x1.0004p+13)), .y = REAL(FN32(0x1.0008p+13), FN64(0x1.0008p+13), FN80(0x1.0008p+13), FN80M(0x1.0008p+13), FN128(0x1.0008p+13)) },
{ .x = REAL(FN32(-0x1.0004p+13), FN64(-0x1.0004p+13), FN80(-0x1.0004p+13), FN80M(-0x1.0004p+13), FN128(-0x1.0004p+13)), .y = REAL(FN32(-0x1.0008p+13), FN64(-0x1.0008p+13), FN80(-0x1.0008p+13), FN80M(-0x1.0008p+13), FN128(-0x1.0008p+13)) },
{ .x = REAL(FN32(0x1.fffep+13), FN64(0x1.fffep+13), FN80(0x1.fffep+13), FN80M(0x1.fffep+13), FN128(0x1.fffep+13)), .y = REAL(FN32(0x1p+14), FN64(0x1p+14), FN80(0x1p+14), FN80M(0x1p+14), FN128(0x1p+14)) },
{ .x = REAL(FN32(-0x1.fffep+13), FN64(-0x1.fffep+13), FN80(-0x1.fffep+13), FN80M(-0x1.fffep+13), FN128(-0x1.fffep+13)), .y = REAL(FN32(-0x1p+14), FN64(-0x1p+14), FN80(-0x1p+14), FN80M(-0x1p+14), FN128(-0x1p+14)) },
{ .x = REAL(FN32(0x1.0001p+14), FN64(0x1.0001p+14), FN80(0x1.0001p+14), FN80M(0x1.0001p+14), FN128(0x1.0001p+14)), .y = REAL(FN32(0x1p+14), FN64(0x1p+14), FN80(0x1p+14), FN80M(0x1p+14), FN128(0x1p+14)) },
{ .x = REAL(FN32(-0x1.0001p+14), FN64(-0x1.0001p+14), FN80(-0x1.0001p+14), FN80M(-0x1.0001p+14), FN128(-0x1.0001p+14)), .y = REAL(FN32(-0x1p+14), FN64(-0x1p+14), FN80(-0x1p+14), FN80M(-0x1p+14), FN128(-0x1p+14)) },
{ .x = REAL(FN32(0x1.fffcp+13), FN64(0x1.fffcp+13), FN80(0x1.fffcp+13), FN80M(0x1.fffcp+13), FN128(0x1.fffcp+13)), .y = REAL(FN32(0x1p+14), FN64(0x1p+14), FN80(0x1p+14), FN80M(0x1p+14), FN128(0x1p+14)) },
{ .x = REAL(FN32(-0x1.fffcp+13), FN64(-0x1.fffcp+13), FN80(-0x1.fffcp+13), FN80M(-0x1.fffcp+13), FN128(-0x1.fffcp+13)), .y = REAL(FN32(-0x1p+14), FN64(-0x1p+14), FN80(-0x1p+14), FN80M(-0x1p+14), FN128(-0x1p+14)) },
{ .x = REAL(FN32(0x1.0002p+14), FN64(0x1.0002p+14), FN80(0x1.0002p+14), FN80M(0x1.0002p+14), FN128(0x1.0002p+14)), .y = REAL(FN32(0x1.0004p+14), FN64(0x1.0004p+14), FN80(0x1.0004p+14), FN80M(0x1.0004p+14), FN128(0x1.0004p+14)) },
{ .x = REAL(FN32(-0x1.0002p+14), FN64(-0x1.0002p+14), FN80(-0x1.0002p+14), FN80M(-0x1.0002p+14), FN128(-0x1.0002p+14)), .y = REAL(FN32(-0x1.0004p+14), FN64(-0x1.0004p+14), FN80(-0x1.0004p+14), FN80M(-0x1.0004p+14), FN128(-0x1.0004p+14)) },
{ .x = REAL(FN32(0x1.ffffp+14), FN64(0x1.ffffp+14), FN80(0x1.ffffp+14), FN80M(0x1.ffffp+14), FN128(0x1.ffffp+14)), .y = REAL(FN32(0x1p+15), FN64(0x1p+15), FN80(0x1p+15), FN80M(0x1p+15), FN128(0x1p+15)) },
{ .x = REAL(FN32(-0x1.ffffp+14), FN64(-0x1.ffffp+14), FN80(-0x1.ffffp+14), FN80M(-0x1.ffffp+14), FN128(-0x1.ffffp+14)), .y = REAL(FN32(-0x1p+15), FN64(-0x1p+15), FN80(-0x1p+15), FN80M(-0x1p+15), FN128(-0x1p+15)) },
{ .x = REAL(FN32(0x1.00008p+15), FN64(0x1.00008p+15), FN80(0x1.00008p+15), FN80M(0x1.00008p+15), FN128(0x1.00008p+15)), .y = REAL(FN32(0x1p+15), FN64(0x1p+15), FN80(0x1p+15), FN80M(0x1p+15), FN128(0x1p+15)) },
{ .x = REAL(FN32(-0x1.00008p+15), FN64(-0x1.00008p+15), FN80(-0x1.00008p+15), FN80M(-0x1.00008p+15), FN128(-0x1.00008p+15)), .y = REAL(FN32(-0x1p+15), FN64(-0x1p+15), FN80(-0x1p+15), FN80M(-0x1p+15), FN128(-0x1p+15)) },
{ .x = REAL(FN32(0x1.fffep+14), FN64(0x1.fffep+14), FN80(0x1.fffep+14), FN80M(0x1.fffep+14), FN128(0x1.fffep+14)), .y = REAL(FN32(0x1p+15), FN64(0x1p+15), FN80(0x1p+15), FN80M(0x1p+15), FN128(0x1p+15)) },
{ .x = REAL(FN32(-0x1.fffep+14), FN64(-0x1.fffep+14), FN80(-0x1.fffep+14), FN80M(-0x1.fffep+14), FN128(-0x1.fffep+14)), .y = REAL(FN32(-0x1p+15), FN64(-0x1p+15), FN80(-0x1p+15), FN80M(-0x1p+15), FN128(-0x1p+15)) },
{ .x = REAL(FN32(0x1.0001p+15), FN64(0x1.0001p+15), FN80(0x1.0001p+15), FN80M(0x1.0001p+15), FN128(0x1.0001p+15)), .y = REAL(FN32(0x1.0002p+15), FN64(0x1.0002p+15), FN80(0x1.0002p+15), FN80M(0x1.0002p+15), FN128(0x1.0002p+15)) },
{ .x = REAL(FN32(-0x1.0001p+15), FN64(-0x1.0001p+15), FN80(-0x1.0001p+15), FN80M(-0x1.0001p+15), FN128(-0x1.0001p+15)), .y = REAL(FN32(-0x1.0002p+15), FN64(-0x1.0002p+15), FN80(-0x1.0002p+15), FN80M(-0x1.0002p+15), FN128(-0x1.0002p+15)) },
{ .x = REAL(FN32(0x1.ffff8p+15), FN64(0x1.ffff8p+15), FN80(0x1.ffff8p+15), FN80M(0x1.ffff8p+15), FN128(0x1.ffff8p+15)), .y = REAL(FN32(0x1p+16), FN64(0x1p+16), FN80(0x1p+16), FN80M(0x1p+16), FN128(0x1p+16)) },
{ .x = REAL(FN32(-0x1.ffff8p+15), FN64(-0x1.ffff8p+15), FN80(-0x1.ffff8p+15), FN80M(-0x1.ffff8p+15), FN128(-0x1.ffff8p+15)), .y = REAL(FN32(-0x1p+16), FN64(-0x1p+16), FN80(-0x1p+16), FN80M(-0x1p+16), FN128(-0x1p+16)) },
{ .x = REAL(FN32(0x1.00004p+16), FN64(0x1.00004p+16), FN80(0x1.00004p+16), FN80M(0x1.00004p+16), FN128(0x1.00004p+16)), .y = REAL(FN32(0x1p+16), FN64(0x1p+16), FN80(0x1p+16), FN80M(0x1p+16), FN128(0x1p+16)) },
{ .x = REAL(FN32(-0x1.00004p+16), FN64(-0x1.00004p+16), FN80(-0x1.00004p+16), FN80M(-0x1.00004p+16), FN128(-0x1.00004p+16)), .y = REAL(FN32(-0x1p+16), FN64(-0x1p+16), FN80(-0x1p+16), FN80M(-0x1p+16), FN128(-0x1p+16)) },
{ .x = REAL(FN32(0x1.ffffp+15), FN64(0x1.ffffp+15), FN80(0x1.ffffp+15), FN80M(0x1.ffffp+15), FN128(0x1.ffffp+15)), .y = REAL(FN32(0x1p+16), FN64(0x1p+16), FN80(0x1p+16), FN80M(0x1p+16), FN128(0x1p+16)) },
{ .x = REAL(FN32(-0x1.ffffp+15), FN64(-0x1.ffffp+15), FN80(-0x1.ffffp+15), FN80M(-0x1.ffffp+15), FN128(-0x1.ffffp+15)), .y = REAL(FN32(-0x1p+16), FN64(-0x1p+16), FN80(-0x1p+16), FN80M(-0x1p+16), FN128(-0x1p+16)) },
{ .x = REAL(FN32(0x1.00008p+16), FN64(0x1.00008p+16), FN80(0x1.00008p+16), FN80M(0x1.00008p+16), FN128(0x1.00008p+16)), .y = REAL(FN32(0x1.0001p+16), FN64(0x1.0001p+16), FN80(0x1.0001p+16), FN80M(0x1.0001p+16), FN128(0x1.0001p+16)) },
{ .x = REAL(FN32(-0x1.00008p+16), FN64(-0x1.00008p+16), FN80(-0x1.00008p+16), FN80M(-0x1.00008p+16), FN128(-0x1.00008p+16)), .y = REAL(FN32(-0x1.0001p+16), FN64(-0x1.0001p+16), FN80(-0x1.0001p+16), FN80M(-0x1.0001p+16), FN128(-0x1.0001p+16)) },
{ .x = REAL(FN32(0x1.ffffcp+16), FN64(0x1.ffffcp+16), FN80(0x1.ffffcp+16), FN80M(0x1.ffffcp+16), FN128(0x1.ffffcp+16)), .y = REAL(FN32(0x1p+17), FN64(0x1p+17), FN80(0x1p+17), FN80M(0x1p+17), FN128(0x1p+17)) },
{ .x = REAL(FN32(-0x1.ffffcp+16), FN64(-0x1.ffffcp+16), FN80(-0x1.ffffcp+16), FN80M(-0x1.ffffcp+16), FN128(-0x1.ffffcp+16)), .y = REAL(FN32(-0x1p+17), FN64(-0x1p+17), FN80(-0x1p+17), FN80M(-0x1p+17), FN128(-0x1p+17)) },
{ .x = REAL(FN32(0x1.00002p+17), FN64(0x1.00002p+17), FN80(0x1.00002p+17), FN80M(0x1.00002p+17), FN128(0x1.00002p+17)), .y = REAL(FN32(0x1p+17), FN64(0x1p+17), FN80(0x1p+17), FN80M(0x1p+17), FN128(0x1p+17)) },
{ .x = REAL(FN32(-0x1.00002p+17), FN64(-0x1.00002p+17), FN80(-0x1.00002p+17), FN80M(-0x1.00002p+17), FN128(-0x1.00002p+17)), .y = REAL(FN32(-0x1p+17), FN64(-0x1p+17), FN80(-0x1p+17), FN80M(-0x1p+17), FN128(-0x1p+17)) },
{ .x = REAL(FN32(0x1.ffff8p+16), FN64(0x1.ffff8p+16), FN80(0x1.ffff8p+16), FN80M(0x1.ffff8p+16), FN128(0x1.ffff8p+16)), .y = REAL(FN32(0x1p+17), FN64(0x1p+17), FN80(0x1p+17), FN80M(0x1p+17), FN128(0x1p+17)) },
{ .x = REAL(FN32(-0x1.ffff8p+16), FN64(-0x1.ffff8p+16), FN80(-0x1.ffff8p+16), FN80M(-0x1.ffff8p+16), FN128(-0x1.ffff8p+16)), .y = REAL(FN32(-0x1p+17), FN64(-0x1p+17), FN80(-0x1p+17), FN80M(-0x1p+17), FN128(-0x1p+17)) },
{ .x = REAL(FN32(0x1.00004p+17), FN64(0x1.00004p+17), FN80(0x1.00004p+17), FN80M(0x1.00004p+17), FN128(0x1.00004p+17)), .y = REAL(FN32(0x1.00008p+17), FN64(0x1.00008p+17), FN80(0x1.00008p+17), FN80M(0x1.00008p+17), FN128(0x1.00008p+17)) },
{ .x = REAL(FN32(-0x1.00004p+17), FN64(-0x1.00004p+17), FN80(-0x1.00004p+17), FN80M(-0x1.00004p+17), FN128(-0x1.00004p+17)), .y = REAL(FN32(-0x1.00008p+17), FN64(-0x1.00008p+17), FN80(-0x1.00008p+17), FN80M(-0x1.00008p+17), FN128(-0x1.00008p+17)) },
{ .x = REAL(FN32(0x1.ffffep+17), FN64(0x1.ffffep+17), FN80(0x1.ffffep+17), FN80M(0x1.ffffep+17), FN128(0x1.ffffep+17)), .y = REAL(FN32(0x1p+18), FN64(0x1p+18), FN80(0x1p+18), FN80M(0x1p+18), FN128(0x1p+18)) },
{ .x = REAL(FN32(-0x1.ffffep+17), FN64(-0x1.ffffep+17), FN80(-0x1.ffffep+17), FN80M(-0x1.ffffep+17), FN128(-0x1.ffffep+17)), .y = REAL(FN32(-0x1p+18), FN64(-0x1p+18), FN80(-0x1p+18), FN80M(-0x1p+18), FN128(-0x1p+18)) },
{ .x = REAL(FN32(0x1.00001p+18), FN64(0x1.00001p+18), FN80(0x1.00001p+18), FN80M(0x1.00001p+18), FN128(0x1.00001p+18)), .y = REAL(FN32(0x1p+18), FN64(0x1p+18), FN80(0x1p+18), FN80M(0x1p+18), FN128(0x1p+18)) },
{ .x = REAL(FN32(-0x1.00001p+18), FN64(-0x1.00001p+18), FN80(-0x1.00001p+18), FN80M(-0x1.00001p+18), FN128(-0x1.00001p+18)), .y = REAL(FN32(-0x1p+18), FN64(-0x1p+18), FN80(-0x1p+18), FN80M(-0x1p+18), FN128(-0x1p+18)) },
{ .x = REAL(FN32(0x1.ffffcp+17), FN64(0x1.ffffcp+17), FN80(0x1.ffffcp+17), FN80M(0x1.ffffcp+17), FN128(0x1.ffffcp+17)), .y = REAL(FN32(0x1p+18), FN64(0x1p+18), FN80(0x1p+18), FN80M(0x1p+18), FN128(0x1p+18)) },
{ .x = REAL(FN32(-0x1.ffffcp+17), FN64(-0x1.ffffcp+17), FN80(-0x1.ffffcp+17), FN80M(-0x1.ffffcp+17), FN128(-0x1.ffffcp+17)), .y = REAL(FN32(-0x1p+18), FN64(-0x1p+18), FN80(-0x1p+18), FN80M(-0x1p+18), FN128(-0x1p+18)) },
{ .x = REAL(FN32(0x1.00002p+18), FN64(0x1.00002p+18), FN80(0x1.00002p+18), FN80M(0x1.00002p+18), FN128(0x1.00002p+18)), .y = REAL(FN32(0x1.00004p+18), FN64(0x1.00004p+18), FN80(0x1.00004p+18), FN80M(0x1.00004p+18), FN128(0x1.00004p+18)) },
{ .x = REAL(FN32(-0x1.00002p+18), FN64(-0x1.00002p+18), FN80(-0x1.00002p+18), FN80M(-0x1.00002p+18), FN128(-0x1.00002p+18)), .y = REAL(FN32(-0x1.00004p+18), FN64(-0x1.00004p+18), FN80(-0x1.00004p+18), FN80M(-0x1.00004p+18), FN128(-0x1.00004p+18)) },
{ .x = REAL(FN32(0x1.fffffp+18), FN64(0x1.fffffp+18), FN80(0x1.fffffp+18), FN80M(0x1.fffffp+18), FN128(0x1.fffffp+18)), .y = REAL(FN32(0x1p+19), FN64(0x1p+19), FN80(0x1p+19), FN80M(0x1p+19), FN128(0x1p+19)) },
{ .x = REAL(FN32(-0x1.fffffp+18), FN64(-0x1.fffffp+18), FN80(-0x1.fffffp+18), FN80M(-0x1.fffffp+18), FN128(-0x1.fffffp+18)), .y = REAL(FN32(-0x1p+19), FN64(-0x1p+19), FN80(-0x1p+19), FN80M(-0x1p+19), FN128(-0x1p+19)) },
{ .x = REAL(FN32(0x1.000008p+19), FN64(0x1.000008p+19), FN80(0x1.000008p+19), FN80M(0x1.000008p+19), FN128(0x1.000008p+19)), .y = REAL(FN32(0x1p+19), FN64(0x1p+19), FN80(0x1p+19), FN80M(0x1p+19), FN128(0x1p+19)) },
{ .x = REAL(FN32(-0x1.000008p+19), FN64(-0x1.000008p+19), FN80(-0x1.000008p+19), FN80M(-0x1.000008p+19), FN128(-0x1.000008p+19)), .y = REAL(FN32(-0x1p+19), FN64(-0x1p+19), FN80(-0x1p+19), FN80M(-0x1p+19), FN128(-0x1p+19)) },
{ .x = REAL(FN32(0x1.ffffep+18), FN64(0x1.ffffep+18), FN80(0x1.ffffep+18), FN80M(0x1.ffffep+18), FN128(0x1.ffffep+18)), .y = REAL(FN32(0x1p+19), FN64(0x1p+19), FN80(0x1p+19), FN80M(0x1p+19), FN128(0x1p+19)) },
{ .x = REAL(FN32(-0x1.ffffep+18), FN64(-0x1.ffffep+18), FN80(-0x1.ffffep+18), FN80M(-0x1.ffffep+18), FN128(-0x1.ffffep+18)), .y = REAL(FN32(-0x1p+19), FN64(-0x1p+19), FN80(-0x1p+19), FN80M(-0x1p+19), FN128(-0x1p+19)) },
{ .x = REAL(FN32(0x1.00001p+19), FN64(0x1.00001p+19), FN80(0x1.00001p+19), FN80M(0x1.00001p+19), FN128(0x1.00001p+19)), .y = REAL(FN32(0x1.00002p+19), FN64(0x1.00002p+19), FN80(0x1.00002p+19), FN80M(0x1.00002p+19), FN128(0x1.00002p+19)) },
{ .x = REAL(FN32(-0x1.00001p+19), FN64(-0x1.00001p+19), FN80(-0x1.00001p+19), FN80M(-0x1.00001p+19), FN128(-0x1.00001p+19)), .y = REAL(FN32(-0x1.00002p+19), FN64(-0x1.00002p+19), FN80(-0x1.00002p+19), FN80M(-0x1.00002p+19), FN128(-0x1.00002p+19)) },
{ .x = REAL(FN32(0x1.fffff8p+19), FN64(0x1.fffff8p+19), FN80(0x1.fffff8p+19), FN80M(0x1.fffff8p+19), FN128(0x1.fffff8p+19)), .y = REAL(FN32(0x1p+20), FN64(0x1p+20), FN80(0x1p+20), FN80M(0x1p+20), FN128(0x1p+20)) },
{ .x = REAL(FN32(-0x1.fffff8p+19), FN64(-0x1.fffff8p+19), FN80(-0x1.fffff8p+19), FN80M(-0x1.fffff8p+19), FN128(-0x1.fffff8p+19)), .y = REAL(FN32(-0x1p+20), FN64(-0x1p+20), FN80(-0x1p+20), FN80M(-0x1p+20), FN128(-0x1p+20)) },
{ .x = REAL(FN32(0x1.000004p+20), FN64(0x1.000004p+20), FN80(0x1.000004p+20), FN80M(0x1.000004p+20), FN128(0x1.000004p+20)), .y = REAL(FN32(0x1p+20), FN64(0x1p+20), FN80(0x1p+20), FN80M(0x1p+20), FN128(0x1p+20)) },
{ .x = REAL(FN32(-0x1.000004p+20), FN64(-0x1.000004p+20), FN80(-0x1.000004p+20), FN80M(-0x1.000004p+20), FN128(-0x1.000004p+20)), .y = REAL(FN32(-0x1p+20), FN64(-0x1p+20), FN80(-0x1p+20), FN80M(-0x1p+20), FN128(-0x1p+20)) },
{ .x = REAL(FN32(0x1.fffffp+19), FN64(0x1.fffffp+19), FN80(0x1.fffffp+19), FN80M(0x1.fffffp+19), FN128(0x1.fffffp+19)), .y = REAL(FN32(0x1p+20), FN64(0x1p+20), FN80(0x1p+20), FN80M(0x1p+20), FN128(0x1p+20)) },
{ .x = REAL(FN32(-0x1.fffffp+19), FN64(-0x1.fffffp+19), FN80(-0x1.fffffp+19), FN80M(-0x1.fffffp+19), FN128(-0x1.fffffp+19)), .y = REAL(FN32(-0x1p+20), FN64(-0x1p+20), FN80(-0x1p+20), FN80M(-0x1p+20), FN128(-0x1p+20)) },
{ .x = REAL(FN32(0x1.000008p+20), FN64(0x1.000008p+20), FN80(0x1.000008p+20), FN80M(0x1.000008p+20), FN128(0x1.000008p+20)), .y = REAL(FN32(0x1.00001p+20), FN64(0x1.00001p+20), FN80(0x1.00001p+20), FN80M(0x1.00001p+20), FN128(0x1.00001p+20)) },
{ .x = REAL(FN32(-0x1.000008p+20), FN64(-0x1.000008p+20), FN80(-0x1.000008p+20), FN80M(-0x1.000008p+20), FN128(-0x1.000008p+20)), .y = REAL(FN32(-0x1.00001p+20), FN64(-0x1.00001p+20), FN80(-0x1.00001p+20), FN80M(-0x1.00001p+20), FN128(-0x1.00001p+20)) },
{ .x = REAL(FN32(0x1.fffffcp+20), FN64(0x1.fffffcp+20), FN80(0x1.fffffcp+20), FN80M(0x1.fffffcp+20), FN128(0x1.fffffcp+20)), .y = REAL(FN32(0x1p+21), FN64(0x1p+21), FN80(0x1p+21), FN80M(0x1p+21), FN128(0x1p+21)) },
{ .x = REAL(FN32(-0x1.fffffcp+20), FN64(-0x1.fffffcp+20), FN80(-0x1.fffffcp+20), FN80M(-0x1.fffffcp+20), FN128(-0x1.fffffcp+20)), .y = REAL(FN32(-0x1p+21), FN64(-0x1p+21), FN80(-0x1p+21), FN80M(-0x1p+21), FN128(-0x1p+21)) },
{ .x = REAL(FN32(0x1.000002p+21), FN64(0x1.000002p+21), FN80(0x1.000002p+21), FN80M(0x1.000002p+21), FN128(0x1.000002p+21)), .y = REAL(FN32(0x1p+21), FN64(0x1p+21), FN80(0x1p+21), FN80M(0x1p+21), FN128(0x1p+21)) },
{ .x = REAL(FN32(-0x1.000002p+21), FN64(-0x1.000002p+21), FN80(-0x1.000002p+21), FN80M(-0x1.000002p+21), FN128(-0x1.000002p+21)), .y = REAL(FN32(-0x1p+21), FN64(-0x1p+21), FN80(-0x1p+21), FN80M(-0x1p+21), FN128(-0x1p+21)) },
{ .x = REAL(FN32(0x1.fffff8p+20), FN64(0x1.fffff8p+20), FN80(0x1.fffff8p+20), FN80M(0x1.fffff8p+20), FN128(0x1.fffff8p+20)), .y = REAL(FN32(0x1p+21), FN64(0x1p+21), FN80(0x1p+21), FN80M(0x1p+21), FN128(0x1p+21)) },
{ .x = REAL(FN32(-0x1.fffff8p+20), FN64(-0x1.fffff8p+20), FN80(-0x1.fffff8p+20), FN80M(-0x1.fffff8p+20), FN128(-0x1.fffff8p+20)), .y = REAL(FN32(-0x1p+21), FN64(-0x1p+21), FN80(-0x1p+21), FN80M(-0x1p+21), FN128(-0x1p+21)) },
{ .x = REAL(FN32(0x1.000004p+21), FN64(0x1.000004p+21), FN80(0x1.000004p+21), FN80M(0x1.000004p+21), FN128(0x1.000004p+21)), .y = REAL(FN32(0x1.000008p+21), FN64(0x1.000008p+21), FN80(0x1.000008p+21), FN80M(0x1.000008p+21), FN128(0x1.000008p+21)) },
{ .x = REAL(FN32(-0x1.000004p+21), FN64(-0x1.000004p+21), FN80(-0x1.000004p+21), FN80M(-0x1.000004p+21), FN128(-0x1.000004p+21)), .y = REAL(FN32(-0x1.000008p+21), FN64(-0x1.000008p+21), FN80(-0x1.000008p+21), FN80M(-0x1.000008p+21), FN128(-0x1.000008p+21)) },
{ .x = REAL(FN32(0x1.fffffep+21), FN64(0x1.fffffep+21), FN80(0x1.fffffep+21), FN80M(0x1.fffffep+21), FN128(0x1.fffffep+21)), .y = REAL(FN32(0x1p+22), FN64(0x1p+22), FN80(0x1p+22), FN80M(0x1p+22), FN128(0x1p+22)) },
{ .x = REAL(FN32(-0x1.fffffep+21), FN64(-0x1.fffffep+21), FN80(-0x1.fffffep+21), FN80M(-0x1.fffffep+21), FN128(-0x1.fffffep+21)), .y = REAL(FN32(-0x1p+22), FN64(-0x1p+22), FN80(-0x1p+22), FN80M(-0x1p+22), FN128(-0x1p+22)) },
{ .x = REAL(FN32(0x1p+22), FN64(0x1.000001p+22), FN80(0x1.000001p+22), FN80M(0x1.000001p+22), FN128(0x1.000001p+22)), .y = REAL(FN32(0x1p+22), FN64(0x1p+22), FN80(0x1p+22), FN80M(0x1p+22), FN128(0x1p+22)) },
{ .x = REAL(FN32(-0x1p+22), FN64(-0x1.000001p+22), FN80(-0x1.000001p+22), FN80M(-0x1.000001p+22), FN128(-0x1.000001p+22)), .y = REAL(FN32(-0x1p+22), FN64(-0x1p+22), FN80(-0x1p+22), FN80M(-0x1p+22), FN128(-0x1p+22)) },
{ .x = REAL(FN32(0x1.fffffcp+21), FN64(0x1.fffffcp+21), FN80(0x1.fffffcp+21), FN80M(0x1.fffffcp+21), FN128(0x1.fffffcp+21)), .y = REAL(FN32(0x1p+22), FN64(0x1p+22), FN80(0x1p+22), FN80M(0x1p+22), FN128(0x1p+22)) },
{ .x = REAL(FN32(-0x1.fffffcp+21), FN64(-0x1.fffffcp+21), FN80(-0x1.fffffcp+21), FN80M(-0x1.fffffcp+21), FN128(-0x1.fffffcp+21)), .y = REAL(FN32(-0x1p+22), FN64(-0x1p+22), FN80(-0x1p+22), FN80M(-0x1p+22), FN128(-0x1p+22)) },
{ .x = REAL(FN32(0x1.000002p+22), FN64(0x1.000002p+22), FN80(0x1.000002p+22), FN80M(0x1.000002p+22), FN128(0x1.000002p+22)), .y = REAL(FN32(0x1.000004p+22), FN64(0x1.000004p+22), FN80(0x1.000004p+22), FN80M(0x1.000004p+22), FN128(0x1.000004p+22)) },
{ .x = REAL(FN32(-0x1.000002p+22), FN64(-0x1.000002p+22), FN80(-0x1.000002p+22), FN80M(-0x1.000002p+22), FN128(-0x1.000002p+22)), .y = REAL(FN32(-0x1.000004p+22), FN64(-0x1.000004p+22), FN80(-0x1.000004p+22), FN80M(-0x1.000004p+22), FN128(-0x1.000004p+22)) },
{ .x = REAL(FN32(0x1p+23), FN64(0x1.ffffffp+22), FN80(0x1.ffffffp+22), FN80M(0x1.ffffffp+22), FN128(0x1.ffffffp+22)), .y = REAL(FN32(0x1p+23), FN64(0x1p+23), FN80(0x1p+23), FN80M(0x1p+23), FN128(0x1p+23)) },
{ .x = REAL(FN32(-0x1p+23), FN64(-0x1.ffffffp+22), FN80(-0x1.ffffffp+22), FN80M(-0x1.ffffffp+22), FN128(-0x1.ffffffp+22)), .y = REAL(FN32(-0x1p+23), FN64(-0x1p+23), FN80(-0x1p+23), FN80M(-0x1p+23), FN128(-0x1p+23)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+23), FN64(0x1.0000008p+23), FN80(0x1.0000008p+23), FN80M(0x1.0000008p+23), FN128(0x1.0000008p+23)), .y = REAL(FN32(0x1p+23), FN64(0x1p+23), FN80(0x1p+23), FN80M(0x1p+23), FN128(0x1p+23)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+23), FN64(-0x1.0000008p+23), FN80(-0x1.0000008p+23), FN80M(-0x1.0000008p+23), FN128(-0x1.0000008p+23)), .y = REAL(FN32(-0x1p+23), FN64(-0x1p+23), FN80(-0x1p+23), FN80M(-0x1p+23), FN128(-0x1p+23)) },
#endif
{ .x = REAL(FN32(0x1.fffffep+22), FN64(0x1.fffffep+22), FN80(0x1.fffffep+22), FN80M(0x1.fffffep+22), FN128(0x1.fffffep+22)), .y = REAL(FN32(0x1p+23), FN64(0x1p+23), FN80(0x1p+23), FN80M(0x1p+23), FN128(0x1p+23)) },
{ .x = REAL(FN32(-0x1.fffffep+22), FN64(-0x1.fffffep+22), FN80(-0x1.fffffep+22), FN80M(-0x1.fffffep+22), FN128(-0x1.fffffep+22)), .y = REAL(FN32(-0x1p+23), FN64(-0x1p+23), FN80(-0x1p+23), FN80M(-0x1p+23), FN128(-0x1p+23)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+23), FN64(0x1.000001p+23), FN80(0x1.000001p+23), FN80M(0x1.000001p+23), FN128(0x1.000001p+23)), .y = REAL(FN32(0x1p+23), FN64(0x1.000002p+23), FN80(0x1.000002p+23), FN80M(0x1.000002p+23), FN128(0x1.000002p+23)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+23), FN64(-0x1.000001p+23), FN80(-0x1.000001p+23), FN80M(-0x1.000001p+23), FN128(-0x1.000001p+23)), .y = REAL(FN32(-0x1p+23), FN64(-0x1.000002p+23), FN80(-0x1.000002p+23), FN80M(-0x1.000002p+23), FN128(-0x1.000002p+23)) },
#endif
{ .x = REAL(FN32(0x1p+24), FN64(0x1.ffffff8p+23), FN80(0x1.ffffff8p+23), FN80M(0x1.ffffff8p+23), FN128(0x1.ffffff8p+23)), .y = REAL(FN32(0x1p+24), FN64(0x1p+24), FN80(0x1p+24), FN80M(0x1p+24), FN128(0x1p+24)) },
{ .x = REAL(FN32(-0x1p+24), FN64(-0x1.ffffff8p+23), FN80(-0x1.ffffff8p+23), FN80M(-0x1.ffffff8p+23), FN128(-0x1.ffffff8p+23)), .y = REAL(FN32(-0x1p+24), FN64(-0x1p+24), FN80(-0x1p+24), FN80M(-0x1p+24), FN128(-0x1p+24)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+24), FN64(0x1.0000004p+24), FN80(0x1.0000004p+24), FN80M(0x1.0000004p+24), FN128(0x1.0000004p+24)), .y = REAL(FN32(0x1p+24), FN64(0x1p+24), FN80(0x1p+24), FN80M(0x1p+24), FN128(0x1p+24)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+24), FN64(-0x1.0000004p+24), FN80(-0x1.0000004p+24), FN80M(-0x1.0000004p+24), FN128(-0x1.0000004p+24)), .y = REAL(FN32(-0x1p+24), FN64(-0x1p+24), FN80(-0x1p+24), FN80M(-0x1p+24), FN128(-0x1p+24)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+24), FN64(0x1.ffffffp+23), FN80(0x1.ffffffp+23), FN80M(0x1.ffffffp+23), FN128(0x1.ffffffp+23)), .y = REAL(FN32(0x1p+24), FN64(0x1p+24), FN80(0x1p+24), FN80M(0x1p+24), FN128(0x1p+24)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+24), FN64(-0x1.ffffffp+23), FN80(-0x1.ffffffp+23), FN80M(-0x1.ffffffp+23), FN128(-0x1.ffffffp+23)), .y = REAL(FN32(-0x1p+24), FN64(-0x1p+24), FN80(-0x1p+24), FN80M(-0x1p+24), FN128(-0x1p+24)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+24), FN64(0x1.0000008p+24), FN80(0x1.0000008p+24), FN80M(0x1.0000008p+24), FN128(0x1.0000008p+24)), .y = REAL(FN32(0x1p+24), FN64(0x1.000001p+24), FN80(0x1.000001p+24), FN80M(0x1.000001p+24), FN128(0x1.000001p+24)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+24), FN64(-0x1.0000008p+24), FN80(-0x1.0000008p+24), FN80M(-0x1.0000008p+24), FN128(-0x1.0000008p+24)), .y = REAL(FN32(-0x1p+24), FN64(-0x1.000001p+24), FN80(-0x1.000001p+24), FN80M(-0x1.000001p+24), FN128(-0x1.000001p+24)) },
#endif
{ .x = REAL(FN32(0x1p+25), FN64(0x1.ffffffcp+24), FN80(0x1.ffffffcp+24), FN80M(0x1.ffffffcp+24), FN128(0x1.ffffffcp+24)), .y = REAL(FN32(0x1p+25), FN64(0x1p+25), FN80(0x1p+25), FN80M(0x1p+25), FN128(0x1p+25)) },
{ .x = REAL(FN32(-0x1p+25), FN64(-0x1.ffffffcp+24), FN80(-0x1.ffffffcp+24), FN80M(-0x1.ffffffcp+24), FN128(-0x1.ffffffcp+24)), .y = REAL(FN32(-0x1p+25), FN64(-0x1p+25), FN80(-0x1p+25), FN80M(-0x1p+25), FN128(-0x1p+25)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+25), FN64(0x1.0000002p+25), FN80(0x1.0000002p+25), FN80M(0x1.0000002p+25), FN128(0x1.0000002p+25)), .y = REAL(FN32(0x1p+25), FN64(0x1p+25), FN80(0x1p+25), FN80M(0x1p+25), FN128(0x1p+25)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+25), FN64(-0x1.0000002p+25), FN80(-0x1.0000002p+25), FN80M(-0x1.0000002p+25), FN128(-0x1.0000002p+25)), .y = REAL(FN32(-0x1p+25), FN64(-0x1p+25), FN80(-0x1p+25), FN80M(-0x1p+25), FN128(-0x1p+25)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+25), FN64(0x1.ffffff8p+24), FN80(0x1.ffffff8p+24), FN80M(0x1.ffffff8p+24), FN128(0x1.ffffff8p+24)), .y = REAL(FN32(0x1p+25), FN64(0x1p+25), FN80(0x1p+25), FN80M(0x1p+25), FN128(0x1p+25)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+25), FN64(-0x1.ffffff8p+24), FN80(-0x1.ffffff8p+24), FN80M(-0x1.ffffff8p+24), FN128(-0x1.ffffff8p+24)), .y = REAL(FN32(-0x1p+25), FN64(-0x1p+25), FN80(-0x1p+25), FN80M(-0x1p+25), FN128(-0x1p+25)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+25), FN64(0x1.0000004p+25), FN80(0x1.0000004p+25), FN80M(0x1.0000004p+25), FN128(0x1.0000004p+25)), .y = REAL(FN32(0x1p+25), FN64(0x1.0000008p+25), FN80(0x1.0000008p+25), FN80M(0x1.0000008p+25), FN128(0x1.0000008p+25)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+25), FN64(-0x1.0000004p+25), FN80(-0x1.0000004p+25), FN80M(-0x1.0000004p+25), FN128(-0x1.0000004p+25)), .y = REAL(FN32(-0x1p+25), FN64(-0x1.0000008p+25), FN80(-0x1.0000008p+25), FN80M(-0x1.0000008p+25), FN128(-0x1.0000008p+25)) },
#endif
{ .x = REAL(FN32(0x1p+26), FN64(0x1.ffffffep+25), FN80(0x1.ffffffep+25), FN80M(0x1.ffffffep+25), FN128(0x1.ffffffep+25)), .y = REAL(FN32(0x1p+26), FN64(0x1p+26), FN80(0x1p+26), FN80M(0x1p+26), FN128(0x1p+26)) },
{ .x = REAL(FN32(-0x1p+26), FN64(-0x1.ffffffep+25), FN80(-0x1.ffffffep+25), FN80M(-0x1.ffffffep+25), FN128(-0x1.ffffffep+25)), .y = REAL(FN32(-0x1p+26), FN64(-0x1p+26), FN80(-0x1p+26), FN80M(-0x1p+26), FN128(-0x1p+26)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+26), FN64(0x1.0000001p+26), FN80(0x1.0000001p+26), FN80M(0x1.0000001p+26), FN128(0x1.0000001p+26)), .y = REAL(FN32(0x1p+26), FN64(0x1p+26), FN80(0x1p+26), FN80M(0x1p+26), FN128(0x1p+26)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+26), FN64(-0x1.0000001p+26), FN80(-0x1.0000001p+26), FN80M(-0x1.0000001p+26), FN128(-0x1.0000001p+26)), .y = REAL(FN32(-0x1p+26), FN64(-0x1p+26), FN80(-0x1p+26), FN80M(-0x1p+26), FN128(-0x1p+26)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+26), FN64(0x1.ffffffcp+25), FN80(0x1.ffffffcp+25), FN80M(0x1.ffffffcp+25), FN128(0x1.ffffffcp+25)), .y = REAL(FN32(0x1p+26), FN64(0x1p+26), FN80(0x1p+26), FN80M(0x1p+26), FN128(0x1p+26)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+26), FN64(-0x1.ffffffcp+25), FN80(-0x1.ffffffcp+25), FN80M(-0x1.ffffffcp+25), FN128(-0x1.ffffffcp+25)), .y = REAL(FN32(-0x1p+26), FN64(-0x1p+26), FN80(-0x1p+26), FN80M(-0x1p+26), FN128(-0x1p+26)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+26), FN64(0x1.0000002p+26), FN80(0x1.0000002p+26), FN80M(0x1.0000002p+26), FN128(0x1.0000002p+26)), .y = REAL(FN32(0x1p+26), FN64(0x1.0000004p+26), FN80(0x1.0000004p+26), FN80M(0x1.0000004p+26), FN128(0x1.0000004p+26)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+26), FN64(-0x1.0000002p+26), FN80(-0x1.0000002p+26), FN80M(-0x1.0000002p+26), FN128(-0x1.0000002p+26)), .y = REAL(FN32(-0x1p+26), FN64(-0x1.0000004p+26), FN80(-0x1.0000004p+26), FN80M(-0x1.0000004p+26), FN128(-0x1.0000004p+26)) },
#endif
{ .x = REAL(FN32(0x1p+27), FN64(0x1.fffffffp+26), FN80(0x1.fffffffp+26), FN80M(0x1.fffffffp+26), FN128(0x1.fffffffp+26)), .y = REAL(FN32(0x1p+27), FN64(0x1p+27), FN80(0x1p+27), FN80M(0x1p+27), FN128(0x1p+27)) },
{ .x = REAL(FN32(-0x1p+27), FN64(-0x1.fffffffp+26), FN80(-0x1.fffffffp+26), FN80M(-0x1.fffffffp+26), FN128(-0x1.fffffffp+26)), .y = REAL(FN32(-0x1p+27), FN64(-0x1p+27), FN80(-0x1p+27), FN80M(-0x1p+27), FN128(-0x1p+27)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+27), FN64(0x1.00000008p+27), FN80(0x1.00000008p+27), FN80M(0x1.00000008p+27), FN128(0x1.00000008p+27)), .y = REAL(FN32(0x1p+27), FN64(0x1p+27), FN80(0x1p+27), FN80M(0x1p+27), FN128(0x1p+27)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+27), FN64(-0x1.00000008p+27), FN80(-0x1.00000008p+27), FN80M(-0x1.00000008p+27), FN128(-0x1.00000008p+27)), .y = REAL(FN32(-0x1p+27), FN64(-0x1p+27), FN80(-0x1p+27), FN80M(-0x1p+27), FN128(-0x1p+27)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+27), FN64(0x1.ffffffep+26), FN80(0x1.ffffffep+26), FN80M(0x1.ffffffep+26), FN128(0x1.ffffffep+26)), .y = REAL(FN32(0x1p+27), FN64(0x1p+27), FN80(0x1p+27), FN80M(0x1p+27), FN128(0x1p+27)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+27), FN64(-0x1.ffffffep+26), FN80(-0x1.ffffffep+26), FN80M(-0x1.ffffffep+26), FN128(-0x1.ffffffep+26)), .y = REAL(FN32(-0x1p+27), FN64(-0x1p+27), FN80(-0x1p+27), FN80M(-0x1p+27), FN128(-0x1p+27)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+27), FN64(0x1.0000001p+27), FN80(0x1.0000001p+27), FN80M(0x1.0000001p+27), FN128(0x1.0000001p+27)), .y = REAL(FN32(0x1p+27), FN64(0x1.0000002p+27), FN80(0x1.0000002p+27), FN80M(0x1.0000002p+27), FN128(0x1.0000002p+27)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+27), FN64(-0x1.0000001p+27), FN80(-0x1.0000001p+27), FN80M(-0x1.0000001p+27), FN128(-0x1.0000001p+27)), .y = REAL(FN32(-0x1p+27), FN64(-0x1.0000002p+27), FN80(-0x1.0000002p+27), FN80M(-0x1.0000002p+27), FN128(-0x1.0000002p+27)) },
#endif
{ .x = REAL(FN32(0x1p+28), FN64(0x1.fffffff8p+27), FN80(0x1.fffffff8p+27), FN80M(0x1.fffffff8p+27), FN128(0x1.fffffff8p+27)), .y = REAL(FN32(0x1p+28), FN64(0x1p+28), FN80(0x1p+28), FN80M(0x1p+28), FN128(0x1p+28)) },
{ .x = REAL(FN32(-0x1p+28), FN64(-0x1.fffffff8p+27), FN80(-0x1.fffffff8p+27), FN80M(-0x1.fffffff8p+27), FN128(-0x1.fffffff8p+27)), .y = REAL(FN32(-0x1p+28), FN64(-0x1p+28), FN80(-0x1p+28), FN80M(-0x1p+28), FN128(-0x1p+28)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+28), FN64(0x1.00000004p+28), FN80(0x1.00000004p+28), FN80M(0x1.00000004p+28), FN128(0x1.00000004p+28)), .y = REAL(FN32(0x1p+28), FN64(0x1p+28), FN80(0x1p+28), FN80M(0x1p+28), FN128(0x1p+28)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+28), FN64(-0x1.00000004p+28), FN80(-0x1.00000004p+28), FN80M(-0x1.00000004p+28), FN128(-0x1.00000004p+28)), .y = REAL(FN32(-0x1p+28), FN64(-0x1p+28), FN80(-0x1p+28), FN80M(-0x1p+28), FN128(-0x1p+28)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+28), FN64(0x1.fffffffp+27), FN80(0x1.fffffffp+27), FN80M(0x1.fffffffp+27), FN128(0x1.fffffffp+27)), .y = REAL(FN32(0x1p+28), FN64(0x1p+28), FN80(0x1p+28), FN80M(0x1p+28), FN128(0x1p+28)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+28), FN64(-0x1.fffffffp+27), FN80(-0x1.fffffffp+27), FN80M(-0x1.fffffffp+27), FN128(-0x1.fffffffp+27)), .y = REAL(FN32(-0x1p+28), FN64(-0x1p+28), FN80(-0x1p+28), FN80M(-0x1p+28), FN128(-0x1p+28)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+28), FN64(0x1.00000008p+28), FN80(0x1.00000008p+28), FN80M(0x1.00000008p+28), FN128(0x1.00000008p+28)), .y = REAL(FN32(0x1p+28), FN64(0x1.0000001p+28), FN80(0x1.0000001p+28), FN80M(0x1.0000001p+28), FN128(0x1.0000001p+28)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+28), FN64(-0x1.00000008p+28), FN80(-0x1.00000008p+28), FN80M(-0x1.00000008p+28), FN128(-0x1.00000008p+28)), .y = REAL(FN32(-0x1p+28), FN64(-0x1.0000001p+28), FN80(-0x1.0000001p+28), FN80M(-0x1.0000001p+28), FN128(-0x1.0000001p+28)) },
#endif
{ .x = REAL(FN32(0x1p+29), FN64(0x1.fffffffcp+28), FN80(0x1.fffffffcp+28), FN80M(0x1.fffffffcp+28), FN128(0x1.fffffffcp+28)), .y = REAL(FN32(0x1p+29), FN64(0x1p+29), FN80(0x1p+29), FN80M(0x1p+29), FN128(0x1p+29)) },
{ .x = REAL(FN32(-0x1p+29), FN64(-0x1.fffffffcp+28), FN80(-0x1.fffffffcp+28), FN80M(-0x1.fffffffcp+28), FN128(-0x1.fffffffcp+28)), .y = REAL(FN32(-0x1p+29), FN64(-0x1p+29), FN80(-0x1p+29), FN80M(-0x1p+29), FN128(-0x1p+29)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+29), FN64(0x1.00000002p+29), FN80(0x1.00000002p+29), FN80M(0x1.00000002p+29), FN128(0x1.00000002p+29)), .y = REAL(FN32(0x1p+29), FN64(0x1p+29), FN80(0x1p+29), FN80M(0x1p+29), FN128(0x1p+29)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+29), FN64(-0x1.00000002p+29), FN80(-0x1.00000002p+29), FN80M(-0x1.00000002p+29), FN128(-0x1.00000002p+29)), .y = REAL(FN32(-0x1p+29), FN64(-0x1p+29), FN80(-0x1p+29), FN80M(-0x1p+29), FN128(-0x1p+29)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+29), FN64(0x1.fffffff8p+28), FN80(0x1.fffffff8p+28), FN80M(0x1.fffffff8p+28), FN128(0x1.fffffff8p+28)), .y = REAL(FN32(0x1p+29), FN64(0x1p+29), FN80(0x1p+29), FN80M(0x1p+29), FN128(0x1p+29)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+29), FN64(-0x1.fffffff8p+28), FN80(-0x1.fffffff8p+28), FN80M(-0x1.fffffff8p+28), FN128(-0x1.fffffff8p+28)), .y = REAL(FN32(-0x1p+29), FN64(-0x1p+29), FN80(-0x1p+29), FN80M(-0x1p+29), FN128(-0x1p+29)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+29), FN64(0x1.00000004p+29), FN80(0x1.00000004p+29), FN80M(0x1.00000004p+29), FN128(0x1.00000004p+29)), .y = REAL(FN32(0x1p+29), FN64(0x1.00000008p+29), FN80(0x1.00000008p+29), FN80M(0x1.00000008p+29), FN128(0x1.00000008p+29)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+29), FN64(-0x1.00000004p+29), FN80(-0x1.00000004p+29), FN80M(-0x1.00000004p+29), FN128(-0x1.00000004p+29)), .y = REAL(FN32(-0x1p+29), FN64(-0x1.00000008p+29), FN80(-0x1.00000008p+29), FN80M(-0x1.00000008p+29), FN128(-0x1.00000008p+29)) },
#endif
{ .x = REAL(FN32(0x1p+30), FN64(0x1.fffffffep+29), FN80(0x1.fffffffep+29), FN80M(0x1.fffffffep+29), FN128(0x1.fffffffep+29)), .y = REAL(FN32(0x1p+30), FN64(0x1p+30), FN80(0x1p+30), FN80M(0x1p+30), FN128(0x1p+30)) },
{ .x = REAL(FN32(-0x1p+30), FN64(-0x1.fffffffep+29), FN80(-0x1.fffffffep+29), FN80M(-0x1.fffffffep+29), FN128(-0x1.fffffffep+29)), .y = REAL(FN32(-0x1p+30), FN64(-0x1p+30), FN80(-0x1p+30), FN80M(-0x1p+30), FN128(-0x1p+30)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+30), FN64(0x1.00000001p+30), FN80(0x1.00000001p+30), FN80M(0x1.00000001p+30), FN128(0x1.00000001p+30)), .y = REAL(FN32(0x1p+30), FN64(0x1p+30), FN80(0x1p+30), FN80M(0x1p+30), FN128(0x1p+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+30), FN64(-0x1.00000001p+30), FN80(-0x1.00000001p+30), FN80M(-0x1.00000001p+30), FN128(-0x1.00000001p+30)), .y = REAL(FN32(-0x1p+30), FN64(-0x1p+30), FN80(-0x1p+30), FN80M(-0x1p+30), FN128(-0x1p+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+30), FN64(0x1.fffffffcp+29), FN80(0x1.fffffffcp+29), FN80M(0x1.fffffffcp+29), FN128(0x1.fffffffcp+29)), .y = REAL(FN32(0x1p+30), FN64(0x1p+30), FN80(0x1p+30), FN80M(0x1p+30), FN128(0x1p+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+30), FN64(-0x1.fffffffcp+29), FN80(-0x1.fffffffcp+29), FN80M(-0x1.fffffffcp+29), FN128(-0x1.fffffffcp+29)), .y = REAL(FN32(-0x1p+30), FN64(-0x1p+30), FN80(-0x1p+30), FN80M(-0x1p+30), FN128(-0x1p+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+30), FN64(0x1.00000002p+30), FN80(0x1.00000002p+30), FN80M(0x1.00000002p+30), FN128(0x1.00000002p+30)), .y = REAL(FN32(0x1p+30), FN64(0x1.00000004p+30), FN80(0x1.00000004p+30), FN80M(0x1.00000004p+30), FN128(0x1.00000004p+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+30), FN64(-0x1.00000002p+30), FN80(-0x1.00000002p+30), FN80M(-0x1.00000002p+30), FN128(-0x1.00000002p+30)), .y = REAL(FN32(-0x1p+30), FN64(-0x1.00000004p+30), FN80(-0x1.00000004p+30), FN80M(-0x1.00000004p+30), FN128(-0x1.00000004p+30)) },
#endif
{ .x = REAL(FN32(0x1p+31), FN64(0x1.ffffffffp+30), FN80(0x1.ffffffffp+30), FN80M(0x1.ffffffffp+30), FN128(0x1.ffffffffp+30)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.ffffffffp+30), FN80(-0x1.ffffffffp+30), FN80M(-0x1.ffffffffp+30), FN128(-0x1.ffffffffp+30)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.000000008p+31), FN80(0x1.000000008p+31), FN80M(0x1.000000008p+31), FN128(0x1.000000008p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.000000008p+31), FN80(-0x1.000000008p+31), FN80M(-0x1.000000008p+31), FN128(-0x1.000000008p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.fffffffep+30), FN80(0x1.fffffffep+30), FN80M(0x1.fffffffep+30), FN128(0x1.fffffffep+30)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.fffffffep+30), FN80(-0x1.fffffffep+30), FN80M(-0x1.fffffffep+30), FN128(-0x1.fffffffep+30)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.00000001p+31), FN80(0x1.00000001p+31), FN80M(0x1.00000001p+31), FN128(0x1.00000001p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1.00000002p+31), FN80(0x1.00000002p+31), FN80M(0x1.00000002p+31), FN128(0x1.00000002p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.00000001p+31), FN80(-0x1.00000001p+31), FN80M(-0x1.00000001p+31), FN128(-0x1.00000001p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1.00000002p+31), FN80(-0x1.00000002p+31), FN80M(-0x1.00000002p+31), FN128(-0x1.00000002p+31)) },
#endif
{ .x = REAL(FN32(0x1p+32), FN64(0x1.ffffffff8p+31), FN80(0x1.ffffffff8p+31), FN80M(0x1.ffffffff8p+31), FN128(0x1.ffffffff8p+31)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.ffffffff8p+31), FN80(-0x1.ffffffff8p+31), FN80M(-0x1.ffffffff8p+31), FN128(-0x1.ffffffff8p+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.000000004p+32), FN80(0x1.000000004p+32), FN80M(0x1.000000004p+32), FN128(0x1.000000004p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.000000004p+32), FN80(-0x1.000000004p+32), FN80M(-0x1.000000004p+32), FN128(-0x1.000000004p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.ffffffffp+31), FN80(0x1.ffffffffp+31), FN80M(0x1.ffffffffp+31), FN128(0x1.ffffffffp+31)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.ffffffffp+31), FN80(-0x1.ffffffffp+31), FN80M(-0x1.ffffffffp+31), FN128(-0x1.ffffffffp+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.000000008p+32), FN80(0x1.000000008p+32), FN80M(0x1.000000008p+32), FN128(0x1.000000008p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1.00000001p+32), FN80(0x1.00000001p+32), FN80M(0x1.00000001p+32), FN128(0x1.00000001p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.000000008p+32), FN80(-0x1.000000008p+32), FN80M(-0x1.000000008p+32), FN128(-0x1.000000008p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1.00000001p+32), FN80(-0x1.00000001p+32), FN80M(-0x1.00000001p+32), FN128(-0x1.00000001p+32)) },
#endif
{ .x = REAL(FN32(0x1p+33), FN64(0x1.ffffffffcp+32), FN80(0x1.ffffffffcp+32), FN80M(0x1.ffffffffcp+32), FN128(0x1.ffffffffcp+32)), .y = REAL(FN32(0x1p+33), FN64(0x1p+33), FN80(0x1p+33), FN80M(0x1p+33), FN128(0x1p+33)) },
{ .x = REAL(FN32(-0x1p+33), FN64(-0x1.ffffffffcp+32), FN80(-0x1.ffffffffcp+32), FN80M(-0x1.ffffffffcp+32), FN128(-0x1.ffffffffcp+32)), .y = REAL(FN32(-0x1p+33), FN64(-0x1p+33), FN80(-0x1p+33), FN80M(-0x1p+33), FN128(-0x1p+33)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+33), FN64(0x1.000000002p+33), FN80(0x1.000000002p+33), FN80M(0x1.000000002p+33), FN128(0x1.000000002p+33)), .y = REAL(FN32(0x1p+33), FN64(0x1p+33), FN80(0x1p+33), FN80M(0x1p+33), FN128(0x1p+33)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+33), FN64(-0x1.000000002p+33), FN80(-0x1.000000002p+33), FN80M(-0x1.000000002p+33), FN128(-0x1.000000002p+33)), .y = REAL(FN32(-0x1p+33), FN64(-0x1p+33), FN80(-0x1p+33), FN80M(-0x1p+33), FN128(-0x1p+33)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+33), FN64(0x1.ffffffff8p+32), FN80(0x1.ffffffff8p+32), FN80M(0x1.ffffffff8p+32), FN128(0x1.ffffffff8p+32)), .y = REAL(FN32(0x1p+33), FN64(0x1p+33), FN80(0x1p+33), FN80M(0x1p+33), FN128(0x1p+33)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+33), FN64(-0x1.ffffffff8p+32), FN80(-0x1.ffffffff8p+32), FN80M(-0x1.ffffffff8p+32), FN128(-0x1.ffffffff8p+32)), .y = REAL(FN32(-0x1p+33), FN64(-0x1p+33), FN80(-0x1p+33), FN80M(-0x1p+33), FN128(-0x1p+33)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+33), FN64(0x1.000000004p+33), FN80(0x1.000000004p+33), FN80M(0x1.000000004p+33), FN128(0x1.000000004p+33)), .y = REAL(FN32(0x1p+33), FN64(0x1.000000008p+33), FN80(0x1.000000008p+33), FN80M(0x1.000000008p+33), FN128(0x1.000000008p+33)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+33), FN64(-0x1.000000004p+33), FN80(-0x1.000000004p+33), FN80M(-0x1.000000004p+33), FN128(-0x1.000000004p+33)), .y = REAL(FN32(-0x1p+33), FN64(-0x1.000000008p+33), FN80(-0x1.000000008p+33), FN80M(-0x1.000000008p+33), FN128(-0x1.000000008p+33)) },
#endif
{ .x = REAL(FN32(0x1p+34), FN64(0x1.ffffffffep+33), FN80(0x1.ffffffffep+33), FN80M(0x1.ffffffffep+33), FN128(0x1.ffffffffep+33)), .y = REAL(FN32(0x1p+34), FN64(0x1p+34), FN80(0x1p+34), FN80M(0x1p+34), FN128(0x1p+34)) },
{ .x = REAL(FN32(-0x1p+34), FN64(-0x1.ffffffffep+33), FN80(-0x1.ffffffffep+33), FN80M(-0x1.ffffffffep+33), FN128(-0x1.ffffffffep+33)), .y = REAL(FN32(-0x1p+34), FN64(-0x1p+34), FN80(-0x1p+34), FN80M(-0x1p+34), FN128(-0x1p+34)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+34), FN64(0x1.000000001p+34), FN80(0x1.000000001p+34), FN80M(0x1.000000001p+34), FN128(0x1.000000001p+34)), .y = REAL(FN32(0x1p+34), FN64(0x1p+34), FN80(0x1p+34), FN80M(0x1p+34), FN128(0x1p+34)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+34), FN64(-0x1.000000001p+34), FN80(-0x1.000000001p+34), FN80M(-0x1.000000001p+34), FN128(-0x1.000000001p+34)), .y = REAL(FN32(-0x1p+34), FN64(-0x1p+34), FN80(-0x1p+34), FN80M(-0x1p+34), FN128(-0x1p+34)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+34), FN64(0x1.ffffffffcp+33), FN80(0x1.ffffffffcp+33), FN80M(0x1.ffffffffcp+33), FN128(0x1.ffffffffcp+33)), .y = REAL(FN32(0x1p+34), FN64(0x1p+34), FN80(0x1p+34), FN80M(0x1p+34), FN128(0x1p+34)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+34), FN64(-0x1.ffffffffcp+33), FN80(-0x1.ffffffffcp+33), FN80M(-0x1.ffffffffcp+33), FN128(-0x1.ffffffffcp+33)), .y = REAL(FN32(-0x1p+34), FN64(-0x1p+34), FN80(-0x1p+34), FN80M(-0x1p+34), FN128(-0x1p+34)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+34), FN64(0x1.000000002p+34), FN80(0x1.000000002p+34), FN80M(0x1.000000002p+34), FN128(0x1.000000002p+34)), .y = REAL(FN32(0x1p+34), FN64(0x1.000000004p+34), FN80(0x1.000000004p+34), FN80M(0x1.000000004p+34), FN128(0x1.000000004p+34)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+34), FN64(-0x1.000000002p+34), FN80(-0x1.000000002p+34), FN80M(-0x1.000000002p+34), FN128(-0x1.000000002p+34)), .y = REAL(FN32(-0x1p+34), FN64(-0x1.000000004p+34), FN80(-0x1.000000004p+34), FN80M(-0x1.000000004p+34), FN128(-0x1.000000004p+34)) },
#endif
{ .x = REAL(FN32(0x1p+35), FN64(0x1.fffffffffp+34), FN80(0x1.fffffffffp+34), FN80M(0x1.fffffffffp+34), FN128(0x1.fffffffffp+34)), .y = REAL(FN32(0x1p+35), FN64(0x1p+35), FN80(0x1p+35), FN80M(0x1p+35), FN128(0x1p+35)) },
{ .x = REAL(FN32(-0x1p+35), FN64(-0x1.fffffffffp+34), FN80(-0x1.fffffffffp+34), FN80M(-0x1.fffffffffp+34), FN128(-0x1.fffffffffp+34)), .y = REAL(FN32(-0x1p+35), FN64(-0x1p+35), FN80(-0x1p+35), FN80M(-0x1p+35), FN128(-0x1p+35)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+35), FN64(0x1.0000000008p+35), FN80(0x1.0000000008p+35), FN80M(0x1.0000000008p+35), FN128(0x1.0000000008p+35)), .y = REAL(FN32(0x1p+35), FN64(0x1p+35), FN80(0x1p+35), FN80M(0x1p+35), FN128(0x1p+35)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+35), FN64(-0x1.0000000008p+35), FN80(-0x1.0000000008p+35), FN80M(-0x1.0000000008p+35), FN128(-0x1.0000000008p+35)), .y = REAL(FN32(-0x1p+35), FN64(-0x1p+35), FN80(-0x1p+35), FN80M(-0x1p+35), FN128(-0x1p+35)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+35), FN64(0x1.ffffffffep+34), FN80(0x1.ffffffffep+34), FN80M(0x1.ffffffffep+34), FN128(0x1.ffffffffep+34)), .y = REAL(FN32(0x1p+35), FN64(0x1p+35), FN80(0x1p+35), FN80M(0x1p+35), FN128(0x1p+35)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+35), FN64(-0x1.ffffffffep+34), FN80(-0x1.ffffffffep+34), FN80M(-0x1.ffffffffep+34), FN128(-0x1.ffffffffep+34)), .y = REAL(FN32(-0x1p+35), FN64(-0x1p+35), FN80(-0x1p+35), FN80M(-0x1p+35), FN128(-0x1p+35)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+35), FN64(0x1.000000001p+35), FN80(0x1.000000001p+35), FN80M(0x1.000000001p+35), FN128(0x1.000000001p+35)), .y = REAL(FN32(0x1p+35), FN64(0x1.000000002p+35), FN80(0x1.000000002p+35), FN80M(0x1.000000002p+35), FN128(0x1.000000002p+35)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+35), FN64(-0x1.000000001p+35), FN80(-0x1.000000001p+35), FN80M(-0x1.000000001p+35), FN128(-0x1.000000001p+35)), .y = REAL(FN32(-0x1p+35), FN64(-0x1.000000002p+35), FN80(-0x1.000000002p+35), FN80M(-0x1.000000002p+35), FN128(-0x1.000000002p+35)) },
#endif
{ .x = REAL(FN32(0x1p+36), FN64(0x1.fffffffff8p+35), FN80(0x1.fffffffff8p+35), FN80M(0x1.fffffffff8p+35), FN128(0x1.fffffffff8p+35)), .y = REAL(FN32(0x1p+36), FN64(0x1p+36), FN80(0x1p+36), FN80M(0x1p+36), FN128(0x1p+36)) },
{ .x = REAL(FN32(-0x1p+36), FN64(-0x1.fffffffff8p+35), FN80(-0x1.fffffffff8p+35), FN80M(-0x1.fffffffff8p+35), FN128(-0x1.fffffffff8p+35)), .y = REAL(FN32(-0x1p+36), FN64(-0x1p+36), FN80(-0x1p+36), FN80M(-0x1p+36), FN128(-0x1p+36)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+36), FN64(0x1.0000000004p+36), FN80(0x1.0000000004p+36), FN80M(0x1.0000000004p+36), FN128(0x1.0000000004p+36)), .y = REAL(FN32(0x1p+36), FN64(0x1p+36), FN80(0x1p+36), FN80M(0x1p+36), FN128(0x1p+36)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+36), FN64(-0x1.0000000004p+36), FN80(-0x1.0000000004p+36), FN80M(-0x1.0000000004p+36), FN128(-0x1.0000000004p+36)), .y = REAL(FN32(-0x1p+36), FN64(-0x1p+36), FN80(-0x1p+36), FN80M(-0x1p+36), FN128(-0x1p+36)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+36), FN64(0x1.fffffffffp+35), FN80(0x1.fffffffffp+35), FN80M(0x1.fffffffffp+35), FN128(0x1.fffffffffp+35)), .y = REAL(FN32(0x1p+36), FN64(0x1p+36), FN80(0x1p+36), FN80M(0x1p+36), FN128(0x1p+36)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+36), FN64(-0x1.fffffffffp+35), FN80(-0x1.fffffffffp+35), FN80M(-0x1.fffffffffp+35), FN128(-0x1.fffffffffp+35)), .y = REAL(FN32(-0x1p+36), FN64(-0x1p+36), FN80(-0x1p+36), FN80M(-0x1p+36), FN128(-0x1p+36)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+36), FN64(0x1.0000000008p+36), FN80(0x1.0000000008p+36), FN80M(0x1.0000000008p+36), FN128(0x1.0000000008p+36)), .y = REAL(FN32(0x1p+36), FN64(0x1.000000001p+36), FN80(0x1.000000001p+36), FN80M(0x1.000000001p+36), FN128(0x1.000000001p+36)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+36), FN64(-0x1.0000000008p+36), FN80(-0x1.0000000008p+36), FN80M(-0x1.0000000008p+36), FN128(-0x1.0000000008p+36)), .y = REAL(FN32(-0x1p+36), FN64(-0x1.000000001p+36), FN80(-0x1.000000001p+36), FN80M(-0x1.000000001p+36), FN128(-0x1.000000001p+36)) },
#endif
{ .x = REAL(FN32(0x1p+37), FN64(0x1.fffffffffcp+36), FN80(0x1.fffffffffcp+36), FN80M(0x1.fffffffffcp+36), FN128(0x1.fffffffffcp+36)), .y = REAL(FN32(0x1p+37), FN64(0x1p+37), FN80(0x1p+37), FN80M(0x1p+37), FN128(0x1p+37)) },
{ .x = REAL(FN32(-0x1p+37), FN64(-0x1.fffffffffcp+36), FN80(-0x1.fffffffffcp+36), FN80M(-0x1.fffffffffcp+36), FN128(-0x1.fffffffffcp+36)), .y = REAL(FN32(-0x1p+37), FN64(-0x1p+37), FN80(-0x1p+37), FN80M(-0x1p+37), FN128(-0x1p+37)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+37), FN64(0x1.0000000002p+37), FN80(0x1.0000000002p+37), FN80M(0x1.0000000002p+37), FN128(0x1.0000000002p+37)), .y = REAL(FN32(0x1p+37), FN64(0x1p+37), FN80(0x1p+37), FN80M(0x1p+37), FN128(0x1p+37)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+37), FN64(-0x1.0000000002p+37), FN80(-0x1.0000000002p+37), FN80M(-0x1.0000000002p+37), FN128(-0x1.0000000002p+37)), .y = REAL(FN32(-0x1p+37), FN64(-0x1p+37), FN80(-0x1p+37), FN80M(-0x1p+37), FN128(-0x1p+37)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+37), FN64(0x1.fffffffff8p+36), FN80(0x1.fffffffff8p+36), FN80M(0x1.fffffffff8p+36), FN128(0x1.fffffffff8p+36)), .y = REAL(FN32(0x1p+37), FN64(0x1p+37), FN80(0x1p+37), FN80M(0x1p+37), FN128(0x1p+37)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+37), FN64(-0x1.fffffffff8p+36), FN80(-0x1.fffffffff8p+36), FN80M(-0x1.fffffffff8p+36), FN128(-0x1.fffffffff8p+36)), .y = REAL(FN32(-0x1p+37), FN64(-0x1p+37), FN80(-0x1p+37), FN80M(-0x1p+37), FN128(-0x1p+37)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+37), FN64(0x1.0000000004p+37), FN80(0x1.0000000004p+37), FN80M(0x1.0000000004p+37), FN128(0x1.0000000004p+37)), .y = REAL(FN32(0x1p+37), FN64(0x1.0000000008p+37), FN80(0x1.0000000008p+37), FN80M(0x1.0000000008p+37), FN128(0x1.0000000008p+37)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+37), FN64(-0x1.0000000004p+37), FN80(-0x1.0000000004p+37), FN80M(-0x1.0000000004p+37), FN128(-0x1.0000000004p+37)), .y = REAL(FN32(-0x1p+37), FN64(-0x1.0000000008p+37), FN80(-0x1.0000000008p+37), FN80M(-0x1.0000000008p+37), FN128(-0x1.0000000008p+37)) },
#endif
{ .x = REAL(FN32(0x1p+38), FN64(0x1.fffffffffep+37), FN80(0x1.fffffffffep+37), FN80M(0x1.fffffffffep+37), FN128(0x1.fffffffffep+37)), .y = REAL(FN32(0x1p+38), FN64(0x1p+38), FN80(0x1p+38), FN80M(0x1p+38), FN128(0x1p+38)) },
{ .x = REAL(FN32(-0x1p+38), FN64(-0x1.fffffffffep+37), FN80(-0x1.fffffffffep+37), FN80M(-0x1.fffffffffep+37), FN128(-0x1.fffffffffep+37)), .y = REAL(FN32(-0x1p+38), FN64(-0x1p+38), FN80(-0x1p+38), FN80M(-0x1p+38), FN128(-0x1p+38)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+38), FN64(0x1.0000000001p+38), FN80(0x1.0000000001p+38), FN80M(0x1.0000000001p+38), FN128(0x1.0000000001p+38)), .y = REAL(FN32(0x1p+38), FN64(0x1p+38), FN80(0x1p+38), FN80M(0x1p+38), FN128(0x1p+38)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+38), FN64(-0x1.0000000001p+38), FN80(-0x1.0000000001p+38), FN80M(-0x1.0000000001p+38), FN128(-0x1.0000000001p+38)), .y = REAL(FN32(-0x1p+38), FN64(-0x1p+38), FN80(-0x1p+38), FN80M(-0x1p+38), FN128(-0x1p+38)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+38), FN64(0x1.fffffffffcp+37), FN80(0x1.fffffffffcp+37), FN80M(0x1.fffffffffcp+37), FN128(0x1.fffffffffcp+37)), .y = REAL(FN32(0x1p+38), FN64(0x1p+38), FN80(0x1p+38), FN80M(0x1p+38), FN128(0x1p+38)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+38), FN64(-0x1.fffffffffcp+37), FN80(-0x1.fffffffffcp+37), FN80M(-0x1.fffffffffcp+37), FN128(-0x1.fffffffffcp+37)), .y = REAL(FN32(-0x1p+38), FN64(-0x1p+38), FN80(-0x1p+38), FN80M(-0x1p+38), FN128(-0x1p+38)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+38), FN64(0x1.0000000002p+38), FN80(0x1.0000000002p+38), FN80M(0x1.0000000002p+38), FN128(0x1.0000000002p+38)), .y = REAL(FN32(0x1p+38), FN64(0x1.0000000004p+38), FN80(0x1.0000000004p+38), FN80M(0x1.0000000004p+38), FN128(0x1.0000000004p+38)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+38), FN64(-0x1.0000000002p+38), FN80(-0x1.0000000002p+38), FN80M(-0x1.0000000002p+38), FN128(-0x1.0000000002p+38)), .y = REAL(FN32(-0x1p+38), FN64(-0x1.0000000004p+38), FN80(-0x1.0000000004p+38), FN80M(-0x1.0000000004p+38), FN128(-0x1.0000000004p+38)) },
#endif
{ .x = REAL(FN32(0x1p+39), FN64(0x1.ffffffffffp+38), FN80(0x1.ffffffffffp+38), FN80M(0x1.ffffffffffp+38), FN128(0x1.ffffffffffp+38)), .y = REAL(FN32(0x1p+39), FN64(0x1p+39), FN80(0x1p+39), FN80M(0x1p+39), FN128(0x1p+39)) },
{ .x = REAL(FN32(-0x1p+39), FN64(-0x1.ffffffffffp+38), FN80(-0x1.ffffffffffp+38), FN80M(-0x1.ffffffffffp+38), FN128(-0x1.ffffffffffp+38)), .y = REAL(FN32(-0x1p+39), FN64(-0x1p+39), FN80(-0x1p+39), FN80M(-0x1p+39), FN128(-0x1p+39)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+39), FN64(0x1.00000000008p+39), FN80(0x1.00000000008p+39), FN80M(0x1.00000000008p+39), FN128(0x1.00000000008p+39)), .y = REAL(FN32(0x1p+39), FN64(0x1p+39), FN80(0x1p+39), FN80M(0x1p+39), FN128(0x1p+39)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+39), FN64(-0x1.00000000008p+39), FN80(-0x1.00000000008p+39), FN80M(-0x1.00000000008p+39), FN128(-0x1.00000000008p+39)), .y = REAL(FN32(-0x1p+39), FN64(-0x1p+39), FN80(-0x1p+39), FN80M(-0x1p+39), FN128(-0x1p+39)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+39), FN64(0x1.fffffffffep+38), FN80(0x1.fffffffffep+38), FN80M(0x1.fffffffffep+38), FN128(0x1.fffffffffep+38)), .y = REAL(FN32(0x1p+39), FN64(0x1p+39), FN80(0x1p+39), FN80M(0x1p+39), FN128(0x1p+39)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+39), FN64(-0x1.fffffffffep+38), FN80(-0x1.fffffffffep+38), FN80M(-0x1.fffffffffep+38), FN128(-0x1.fffffffffep+38)), .y = REAL(FN32(-0x1p+39), FN64(-0x1p+39), FN80(-0x1p+39), FN80M(-0x1p+39), FN128(-0x1p+39)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+39), FN64(0x1.0000000001p+39), FN80(0x1.0000000001p+39), FN80M(0x1.0000000001p+39), FN128(0x1.0000000001p+39)), .y = REAL(FN32(0x1p+39), FN64(0x1.0000000002p+39), FN80(0x1.0000000002p+39), FN80M(0x1.0000000002p+39), FN128(0x1.0000000002p+39)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+39), FN64(-0x1.0000000001p+39), FN80(-0x1.0000000001p+39), FN80M(-0x1.0000000001p+39), FN128(-0x1.0000000001p+39)), .y = REAL(FN32(-0x1p+39), FN64(-0x1.0000000002p+39), FN80(-0x1.0000000002p+39), FN80M(-0x1.0000000002p+39), FN128(-0x1.0000000002p+39)) },
#endif
{ .x = REAL(FN32(0x1p+40), FN64(0x1.ffffffffff8p+39), FN80(0x1.ffffffffff8p+39), FN80M(0x1.ffffffffff8p+39), FN128(0x1.ffffffffff8p+39)), .y = REAL(FN32(0x1p+40), FN64(0x1p+40), FN80(0x1p+40), FN80M(0x1p+40), FN128(0x1p+40)) },
{ .x = REAL(FN32(-0x1p+40), FN64(-0x1.ffffffffff8p+39), FN80(-0x1.ffffffffff8p+39), FN80M(-0x1.ffffffffff8p+39), FN128(-0x1.ffffffffff8p+39)), .y = REAL(FN32(-0x1p+40), FN64(-0x1p+40), FN80(-0x1p+40), FN80M(-0x1p+40), FN128(-0x1p+40)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+40), FN64(0x1.00000000004p+40), FN80(0x1.00000000004p+40), FN80M(0x1.00000000004p+40), FN128(0x1.00000000004p+40)), .y = REAL(FN32(0x1p+40), FN64(0x1p+40), FN80(0x1p+40), FN80M(0x1p+40), FN128(0x1p+40)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+40), FN64(-0x1.00000000004p+40), FN80(-0x1.00000000004p+40), FN80M(-0x1.00000000004p+40), FN128(-0x1.00000000004p+40)), .y = REAL(FN32(-0x1p+40), FN64(-0x1p+40), FN80(-0x1p+40), FN80M(-0x1p+40), FN128(-0x1p+40)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+40), FN64(0x1.ffffffffffp+39), FN80(0x1.ffffffffffp+39), FN80M(0x1.ffffffffffp+39), FN128(0x1.ffffffffffp+39)), .y = REAL(FN32(0x1p+40), FN64(0x1p+40), FN80(0x1p+40), FN80M(0x1p+40), FN128(0x1p+40)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+40), FN64(-0x1.ffffffffffp+39), FN80(-0x1.ffffffffffp+39), FN80M(-0x1.ffffffffffp+39), FN128(-0x1.ffffffffffp+39)), .y = REAL(FN32(-0x1p+40), FN64(-0x1p+40), FN80(-0x1p+40), FN80M(-0x1p+40), FN128(-0x1p+40)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+40), FN64(0x1.00000000008p+40), FN80(0x1.00000000008p+40), FN80M(0x1.00000000008p+40), FN128(0x1.00000000008p+40)), .y = REAL(FN32(0x1p+40), FN64(0x1.0000000001p+40), FN80(0x1.0000000001p+40), FN80M(0x1.0000000001p+40), FN128(0x1.0000000001p+40)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+40), FN64(-0x1.00000000008p+40), FN80(-0x1.00000000008p+40), FN80M(-0x1.00000000008p+40), FN128(-0x1.00000000008p+40)), .y = REAL(FN32(-0x1p+40), FN64(-0x1.0000000001p+40), FN80(-0x1.0000000001p+40), FN80M(-0x1.0000000001p+40), FN128(-0x1.0000000001p+40)) },
#endif
{ .x = REAL(FN32(0x1p+41), FN64(0x1.ffffffffffcp+40), FN80(0x1.ffffffffffcp+40), FN80M(0x1.ffffffffffcp+40), FN128(0x1.ffffffffffcp+40)), .y = REAL(FN32(0x1p+41), FN64(0x1p+41), FN80(0x1p+41), FN80M(0x1p+41), FN128(0x1p+41)) },
{ .x = REAL(FN32(-0x1p+41), FN64(-0x1.ffffffffffcp+40), FN80(-0x1.ffffffffffcp+40), FN80M(-0x1.ffffffffffcp+40), FN128(-0x1.ffffffffffcp+40)), .y = REAL(FN32(-0x1p+41), FN64(-0x1p+41), FN80(-0x1p+41), FN80M(-0x1p+41), FN128(-0x1p+41)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+41), FN64(0x1.00000000002p+41), FN80(0x1.00000000002p+41), FN80M(0x1.00000000002p+41), FN128(0x1.00000000002p+41)), .y = REAL(FN32(0x1p+41), FN64(0x1p+41), FN80(0x1p+41), FN80M(0x1p+41), FN128(0x1p+41)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+41), FN64(-0x1.00000000002p+41), FN80(-0x1.00000000002p+41), FN80M(-0x1.00000000002p+41), FN128(-0x1.00000000002p+41)), .y = REAL(FN32(-0x1p+41), FN64(-0x1p+41), FN80(-0x1p+41), FN80M(-0x1p+41), FN128(-0x1p+41)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+41), FN64(0x1.ffffffffff8p+40), FN80(0x1.ffffffffff8p+40), FN80M(0x1.ffffffffff8p+40), FN128(0x1.ffffffffff8p+40)), .y = REAL(FN32(0x1p+41), FN64(0x1p+41), FN80(0x1p+41), FN80M(0x1p+41), FN128(0x1p+41)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+41), FN64(-0x1.ffffffffff8p+40), FN80(-0x1.ffffffffff8p+40), FN80M(-0x1.ffffffffff8p+40), FN128(-0x1.ffffffffff8p+40)), .y = REAL(FN32(-0x1p+41), FN64(-0x1p+41), FN80(-0x1p+41), FN80M(-0x1p+41), FN128(-0x1p+41)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+41), FN64(0x1.00000000004p+41), FN80(0x1.00000000004p+41), FN80M(0x1.00000000004p+41), FN128(0x1.00000000004p+41)), .y = REAL(FN32(0x1p+41), FN64(0x1.00000000008p+41), FN80(0x1.00000000008p+41), FN80M(0x1.00000000008p+41), FN128(0x1.00000000008p+41)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+41), FN64(-0x1.00000000004p+41), FN80(-0x1.00000000004p+41), FN80M(-0x1.00000000004p+41), FN128(-0x1.00000000004p+41)), .y = REAL(FN32(-0x1p+41), FN64(-0x1.00000000008p+41), FN80(-0x1.00000000008p+41), FN80M(-0x1.00000000008p+41), FN128(-0x1.00000000008p+41)) },
#endif
{ .x = REAL(FN32(0x1p+42), FN64(0x1.ffffffffffep+41), FN80(0x1.ffffffffffep+41), FN80M(0x1.ffffffffffep+41), FN128(0x1.ffffffffffep+41)), .y = REAL(FN32(0x1p+42), FN64(0x1p+42), FN80(0x1p+42), FN80M(0x1p+42), FN128(0x1p+42)) },
{ .x = REAL(FN32(-0x1p+42), FN64(-0x1.ffffffffffep+41), FN80(-0x1.ffffffffffep+41), FN80M(-0x1.ffffffffffep+41), FN128(-0x1.ffffffffffep+41)), .y = REAL(FN32(-0x1p+42), FN64(-0x1p+42), FN80(-0x1p+42), FN80M(-0x1p+42), FN128(-0x1p+42)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+42), FN64(0x1.00000000001p+42), FN80(0x1.00000000001p+42), FN80M(0x1.00000000001p+42), FN128(0x1.00000000001p+42)), .y = REAL(FN32(0x1p+42), FN64(0x1p+42), FN80(0x1p+42), FN80M(0x1p+42), FN128(0x1p+42)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+42), FN64(-0x1.00000000001p+42), FN80(-0x1.00000000001p+42), FN80M(-0x1.00000000001p+42), FN128(-0x1.00000000001p+42)), .y = REAL(FN32(-0x1p+42), FN64(-0x1p+42), FN80(-0x1p+42), FN80M(-0x1p+42), FN128(-0x1p+42)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+42), FN64(0x1.ffffffffffcp+41), FN80(0x1.ffffffffffcp+41), FN80M(0x1.ffffffffffcp+41), FN128(0x1.ffffffffffcp+41)), .y = REAL(FN32(0x1p+42), FN64(0x1p+42), FN80(0x1p+42), FN80M(0x1p+42), FN128(0x1p+42)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+42), FN64(-0x1.ffffffffffcp+41), FN80(-0x1.ffffffffffcp+41), FN80M(-0x1.ffffffffffcp+41), FN128(-0x1.ffffffffffcp+41)), .y = REAL(FN32(-0x1p+42), FN64(-0x1p+42), FN80(-0x1p+42), FN80M(-0x1p+42), FN128(-0x1p+42)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+42), FN64(0x1.00000000002p+42), FN80(0x1.00000000002p+42), FN80M(0x1.00000000002p+42), FN128(0x1.00000000002p+42)), .y = REAL(FN32(0x1p+42), FN64(0x1.00000000004p+42), FN80(0x1.00000000004p+42), FN80M(0x1.00000000004p+42), FN128(0x1.00000000004p+42)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+42), FN64(-0x1.00000000002p+42), FN80(-0x1.00000000002p+42), FN80M(-0x1.00000000002p+42), FN128(-0x1.00000000002p+42)), .y = REAL(FN32(-0x1p+42), FN64(-0x1.00000000004p+42), FN80(-0x1.00000000004p+42), FN80M(-0x1.00000000004p+42), FN128(-0x1.00000000004p+42)) },
#endif
{ .x = REAL(FN32(0x1p+43), FN64(0x1.fffffffffffp+42), FN80(0x1.fffffffffffp+42), FN80M(0x1.fffffffffffp+42), FN128(0x1.fffffffffffp+42)), .y = REAL(FN32(0x1p+43), FN64(0x1p+43), FN80(0x1p+43), FN80M(0x1p+43), FN128(0x1p+43)) },
{ .x = REAL(FN32(-0x1p+43), FN64(-0x1.fffffffffffp+42), FN80(-0x1.fffffffffffp+42), FN80M(-0x1.fffffffffffp+42), FN128(-0x1.fffffffffffp+42)), .y = REAL(FN32(-0x1p+43), FN64(-0x1p+43), FN80(-0x1p+43), FN80M(-0x1p+43), FN128(-0x1p+43)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+43), FN64(0x1.000000000008p+43), FN80(0x1.000000000008p+43), FN80M(0x1.000000000008p+43), FN128(0x1.000000000008p+43)), .y = REAL(FN32(0x1p+43), FN64(0x1p+43), FN80(0x1p+43), FN80M(0x1p+43), FN128(0x1p+43)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+43), FN64(-0x1.000000000008p+43), FN80(-0x1.000000000008p+43), FN80M(-0x1.000000000008p+43), FN128(-0x1.000000000008p+43)), .y = REAL(FN32(-0x1p+43), FN64(-0x1p+43), FN80(-0x1p+43), FN80M(-0x1p+43), FN128(-0x1p+43)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+43), FN64(0x1.ffffffffffep+42), FN80(0x1.ffffffffffep+42), FN80M(0x1.ffffffffffep+42), FN128(0x1.ffffffffffep+42)), .y = REAL(FN32(0x1p+43), FN64(0x1p+43), FN80(0x1p+43), FN80M(0x1p+43), FN128(0x1p+43)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+43), FN64(-0x1.ffffffffffep+42), FN80(-0x1.ffffffffffep+42), FN80M(-0x1.ffffffffffep+42), FN128(-0x1.ffffffffffep+42)), .y = REAL(FN32(-0x1p+43), FN64(-0x1p+43), FN80(-0x1p+43), FN80M(-0x1p+43), FN128(-0x1p+43)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+43), FN64(0x1.00000000001p+43), FN80(0x1.00000000001p+43), FN80M(0x1.00000000001p+43), FN128(0x1.00000000001p+43)), .y = REAL(FN32(0x1p+43), FN64(0x1.00000000002p+43), FN80(0x1.00000000002p+43), FN80M(0x1.00000000002p+43), FN128(0x1.00000000002p+43)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+43), FN64(-0x1.00000000001p+43), FN80(-0x1.00000000001p+43), FN80M(-0x1.00000000001p+43), FN128(-0x1.00000000001p+43)), .y = REAL(FN32(-0x1p+43), FN64(-0x1.00000000002p+43), FN80(-0x1.00000000002p+43), FN80M(-0x1.00000000002p+43), FN128(-0x1.00000000002p+43)) },
#endif
{ .x = REAL(FN32(0x1p+44), FN64(0x1.fffffffffff8p+43), FN80(0x1.fffffffffff8p+43), FN80M(0x1.fffffffffff8p+43), FN128(0x1.fffffffffff8p+43)), .y = REAL(FN32(0x1p+44), FN64(0x1p+44), FN80(0x1p+44), FN80M(0x1p+44), FN128(0x1p+44)) },
{ .x = REAL(FN32(-0x1p+44), FN64(-0x1.fffffffffff8p+43), FN80(-0x1.fffffffffff8p+43), FN80M(-0x1.fffffffffff8p+43), FN128(-0x1.fffffffffff8p+43)), .y = REAL(FN32(-0x1p+44), FN64(-0x1p+44), FN80(-0x1p+44), FN80M(-0x1p+44), FN128(-0x1p+44)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+44), FN64(0x1.000000000004p+44), FN80(0x1.000000000004p+44), FN80M(0x1.000000000004p+44), FN128(0x1.000000000004p+44)), .y = REAL(FN32(0x1p+44), FN64(0x1p+44), FN80(0x1p+44), FN80M(0x1p+44), FN128(0x1p+44)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+44), FN64(-0x1.000000000004p+44), FN80(-0x1.000000000004p+44), FN80M(-0x1.000000000004p+44), FN128(-0x1.000000000004p+44)), .y = REAL(FN32(-0x1p+44), FN64(-0x1p+44), FN80(-0x1p+44), FN80M(-0x1p+44), FN128(-0x1p+44)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+44), FN64(0x1.fffffffffffp+43), FN80(0x1.fffffffffffp+43), FN80M(0x1.fffffffffffp+43), FN128(0x1.fffffffffffp+43)), .y = REAL(FN32(0x1p+44), FN64(0x1p+44), FN80(0x1p+44), FN80M(0x1p+44), FN128(0x1p+44)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+44), FN64(-0x1.fffffffffffp+43), FN80(-0x1.fffffffffffp+43), FN80M(-0x1.fffffffffffp+43), FN128(-0x1.fffffffffffp+43)), .y = REAL(FN32(-0x1p+44), FN64(-0x1p+44), FN80(-0x1p+44), FN80M(-0x1p+44), FN128(-0x1p+44)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+44), FN64(0x1.000000000008p+44), FN80(0x1.000000000008p+44), FN80M(0x1.000000000008p+44), FN128(0x1.000000000008p+44)), .y = REAL(FN32(0x1p+44), FN64(0x1.00000000001p+44), FN80(0x1.00000000001p+44), FN80M(0x1.00000000001p+44), FN128(0x1.00000000001p+44)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+44), FN64(-0x1.000000000008p+44), FN80(-0x1.000000000008p+44), FN80M(-0x1.000000000008p+44), FN128(-0x1.000000000008p+44)), .y = REAL(FN32(-0x1p+44), FN64(-0x1.00000000001p+44), FN80(-0x1.00000000001p+44), FN80M(-0x1.00000000001p+44), FN128(-0x1.00000000001p+44)) },
#endif
{ .x = REAL(FN32(0x1p+45), FN64(0x1.fffffffffffcp+44), FN80(0x1.fffffffffffcp+44), FN80M(0x1.fffffffffffcp+44), FN128(0x1.fffffffffffcp+44)), .y = REAL(FN32(0x1p+45), FN64(0x1p+45), FN80(0x1p+45), FN80M(0x1p+45), FN128(0x1p+45)) },
{ .x = REAL(FN32(-0x1p+45), FN64(-0x1.fffffffffffcp+44), FN80(-0x1.fffffffffffcp+44), FN80M(-0x1.fffffffffffcp+44), FN128(-0x1.fffffffffffcp+44)), .y = REAL(FN32(-0x1p+45), FN64(-0x1p+45), FN80(-0x1p+45), FN80M(-0x1p+45), FN128(-0x1p+45)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+45), FN64(0x1.000000000002p+45), FN80(0x1.000000000002p+45), FN80M(0x1.000000000002p+45), FN128(0x1.000000000002p+45)), .y = REAL(FN32(0x1p+45), FN64(0x1p+45), FN80(0x1p+45), FN80M(0x1p+45), FN128(0x1p+45)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+45), FN64(-0x1.000000000002p+45), FN80(-0x1.000000000002p+45), FN80M(-0x1.000000000002p+45), FN128(-0x1.000000000002p+45)), .y = REAL(FN32(-0x1p+45), FN64(-0x1p+45), FN80(-0x1p+45), FN80M(-0x1p+45), FN128(-0x1p+45)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+45), FN64(0x1.fffffffffff8p+44), FN80(0x1.fffffffffff8p+44), FN80M(0x1.fffffffffff8p+44), FN128(0x1.fffffffffff8p+44)), .y = REAL(FN32(0x1p+45), FN64(0x1p+45), FN80(0x1p+45), FN80M(0x1p+45), FN128(0x1p+45)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+45), FN64(-0x1.fffffffffff8p+44), FN80(-0x1.fffffffffff8p+44), FN80M(-0x1.fffffffffff8p+44), FN128(-0x1.fffffffffff8p+44)), .y = REAL(FN32(-0x1p+45), FN64(-0x1p+45), FN80(-0x1p+45), FN80M(-0x1p+45), FN128(-0x1p+45)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+45), FN64(0x1.000000000004p+45), FN80(0x1.000000000004p+45), FN80M(0x1.000000000004p+45), FN128(0x1.000000000004p+45)), .y = REAL(FN32(0x1p+45), FN64(0x1.000000000008p+45), FN80(0x1.000000000008p+45), FN80M(0x1.000000000008p+45), FN128(0x1.000000000008p+45)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+45), FN64(-0x1.000000000004p+45), FN80(-0x1.000000000004p+45), FN80M(-0x1.000000000004p+45), FN128(-0x1.000000000004p+45)), .y = REAL(FN32(-0x1p+45), FN64(-0x1.000000000008p+45), FN80(-0x1.000000000008p+45), FN80M(-0x1.000000000008p+45), FN128(-0x1.000000000008p+45)) },
#endif
{ .x = REAL(FN32(0x1p+46), FN64(0x1.fffffffffffep+45), FN80(0x1.fffffffffffep+45), FN80M(0x1.fffffffffffep+45), FN128(0x1.fffffffffffep+45)), .y = REAL(FN32(0x1p+46), FN64(0x1p+46), FN80(0x1p+46), FN80M(0x1p+46), FN128(0x1p+46)) },
{ .x = REAL(FN32(-0x1p+46), FN64(-0x1.fffffffffffep+45), FN80(-0x1.fffffffffffep+45), FN80M(-0x1.fffffffffffep+45), FN128(-0x1.fffffffffffep+45)), .y = REAL(FN32(-0x1p+46), FN64(-0x1p+46), FN80(-0x1p+46), FN80M(-0x1p+46), FN128(-0x1p+46)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+46), FN64(0x1.000000000001p+46), FN80(0x1.000000000001p+46), FN80M(0x1.000000000001p+46), FN128(0x1.000000000001p+46)), .y = REAL(FN32(0x1p+46), FN64(0x1p+46), FN80(0x1p+46), FN80M(0x1p+46), FN128(0x1p+46)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+46), FN64(-0x1.000000000001p+46), FN80(-0x1.000000000001p+46), FN80M(-0x1.000000000001p+46), FN128(-0x1.000000000001p+46)), .y = REAL(FN32(-0x1p+46), FN64(-0x1p+46), FN80(-0x1p+46), FN80M(-0x1p+46), FN128(-0x1p+46)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+46), FN64(0x1.fffffffffffcp+45), FN80(0x1.fffffffffffcp+45), FN80M(0x1.fffffffffffcp+45), FN128(0x1.fffffffffffcp+45)), .y = REAL(FN32(0x1p+46), FN64(0x1p+46), FN80(0x1p+46), FN80M(0x1p+46), FN128(0x1p+46)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+46), FN64(-0x1.fffffffffffcp+45), FN80(-0x1.fffffffffffcp+45), FN80M(-0x1.fffffffffffcp+45), FN128(-0x1.fffffffffffcp+45)), .y = REAL(FN32(-0x1p+46), FN64(-0x1p+46), FN80(-0x1p+46), FN80M(-0x1p+46), FN128(-0x1p+46)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+46), FN64(0x1.000000000002p+46), FN80(0x1.000000000002p+46), FN80M(0x1.000000000002p+46), FN128(0x1.000000000002p+46)), .y = REAL(FN32(0x1p+46), FN64(0x1.000000000004p+46), FN80(0x1.000000000004p+46), FN80M(0x1.000000000004p+46), FN128(0x1.000000000004p+46)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+46), FN64(-0x1.000000000002p+46), FN80(-0x1.000000000002p+46), FN80M(-0x1.000000000002p+46), FN128(-0x1.000000000002p+46)), .y = REAL(FN32(-0x1p+46), FN64(-0x1.000000000004p+46), FN80(-0x1.000000000004p+46), FN80M(-0x1.000000000004p+46), FN128(-0x1.000000000004p+46)) },
#endif
{ .x = REAL(FN32(0x1p+47), FN64(0x1.ffffffffffffp+46), FN80(0x1.ffffffffffffp+46), FN80M(0x1.ffffffffffffp+46), FN128(0x1.ffffffffffffp+46)), .y = REAL(FN32(0x1p+47), FN64(0x1p+47), FN80(0x1p+47), FN80M(0x1p+47), FN128(0x1p+47)) },
{ .x = REAL(FN32(-0x1p+47), FN64(-0x1.ffffffffffffp+46), FN80(-0x1.ffffffffffffp+46), FN80M(-0x1.ffffffffffffp+46), FN128(-0x1.ffffffffffffp+46)), .y = REAL(FN32(-0x1p+47), FN64(-0x1p+47), FN80(-0x1p+47), FN80M(-0x1p+47), FN128(-0x1p+47)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+47), FN64(0x1.0000000000008p+47), FN80(0x1.0000000000008p+47), FN80M(0x1.0000000000008p+47), FN128(0x1.0000000000008p+47)), .y = REAL(FN32(0x1p+47), FN64(0x1p+47), FN80(0x1p+47), FN80M(0x1p+47), FN128(0x1p+47)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+47), FN64(-0x1.0000000000008p+47), FN80(-0x1.0000000000008p+47), FN80M(-0x1.0000000000008p+47), FN128(-0x1.0000000000008p+47)), .y = REAL(FN32(-0x1p+47), FN64(-0x1p+47), FN80(-0x1p+47), FN80M(-0x1p+47), FN128(-0x1p+47)) },
#endif
#define TEST_VEC_PART 1
#include "test-vec-split.h"
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+47), FN64(0x1.fffffffffffep+46), FN80(0x1.fffffffffffep+46), FN80M(0x1.fffffffffffep+46), FN128(0x1.fffffffffffep+46)), .y = REAL(FN32(0x1p+47), FN64(0x1p+47), FN80(0x1p+47), FN80M(0x1p+47), FN128(0x1p+47)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+47), FN64(-0x1.fffffffffffep+46), FN80(-0x1.fffffffffffep+46), FN80M(-0x1.fffffffffffep+46), FN128(-0x1.fffffffffffep+46)), .y = REAL(FN32(-0x1p+47), FN64(-0x1p+47), FN80(-0x1p+47), FN80M(-0x1p+47), FN128(-0x1p+47)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+47), FN64(0x1.000000000001p+47), FN80(0x1.000000000001p+47), FN80M(0x1.000000000001p+47), FN128(0x1.000000000001p+47)), .y = REAL(FN32(0x1p+47), FN64(0x1.000000000002p+47), FN80(0x1.000000000002p+47), FN80M(0x1.000000000002p+47), FN128(0x1.000000000002p+47)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+47), FN64(-0x1.000000000001p+47), FN80(-0x1.000000000001p+47), FN80M(-0x1.000000000001p+47), FN128(-0x1.000000000001p+47)), .y = REAL(FN32(-0x1p+47), FN64(-0x1.000000000002p+47), FN80(-0x1.000000000002p+47), FN80M(-0x1.000000000002p+47), FN128(-0x1.000000000002p+47)) },
#endif
{ .x = REAL(FN32(0x1p+48), FN64(0x1.ffffffffffff8p+47), FN80(0x1.ffffffffffff8p+47), FN80M(0x1.ffffffffffff8p+47), FN128(0x1.ffffffffffff8p+47)), .y = REAL(FN32(0x1p+48), FN64(0x1p+48), FN80(0x1p+48), FN80M(0x1p+48), FN128(0x1p+48)) },
{ .x = REAL(FN32(-0x1p+48), FN64(-0x1.ffffffffffff8p+47), FN80(-0x1.ffffffffffff8p+47), FN80M(-0x1.ffffffffffff8p+47), FN128(-0x1.ffffffffffff8p+47)), .y = REAL(FN32(-0x1p+48), FN64(-0x1p+48), FN80(-0x1p+48), FN80M(-0x1p+48), FN128(-0x1p+48)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+48), FN64(0x1.0000000000004p+48), FN80(0x1.0000000000004p+48), FN80M(0x1.0000000000004p+48), FN128(0x1.0000000000004p+48)), .y = REAL(FN32(0x1p+48), FN64(0x1p+48), FN80(0x1p+48), FN80M(0x1p+48), FN128(0x1p+48)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+48), FN64(-0x1.0000000000004p+48), FN80(-0x1.0000000000004p+48), FN80M(-0x1.0000000000004p+48), FN128(-0x1.0000000000004p+48)), .y = REAL(FN32(-0x1p+48), FN64(-0x1p+48), FN80(-0x1p+48), FN80M(-0x1p+48), FN128(-0x1p+48)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+48), FN64(0x1.ffffffffffffp+47), FN80(0x1.ffffffffffffp+47), FN80M(0x1.ffffffffffffp+47), FN128(0x1.ffffffffffffp+47)), .y = REAL(FN32(0x1p+48), FN64(0x1p+48), FN80(0x1p+48), FN80M(0x1p+48), FN128(0x1p+48)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+48), FN64(-0x1.ffffffffffffp+47), FN80(-0x1.ffffffffffffp+47), FN80M(-0x1.ffffffffffffp+47), FN128(-0x1.ffffffffffffp+47)), .y = REAL(FN32(-0x1p+48), FN64(-0x1p+48), FN80(-0x1p+48), FN80M(-0x1p+48), FN128(-0x1p+48)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+48), FN64(0x1.0000000000008p+48), FN80(0x1.0000000000008p+48), FN80M(0x1.0000000000008p+48), FN128(0x1.0000000000008p+48)), .y = REAL(FN32(0x1p+48), FN64(0x1.000000000001p+48), FN80(0x1.000000000001p+48), FN80M(0x1.000000000001p+48), FN128(0x1.000000000001p+48)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+48), FN64(-0x1.0000000000008p+48), FN80(-0x1.0000000000008p+48), FN80M(-0x1.0000000000008p+48), FN128(-0x1.0000000000008p+48)), .y = REAL(FN32(-0x1p+48), FN64(-0x1.000000000001p+48), FN80(-0x1.000000000001p+48), FN80M(-0x1.000000000001p+48), FN128(-0x1.000000000001p+48)) },
#endif
{ .x = REAL(FN32(0x1p+49), FN64(0x1.ffffffffffffcp+48), FN80(0x1.ffffffffffffcp+48), FN80M(0x1.ffffffffffffcp+48), FN128(0x1.ffffffffffffcp+48)), .y = REAL(FN32(0x1p+49), FN64(0x1p+49), FN80(0x1p+49), FN80M(0x1p+49), FN128(0x1p+49)) },
{ .x = REAL(FN32(-0x1p+49), FN64(-0x1.ffffffffffffcp+48), FN80(-0x1.ffffffffffffcp+48), FN80M(-0x1.ffffffffffffcp+48), FN128(-0x1.ffffffffffffcp+48)), .y = REAL(FN32(-0x1p+49), FN64(-0x1p+49), FN80(-0x1p+49), FN80M(-0x1p+49), FN128(-0x1p+49)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+49), FN64(0x1.0000000000002p+49), FN80(0x1.0000000000002p+49), FN80M(0x1.0000000000002p+49), FN128(0x1.0000000000002p+49)), .y = REAL(FN32(0x1p+49), FN64(0x1p+49), FN80(0x1p+49), FN80M(0x1p+49), FN128(0x1p+49)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+49), FN64(-0x1.0000000000002p+49), FN80(-0x1.0000000000002p+49), FN80M(-0x1.0000000000002p+49), FN128(-0x1.0000000000002p+49)), .y = REAL(FN32(-0x1p+49), FN64(-0x1p+49), FN80(-0x1p+49), FN80M(-0x1p+49), FN128(-0x1p+49)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+49), FN64(0x1.ffffffffffff8p+48), FN80(0x1.ffffffffffff8p+48), FN80M(0x1.ffffffffffff8p+48), FN128(0x1.ffffffffffff8p+48)), .y = REAL(FN32(0x1p+49), FN64(0x1p+49), FN80(0x1p+49), FN80M(0x1p+49), FN128(0x1p+49)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+49), FN64(-0x1.ffffffffffff8p+48), FN80(-0x1.ffffffffffff8p+48), FN80M(-0x1.ffffffffffff8p+48), FN128(-0x1.ffffffffffff8p+48)), .y = REAL(FN32(-0x1p+49), FN64(-0x1p+49), FN80(-0x1p+49), FN80M(-0x1p+49), FN128(-0x1p+49)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+49), FN64(0x1.0000000000004p+49), FN80(0x1.0000000000004p+49), FN80M(0x1.0000000000004p+49), FN128(0x1.0000000000004p+49)), .y = REAL(FN32(0x1p+49), FN64(0x1.0000000000008p+49), FN80(0x1.0000000000008p+49), FN80M(0x1.0000000000008p+49), FN128(0x1.0000000000008p+49)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+49), FN64(-0x1.0000000000004p+49), FN80(-0x1.0000000000004p+49), FN80M(-0x1.0000000000004p+49), FN128(-0x1.0000000000004p+49)), .y = REAL(FN32(-0x1p+49), FN64(-0x1.0000000000008p+49), FN80(-0x1.0000000000008p+49), FN80M(-0x1.0000000000008p+49), FN128(-0x1.0000000000008p+49)) },
#endif
{ .x = REAL(FN32(0x1p+50), FN64(0x1.ffffffffffffep+49), FN80(0x1.ffffffffffffep+49), FN80M(0x1.ffffffffffffep+49), FN128(0x1.ffffffffffffep+49)), .y = REAL(FN32(0x1p+50), FN64(0x1p+50), FN80(0x1p+50), FN80M(0x1p+50), FN128(0x1p+50)) },
{ .x = REAL(FN32(-0x1p+50), FN64(-0x1.ffffffffffffep+49), FN80(-0x1.ffffffffffffep+49), FN80M(-0x1.ffffffffffffep+49), FN128(-0x1.ffffffffffffep+49)), .y = REAL(FN32(-0x1p+50), FN64(-0x1p+50), FN80(-0x1p+50), FN80M(-0x1p+50), FN128(-0x1p+50)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+50), FN64(0x1.0000000000001p+50), FN80(0x1.0000000000001p+50), FN80M(0x1.0000000000001p+50), FN128(0x1.0000000000001p+50)), .y = REAL(FN32(0x1p+50), FN64(0x1p+50), FN80(0x1p+50), FN80M(0x1p+50), FN128(0x1p+50)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+50), FN64(-0x1.0000000000001p+50), FN80(-0x1.0000000000001p+50), FN80M(-0x1.0000000000001p+50), FN128(-0x1.0000000000001p+50)), .y = REAL(FN32(-0x1p+50), FN64(-0x1p+50), FN80(-0x1p+50), FN80M(-0x1p+50), FN128(-0x1p+50)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+50), FN64(0x1.ffffffffffffcp+49), FN80(0x1.ffffffffffffcp+49), FN80M(0x1.ffffffffffffcp+49), FN128(0x1.ffffffffffffcp+49)), .y = REAL(FN32(0x1p+50), FN64(0x1p+50), FN80(0x1p+50), FN80M(0x1p+50), FN128(0x1p+50)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+50), FN64(-0x1.ffffffffffffcp+49), FN80(-0x1.ffffffffffffcp+49), FN80M(-0x1.ffffffffffffcp+49), FN128(-0x1.ffffffffffffcp+49)), .y = REAL(FN32(-0x1p+50), FN64(-0x1p+50), FN80(-0x1p+50), FN80M(-0x1p+50), FN128(-0x1p+50)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+50), FN64(0x1.0000000000002p+50), FN80(0x1.0000000000002p+50), FN80M(0x1.0000000000002p+50), FN128(0x1.0000000000002p+50)), .y = REAL(FN32(0x1p+50), FN64(0x1.0000000000004p+50), FN80(0x1.0000000000004p+50), FN80M(0x1.0000000000004p+50), FN128(0x1.0000000000004p+50)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+50), FN64(-0x1.0000000000002p+50), FN80(-0x1.0000000000002p+50), FN80M(-0x1.0000000000002p+50), FN128(-0x1.0000000000002p+50)), .y = REAL(FN32(-0x1p+50), FN64(-0x1.0000000000004p+50), FN80(-0x1.0000000000004p+50), FN80M(-0x1.0000000000004p+50), FN128(-0x1.0000000000004p+50)) },
#endif
{ .x = REAL(FN32(0x1p+51), FN64(0x1.fffffffffffffp+50), FN80(0x1.fffffffffffffp+50), FN80M(0x1.fffffffffffffp+50), FN128(0x1.fffffffffffffp+50)), .y = REAL(FN32(0x1p+51), FN64(0x1p+51), FN80(0x1p+51), FN80M(0x1p+51), FN128(0x1p+51)) },
{ .x = REAL(FN32(-0x1p+51), FN64(-0x1.fffffffffffffp+50), FN80(-0x1.fffffffffffffp+50), FN80M(-0x1.fffffffffffffp+50), FN128(-0x1.fffffffffffffp+50)), .y = REAL(FN32(-0x1p+51), FN64(-0x1p+51), FN80(-0x1p+51), FN80M(-0x1p+51), FN128(-0x1p+51)) },
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+51), FN64(0x1p+51), FN80(0x1.00000000000008p+51), FN80M(0x1.00000000000008p+51), FN128(0x1.00000000000008p+51)), .y = REAL(FN32(0x1p+51), FN64(0x1p+51), FN80(0x1p+51), FN80M(0x1p+51), FN128(0x1p+51)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+51), FN64(-0x1p+51), FN80(-0x1.00000000000008p+51), FN80M(-0x1.00000000000008p+51), FN128(-0x1.00000000000008p+51)), .y = REAL(FN32(-0x1p+51), FN64(-0x1p+51), FN80(-0x1p+51), FN80M(-0x1p+51), FN128(-0x1p+51)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+51), FN64(0x1.ffffffffffffep+50), FN80(0x1.ffffffffffffep+50), FN80M(0x1.ffffffffffffep+50), FN128(0x1.ffffffffffffep+50)), .y = REAL(FN32(0x1p+51), FN64(0x1p+51), FN80(0x1p+51), FN80M(0x1p+51), FN128(0x1p+51)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+51), FN64(-0x1.ffffffffffffep+50), FN80(-0x1.ffffffffffffep+50), FN80M(-0x1.ffffffffffffep+50), FN128(-0x1.ffffffffffffep+50)), .y = REAL(FN32(-0x1p+51), FN64(-0x1p+51), FN80(-0x1p+51), FN80M(-0x1p+51), FN128(-0x1p+51)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+51), FN64(0x1.0000000000001p+51), FN80(0x1.0000000000001p+51), FN80M(0x1.0000000000001p+51), FN128(0x1.0000000000001p+51)), .y = REAL(FN32(0x1p+51), FN64(0x1.0000000000002p+51), FN80(0x1.0000000000002p+51), FN80M(0x1.0000000000002p+51), FN128(0x1.0000000000002p+51)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+51), FN64(-0x1.0000000000001p+51), FN80(-0x1.0000000000001p+51), FN80M(-0x1.0000000000001p+51), FN128(-0x1.0000000000001p+51)), .y = REAL(FN32(-0x1p+51), FN64(-0x1.0000000000002p+51), FN80(-0x1.0000000000002p+51), FN80M(-0x1.0000000000002p+51), FN128(-0x1.0000000000002p+51)) },
#endif
{ .x = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1.fffffffffffff8p+51), FN80M(0x1.fffffffffffff8p+51), FN128(0x1.fffffffffffff8p+51)), .y = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1p+52), FN80M(0x1p+52), FN128(0x1p+52)) },
{ .x = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1.fffffffffffff8p+51), FN80M(-0x1.fffffffffffff8p+51), FN128(-0x1.fffffffffffff8p+51)), .y = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1p+52), FN80M(-0x1p+52), FN128(-0x1p+52)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1.00000000000004p+52), FN80M(0x1.00000000000004p+52), FN128(0x1.00000000000004p+52)), .y = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1p+52), FN80M(0x1p+52), FN128(0x1p+52)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1.00000000000004p+52), FN80M(-0x1.00000000000004p+52), FN128(-0x1.00000000000004p+52)), .y = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1p+52), FN80M(-0x1p+52), FN128(-0x1p+52)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+52), FN64(0x1.fffffffffffffp+51), FN80(0x1.fffffffffffffp+51), FN80M(0x1.fffffffffffffp+51), FN128(0x1.fffffffffffffp+51)), .y = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1p+52), FN80M(0x1p+52), FN128(0x1p+52)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+52), FN64(-0x1.fffffffffffffp+51), FN80(-0x1.fffffffffffffp+51), FN80M(-0x1.fffffffffffffp+51), FN128(-0x1.fffffffffffffp+51)), .y = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1p+52), FN80M(-0x1p+52), FN128(-0x1p+52)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1.00000000000008p+52), FN80M(0x1.00000000000008p+52), FN128(0x1.00000000000008p+52)), .y = REAL(FN32(0x1p+52), FN64(0x1p+52), FN80(0x1.0000000000001p+52), FN80M(0x1.0000000000001p+52), FN128(0x1.0000000000001p+52)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1.00000000000008p+52), FN80M(-0x1.00000000000008p+52), FN128(-0x1.00000000000008p+52)), .y = REAL(FN32(-0x1p+52), FN64(-0x1p+52), FN80(-0x1.0000000000001p+52), FN80M(-0x1.0000000000001p+52), FN128(-0x1.0000000000001p+52)) },
#endif
{ .x = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1.fffffffffffffcp+52), FN80M(0x1.fffffffffffffcp+52), FN128(0x1.fffffffffffffcp+52)), .y = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1p+53), FN80M(0x1p+53), FN128(0x1p+53)) },
{ .x = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1.fffffffffffffcp+52), FN80M(-0x1.fffffffffffffcp+52), FN128(-0x1.fffffffffffffcp+52)), .y = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1p+53), FN80M(-0x1p+53), FN128(-0x1p+53)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1.00000000000002p+53), FN80M(0x1.00000000000002p+53), FN128(0x1.00000000000002p+53)), .y = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1p+53), FN80M(0x1p+53), FN128(0x1p+53)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1.00000000000002p+53), FN80M(-0x1.00000000000002p+53), FN128(-0x1.00000000000002p+53)), .y = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1p+53), FN80M(-0x1p+53), FN128(-0x1p+53)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1.fffffffffffff8p+52), FN80M(0x1.fffffffffffff8p+52), FN128(0x1.fffffffffffff8p+52)), .y = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1p+53), FN80M(0x1p+53), FN128(0x1p+53)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1.fffffffffffff8p+52), FN80M(-0x1.fffffffffffff8p+52), FN128(-0x1.fffffffffffff8p+52)), .y = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1p+53), FN80M(-0x1p+53), FN128(-0x1p+53)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1.00000000000004p+53), FN80M(0x1.00000000000004p+53), FN128(0x1.00000000000004p+53)), .y = REAL(FN32(0x1p+53), FN64(0x1p+53), FN80(0x1.00000000000008p+53), FN80M(0x1.00000000000008p+53), FN128(0x1.00000000000008p+53)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1.00000000000004p+53), FN80M(-0x1.00000000000004p+53), FN128(-0x1.00000000000004p+53)), .y = REAL(FN32(-0x1p+53), FN64(-0x1p+53), FN80(-0x1.00000000000008p+53), FN80M(-0x1.00000000000008p+53), FN128(-0x1.00000000000008p+53)) },
#endif
{ .x = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1.fffffffffffffep+53), FN80M(0x1.fffffffffffffep+53), FN128(0x1.fffffffffffffep+53)), .y = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1p+54), FN80M(0x1p+54), FN128(0x1p+54)) },
{ .x = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1.fffffffffffffep+53), FN80M(-0x1.fffffffffffffep+53), FN128(-0x1.fffffffffffffep+53)), .y = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1p+54), FN80M(-0x1p+54), FN128(-0x1p+54)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1.00000000000001p+54), FN80M(0x1.00000000000001p+54), FN128(0x1.00000000000001p+54)), .y = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1p+54), FN80M(0x1p+54), FN128(0x1p+54)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1.00000000000001p+54), FN80M(-0x1.00000000000001p+54), FN128(-0x1.00000000000001p+54)), .y = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1p+54), FN80M(-0x1p+54), FN128(-0x1p+54)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1.fffffffffffffcp+53), FN80M(0x1.fffffffffffffcp+53), FN128(0x1.fffffffffffffcp+53)), .y = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1p+54), FN80M(0x1p+54), FN128(0x1p+54)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1.fffffffffffffcp+53), FN80M(-0x1.fffffffffffffcp+53), FN128(-0x1.fffffffffffffcp+53)), .y = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1p+54), FN80M(-0x1p+54), FN128(-0x1p+54)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1.00000000000002p+54), FN80M(0x1.00000000000002p+54), FN128(0x1.00000000000002p+54)), .y = REAL(FN32(0x1p+54), FN64(0x1p+54), FN80(0x1.00000000000004p+54), FN80M(0x1.00000000000004p+54), FN128(0x1.00000000000004p+54)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1.00000000000002p+54), FN80M(-0x1.00000000000002p+54), FN128(-0x1.00000000000002p+54)), .y = REAL(FN32(-0x1p+54), FN64(-0x1p+54), FN80(-0x1.00000000000004p+54), FN80M(-0x1.00000000000004p+54), FN128(-0x1.00000000000004p+54)) },
#endif
{ .x = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1.ffffffffffffffp+54), FN80M(0x1.ffffffffffffffp+54), FN128(0x1.ffffffffffffffp+54)), .y = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1p+55), FN80M(0x1p+55), FN128(0x1p+55)) },
{ .x = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1.ffffffffffffffp+54), FN80M(-0x1.ffffffffffffffp+54), FN128(-0x1.ffffffffffffffp+54)), .y = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1p+55), FN80M(-0x1p+55), FN128(-0x1p+55)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1.000000000000008p+55), FN80M(0x1.000000000000008p+55), FN128(0x1.000000000000008p+55)), .y = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1p+55), FN80M(0x1p+55), FN128(0x1p+55)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1.000000000000008p+55), FN80M(-0x1.000000000000008p+55), FN128(-0x1.000000000000008p+55)), .y = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1p+55), FN80M(-0x1p+55), FN128(-0x1p+55)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1.fffffffffffffep+54), FN80M(0x1.fffffffffffffep+54), FN128(0x1.fffffffffffffep+54)), .y = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1p+55), FN80M(0x1p+55), FN128(0x1p+55)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1.fffffffffffffep+54), FN80M(-0x1.fffffffffffffep+54), FN128(-0x1.fffffffffffffep+54)), .y = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1p+55), FN80M(-0x1p+55), FN128(-0x1p+55)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1.00000000000001p+55), FN80M(0x1.00000000000001p+55), FN128(0x1.00000000000001p+55)), .y = REAL(FN32(0x1p+55), FN64(0x1p+55), FN80(0x1.00000000000002p+55), FN80M(0x1.00000000000002p+55), FN128(0x1.00000000000002p+55)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1.00000000000001p+55), FN80M(-0x1.00000000000001p+55), FN128(-0x1.00000000000001p+55)), .y = REAL(FN32(-0x1p+55), FN64(-0x1p+55), FN80(-0x1.00000000000002p+55), FN80M(-0x1.00000000000002p+55), FN128(-0x1.00000000000002p+55)) },
#endif
{ .x = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1.ffffffffffffff8p+55), FN80M(0x1.ffffffffffffff8p+55), FN128(0x1.ffffffffffffff8p+55)), .y = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1p+56), FN80M(0x1p+56), FN128(0x1p+56)) },
{ .x = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1.ffffffffffffff8p+55), FN80M(-0x1.ffffffffffffff8p+55), FN128(-0x1.ffffffffffffff8p+55)), .y = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1p+56), FN80M(-0x1p+56), FN128(-0x1p+56)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1.000000000000004p+56), FN80M(0x1.000000000000004p+56), FN128(0x1.000000000000004p+56)), .y = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1p+56), FN80M(0x1p+56), FN128(0x1p+56)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1.000000000000004p+56), FN80M(-0x1.000000000000004p+56), FN128(-0x1.000000000000004p+56)), .y = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1p+56), FN80M(-0x1p+56), FN128(-0x1p+56)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1.ffffffffffffffp+55), FN80M(0x1.ffffffffffffffp+55), FN128(0x1.ffffffffffffffp+55)), .y = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1p+56), FN80M(0x1p+56), FN128(0x1p+56)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1.ffffffffffffffp+55), FN80M(-0x1.ffffffffffffffp+55), FN128(-0x1.ffffffffffffffp+55)), .y = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1p+56), FN80M(-0x1p+56), FN128(-0x1p+56)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1.000000000000008p+56), FN80M(0x1.000000000000008p+56), FN128(0x1.000000000000008p+56)), .y = REAL(FN32(0x1p+56), FN64(0x1p+56), FN80(0x1.00000000000001p+56), FN80M(0x1.00000000000001p+56), FN128(0x1.00000000000001p+56)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1.000000000000008p+56), FN80M(-0x1.000000000000008p+56), FN128(-0x1.000000000000008p+56)), .y = REAL(FN32(-0x1p+56), FN64(-0x1p+56), FN80(-0x1.00000000000001p+56), FN80M(-0x1.00000000000001p+56), FN128(-0x1.00000000000001p+56)) },
#endif
{ .x = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1.ffffffffffffffcp+56), FN80M(0x1.ffffffffffffffcp+56), FN128(0x1.ffffffffffffffcp+56)), .y = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1p+57), FN80M(0x1p+57), FN128(0x1p+57)) },
{ .x = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1.ffffffffffffffcp+56), FN80M(-0x1.ffffffffffffffcp+56), FN128(-0x1.ffffffffffffffcp+56)), .y = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1p+57), FN80M(-0x1p+57), FN128(-0x1p+57)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1.000000000000002p+57), FN80M(0x1.000000000000002p+57), FN128(0x1.000000000000002p+57)), .y = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1p+57), FN80M(0x1p+57), FN128(0x1p+57)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1.000000000000002p+57), FN80M(-0x1.000000000000002p+57), FN128(-0x1.000000000000002p+57)), .y = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1p+57), FN80M(-0x1p+57), FN128(-0x1p+57)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1.ffffffffffffff8p+56), FN80M(0x1.ffffffffffffff8p+56), FN128(0x1.ffffffffffffff8p+56)), .y = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1p+57), FN80M(0x1p+57), FN128(0x1p+57)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1.ffffffffffffff8p+56), FN80M(-0x1.ffffffffffffff8p+56), FN128(-0x1.ffffffffffffff8p+56)), .y = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1p+57), FN80M(-0x1p+57), FN128(-0x1p+57)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1.000000000000004p+57), FN80M(0x1.000000000000004p+57), FN128(0x1.000000000000004p+57)), .y = REAL(FN32(0x1p+57), FN64(0x1p+57), FN80(0x1.000000000000008p+57), FN80M(0x1.000000000000008p+57), FN128(0x1.000000000000008p+57)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1.000000000000004p+57), FN80M(-0x1.000000000000004p+57), FN128(-0x1.000000000000004p+57)), .y = REAL(FN32(-0x1p+57), FN64(-0x1p+57), FN80(-0x1.000000000000008p+57), FN80M(-0x1.000000000000008p+57), FN128(-0x1.000000000000008p+57)) },
#endif
{ .x = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1.ffffffffffffffep+57), FN80M(0x1.ffffffffffffffep+57), FN128(0x1.ffffffffffffffep+57)), .y = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1p+58), FN80M(0x1p+58), FN128(0x1p+58)) },
{ .x = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1.ffffffffffffffep+57), FN80M(-0x1.ffffffffffffffep+57), FN128(-0x1.ffffffffffffffep+57)), .y = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1p+58), FN80M(-0x1p+58), FN128(-0x1p+58)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1.000000000000001p+58), FN80M(0x1.000000000000001p+58), FN128(0x1.000000000000001p+58)), .y = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1p+58), FN80M(0x1p+58), FN128(0x1p+58)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1.000000000000001p+58), FN80M(-0x1.000000000000001p+58), FN128(-0x1.000000000000001p+58)), .y = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1p+58), FN80M(-0x1p+58), FN128(-0x1p+58)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1.ffffffffffffffcp+57), FN80M(0x1.ffffffffffffffcp+57), FN128(0x1.ffffffffffffffcp+57)), .y = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1p+58), FN80M(0x1p+58), FN128(0x1p+58)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1.ffffffffffffffcp+57), FN80M(-0x1.ffffffffffffffcp+57), FN128(-0x1.ffffffffffffffcp+57)), .y = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1p+58), FN80M(-0x1p+58), FN128(-0x1p+58)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1.000000000000002p+58), FN80M(0x1.000000000000002p+58), FN128(0x1.000000000000002p+58)), .y = REAL(FN32(0x1p+58), FN64(0x1p+58), FN80(0x1.000000000000004p+58), FN80M(0x1.000000000000004p+58), FN128(0x1.000000000000004p+58)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1.000000000000002p+58), FN80M(-0x1.000000000000002p+58), FN128(-0x1.000000000000002p+58)), .y = REAL(FN32(-0x1p+58), FN64(-0x1p+58), FN80(-0x1.000000000000004p+58), FN80M(-0x1.000000000000004p+58), FN128(-0x1.000000000000004p+58)) },
#endif
{ .x = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1.fffffffffffffffp+58), FN80M(0x1.fffffffffffffffp+58), FN128(0x1.fffffffffffffffp+58)), .y = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1p+59), FN80M(0x1p+59), FN128(0x1p+59)) },
{ .x = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1.fffffffffffffffp+58), FN80M(-0x1.fffffffffffffffp+58), FN128(-0x1.fffffffffffffffp+58)), .y = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1p+59), FN80M(-0x1p+59), FN128(-0x1p+59)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1.0000000000000008p+59), FN80M(0x1.0000000000000008p+59), FN128(0x1.0000000000000008p+59)), .y = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1p+59), FN80M(0x1p+59), FN128(0x1p+59)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1.0000000000000008p+59), FN80M(-0x1.0000000000000008p+59), FN128(-0x1.0000000000000008p+59)), .y = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1p+59), FN80M(-0x1p+59), FN128(-0x1p+59)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1.ffffffffffffffep+58), FN80M(0x1.ffffffffffffffep+58), FN128(0x1.ffffffffffffffep+58)), .y = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1p+59), FN80M(0x1p+59), FN128(0x1p+59)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1.ffffffffffffffep+58), FN80M(-0x1.ffffffffffffffep+58), FN128(-0x1.ffffffffffffffep+58)), .y = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1p+59), FN80M(-0x1p+59), FN128(-0x1p+59)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1.000000000000001p+59), FN80M(0x1.000000000000001p+59), FN128(0x1.000000000000001p+59)), .y = REAL(FN32(0x1p+59), FN64(0x1p+59), FN80(0x1.000000000000002p+59), FN80M(0x1.000000000000002p+59), FN128(0x1.000000000000002p+59)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1.000000000000001p+59), FN80M(-0x1.000000000000001p+59), FN128(-0x1.000000000000001p+59)), .y = REAL(FN32(-0x1p+59), FN64(-0x1p+59), FN80(-0x1.000000000000002p+59), FN80M(-0x1.000000000000002p+59), FN128(-0x1.000000000000002p+59)) },
#endif
{ .x = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1.fffffffffffffff8p+59), FN80M(0x1.fffffffffffffff8p+59), FN128(0x1.fffffffffffffff8p+59)), .y = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1p+60), FN80M(0x1p+60), FN128(0x1p+60)) },
{ .x = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1.fffffffffffffff8p+59), FN80M(-0x1.fffffffffffffff8p+59), FN128(-0x1.fffffffffffffff8p+59)), .y = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1p+60), FN80M(-0x1p+60), FN128(-0x1p+60)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1.0000000000000004p+60), FN80M(0x1.0000000000000004p+60), FN128(0x1.0000000000000004p+60)), .y = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1p+60), FN80M(0x1p+60), FN128(0x1p+60)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1.0000000000000004p+60), FN80M(-0x1.0000000000000004p+60), FN128(-0x1.0000000000000004p+60)), .y = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1p+60), FN80M(-0x1p+60), FN128(-0x1p+60)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1.fffffffffffffffp+59), FN80M(0x1.fffffffffffffffp+59), FN128(0x1.fffffffffffffffp+59)), .y = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1p+60), FN80M(0x1p+60), FN128(0x1p+60)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1.fffffffffffffffp+59), FN80M(-0x1.fffffffffffffffp+59), FN128(-0x1.fffffffffffffffp+59)), .y = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1p+60), FN80M(-0x1p+60), FN128(-0x1p+60)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1.0000000000000008p+60), FN80M(0x1.0000000000000008p+60), FN128(0x1.0000000000000008p+60)), .y = REAL(FN32(0x1p+60), FN64(0x1p+60), FN80(0x1.000000000000001p+60), FN80M(0x1.000000000000001p+60), FN128(0x1.000000000000001p+60)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1.0000000000000008p+60), FN80M(-0x1.0000000000000008p+60), FN128(-0x1.0000000000000008p+60)), .y = REAL(FN32(-0x1p+60), FN64(-0x1p+60), FN80(-0x1.000000000000001p+60), FN80M(-0x1.000000000000001p+60), FN128(-0x1.000000000000001p+60)) },
#endif
{ .x = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1.fffffffffffffffcp+60), FN80M(0x1.fffffffffffffffcp+60), FN128(0x1.fffffffffffffffcp+60)), .y = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1p+61), FN80M(0x1p+61), FN128(0x1p+61)) },
{ .x = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1.fffffffffffffffcp+60), FN80M(-0x1.fffffffffffffffcp+60), FN128(-0x1.fffffffffffffffcp+60)), .y = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1p+61), FN80M(-0x1p+61), FN128(-0x1p+61)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1.0000000000000002p+61), FN80M(0x1.0000000000000002p+61), FN128(0x1.0000000000000002p+61)), .y = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1p+61), FN80M(0x1p+61), FN128(0x1p+61)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1.0000000000000002p+61), FN80M(-0x1.0000000000000002p+61), FN128(-0x1.0000000000000002p+61)), .y = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1p+61), FN80M(-0x1p+61), FN128(-0x1p+61)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1.fffffffffffffff8p+60), FN80M(0x1.fffffffffffffff8p+60), FN128(0x1.fffffffffffffff8p+60)), .y = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1p+61), FN80M(0x1p+61), FN128(0x1p+61)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1.fffffffffffffff8p+60), FN80M(-0x1.fffffffffffffff8p+60), FN128(-0x1.fffffffffffffff8p+60)), .y = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1p+61), FN80M(-0x1p+61), FN128(-0x1p+61)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1.0000000000000004p+61), FN80M(0x1.0000000000000004p+61), FN128(0x1.0000000000000004p+61)), .y = REAL(FN32(0x1p+61), FN64(0x1p+61), FN80(0x1.0000000000000008p+61), FN80M(0x1.0000000000000008p+61), FN128(0x1.0000000000000008p+61)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1.0000000000000004p+61), FN80M(-0x1.0000000000000004p+61), FN128(-0x1.0000000000000004p+61)), .y = REAL(FN32(-0x1p+61), FN64(-0x1p+61), FN80(-0x1.0000000000000008p+61), FN80M(-0x1.0000000000000008p+61), FN128(-0x1.0000000000000008p+61)) },
#endif
{ .x = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1.fffffffffffffffep+61), FN80M(0x1.fffffffffffffffep+61), FN128(0x1.fffffffffffffffep+61)), .y = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1p+62), FN80M(0x1p+62), FN128(0x1p+62)) },
{ .x = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1.fffffffffffffffep+61), FN80M(-0x1.fffffffffffffffep+61), FN128(-0x1.fffffffffffffffep+61)), .y = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1p+62), FN80M(-0x1p+62), FN128(-0x1p+62)) },
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1p+62), FN80M(0x1p+62), FN128(0x1.0000000000000001p+62)), .y = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1p+62), FN80M(0x1p+62), FN128(0x1p+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1p+62), FN80M(-0x1p+62), FN128(-0x1.0000000000000001p+62)), .y = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1p+62), FN80M(-0x1p+62), FN128(-0x1p+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1.fffffffffffffffcp+61), FN80M(0x1.fffffffffffffffcp+61), FN128(0x1.fffffffffffffffcp+61)), .y = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1p+62), FN80M(0x1p+62), FN128(0x1p+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1.fffffffffffffffcp+61), FN80M(-0x1.fffffffffffffffcp+61), FN128(-0x1.fffffffffffffffcp+61)), .y = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1p+62), FN80M(-0x1p+62), FN128(-0x1p+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1.0000000000000002p+62), FN80M(0x1.0000000000000002p+62), FN128(0x1.0000000000000002p+62)), .y = REAL(FN32(0x1p+62), FN64(0x1p+62), FN80(0x1.0000000000000004p+62), FN80M(0x1.0000000000000004p+62), FN128(0x1.0000000000000004p+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1.0000000000000002p+62), FN80M(-0x1.0000000000000002p+62), FN128(-0x1.0000000000000002p+62)), .y = REAL(FN32(-0x1p+62), FN64(-0x1p+62), FN80(-0x1.0000000000000004p+62), FN80M(-0x1.0000000000000004p+62), FN128(-0x1.0000000000000004p+62)) },
#endif
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.ffffffffffffffffp+62)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.ffffffffffffffffp+62)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.00000000000000008p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.00000000000000008p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffep+62), FN80M(0x1.fffffffffffffffep+62), FN128(0x1.fffffffffffffffep+62)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.fffffffffffffffep+62), FN80M(-0x1.fffffffffffffffep+62), FN128(-0x1.fffffffffffffffep+62)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.0000000000000001p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.0000000000000002p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.0000000000000001p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.0000000000000002p+63)) },
#endif
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.ffffffffffffffff8p+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.ffffffffffffffff8p+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.00000000000000004p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.00000000000000004p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.ffffffffffffffffp+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.ffffffffffffffffp+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.00000000000000008p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.0000000000000001p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.00000000000000008p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.0000000000000001p+64)) },
#endif
{ .x = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1.ffffffffffffffffcp+64)), .y = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1p+65)) },
{ .x = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1.ffffffffffffffffcp+64)), .y = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1p+65)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1.00000000000000002p+65)), .y = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1p+65)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1.00000000000000002p+65)), .y = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1p+65)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1.ffffffffffffffff8p+64)), .y = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1p+65)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1.ffffffffffffffff8p+64)), .y = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1p+65)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1.00000000000000004p+65)), .y = REAL(FN32(0x1p+65), FN64(0x1p+65), FN80(0x1p+65), FN80M(0x1p+65), FN128(0x1.00000000000000008p+65)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1.00000000000000004p+65)), .y = REAL(FN32(-0x1p+65), FN64(-0x1p+65), FN80(-0x1p+65), FN80M(-0x1p+65), FN128(-0x1.00000000000000008p+65)) },
#endif
{ .x = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1.ffffffffffffffffep+65)), .y = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1p+66)) },
{ .x = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1.ffffffffffffffffep+65)), .y = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1p+66)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1.00000000000000001p+66)), .y = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1p+66)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1.00000000000000001p+66)), .y = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1p+66)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1.ffffffffffffffffcp+65)), .y = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1p+66)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1.ffffffffffffffffcp+65)), .y = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1p+66)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1.00000000000000002p+66)), .y = REAL(FN32(0x1p+66), FN64(0x1p+66), FN80(0x1p+66), FN80M(0x1p+66), FN128(0x1.00000000000000004p+66)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1.00000000000000002p+66)), .y = REAL(FN32(-0x1p+66), FN64(-0x1p+66), FN80(-0x1p+66), FN80M(-0x1p+66), FN128(-0x1.00000000000000004p+66)) },
#endif
{ .x = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1.fffffffffffffffffp+66)), .y = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1p+67)) },
{ .x = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1.fffffffffffffffffp+66)), .y = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1p+67)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1.000000000000000008p+67)), .y = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1p+67)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1.000000000000000008p+67)), .y = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1p+67)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1.ffffffffffffffffep+66)), .y = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1p+67)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1.ffffffffffffffffep+66)), .y = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1p+67)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1.00000000000000001p+67)), .y = REAL(FN32(0x1p+67), FN64(0x1p+67), FN80(0x1p+67), FN80M(0x1p+67), FN128(0x1.00000000000000002p+67)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1.00000000000000001p+67)), .y = REAL(FN32(-0x1p+67), FN64(-0x1p+67), FN80(-0x1p+67), FN80M(-0x1p+67), FN128(-0x1.00000000000000002p+67)) },
#endif
{ .x = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1.fffffffffffffffff8p+67)), .y = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1p+68)) },
{ .x = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1.fffffffffffffffff8p+67)), .y = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1p+68)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1.000000000000000004p+68)), .y = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1p+68)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1.000000000000000004p+68)), .y = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1p+68)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1.fffffffffffffffffp+67)), .y = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1p+68)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1.fffffffffffffffffp+67)), .y = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1p+68)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1.000000000000000008p+68)), .y = REAL(FN32(0x1p+68), FN64(0x1p+68), FN80(0x1p+68), FN80M(0x1p+68), FN128(0x1.00000000000000001p+68)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1.000000000000000008p+68)), .y = REAL(FN32(-0x1p+68), FN64(-0x1p+68), FN80(-0x1p+68), FN80M(-0x1p+68), FN128(-0x1.00000000000000001p+68)) },
#endif
{ .x = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1.fffffffffffffffffcp+68)), .y = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1p+69)) },
{ .x = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1.fffffffffffffffffcp+68)), .y = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1p+69)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1.000000000000000002p+69)), .y = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1p+69)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1.000000000000000002p+69)), .y = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1p+69)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1.fffffffffffffffff8p+68)), .y = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1p+69)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1.fffffffffffffffff8p+68)), .y = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1p+69)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1.000000000000000004p+69)), .y = REAL(FN32(0x1p+69), FN64(0x1p+69), FN80(0x1p+69), FN80M(0x1p+69), FN128(0x1.000000000000000008p+69)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1.000000000000000004p+69)), .y = REAL(FN32(-0x1p+69), FN64(-0x1p+69), FN80(-0x1p+69), FN80M(-0x1p+69), FN128(-0x1.000000000000000008p+69)) },
#endif
{ .x = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1.fffffffffffffffffep+69)), .y = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1p+70)) },
{ .x = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1.fffffffffffffffffep+69)), .y = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1p+70)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1.000000000000000001p+70)), .y = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1p+70)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1.000000000000000001p+70)), .y = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1p+70)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1.fffffffffffffffffcp+69)), .y = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1p+70)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1.fffffffffffffffffcp+69)), .y = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1p+70)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1.000000000000000002p+70)), .y = REAL(FN32(0x1p+70), FN64(0x1p+70), FN80(0x1p+70), FN80M(0x1p+70), FN128(0x1.000000000000000004p+70)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1.000000000000000002p+70)), .y = REAL(FN32(-0x1p+70), FN64(-0x1p+70), FN80(-0x1p+70), FN80M(-0x1p+70), FN128(-0x1.000000000000000004p+70)) },
#endif
{ .x = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1.ffffffffffffffffffp+70)), .y = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1p+71)) },
{ .x = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1.ffffffffffffffffffp+70)), .y = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1p+71)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1.0000000000000000008p+71)), .y = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1p+71)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1.0000000000000000008p+71)), .y = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1p+71)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1.fffffffffffffffffep+70)), .y = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1p+71)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1.fffffffffffffffffep+70)), .y = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1p+71)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1.000000000000000001p+71)), .y = REAL(FN32(0x1p+71), FN64(0x1p+71), FN80(0x1p+71), FN80M(0x1p+71), FN128(0x1.000000000000000002p+71)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1.000000000000000001p+71)), .y = REAL(FN32(-0x1p+71), FN64(-0x1p+71), FN80(-0x1p+71), FN80M(-0x1p+71), FN128(-0x1.000000000000000002p+71)) },
#endif
{ .x = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1.ffffffffffffffffff8p+71)), .y = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1p+72)) },
{ .x = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1.ffffffffffffffffff8p+71)), .y = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1p+72)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1.0000000000000000004p+72)), .y = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1p+72)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1.0000000000000000004p+72)), .y = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1p+72)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1.ffffffffffffffffffp+71)), .y = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1p+72)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1.ffffffffffffffffffp+71)), .y = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1p+72)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1.0000000000000000008p+72)), .y = REAL(FN32(0x1p+72), FN64(0x1p+72), FN80(0x1p+72), FN80M(0x1p+72), FN128(0x1.000000000000000001p+72)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1.0000000000000000008p+72)), .y = REAL(FN32(-0x1p+72), FN64(-0x1p+72), FN80(-0x1p+72), FN80M(-0x1p+72), FN128(-0x1.000000000000000001p+72)) },
#endif
{ .x = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1.ffffffffffffffffffcp+72)), .y = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1p+73)) },
{ .x = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1.ffffffffffffffffffcp+72)), .y = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1p+73)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1.0000000000000000002p+73)), .y = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1p+73)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1.0000000000000000002p+73)), .y = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1p+73)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1.ffffffffffffffffff8p+72)), .y = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1p+73)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1.ffffffffffffffffff8p+72)), .y = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1p+73)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1.0000000000000000004p+73)), .y = REAL(FN32(0x1p+73), FN64(0x1p+73), FN80(0x1p+73), FN80M(0x1p+73), FN128(0x1.0000000000000000008p+73)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1.0000000000000000004p+73)), .y = REAL(FN32(-0x1p+73), FN64(-0x1p+73), FN80(-0x1p+73), FN80M(-0x1p+73), FN128(-0x1.0000000000000000008p+73)) },
#endif
{ .x = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1.ffffffffffffffffffep+73)), .y = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1p+74)) },
{ .x = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1.ffffffffffffffffffep+73)), .y = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1p+74)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1.0000000000000000001p+74)), .y = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1p+74)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1.0000000000000000001p+74)), .y = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1p+74)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1.ffffffffffffffffffcp+73)), .y = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1p+74)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1.ffffffffffffffffffcp+73)), .y = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1p+74)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1.0000000000000000002p+74)), .y = REAL(FN32(0x1p+74), FN64(0x1p+74), FN80(0x1p+74), FN80M(0x1p+74), FN128(0x1.0000000000000000004p+74)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1.0000000000000000002p+74)), .y = REAL(FN32(-0x1p+74), FN64(-0x1p+74), FN80(-0x1p+74), FN80M(-0x1p+74), FN128(-0x1.0000000000000000004p+74)) },
#endif
{ .x = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1.fffffffffffffffffffp+74)), .y = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1p+75)) },
{ .x = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1.fffffffffffffffffffp+74)), .y = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1p+75)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1.00000000000000000008p+75)), .y = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1p+75)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1.00000000000000000008p+75)), .y = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1p+75)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1.ffffffffffffffffffep+74)), .y = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1p+75)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1.ffffffffffffffffffep+74)), .y = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1p+75)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1.0000000000000000001p+75)), .y = REAL(FN32(0x1p+75), FN64(0x1p+75), FN80(0x1p+75), FN80M(0x1p+75), FN128(0x1.0000000000000000002p+75)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1.0000000000000000001p+75)), .y = REAL(FN32(-0x1p+75), FN64(-0x1p+75), FN80(-0x1p+75), FN80M(-0x1p+75), FN128(-0x1.0000000000000000002p+75)) },
#endif
{ .x = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1.fffffffffffffffffff8p+75)), .y = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1p+76)) },
{ .x = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1.fffffffffffffffffff8p+75)), .y = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1p+76)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1.00000000000000000004p+76)), .y = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1p+76)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1.00000000000000000004p+76)), .y = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1p+76)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1.fffffffffffffffffffp+75)), .y = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1p+76)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1.fffffffffffffffffffp+75)), .y = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1p+76)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1.00000000000000000008p+76)), .y = REAL(FN32(0x1p+76), FN64(0x1p+76), FN80(0x1p+76), FN80M(0x1p+76), FN128(0x1.0000000000000000001p+76)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1.00000000000000000008p+76)), .y = REAL(FN32(-0x1p+76), FN64(-0x1p+76), FN80(-0x1p+76), FN80M(-0x1p+76), FN128(-0x1.0000000000000000001p+76)) },
#endif
{ .x = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1.fffffffffffffffffffcp+76)), .y = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1p+77)) },
{ .x = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1.fffffffffffffffffffcp+76)), .y = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1p+77)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1.00000000000000000002p+77)), .y = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1p+77)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1.00000000000000000002p+77)), .y = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1p+77)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1.fffffffffffffffffff8p+76)), .y = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1p+77)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1.fffffffffffffffffff8p+76)), .y = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1p+77)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1.00000000000000000004p+77)), .y = REAL(FN32(0x1p+77), FN64(0x1p+77), FN80(0x1p+77), FN80M(0x1p+77), FN128(0x1.00000000000000000008p+77)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1.00000000000000000004p+77)), .y = REAL(FN32(-0x1p+77), FN64(-0x1p+77), FN80(-0x1p+77), FN80M(-0x1p+77), FN128(-0x1.00000000000000000008p+77)) },
#endif
{ .x = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1.fffffffffffffffffffep+77)), .y = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1p+78)) },
{ .x = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1.fffffffffffffffffffep+77)), .y = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1p+78)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1.00000000000000000001p+78)), .y = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1p+78)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1.00000000000000000001p+78)), .y = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1p+78)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1.fffffffffffffffffffcp+77)), .y = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1p+78)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1.fffffffffffffffffffcp+77)), .y = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1p+78)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1.00000000000000000002p+78)), .y = REAL(FN32(0x1p+78), FN64(0x1p+78), FN80(0x1p+78), FN80M(0x1p+78), FN128(0x1.00000000000000000004p+78)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1.00000000000000000002p+78)), .y = REAL(FN32(-0x1p+78), FN64(-0x1p+78), FN80(-0x1p+78), FN80M(-0x1p+78), FN128(-0x1.00000000000000000004p+78)) },
#endif
{ .x = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1.ffffffffffffffffffffp+78)), .y = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1p+79)) },
{ .x = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1.ffffffffffffffffffffp+78)), .y = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1p+79)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1.000000000000000000008p+79)), .y = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1p+79)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1.000000000000000000008p+79)), .y = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1p+79)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1.fffffffffffffffffffep+78)), .y = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1p+79)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1.fffffffffffffffffffep+78)), .y = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1p+79)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1.00000000000000000001p+79)), .y = REAL(FN32(0x1p+79), FN64(0x1p+79), FN80(0x1p+79), FN80M(0x1p+79), FN128(0x1.00000000000000000002p+79)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1.00000000000000000001p+79)), .y = REAL(FN32(-0x1p+79), FN64(-0x1p+79), FN80(-0x1p+79), FN80M(-0x1p+79), FN128(-0x1.00000000000000000002p+79)) },
#endif
{ .x = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1.ffffffffffffffffffff8p+79)), .y = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1p+80)) },
{ .x = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1.ffffffffffffffffffff8p+79)), .y = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1p+80)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1.000000000000000000004p+80)), .y = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1p+80)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1.000000000000000000004p+80)), .y = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1p+80)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1.ffffffffffffffffffffp+79)), .y = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1p+80)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1.ffffffffffffffffffffp+79)), .y = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1p+80)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1.000000000000000000008p+80)), .y = REAL(FN32(0x1p+80), FN64(0x1p+80), FN80(0x1p+80), FN80M(0x1p+80), FN128(0x1.00000000000000000001p+80)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1.000000000000000000008p+80)), .y = REAL(FN32(-0x1p+80), FN64(-0x1p+80), FN80(-0x1p+80), FN80M(-0x1p+80), FN128(-0x1.00000000000000000001p+80)) },
#endif
{ .x = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1.ffffffffffffffffffffcp+80)), .y = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1p+81)) },
{ .x = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1.ffffffffffffffffffffcp+80)), .y = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1p+81)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1.000000000000000000002p+81)), .y = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1p+81)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1.000000000000000000002p+81)), .y = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1p+81)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1.ffffffffffffffffffff8p+80)), .y = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1p+81)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1.ffffffffffffffffffff8p+80)), .y = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1p+81)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1.000000000000000000004p+81)), .y = REAL(FN32(0x1p+81), FN64(0x1p+81), FN80(0x1p+81), FN80M(0x1p+81), FN128(0x1.000000000000000000008p+81)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1.000000000000000000004p+81)), .y = REAL(FN32(-0x1p+81), FN64(-0x1p+81), FN80(-0x1p+81), FN80M(-0x1p+81), FN128(-0x1.000000000000000000008p+81)) },
#endif
{ .x = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1.ffffffffffffffffffffep+81)), .y = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1p+82)) },
{ .x = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1.ffffffffffffffffffffep+81)), .y = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1p+82)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1.000000000000000000001p+82)), .y = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1p+82)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1.000000000000000000001p+82)), .y = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1p+82)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1.ffffffffffffffffffffcp+81)), .y = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1p+82)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1.ffffffffffffffffffffcp+81)), .y = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1p+82)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1.000000000000000000002p+82)), .y = REAL(FN32(0x1p+82), FN64(0x1p+82), FN80(0x1p+82), FN80M(0x1p+82), FN128(0x1.000000000000000000004p+82)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1.000000000000000000002p+82)), .y = REAL(FN32(-0x1p+82), FN64(-0x1p+82), FN80(-0x1p+82), FN80M(-0x1p+82), FN128(-0x1.000000000000000000004p+82)) },
#endif
{ .x = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1.fffffffffffffffffffffp+82)), .y = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1p+83)) },
{ .x = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1.fffffffffffffffffffffp+82)), .y = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1p+83)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1.0000000000000000000008p+83)), .y = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1p+83)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1.0000000000000000000008p+83)), .y = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1p+83)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1.ffffffffffffffffffffep+82)), .y = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1p+83)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1.ffffffffffffffffffffep+82)), .y = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1p+83)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1.000000000000000000001p+83)), .y = REAL(FN32(0x1p+83), FN64(0x1p+83), FN80(0x1p+83), FN80M(0x1p+83), FN128(0x1.000000000000000000002p+83)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1.000000000000000000001p+83)), .y = REAL(FN32(-0x1p+83), FN64(-0x1p+83), FN80(-0x1p+83), FN80M(-0x1p+83), FN128(-0x1.000000000000000000002p+83)) },
#endif
{ .x = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1.fffffffffffffffffffff8p+83)), .y = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1p+84)) },
{ .x = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1.fffffffffffffffffffff8p+83)), .y = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1p+84)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1.0000000000000000000004p+84)), .y = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1p+84)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1.0000000000000000000004p+84)), .y = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1p+84)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1.fffffffffffffffffffffp+83)), .y = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1p+84)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1.fffffffffffffffffffffp+83)), .y = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1p+84)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1.0000000000000000000008p+84)), .y = REAL(FN32(0x1p+84), FN64(0x1p+84), FN80(0x1p+84), FN80M(0x1p+84), FN128(0x1.000000000000000000001p+84)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1.0000000000000000000008p+84)), .y = REAL(FN32(-0x1p+84), FN64(-0x1p+84), FN80(-0x1p+84), FN80M(-0x1p+84), FN128(-0x1.000000000000000000001p+84)) },
#endif
{ .x = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1.fffffffffffffffffffffcp+84)), .y = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1p+85)) },
{ .x = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1.fffffffffffffffffffffcp+84)), .y = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1p+85)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1.0000000000000000000002p+85)), .y = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1p+85)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1.0000000000000000000002p+85)), .y = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1p+85)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1.fffffffffffffffffffff8p+84)), .y = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1p+85)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1.fffffffffffffffffffff8p+84)), .y = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1p+85)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1.0000000000000000000004p+85)), .y = REAL(FN32(0x1p+85), FN64(0x1p+85), FN80(0x1p+85), FN80M(0x1p+85), FN128(0x1.0000000000000000000008p+85)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1.0000000000000000000004p+85)), .y = REAL(FN32(-0x1p+85), FN64(-0x1p+85), FN80(-0x1p+85), FN80M(-0x1p+85), FN128(-0x1.0000000000000000000008p+85)) },
#endif
{ .x = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1.fffffffffffffffffffffep+85)), .y = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1p+86)) },
{ .x = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1.fffffffffffffffffffffep+85)), .y = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1p+86)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1.0000000000000000000001p+86)), .y = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1p+86)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1.0000000000000000000001p+86)), .y = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1p+86)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1.fffffffffffffffffffffcp+85)), .y = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1p+86)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1.fffffffffffffffffffffcp+85)), .y = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1p+86)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1.0000000000000000000002p+86)), .y = REAL(FN32(0x1p+86), FN64(0x1p+86), FN80(0x1p+86), FN80M(0x1p+86), FN128(0x1.0000000000000000000004p+86)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1.0000000000000000000002p+86)), .y = REAL(FN32(-0x1p+86), FN64(-0x1p+86), FN80(-0x1p+86), FN80M(-0x1p+86), FN128(-0x1.0000000000000000000004p+86)) },
#endif
{ .x = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1.ffffffffffffffffffffffp+86)), .y = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1p+87)) },
{ .x = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1.ffffffffffffffffffffffp+86)), .y = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1p+87)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1.00000000000000000000008p+87)), .y = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1p+87)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1.00000000000000000000008p+87)), .y = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1p+87)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1.fffffffffffffffffffffep+86)), .y = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1p+87)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1.fffffffffffffffffffffep+86)), .y = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1p+87)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1.0000000000000000000001p+87)), .y = REAL(FN32(0x1p+87), FN64(0x1p+87), FN80(0x1p+87), FN80M(0x1p+87), FN128(0x1.0000000000000000000002p+87)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1.0000000000000000000001p+87)), .y = REAL(FN32(-0x1p+87), FN64(-0x1p+87), FN80(-0x1p+87), FN80M(-0x1p+87), FN128(-0x1.0000000000000000000002p+87)) },
#endif
{ .x = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1.ffffffffffffffffffffff8p+87)), .y = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1p+88)) },
{ .x = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1.ffffffffffffffffffffff8p+87)), .y = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1p+88)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1.00000000000000000000004p+88)), .y = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1p+88)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1.00000000000000000000004p+88)), .y = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1p+88)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1.ffffffffffffffffffffffp+87)), .y = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1p+88)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1.ffffffffffffffffffffffp+87)), .y = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1p+88)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1.00000000000000000000008p+88)), .y = REAL(FN32(0x1p+88), FN64(0x1p+88), FN80(0x1p+88), FN80M(0x1p+88), FN128(0x1.0000000000000000000001p+88)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1.00000000000000000000008p+88)), .y = REAL(FN32(-0x1p+88), FN64(-0x1p+88), FN80(-0x1p+88), FN80M(-0x1p+88), FN128(-0x1.0000000000000000000001p+88)) },
#endif
{ .x = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1.ffffffffffffffffffffffcp+88)), .y = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1p+89)) },
{ .x = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1.ffffffffffffffffffffffcp+88)), .y = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1p+89)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1.00000000000000000000002p+89)), .y = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1p+89)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1.00000000000000000000002p+89)), .y = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1p+89)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1.ffffffffffffffffffffff8p+88)), .y = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1p+89)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1.ffffffffffffffffffffff8p+88)), .y = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1p+89)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1.00000000000000000000004p+89)), .y = REAL(FN32(0x1p+89), FN64(0x1p+89), FN80(0x1p+89), FN80M(0x1p+89), FN128(0x1.00000000000000000000008p+89)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1.00000000000000000000004p+89)), .y = REAL(FN32(-0x1p+89), FN64(-0x1p+89), FN80(-0x1p+89), FN80M(-0x1p+89), FN128(-0x1.00000000000000000000008p+89)) },
#endif
{ .x = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1.ffffffffffffffffffffffep+89)), .y = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1p+90)) },
{ .x = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1.ffffffffffffffffffffffep+89)), .y = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1p+90)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1.00000000000000000000001p+90)), .y = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1p+90)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1.00000000000000000000001p+90)), .y = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1p+90)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1.ffffffffffffffffffffffcp+89)), .y = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1p+90)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1.ffffffffffffffffffffffcp+89)), .y = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1p+90)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1.00000000000000000000002p+90)), .y = REAL(FN32(0x1p+90), FN64(0x1p+90), FN80(0x1p+90), FN80M(0x1p+90), FN128(0x1.00000000000000000000004p+90)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1.00000000000000000000002p+90)), .y = REAL(FN32(-0x1p+90), FN64(-0x1p+90), FN80(-0x1p+90), FN80M(-0x1p+90), FN128(-0x1.00000000000000000000004p+90)) },
#endif
{ .x = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1.fffffffffffffffffffffffp+90)), .y = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1p+91)) },
{ .x = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1.fffffffffffffffffffffffp+90)), .y = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1p+91)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1.000000000000000000000008p+91)), .y = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1p+91)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1.000000000000000000000008p+91)), .y = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1p+91)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1.ffffffffffffffffffffffep+90)), .y = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1p+91)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1.ffffffffffffffffffffffep+90)), .y = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1p+91)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1.00000000000000000000001p+91)), .y = REAL(FN32(0x1p+91), FN64(0x1p+91), FN80(0x1p+91), FN80M(0x1p+91), FN128(0x1.00000000000000000000002p+91)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1.00000000000000000000001p+91)), .y = REAL(FN32(-0x1p+91), FN64(-0x1p+91), FN80(-0x1p+91), FN80M(-0x1p+91), FN128(-0x1.00000000000000000000002p+91)) },
#endif
{ .x = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1.fffffffffffffffffffffff8p+91)), .y = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1p+92)) },
{ .x = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1.fffffffffffffffffffffff8p+91)), .y = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1p+92)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1.000000000000000000000004p+92)), .y = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1p+92)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1.000000000000000000000004p+92)), .y = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1p+92)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1.fffffffffffffffffffffffp+91)), .y = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1p+92)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1.fffffffffffffffffffffffp+91)), .y = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1p+92)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1.000000000000000000000008p+92)), .y = REAL(FN32(0x1p+92), FN64(0x1p+92), FN80(0x1p+92), FN80M(0x1p+92), FN128(0x1.00000000000000000000001p+92)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1.000000000000000000000008p+92)), .y = REAL(FN32(-0x1p+92), FN64(-0x1p+92), FN80(-0x1p+92), FN80M(-0x1p+92), FN128(-0x1.00000000000000000000001p+92)) },
#endif
{ .x = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1.fffffffffffffffffffffffcp+92)), .y = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1p+93)) },
{ .x = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1.fffffffffffffffffffffffcp+92)), .y = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1p+93)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1.000000000000000000000002p+93)), .y = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1p+93)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1.000000000000000000000002p+93)), .y = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1p+93)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1.fffffffffffffffffffffff8p+92)), .y = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1p+93)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1.fffffffffffffffffffffff8p+92)), .y = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1p+93)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1.000000000000000000000004p+93)), .y = REAL(FN32(0x1p+93), FN64(0x1p+93), FN80(0x1p+93), FN80M(0x1p+93), FN128(0x1.000000000000000000000008p+93)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1.000000000000000000000004p+93)), .y = REAL(FN32(-0x1p+93), FN64(-0x1p+93), FN80(-0x1p+93), FN80M(-0x1p+93), FN128(-0x1.000000000000000000000008p+93)) },
#endif
{ .x = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1.fffffffffffffffffffffffep+93)), .y = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1p+94)) },
{ .x = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1.fffffffffffffffffffffffep+93)), .y = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1p+94)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1.000000000000000000000001p+94)), .y = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1p+94)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1.000000000000000000000001p+94)), .y = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1p+94)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1.fffffffffffffffffffffffcp+93)), .y = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1p+94)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1.fffffffffffffffffffffffcp+93)), .y = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1p+94)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1.000000000000000000000002p+94)), .y = REAL(FN32(0x1p+94), FN64(0x1p+94), FN80(0x1p+94), FN80M(0x1p+94), FN128(0x1.000000000000000000000004p+94)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1.000000000000000000000002p+94)), .y = REAL(FN32(-0x1p+94), FN64(-0x1p+94), FN80(-0x1p+94), FN80M(-0x1p+94), FN128(-0x1.000000000000000000000004p+94)) },
#endif
{ .x = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1.ffffffffffffffffffffffffp+94)), .y = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1p+95)) },
{ .x = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1.ffffffffffffffffffffffffp+94)), .y = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1p+95)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1.0000000000000000000000008p+95)), .y = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1p+95)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1.0000000000000000000000008p+95)), .y = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1p+95)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1.fffffffffffffffffffffffep+94)), .y = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1p+95)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1.fffffffffffffffffffffffep+94)), .y = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1p+95)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1.000000000000000000000001p+95)), .y = REAL(FN32(0x1p+95), FN64(0x1p+95), FN80(0x1p+95), FN80M(0x1p+95), FN128(0x1.000000000000000000000002p+95)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1.000000000000000000000001p+95)), .y = REAL(FN32(-0x1p+95), FN64(-0x1p+95), FN80(-0x1p+95), FN80M(-0x1p+95), FN128(-0x1.000000000000000000000002p+95)) },
#endif
{ .x = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1.ffffffffffffffffffffffff8p+95)), .y = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1p+96)) },
{ .x = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1.ffffffffffffffffffffffff8p+95)), .y = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1p+96)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1.0000000000000000000000004p+96)), .y = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1p+96)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1.0000000000000000000000004p+96)), .y = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1p+96)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1.ffffffffffffffffffffffffp+95)), .y = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1p+96)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1.ffffffffffffffffffffffffp+95)), .y = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1p+96)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1.0000000000000000000000008p+96)), .y = REAL(FN32(0x1p+96), FN64(0x1p+96), FN80(0x1p+96), FN80M(0x1p+96), FN128(0x1.000000000000000000000001p+96)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1.0000000000000000000000008p+96)), .y = REAL(FN32(-0x1p+96), FN64(-0x1p+96), FN80(-0x1p+96), FN80M(-0x1p+96), FN128(-0x1.000000000000000000000001p+96)) },
#endif
{ .x = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1.ffffffffffffffffffffffffcp+96)), .y = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1p+97)) },
{ .x = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1.ffffffffffffffffffffffffcp+96)), .y = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1p+97)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1.0000000000000000000000002p+97)), .y = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1p+97)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1.0000000000000000000000002p+97)), .y = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1p+97)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1.ffffffffffffffffffffffff8p+96)), .y = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1p+97)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1.ffffffffffffffffffffffff8p+96)), .y = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1p+97)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1.0000000000000000000000004p+97)), .y = REAL(FN32(0x1p+97), FN64(0x1p+97), FN80(0x1p+97), FN80M(0x1p+97), FN128(0x1.0000000000000000000000008p+97)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1.0000000000000000000000004p+97)), .y = REAL(FN32(-0x1p+97), FN64(-0x1p+97), FN80(-0x1p+97), FN80M(-0x1p+97), FN128(-0x1.0000000000000000000000008p+97)) },
#endif
{ .x = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1.ffffffffffffffffffffffffep+97)), .y = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1p+98)) },
{ .x = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1.ffffffffffffffffffffffffep+97)), .y = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1p+98)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1.0000000000000000000000001p+98)), .y = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1p+98)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1.0000000000000000000000001p+98)), .y = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1p+98)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1.ffffffffffffffffffffffffcp+97)), .y = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1p+98)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1.ffffffffffffffffffffffffcp+97)), .y = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1p+98)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1.0000000000000000000000002p+98)), .y = REAL(FN32(0x1p+98), FN64(0x1p+98), FN80(0x1p+98), FN80M(0x1p+98), FN128(0x1.0000000000000000000000004p+98)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1.0000000000000000000000002p+98)), .y = REAL(FN32(-0x1p+98), FN64(-0x1p+98), FN80(-0x1p+98), FN80M(-0x1p+98), FN128(-0x1.0000000000000000000000004p+98)) },
#endif
{ .x = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1.fffffffffffffffffffffffffp+98)), .y = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1p+99)) },
{ .x = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1.fffffffffffffffffffffffffp+98)), .y = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1p+99)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1.00000000000000000000000008p+99)), .y = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1p+99)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1.00000000000000000000000008p+99)), .y = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1p+99)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1.ffffffffffffffffffffffffep+98)), .y = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1p+99)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1.ffffffffffffffffffffffffep+98)), .y = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1p+99)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1.0000000000000000000000001p+99)), .y = REAL(FN32(0x1p+99), FN64(0x1p+99), FN80(0x1p+99), FN80M(0x1p+99), FN128(0x1.0000000000000000000000002p+99)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1.0000000000000000000000001p+99)), .y = REAL(FN32(-0x1p+99), FN64(-0x1p+99), FN80(-0x1p+99), FN80M(-0x1p+99), FN128(-0x1.0000000000000000000000002p+99)) },
#endif
{ .x = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1.fffffffffffffffffffffffff8p+99)), .y = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1p+100)) },
{ .x = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1.fffffffffffffffffffffffff8p+99)), .y = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1p+100)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1.00000000000000000000000004p+100)), .y = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1p+100)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1.00000000000000000000000004p+100)), .y = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1p+100)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1.fffffffffffffffffffffffffp+99)), .y = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1p+100)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1.fffffffffffffffffffffffffp+99)), .y = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1p+100)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1.00000000000000000000000008p+100)), .y = REAL(FN32(0x1p+100), FN64(0x1p+100), FN80(0x1p+100), FN80M(0x1p+100), FN128(0x1.0000000000000000000000001p+100)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1.00000000000000000000000008p+100)), .y = REAL(FN32(-0x1p+100), FN64(-0x1p+100), FN80(-0x1p+100), FN80M(-0x1p+100), FN128(-0x1.0000000000000000000000001p+100)) },
#endif
{ .x = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1.fffffffffffffffffffffffffcp+100)), .y = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1p+101)) },
{ .x = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1.fffffffffffffffffffffffffcp+100)), .y = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1p+101)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1.00000000000000000000000002p+101)), .y = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1p+101)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1.00000000000000000000000002p+101)), .y = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1p+101)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1.fffffffffffffffffffffffff8p+100)), .y = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1p+101)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1.fffffffffffffffffffffffff8p+100)), .y = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1p+101)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1.00000000000000000000000004p+101)), .y = REAL(FN32(0x1p+101), FN64(0x1p+101), FN80(0x1p+101), FN80M(0x1p+101), FN128(0x1.00000000000000000000000008p+101)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1.00000000000000000000000004p+101)), .y = REAL(FN32(-0x1p+101), FN64(-0x1p+101), FN80(-0x1p+101), FN80M(-0x1p+101), FN128(-0x1.00000000000000000000000008p+101)) },
#endif
{ .x = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1.fffffffffffffffffffffffffep+101)), .y = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1p+102)) },
{ .x = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1.fffffffffffffffffffffffffep+101)), .y = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1p+102)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1.00000000000000000000000001p+102)), .y = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1p+102)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1.00000000000000000000000001p+102)), .y = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1p+102)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1.fffffffffffffffffffffffffcp+101)), .y = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1p+102)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1.fffffffffffffffffffffffffcp+101)), .y = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1p+102)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1.00000000000000000000000002p+102)), .y = REAL(FN32(0x1p+102), FN64(0x1p+102), FN80(0x1p+102), FN80M(0x1p+102), FN128(0x1.00000000000000000000000004p+102)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1.00000000000000000000000002p+102)), .y = REAL(FN32(-0x1p+102), FN64(-0x1p+102), FN80(-0x1p+102), FN80M(-0x1p+102), FN128(-0x1.00000000000000000000000004p+102)) },
#endif
{ .x = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1.ffffffffffffffffffffffffffp+102)), .y = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1p+103)) },
{ .x = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1.ffffffffffffffffffffffffffp+102)), .y = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1p+103)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1.000000000000000000000000008p+103)), .y = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1p+103)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1.000000000000000000000000008p+103)), .y = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1p+103)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1.fffffffffffffffffffffffffep+102)), .y = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1p+103)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1.fffffffffffffffffffffffffep+102)), .y = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1p+103)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1.00000000000000000000000001p+103)), .y = REAL(FN32(0x1p+103), FN64(0x1p+103), FN80(0x1p+103), FN80M(0x1p+103), FN128(0x1.00000000000000000000000002p+103)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1.00000000000000000000000001p+103)), .y = REAL(FN32(-0x1p+103), FN64(-0x1p+103), FN80(-0x1p+103), FN80M(-0x1p+103), FN128(-0x1.00000000000000000000000002p+103)) },
#endif
{ .x = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1.ffffffffffffffffffffffffff8p+103)), .y = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1p+104)) },
{ .x = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1.ffffffffffffffffffffffffff8p+103)), .y = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1p+104)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1.000000000000000000000000004p+104)), .y = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1p+104)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1.000000000000000000000000004p+104)), .y = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1p+104)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1.ffffffffffffffffffffffffffp+103)), .y = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1p+104)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1.ffffffffffffffffffffffffffp+103)), .y = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1p+104)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1.000000000000000000000000008p+104)), .y = REAL(FN32(0x1p+104), FN64(0x1p+104), FN80(0x1p+104), FN80M(0x1p+104), FN128(0x1.00000000000000000000000001p+104)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1.000000000000000000000000008p+104)), .y = REAL(FN32(-0x1p+104), FN64(-0x1p+104), FN80(-0x1p+104), FN80M(-0x1p+104), FN128(-0x1.00000000000000000000000001p+104)) },
#endif
{ .x = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1.ffffffffffffffffffffffffffcp+104)), .y = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1p+105)) },
{ .x = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1.ffffffffffffffffffffffffffcp+104)), .y = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1p+105)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1.000000000000000000000000002p+105)), .y = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1p+105)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1.000000000000000000000000002p+105)), .y = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1p+105)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1.ffffffffffffffffffffffffff8p+104)), .y = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1p+105)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1.ffffffffffffffffffffffffff8p+104)), .y = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1p+105)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1.000000000000000000000000004p+105)), .y = REAL(FN32(0x1p+105), FN64(0x1p+105), FN80(0x1p+105), FN80M(0x1p+105), FN128(0x1.000000000000000000000000008p+105)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1.000000000000000000000000004p+105)), .y = REAL(FN32(-0x1p+105), FN64(-0x1p+105), FN80(-0x1p+105), FN80M(-0x1p+105), FN128(-0x1.000000000000000000000000008p+105)) },
#endif
{ .x = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1.ffffffffffffffffffffffffffep+105)), .y = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1p+106)) },
{ .x = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1.ffffffffffffffffffffffffffep+105)), .y = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1p+106)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1.000000000000000000000000001p+106)), .y = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1p+106)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1.000000000000000000000000001p+106)), .y = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1p+106)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1.ffffffffffffffffffffffffffcp+105)), .y = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1p+106)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1.ffffffffffffffffffffffffffcp+105)), .y = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1p+106)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1.000000000000000000000000002p+106)), .y = REAL(FN32(0x1p+106), FN64(0x1p+106), FN80(0x1p+106), FN80M(0x1p+106), FN128(0x1.000000000000000000000000004p+106)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1.000000000000000000000000002p+106)), .y = REAL(FN32(-0x1p+106), FN64(-0x1p+106), FN80(-0x1p+106), FN80M(-0x1p+106), FN128(-0x1.000000000000000000000000004p+106)) },
#endif
{ .x = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1.fffffffffffffffffffffffffffp+106)), .y = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1p+107)) },
{ .x = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1.fffffffffffffffffffffffffffp+106)), .y = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1p+107)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1.0000000000000000000000000008p+107)), .y = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1p+107)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1.0000000000000000000000000008p+107)), .y = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1p+107)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1.ffffffffffffffffffffffffffep+106)), .y = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1p+107)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1.ffffffffffffffffffffffffffep+106)), .y = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1p+107)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1.000000000000000000000000001p+107)), .y = REAL(FN32(0x1p+107), FN64(0x1p+107), FN80(0x1p+107), FN80M(0x1p+107), FN128(0x1.000000000000000000000000002p+107)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1.000000000000000000000000001p+107)), .y = REAL(FN32(-0x1p+107), FN64(-0x1p+107), FN80(-0x1p+107), FN80M(-0x1p+107), FN128(-0x1.000000000000000000000000002p+107)) },
#endif
{ .x = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1.fffffffffffffffffffffffffff8p+107)), .y = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1p+108)) },
{ .x = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1.fffffffffffffffffffffffffff8p+107)), .y = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1p+108)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1.0000000000000000000000000004p+108)), .y = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1p+108)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1.0000000000000000000000000004p+108)), .y = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1p+108)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1.fffffffffffffffffffffffffffp+107)), .y = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1p+108)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1.fffffffffffffffffffffffffffp+107)), .y = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1p+108)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1.0000000000000000000000000008p+108)), .y = REAL(FN32(0x1p+108), FN64(0x1p+108), FN80(0x1p+108), FN80M(0x1p+108), FN128(0x1.000000000000000000000000001p+108)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1.0000000000000000000000000008p+108)), .y = REAL(FN32(-0x1p+108), FN64(-0x1p+108), FN80(-0x1p+108), FN80M(-0x1p+108), FN128(-0x1.000000000000000000000000001p+108)) },
#endif
{ .x = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1.fffffffffffffffffffffffffffcp+108)), .y = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1p+109)) },
{ .x = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1.fffffffffffffffffffffffffffcp+108)), .y = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1p+109)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1.0000000000000000000000000002p+109)), .y = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1p+109)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1.0000000000000000000000000002p+109)), .y = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1p+109)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1.fffffffffffffffffffffffffff8p+108)), .y = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1p+109)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1.fffffffffffffffffffffffffff8p+108)), .y = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1p+109)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1.0000000000000000000000000004p+109)), .y = REAL(FN32(0x1p+109), FN64(0x1p+109), FN80(0x1p+109), FN80M(0x1p+109), FN128(0x1.0000000000000000000000000008p+109)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1.0000000000000000000000000004p+109)), .y = REAL(FN32(-0x1p+109), FN64(-0x1p+109), FN80(-0x1p+109), FN80M(-0x1p+109), FN128(-0x1.0000000000000000000000000008p+109)) },
#endif
#define TEST_VEC_PART 2
#include "test-vec-split.h"
{ .x = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1.fffffffffffffffffffffffffffep+109)), .y = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1p+110)) },
{ .x = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1.fffffffffffffffffffffffffffep+109)), .y = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1p+110)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1.0000000000000000000000000001p+110)), .y = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1p+110)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1.0000000000000000000000000001p+110)), .y = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1p+110)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1.fffffffffffffffffffffffffffcp+109)), .y = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1p+110)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1.fffffffffffffffffffffffffffcp+109)), .y = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1p+110)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1.0000000000000000000000000002p+110)), .y = REAL(FN32(0x1p+110), FN64(0x1p+110), FN80(0x1p+110), FN80M(0x1p+110), FN128(0x1.0000000000000000000000000004p+110)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1.0000000000000000000000000002p+110)), .y = REAL(FN32(-0x1p+110), FN64(-0x1p+110), FN80(-0x1p+110), FN80M(-0x1p+110), FN128(-0x1.0000000000000000000000000004p+110)) },
#endif
{ .x = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1.ffffffffffffffffffffffffffffp+110)), .y = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1p+111)) },
{ .x = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1.ffffffffffffffffffffffffffffp+110)), .y = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1p+111)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1p+111)), .y = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1p+111)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1p+111)), .y = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1p+111)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1.fffffffffffffffffffffffffffep+110)), .y = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1p+111)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1.fffffffffffffffffffffffffffep+110)), .y = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1p+111)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1.0000000000000000000000000001p+111)), .y = REAL(FN32(0x1p+111), FN64(0x1p+111), FN80(0x1p+111), FN80M(0x1p+111), FN128(0x1.0000000000000000000000000002p+111)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1.0000000000000000000000000001p+111)), .y = REAL(FN32(-0x1p+111), FN64(-0x1p+111), FN80(-0x1p+111), FN80M(-0x1p+111), FN128(-0x1.0000000000000000000000000002p+111)) },
#endif
{ .x = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)), .y = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)) },
{ .x = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)), .y = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)), .y = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)), .y = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1.ffffffffffffffffffffffffffffp+111)), .y = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1.ffffffffffffffffffffffffffffp+111)), .y = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)), .y = REAL(FN32(0x1p+112), FN64(0x1p+112), FN80(0x1p+112), FN80M(0x1p+112), FN128(0x1p+112)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)), .y = REAL(FN32(-0x1p+112), FN64(-0x1p+112), FN80(-0x1p+112), FN80M(-0x1p+112), FN128(-0x1p+112)) },
#endif
{ .x = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)), .y = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)) },
{ .x = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)), .y = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)) },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)), .y = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)), .y = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)), .y = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)), .y = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)), .y = REAL(FN32(0x1p+113), FN64(0x1p+113), FN80(0x1p+113), FN80M(0x1p+113), FN128(0x1p+113)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)), .y = REAL(FN32(-0x1p+113), FN64(-0x1p+113), FN80(-0x1p+113), FN80M(-0x1p+113), FN128(-0x1p+113)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.fffffffap+30), FN80(0x1.fffffffap+30), FN80M(0x1.fffffffap+30), FN128(0x1.fffffffap+30)), .y = REAL(FN32(0x1p+31), FN64(0x1.fffffffcp+30), FN80(0x1.fffffffcp+30), FN80M(0x1.fffffffcp+30), FN128(0x1.fffffffcp+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.00000003p+31), FN80(-0x1.00000003p+31), FN80M(-0x1.00000003p+31), FN128(-0x1.00000003p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1.00000004p+31), FN80(-0x1.00000004p+31), FN80M(-0x1.00000004p+31), FN128(-0x1.00000004p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.fffffffcp+30), FN80(0x1.fffffffcp+30), FN80M(0x1.fffffffcp+30), FN128(0x1.fffffffcp+30)), .y = REAL(FN32(0x1p+31), FN64(0x1.fffffffcp+30), FN80(0x1.fffffffcp+30), FN80M(0x1.fffffffcp+30), FN128(0x1.fffffffcp+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.00000002p+31), FN80(-0x1.00000002p+31), FN80M(-0x1.00000002p+31), FN128(-0x1.00000002p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1.00000002p+31), FN80(-0x1.00000002p+31), FN80M(-0x1.00000002p+31), FN128(-0x1.00000002p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.fffffffep+30), FN80(0x1.fffffffep+30), FN80M(0x1.fffffffep+30), FN128(0x1.fffffffep+30)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.00000001p+31), FN80(-0x1.00000001p+31), FN80M(-0x1.00000001p+31), FN128(-0x1.00000001p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1.00000002p+31), FN80(-0x1.00000002p+31), FN80M(-0x1.00000002p+31), FN128(-0x1.00000002p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.ffffffffp+30), FN80(0x1.ffffffffp+30), FN80M(0x1.ffffffffp+30), FN128(0x1.ffffffffp+30)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.000000008p+31), FN80(-0x1.000000008p+31), FN80M(-0x1.000000008p+31), FN128(-0x1.000000008p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.000000008p+31), FN80(0x1.000000008p+31), FN80M(0x1.000000008p+31), FN128(0x1.000000008p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.ffffffffp+30), FN80(-0x1.ffffffffp+30), FN80M(-0x1.ffffffffp+30), FN128(-0x1.ffffffffp+30)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.00000001p+31), FN80(0x1.00000001p+31), FN80M(0x1.00000001p+31), FN128(0x1.00000001p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1.00000002p+31), FN80(0x1.00000002p+31), FN80M(0x1.00000002p+31), FN128(0x1.00000002p+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.fffffffep+30), FN80(-0x1.fffffffep+30), FN80M(-0x1.fffffffep+30), FN128(-0x1.fffffffep+30)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.00000002p+31), FN80(0x1.00000002p+31), FN80M(0x1.00000002p+31), FN128(0x1.00000002p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1.00000002p+31), FN80(0x1.00000002p+31), FN80M(0x1.00000002p+31), FN128(0x1.00000002p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.fffffffcp+30), FN80(-0x1.fffffffcp+30), FN80M(-0x1.fffffffcp+30), FN128(-0x1.fffffffcp+30)), .y = REAL(FN32(-0x1p+31), FN64(-0x1.fffffffcp+30), FN80(-0x1.fffffffcp+30), FN80M(-0x1.fffffffcp+30), FN128(-0x1.fffffffcp+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+31), FN64(0x1.00000003p+31), FN80(0x1.00000003p+31), FN80M(0x1.00000003p+31), FN128(0x1.00000003p+31)), .y = REAL(FN32(0x1p+31), FN64(0x1.00000004p+31), FN80(0x1.00000004p+31), FN80M(0x1.00000004p+31), FN128(0x1.00000004p+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.fffffffap+30), FN80(-0x1.fffffffap+30), FN80M(-0x1.fffffffap+30), FN128(-0x1.fffffffap+30)), .y = REAL(FN32(-0x1p+31), FN64(-0x1.fffffffcp+30), FN80(-0x1.fffffffcp+30), FN80M(-0x1.fffffffcp+30), FN128(-0x1.fffffffcp+30)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.fffffffdp+31), FN80(0x1.fffffffdp+31), FN80M(0x1.fffffffdp+31), FN128(0x1.fffffffdp+31)), .y = REAL(FN32(0x1p+32), FN64(0x1.fffffffep+31), FN80(0x1.fffffffep+31), FN80M(0x1.fffffffep+31), FN128(0x1.fffffffep+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.000000018p+32), FN80(-0x1.000000018p+32), FN80M(-0x1.000000018p+32), FN128(-0x1.000000018p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1.00000002p+32), FN80(-0x1.00000002p+32), FN80M(-0x1.00000002p+32), FN128(-0x1.00000002p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.fffffffep+31), FN80(0x1.fffffffep+31), FN80M(0x1.fffffffep+31), FN128(0x1.fffffffep+31)), .y = REAL(FN32(0x1p+32), FN64(0x1.fffffffep+31), FN80(0x1.fffffffep+31), FN80M(0x1.fffffffep+31), FN128(0x1.fffffffep+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.00000001p+32), FN80(-0x1.00000001p+32), FN80M(-0x1.00000001p+32), FN128(-0x1.00000001p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1.00000001p+32), FN80(-0x1.00000001p+32), FN80M(-0x1.00000001p+32), FN128(-0x1.00000001p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.ffffffffp+31), FN80(0x1.ffffffffp+31), FN80M(0x1.ffffffffp+31), FN128(0x1.ffffffffp+31)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.000000008p+32), FN80(-0x1.000000008p+32), FN80M(-0x1.000000008p+32), FN128(-0x1.000000008p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1.00000001p+32), FN80(-0x1.00000001p+32), FN80M(-0x1.00000001p+32), FN128(-0x1.00000001p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.ffffffff8p+31), FN80(0x1.ffffffff8p+31), FN80M(0x1.ffffffff8p+31), FN128(0x1.ffffffff8p+31)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.000000004p+32), FN80(-0x1.000000004p+32), FN80M(-0x1.000000004p+32), FN128(-0x1.000000004p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.000000004p+32), FN80(0x1.000000004p+32), FN80M(0x1.000000004p+32), FN128(0x1.000000004p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.ffffffff8p+31), FN80(-0x1.ffffffff8p+31), FN80M(-0x1.ffffffff8p+31), FN128(-0x1.ffffffff8p+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.000000008p+32), FN80(0x1.000000008p+32), FN80M(0x1.000000008p+32), FN128(0x1.000000008p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1.00000001p+32), FN80(0x1.00000001p+32), FN80M(0x1.00000001p+32), FN128(0x1.00000001p+32)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.ffffffffp+31), FN80(-0x1.ffffffffp+31), FN80M(-0x1.ffffffffp+31), FN128(-0x1.ffffffffp+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.00000001p+32), FN80(0x1.00000001p+32), FN80M(0x1.00000001p+32), FN128(0x1.00000001p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1.00000001p+32), FN80(0x1.00000001p+32), FN80M(0x1.00000001p+32), FN128(0x1.00000001p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.fffffffep+31), FN80(-0x1.fffffffep+31), FN80M(-0x1.fffffffep+31), FN128(-0x1.fffffffep+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1.fffffffep+31), FN80(-0x1.fffffffep+31), FN80M(-0x1.fffffffep+31), FN128(-0x1.fffffffep+31)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1p+32), FN64(0x1.000000018p+32), FN80(0x1.000000018p+32), FN80M(0x1.000000018p+32), FN128(0x1.000000018p+32)), .y = REAL(FN32(0x1p+32), FN64(0x1.00000002p+32), FN80(0x1.00000002p+32), FN80M(0x1.00000002p+32), FN128(0x1.00000002p+32)) },
#endif
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+32), FN64(-0x1.fffffffdp+31), FN80(-0x1.fffffffdp+31), FN80M(-0x1.fffffffdp+31), FN128(-0x1.fffffffdp+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1.fffffffep+31), FN80(-0x1.fffffffep+31), FN80M(-0x1.fffffffep+31), FN128(-0x1.fffffffep+31)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffap+62), FN80M(0x1.fffffffffffffffap+62), FN128(0x1.fffffffffffffffap+62)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffcp+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.0000000000000004p+63), FN80M(-0x1.0000000000000004p+63), FN128(-0x1.0000000000000003p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.0000000000000004p+63), FN80M(-0x1.0000000000000004p+63), FN128(-0x1.0000000000000004p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffcp+62)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffcp+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.0000000000000002p+63), FN80M(-0x1.0000000000000002p+63), FN128(-0x1.0000000000000002p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.0000000000000002p+63), FN80M(-0x1.0000000000000002p+63), FN128(-0x1.0000000000000002p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffep+62), FN80M(0x1.fffffffffffffffep+62), FN128(0x1.fffffffffffffffep+62)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.0000000000000001p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.0000000000000002p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.ffffffffffffffffp+62)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.00000000000000008p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.00000000000000008p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.ffffffffffffffffp+62)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.0000000000000001p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.0000000000000002p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.fffffffffffffffep+62), FN80M(-0x1.fffffffffffffffep+62), FN128(-0x1.fffffffffffffffep+62)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.0000000000000002p+63), FN80M(0x1.0000000000000002p+63), FN128(0x1.0000000000000002p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.0000000000000002p+63), FN80M(0x1.0000000000000002p+63), FN128(0x1.0000000000000002p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.fffffffffffffffcp+62), FN80M(-0x1.fffffffffffffffcp+62), FN128(-0x1.fffffffffffffffcp+62)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.fffffffffffffffcp+62), FN80M(-0x1.fffffffffffffffcp+62), FN128(-0x1.fffffffffffffffcp+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.0000000000000004p+63), FN80M(0x1.0000000000000004p+63), FN128(0x1.0000000000000003p+63)), .y = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.0000000000000004p+63), FN80M(0x1.0000000000000004p+63), FN128(0x1.0000000000000004p+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.fffffffffffffffap+62), FN80M(-0x1.fffffffffffffffap+62), FN128(-0x1.fffffffffffffffap+62)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1.fffffffffffffffcp+62), FN80M(-0x1.fffffffffffffffcp+62), FN128(-0x1.fffffffffffffffcp+62)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1.fffffffffffffffcp+63), FN80M(0x1.fffffffffffffffcp+63), FN128(0x1.fffffffffffffffdp+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1.fffffffffffffffcp+63), FN80M(0x1.fffffffffffffffcp+63), FN128(0x1.fffffffffffffffep+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1.0000000000000002p+64), FN80M(-0x1.0000000000000002p+64), FN128(-0x1.00000000000000018p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1.0000000000000002p+64), FN80M(-0x1.0000000000000002p+64), FN128(-0x1.0000000000000002p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1.fffffffffffffffep+63), FN80M(0x1.fffffffffffffffep+63), FN128(0x1.fffffffffffffffep+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1.fffffffffffffffep+63), FN80M(0x1.fffffffffffffffep+63), FN128(0x1.fffffffffffffffep+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.0000000000000001p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.0000000000000001p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.ffffffffffffffffp+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.00000000000000008p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.0000000000000001p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.ffffffffffffffff8p+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.00000000000000004p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.00000000000000004p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.ffffffffffffffff8p+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.00000000000000008p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.0000000000000001p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1.ffffffffffffffffp+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.0000000000000001p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1.0000000000000001p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1.fffffffffffffffep+63), FN80M(-0x1.fffffffffffffffep+63), FN128(-0x1.fffffffffffffffep+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1.fffffffffffffffep+63), FN80M(-0x1.fffffffffffffffep+63), FN128(-0x1.fffffffffffffffep+63)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1.0000000000000002p+64), FN80M(0x1.0000000000000002p+64), FN128(0x1.00000000000000018p+64)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1.0000000000000002p+64), FN80M(0x1.0000000000000002p+64), FN128(0x1.0000000000000002p+64)) },
#endif
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1.fffffffffffffffcp+63), FN80M(-0x1.fffffffffffffffcp+63), FN128(-0x1.fffffffffffffffdp+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1.fffffffffffffffcp+63), FN80M(-0x1.fffffffffffffffcp+63), FN128(-0x1.fffffffffffffffep+63)) },
#endif
#define TEST_VEC_PARTS 3
#define TEST_HAS_SPECIAL
#else
#if __SIZEOF_LONG__ == 4
{ .x = REAL(NAN, NAN, NAN, NAN, NAN), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_QNAN | F_ANY },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""), FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(0x1.c363ccp+127), FN64(0x1.e42d130773b76p+1023), FN80(0x1.ep+16383), FN80M(0x1.ep+16383), FN128(0x1.ep+16383)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(-0x1.c363ccp+127), FN64(-0x1.e42d130773b76p+1023), FN80(-0x1.ep+16383), FN80M(-0x1.ep+16383), FN128(-0x1.ep+16383)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(0x1.fffffep+30), FN64(0x1.fffffffcp+30), FN80(0x1.fffffffcp+30), FN80M(0x1.fffffffcp+30), FN128(0x1.fffffffcp+30)), .y = REAL(FN32(0x1.fffffep+30), FN64(0x1.fffffffcp+30), FN80(0x1.fffffffcp+30), FN80M(0x1.fffffffcp+30), FN128(0x1.fffffffcp+30)), .exc = 0, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)), .exc = 0, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(0x1p+31), FN64(0x1p+31), FN80(0x1p+31), FN80M(0x1p+31), FN128(0x1p+31)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(-0x1.000002p+31), FN64(-0x1.00000004p+31), FN80(-0x1.00000004p+31), FN80M(-0x1.00000004p+31), FN128(-0x1.00000004p+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 4
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(0x1.fffffep+30), FN64(0x1.fffffffdfffffp+30), FN80(0x1.fffffffdfffffffep+30), FN80M(0x1.fffffffdfffffffep+30), FN128(0x1.fffffffdffffffffffffffffffffp+30)), .y = REAL(FN32(0x1.fffffep+30), FN64(0x1.fffffffcp+30), FN80(0x1.fffffffcp+30), FN80M(0x1.fffffffcp+30), FN128(0x1.fffffffcp+30)), .exc = 0, .err = 0, .flags = 0 },
#endif
#endif
#if __SIZEOF_LONG__ == 4
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1p+31), FN64(-0x1.00000000fffffp+31), FN80(-0x1.00000000fffffffep+31), FN80M(-0x1.00000000fffffffep+31), FN128(-0x1.00000000ffffffffffffffffffffp+31)), .y = REAL(FN32(-0x1p+31), FN64(-0x1p+31), FN80(-0x1p+31), FN80M(-0x1p+31), FN128(-0x1p+31)), .exc = 0, .err = 0, .flags = 0 },
#endif
#endif
#if (__SIZEOF_LONG__ == 4) && (defined(__PICOLIBC__))
{ .x = REAL(FN32(0x1p+31), FN64(0x1.fffffffep+30), FN80(0x1.fffffffep+30), FN80M(0x1.fffffffep+30), FN128(0x1.fffffffep+30)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if (__SIZEOF_LONG__ == 4) && (defined(__PICOLIBC__))
{ .x = REAL(FN32(0x1.000002p+31), FN64(0x1.fffffffe00001p+30), FN80(0x1.fffffffe00000002p+30), FN80M(0x1.fffffffe00000002p+30), FN128(0x1.fffffffe00000000000000000001p+30)), .y = REAL(FN32(0x1p+32), FN64(0x1p+32), FN80(0x1p+32), FN80M(0x1p+32), FN128(0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 4
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1.000002p+31), FN64(-0x1.00000001p+31), FN80(-0x1.00000001p+31), FN80M(-0x1.00000001p+31), FN128(-0x1.00000001p+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#endif
#if __SIZEOF_LONG__ == 4
{ .x = REAL(FN32(-0x1.000004p+31), FN64(-0x1.0000000100001p+31), FN80(-0x1.0000000100000002p+31), FN80M(-0x1.0000000100000002p+31), FN128(-0x1.0000000100000000000000000001p+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 4
#if !TEST_DUP(DUP32)
{ .x = REAL(FN32(-0x1.000002p+31), FN64(-0x1.00000002p+31), FN80(-0x1.00000002p+31), FN80M(-0x1.00000002p+31), FN128(-0x1.00000002p+31)), .y = REAL(FN32(-0x1p+32), FN64(-0x1p+32), FN80(-0x1p+32), FN80M(-0x1p+32), FN128(-0x1p+32)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(NAN, NAN, NAN, NAN, NAN), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_QNAN | F_ANY },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(__builtin_nans)(""), FN64(__builtin_nans)(""), FN80(__builtin_nans)(""), FN80M(__builtin_nans)(""), FN128(__builtin_nans)("")), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(INFINITY, INFINITY, INFINITY, INFINITY, INFINITY), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(-INFINITY, -INFINITY, -INFINITY, -INFINITY, -INFINITY), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(0x1.c363ccp+127), FN64(0x1.e42d130773b76p+1023), FN80(0x1.ep+16383), FN80M(0x1.ep+16383), FN128(0x1.ep+16383)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(-0x1.c363ccp+127), FN64(-0x1.e42d130773b76p+1023), FN80(-0x1.ep+16383), FN80M(-0x1.ep+16383), FN128(-0x1.ep+16383)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .exc = FE_INVALID, .err = 0, .flags = F_ANY },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(0x1.fffffep+62), FN64(0x1.fffffffffffffp+62), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffcp+62)), .y = REAL(FN32(0x1.fffffep+62), FN64(0x1.fffffffffffffp+62), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffcp+62)), .exc = 0, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)), .exc = 0, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1p+63)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 8
{ .x = REAL(FN32(-0x1.000002p+63), FN64(-0x1.0000000000001p+63), FN80(-0x1.0000000000000004p+63), FN80M(-0x1.0000000000000004p+63), FN128(-0x1.0000000000000004p+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 8
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(0x1.fffffep+62), FN64(0x1.fffffffffffffp+62), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffdffffffffffffp+62)), .y = REAL(FN32(0x1.fffffep+62), FN64(0x1.fffffffffffffp+62), FN80(0x1.fffffffffffffffcp+62), FN80M(0x1.fffffffffffffffcp+62), FN128(0x1.fffffffffffffffcp+62)), .exc = 0, .err = 0, .flags = 0 },
#endif
#endif
#if __SIZEOF_LONG__ == 8
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1.0000000000000000ffffffffffffp+63)), .y = REAL(FN32(-0x1p+63), FN64(-0x1p+63), FN80(-0x1p+63), FN80M(-0x1p+63), FN128(-0x1p+63)), .exc = 0, .err = 0, .flags = 0 },
#endif
#endif
#if (__SIZEOF_LONG__ == 8) && (defined(__PICOLIBC__))
{ .x = REAL(FN32(0x1p+63), FN64(0x1p+63), FN80(0x1.fffffffffffffffep+62), FN80M(0x1.fffffffffffffffep+62), FN128(0x1.fffffffffffffffep+62)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if (__SIZEOF_LONG__ == 8) && (defined(__PICOLIBC__))
{ .x = REAL(FN32(0x1.000002p+63), FN64(0x1.0000000000001p+63), FN80(0x1p+63), FN80M(0x1p+63), FN128(0x1.fffffffffffffffe000000000001p+62)), .y = REAL(FN32(0x1p+64), FN64(0x1p+64), FN80(0x1p+64), FN80M(0x1p+64), FN128(0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#if __SIZEOF_LONG__ == 8
#if !TEST_DUP(DUP32 | DUP64)
{ .x = REAL(FN32(-0x1.000002p+63), FN64(-0x1.0000000000001p+63), FN80(-0x1.0000000000000002p+63), FN80M(-0x1.0000000000000002p+63), FN128(-0x1.0000000000000001p+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#endif
#if __SIZEOF_LONG__ == 8
#if !TEST_DUP(DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1.000004p+63), FN64(-0x1.0000000000002p+63), FN80(-0x1.0000000000000004p+63), FN80M(-0x1.0000000000000004p+63), FN128(-0x1.0000000000000001000000000001p+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
#endif
#if __SIZEOF_LONG__ == 8
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M)
{ .x = REAL(FN32(-0x1.000002p+63), FN64(-0x1.0000000000001p+63), FN80(-0x1.0000000000000002p+63), FN80M(-0x1.0000000000000002p+63), FN128(-0x1.0000000000000002p+63)), .y = REAL(FN32(-0x1p+64), FN64(-0x1p+64), FN80(-0x1p+64), FN80M(-0x1p+64), FN128(-0x1p+64)), .exc = FE_INVALID, .err = 0, .flags = 0 },
#endif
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
