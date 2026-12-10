{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_UPWARD, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_UPWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fcp+4), FN64(-0x1.fcp+4), FN80(-0x1.fcp+4), FN80M(-0x1.fcp+4), FN128(-0x1.fcp+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_UPWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f8p+4), FN64(-0x1.f8p+4), FN80(-0x1.f8p+4), FN80M(-0x1.f8p+4), FN128(-0x1.f8p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_UPWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1p+5), FN64(-0x1p+5), FN80(-0x1p+5), FN80M(-0x1p+5), FN128(-0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.f4p+4), FN64(-0x1.f4p+4), FN80(-0x1.f4p+4), FN80M(-0x1.f4p+4), FN128(-0x1.f4p+4)), .y = REAL(FN32(-0x1.fp+4), FN64(-0x1.fp+4), FN80(-0x1.fp+4), FN80M(-0x1.fp+4), FN128(-0x1.fp+4)), .mode = FP_INT_TONEAREST, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#define TEST_VEC_PART 1
#include "test-vec-split.h"
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.6p+1), FN64(-0x1.6p+1), FN80(-0x1.6p+1), FN80M(-0x1.6p+1), FN128(-0x1.6p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+2), FN64(-0x1.7p+2), FN80(-0x1.7p+2), FN80M(-0x1.7p+2), FN128(-0x1.7p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+3), FN64(-0x1.78p+3), FN80(-0x1.78p+3), FN80M(-0x1.78p+3), FN128(-0x1.78p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7cp+4), FN64(-0x1.7cp+4), FN80(-0x1.7cp+4), FN80M(-0x1.7cp+4), FN128(-0x1.7cp+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+1), FN64(-0x1.4p+1), FN80(-0x1.4p+1), FN80M(-0x1.4p+1), FN128(-0x1.4p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.6p+2), FN64(-0x1.6p+2), FN80(-0x1.6p+2), FN80M(-0x1.6p+2), FN128(-0x1.6p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.7p+3), FN64(-0x1.7p+3), FN80(-0x1.7p+3), FN80M(-0x1.7p+3), FN128(-0x1.7p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.78p+4), FN64(-0x1.78p+4), FN80(-0x1.78p+4), FN80M(-0x1.78p+4), FN128(-0x1.78p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.2p+1), FN64(-0x1.2p+1), FN80(-0x1.2p+1), FN80M(-0x1.2p+1), FN128(-0x1.2p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(FN32(-0x1.8p+2), FN64(-0x1.8p+2), FN80(-0x1.8p+2), FN80M(-0x1.8p+2), FN128(-0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.5p+2), FN64(-0x1.5p+2), FN80(-0x1.5p+2), FN80M(-0x1.5p+2), FN128(-0x1.5p+2)), .y = REAL(FN32(-0x1.4p+2), FN64(-0x1.4p+2), FN80(-0x1.4p+2), FN80M(-0x1.4p+2), FN128(-0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(FN32(-0x1.8p+3), FN64(-0x1.8p+3), FN80(-0x1.8p+3), FN80M(-0x1.8p+3), FN128(-0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.68p+3), FN64(-0x1.68p+3), FN80(-0x1.68p+3), FN80M(-0x1.68p+3), FN128(-0x1.68p+3)), .y = REAL(FN32(-0x1.6p+3), FN64(-0x1.6p+3), FN80(-0x1.6p+3), FN80M(-0x1.6p+3), FN128(-0x1.6p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(FN32(-0x1.8p+4), FN64(-0x1.8p+4), FN80(-0x1.8p+4), FN80M(-0x1.8p+4), FN128(-0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.74p+4), FN64(-0x1.74p+4), FN80(-0x1.74p+4), FN80M(-0x1.74p+4), FN128(-0x1.74p+4)), .y = REAL(FN32(-0x1.7p+4), FN64(-0x1.7p+4), FN80(-0x1.7p+4), FN80M(-0x1.7p+4), FN128(-0x1.7p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.f8p+3), FN64(-0x1.f8p+3), FN80(-0x1.f8p+3), FN80M(-0x1.f8p+3), FN128(-0x1.f8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#define TEST_VEC_PART 2
#include "test-vec-split.h"
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+3), FN64(-0x1.fp+3), FN80(-0x1.fp+3), FN80M(-0x1.fp+3), FN128(-0x1.fp+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1p+4), FN64(-0x1p+4), FN80(-0x1p+4), FN80M(-0x1p+4), FN128(-0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.e8p+3), FN64(-0x1.e8p+3), FN80(-0x1.e8p+3), FN80M(-0x1.e8p+3), FN128(-0x1.e8p+3)), .y = REAL(FN32(-0x1.ep+3), FN64(-0x1.ep+3), FN80(-0x1.ep+3), FN80M(-0x1.ep+3), FN128(-0x1.ep+3)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1.8p-1), FN64(-0x1.8p-1), FN80(-0x1.8p-1), FN80M(-0x1.8p-1), FN128(-0x1.8p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+0), FN64(-0x1.cp+0), FN80(-0x1.cp+0), FN80M(-0x1.cp+0), FN128(-0x1.cp+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+1), FN64(-0x1.ep+1), FN80(-0x1.ep+1), FN80M(-0x1.ep+1), FN128(-0x1.ep+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.fp+2), FN64(-0x1.fp+2), FN80(-0x1.fp+2), FN80M(-0x1.fp+2), FN128(-0x1.fp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-1), FN64(-0x1p-1), FN80(-0x1p-1), FN80M(-0x1p-1), FN128(-0x1p-1)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.8p+0), FN64(-0x1.8p+0), FN80(-0x1.8p+0), FN80M(-0x1.8p+0), FN128(-0x1.8p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.cp+1), FN64(-0x1.cp+1), FN80(-0x1.cp+1), FN80M(-0x1.cp+1), FN128(-0x1.cp+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ep+2), FN64(-0x1.ep+2), FN80(-0x1.ep+2), FN80M(-0x1.ep+2), FN128(-0x1.ep+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(-0x1p-2), FN64(-0x1p-2), FN80(-0x1p-2), FN80M(-0x1p-2), FN128(-0x1p-2)), .y = REAL(-FN32(0.0), -FN64(0.0), -FN80(0.0), -FN80M(0.0), -FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+1), FN64(-0x1p+1), FN80(-0x1p+1), FN80M(-0x1p+1), FN128(-0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.4p+0), FN64(-0x1.4p+0), FN80(-0x1.4p+0), FN80M(-0x1.4p+0), FN128(-0x1.4p+0)), .y = REAL(FN32(-0x1p+0), FN64(-0x1p+0), FN80(-0x1p+0), FN80M(-0x1p+0), FN128(-0x1p+0)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1p+2), FN64(-0x1p+2), FN80(-0x1p+2), FN80M(-0x1p+2), FN128(-0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.ap+1), FN64(-0x1.ap+1), FN80(-0x1.ap+1), FN80M(-0x1.ap+1), FN128(-0x1.ap+1)), .y = REAL(FN32(-0x1.8p+1), FN64(-0x1.8p+1), FN80(-0x1.8p+1), FN80M(-0x1.8p+1), FN128(-0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1p+3), FN64(-0x1p+3), FN80(-0x1p+3), FN80M(-0x1p+3), FN128(-0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(-0x1.dp+2), FN64(-0x1.dp+2), FN80(-0x1.dp+2), FN80M(-0x1.dp+2), FN128(-0x1.dp+2)), .y = REAL(FN32(-0x1.cp+2), FN64(-0x1.cp+2), FN80(-0x1.cp+2), FN80M(-0x1.cp+2), FN128(-0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#define TEST_VEC_PART 3
#include "test-vec-split.h"
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-2), FN64(0x1p-2), FN80(0x1p-2), FN80M(0x1p-2), FN128(0x1p-2)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p-1), FN64(0x1p-1), FN80(0x1p-1), FN80M(0x1p-1), FN128(0x1p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0.0), FN64(0.0), FN80(0.0), FN80M(0.0), FN128(0.0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.8p-1), FN64(0x1.8p-1), FN80(0x1.8p-1), FN80M(0x1.8p-1), FN128(0x1.8p-1)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+0), FN64(0x1.4p+0), FN80(0x1.4p+0), FN80M(0x1.4p+0), FN128(0x1.4p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+0), FN64(0x1.8p+0), FN80(0x1.8p+0), FN80M(0x1.8p+0), FN128(0x1.8p+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#define TEST_VEC_PART 4
#include "test-vec-split.h"
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+0), FN64(0x1p+0), FN80(0x1p+0), FN80M(0x1p+0), FN128(0x1p+0)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+0), FN64(0x1.cp+0), FN80(0x1.cp+0), FN80M(0x1.cp+0), FN128(0x1.cp+0)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+1), FN64(0x1.2p+1), FN80(0x1.2p+1), FN80M(0x1.2p+1), FN128(0x1.2p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.4p+1), FN64(0x1.4p+1), FN80(0x1.4p+1), FN80M(0x1.4p+1), FN128(0x1.4p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1p+1), FN64(0x1p+1), FN80(0x1p+1), FN80M(0x1p+1), FN128(0x1p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.6p+1), FN64(0x1.6p+1), FN80(0x1.6p+1), FN80M(0x1.6p+1), FN128(0x1.6p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
#define TEST_VEC_PART 5
#include "test-vec-split.h"
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ap+1), FN64(0x1.ap+1), FN80(0x1.ap+1), FN80M(0x1.ap+1), FN128(0x1.ap+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+2), FN64(0x1.9p+2), FN80(0x1.9p+2), FN80M(0x1.9p+2), FN128(0x1.9p+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(FN32(0x1.ap+3), FN64(0x1.ap+3), FN80(0x1.ap+3), FN80M(0x1.ap+3), FN128(0x1.ap+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+3), FN64(0x1.88p+3), FN80(0x1.88p+3), FN80M(0x1.88p+3), FN128(0x1.88p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(FN32(0x1.9p+4), FN64(0x1.9p+4), FN80(0x1.9p+4), FN80M(0x1.9p+4), FN128(0x1.9p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.84p+4), FN64(0x1.84p+4), FN80(0x1.84p+4), FN80M(0x1.84p+4), FN128(0x1.84p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.cp+1), FN64(0x1.cp+1), FN80(0x1.cp+1), FN80M(0x1.cp+1), FN128(0x1.cp+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ap+2), FN64(0x1.ap+2), FN80(0x1.ap+2), FN80M(0x1.ap+2), FN128(0x1.ap+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(FN32(0x1.ap+3), FN64(0x1.ap+3), FN80(0x1.ap+3), FN80M(0x1.ap+3), FN128(0x1.ap+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(FN32(0x1.ap+3), FN64(0x1.ap+3), FN80(0x1.ap+3), FN80M(0x1.ap+3), FN128(0x1.ap+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.9p+3), FN64(0x1.9p+3), FN80(0x1.9p+3), FN80M(0x1.9p+3), FN128(0x1.9p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(FN32(0x1.9p+4), FN64(0x1.9p+4), FN80(0x1.9p+4), FN80M(0x1.9p+4), FN128(0x1.9p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(FN32(0x1.9p+4), FN64(0x1.9p+4), FN80(0x1.9p+4), FN80M(0x1.9p+4), FN128(0x1.9p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.88p+4), FN64(0x1.88p+4), FN80(0x1.88p+4), FN80M(0x1.88p+4), FN128(0x1.88p+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1.8p+1), FN64(0x1.8p+1), FN80(0x1.8p+1), FN80M(0x1.8p+1), FN128(0x1.8p+1)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.ep+1), FN64(0x1.ep+1), FN80(0x1.ep+1), FN80M(0x1.ep+1), FN128(0x1.ep+1)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(FN32(0x1.8p+2), FN64(0x1.8p+2), FN80(0x1.8p+2), FN80M(0x1.8p+2), FN128(0x1.8p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.bp+2), FN64(0x1.bp+2), FN80(0x1.bp+2), FN80M(0x1.bp+2), FN128(0x1.bp+2)), .y = REAL(FN32(0x1.cp+2), FN64(0x1.cp+2), FN80(0x1.cp+2), FN80M(0x1.cp+2), FN128(0x1.cp+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(FN32(0x1.ap+3), FN64(0x1.ap+3), FN80(0x1.ap+3), FN80M(0x1.ap+3), FN128(0x1.ap+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(FN32(0x1.8p+3), FN64(0x1.8p+3), FN80(0x1.8p+3), FN80M(0x1.8p+3), FN128(0x1.8p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(FN32(0x1.ap+3), FN64(0x1.ap+3), FN80(0x1.ap+3), FN80M(0x1.ap+3), FN128(0x1.ap+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.98p+3), FN64(0x1.98p+3), FN80(0x1.98p+3), FN80M(0x1.98p+3), FN128(0x1.98p+3)), .y = REAL(FN32(0x1.ap+3), FN64(0x1.ap+3), FN80(0x1.ap+3), FN80M(0x1.ap+3), FN128(0x1.ap+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(FN32(0x1.9p+4), FN64(0x1.9p+4), FN80(0x1.9p+4), FN80M(0x1.9p+4), FN128(0x1.9p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(FN32(0x1.8p+4), FN64(0x1.8p+4), FN80(0x1.8p+4), FN80M(0x1.8p+4), FN128(0x1.8p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(FN32(0x1.9p+4), FN64(0x1.9p+4), FN80(0x1.9p+4), FN80M(0x1.9p+4), FN128(0x1.9p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.8cp+4), FN64(0x1.8cp+4), FN80(0x1.8cp+4), FN80M(0x1.8cp+4), FN128(0x1.8cp+4)), .y = REAL(FN32(0x1.9p+4), FN64(0x1.9p+4), FN80(0x1.9p+4), FN80M(0x1.9p+4), FN128(0x1.9p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = 0, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = 0, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = 0, .err = 0 },
#endif
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_UPWARD, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = 0, .err = 0 },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = 0, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#define TEST_VEC_PART 6
#include "test-vec-split.h"
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.1p+2), FN64(0x1.1p+2), FN80(0x1.1p+2), FN80M(0x1.1p+2), FN128(0x1.1p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+3), FN64(0x1.08p+3), FN80(0x1.08p+3), FN80M(0x1.08p+3), FN128(0x1.08p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.04p+4), FN64(0x1.04p+4), FN80(0x1.04p+4), FN80M(0x1.04p+4), FN128(0x1.04p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)), .mode = FP_INT_UPWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.02p+5), FN64(0x1.02p+5), FN80(0x1.02p+5), FN80M(0x1.02p+5), FN128(0x1.02p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.2p+2), FN64(0x1.2p+2), FN80(0x1.2p+2), FN80M(0x1.2p+2), FN128(0x1.2p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.1p+3), FN64(0x1.1p+3), FN80(0x1.1p+3), FN80M(0x1.1p+3), FN128(0x1.1p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.08p+4), FN64(0x1.08p+4), FN80(0x1.08p+4), FN80M(0x1.08p+4), FN128(0x1.08p+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)), .mode = FP_INT_UPWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.04p+5), FN64(0x1.04p+5), FN80(0x1.04p+5), FN80M(0x1.04p+5), FN128(0x1.04p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_UPWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_DOWNWARD, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1p+2), FN64(0x1p+2), FN80(0x1p+2), FN80M(0x1p+2), FN128(0x1p+2)), .mode = FP_INT_TOWARDZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEARESTFROMZERO, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 2, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 32767, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 2147483647, .except = FE_INEXACT, .err = 0 },
#if UINT_MAX >= 2147483648
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 2147483648, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.3p+2), FN64(0x1.3p+2), FN80(0x1.3p+2), FN80M(0x1.3p+2), FN128(0x1.3p+2)), .y = REAL(FN32(0x1.4p+2), FN64(0x1.4p+2), FN80(0x1.4p+2), FN80M(0x1.4p+2), FN128(0x1.4p+2)), .mode = FP_INT_TONEAREST, .width = 4294967295, .except = FE_INEXACT, .err = 0 },
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1p+3), FN64(0x1p+3), FN80(0x1p+3), FN80M(0x1p+3), FN128(0x1p+3)), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 3, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.18p+3), FN64(0x1.18p+3), FN80(0x1.18p+3), FN80M(0x1.18p+3), FN128(0x1.18p+3)), .y = REAL(FN32(0x1.2p+3), FN64(0x1.2p+3), FN80(0x1.2p+3), FN80M(0x1.2p+3), FN128(0x1.2p+3)), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1p+4), FN64(0x1p+4), FN80(0x1p+4), FN80M(0x1p+4), FN128(0x1p+4)), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 4, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
#endif
#if !TEST_DUP(DUP32 | DUP64 | DUP80 | DUP80M | DUP128)
{ .x = REAL(FN32(0x1.0cp+4), FN64(0x1.0cp+4), FN80(0x1.0cp+4), FN80M(0x1.0cp+4), FN128(0x1.0cp+4)), .y = REAL(FN32(0x1.1p+4), FN64(0x1.1p+4), FN80(0x1.1p+4), FN80M(0x1.1p+4), FN128(0x1.1p+4)), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INEXACT, .err = 0 },
#endif
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_UPWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)), .mode = FP_INT_UPWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_DOWNWARD, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_DOWNWARD, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TOWARDZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(FN32(0x1p+5), FN64(0x1p+5), FN80(0x1p+5), FN80M(0x1p+5), FN128(0x1p+5)), .mode = FP_INT_TOWARDZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEARESTFROMZERO, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)), .mode = FP_INT_TONEARESTFROMZERO, .width = 7, .except = FE_INEXACT, .err = 0 },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 1, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 5, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(NAN, NAN, NAN, NAN, NAN), .mode = FP_INT_TONEAREST, .width = 6, .except = FE_INVALID, .err = EDOM },
{ .x = REAL(FN32(0x1.06p+5), FN64(0x1.06p+5), FN80(0x1.06p+5), FN80M(0x1.06p+5), FN128(0x1.06p+5)), .y = REAL(FN32(0x1.08p+5), FN64(0x1.08p+5), FN80(0x1.08p+5), FN80M(0x1.08p+5), FN128(0x1.08p+5)), .mode = FP_INT_TONEAREST, .width = 7, .except = FE_INEXACT, .err = 0 },
#define TEST_VEC_PARTS 7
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
