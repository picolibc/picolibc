/*
 * This file was generated from printf-tests.txt included
 * as a part of the printf test suite developed by
 * Bart Massey:
 *
 * https://github.com/BartMassey/printf-tests
 *
 * printf-tests.txt carries the following Copyright, which
 * probably extends to this file as well given the transformations
 * are fairly mechanical:
 *
# Various printf tests compiled from various sources
# Copyright © 2013 Bart Massey
# This program is licensed under the GPL version 2 or later.
# Please see the file COPYING.GPL2 in this distribution for
# license terms.

*/

#ifndef __PICOLIBC__
#define __IO_C99_FORMATS
#define __IO_LONG_LONG
#define __IO_POS_ARGS
#define LENGTH_W
#else
#ifdef _HAS_IO_PERCENT_B
#define BINARY_FORMAT
#endif
#ifdef _HAS_IO_LENGTH_W
#define LENGTH_W
#endif
#ifdef _HAS_IO_DOUBLE
#if __SIZEOF_DOUBLE__ == 4
#define LOW_FLOAT
#endif
#elif defined(_HAS_IO_FLOAT)
#define LOW_FLOAT
#define FLOAT float
#else
#define NO_FLOAT
#endif
#ifndef _HAS_IO_LONG_DOUBLE
#define NO_LONGDOUBLE
#endif
#ifndef _HAS_IO_LONG_LONG
#define NO_LONGLONG
#endif
#ifndef _HAS_IO_POS_ARGS
#define NO_POS_ARGS
#endif
#ifndef _HAS_IO_WCHAR
#define NO_WCHAR
#endif
#ifndef _HAS_IO_MBCHAR
#define NO_MBCHAR
#endif
#if _PICOLIBC_PRINTF == 'm'
#define NO_WIDTH_PREC
#define NO_CASE_HEX
#endif
#endif

#ifndef FLOAT
#define FLOAT double
#endif

/* Skip subnormal values on targets without them */
#ifdef LOW_FLOAT
#define HAS_DENORM float_has_denorm()
#else
#define HAS_DENORM double_has_denorm()
#endif

#if __SIZEOF_INT__ < 4
#define I(a, b) (b)
#else
#define I(a, b) (a)
#endif

//{
/* XXX This code generated automatically by gen-testcases.hs
   from ../../printf-tests.txt . You probably do not want to
   manually edit this file. */
#ifndef NO_FLOAT
result |= test(__LINE__, "0", "%.7g", printf_float(0.0));
result |= test(__LINE__, "0.33", "%.*f", 2, printf_float(0.33333333));
#endif
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "foo", "%.3s", "foobar");
result |= test(__LINE__, "     00004", "%10.5d", 4);
result |= test(__LINE__, " 42", "% d", 42);
#endif
result |= test(__LINE__, "-42", "% d", -42);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "   42", "% 5d", 42);
result |= test(__LINE__, "  -42", "% 5d", -42);
result |= test(__LINE__, "             42", "% 15d", 42);
result |= test(__LINE__, "            -42", "% 15d", -42);
result |= test(__LINE__, "+42", "%+d", 42);
result |= test(__LINE__, "-42", "%+d", -42);
result |= test(__LINE__, "  +42", "%+5d", 42);
result |= test(__LINE__, "  -42", "%+5d", -42);
result |= test(__LINE__, "            +42", "%+15d", 42);
result |= test(__LINE__, "            -42", "%+15d", -42);
#endif
result |= test(__LINE__, "42", "%0d", 42);
result |= test(__LINE__, "-42", "%0d", -42);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "00042", "%05d", 42);
result |= test(__LINE__, "-0042", "%05d", -42);
result |= test(__LINE__, "000000000000042", "%015d", 42);
result |= test(__LINE__, "-00000000000042", "%015d", -42);
#endif
result |= test(__LINE__, "42", "%-d", 42);
result |= test(__LINE__, "-42", "%-d", -42);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "42   ", "%-5d", 42);
result |= test(__LINE__, "-42  ", "%-5d", -42);
result |= test(__LINE__, "42             ", "%-15d", 42);
result |= test(__LINE__, "-42            ", "%-15d", -42);
#endif
result |= test(__LINE__, "42", "%-0d", 42);
result |= test(__LINE__, "-42", "%-0d", -42);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "42   ", "%-05d", 42);
result |= test(__LINE__, "-42  ", "%-05d", -42);
result |= test(__LINE__, "42             ", "%-015d", 42);
result |= test(__LINE__, "-42            ", "%-015d", -42);
#endif
result |= test(__LINE__, "42", "%0-d", 42);
result |= test(__LINE__, "-42", "%0-d", -42);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "42   ", "%0-5d", 42);
result |= test(__LINE__, "-42  ", "%0-5d", -42);
result |= test(__LINE__, "42             ", "%0-15d", 42);
result |= test(__LINE__, "-42            ", "%0-15d", -42);
#endif
#ifndef NO_FLOAT
result |= test(__LINE__, "42.90", "%.2f", printf_float(42.8952));
result |= test(__LINE__, "42.90", "%.2F", printf_float(42.8952));
#ifdef LOW_FLOAT
result |= test(__LINE__, "42.89520", "%.5f", printf_float(42.8952));
#else
result |= test(__LINE__, "42.8952000000", "%.10f", printf_float(42.8952));
#endif
result |= test(__LINE__, "42.90", "%1.2f", printf_float(42.8952));
result |= test(__LINE__, " 42.90", "%6.2f", printf_float(42.8952));
result |= test(__LINE__, "+42.90", "%+6.2f", printf_float(42.8952));
#ifdef LOW_FLOAT
result |= test(__LINE__, "42.89520", "%5.5f", printf_float(42.8952));
#else
result |= test(__LINE__, "42.8952000000", "%5.10f", printf_float(42.8952));
#endif
#endif /* NO_FLOAT */
/* 51: anti-test */
/* 52: anti-test */
/* 53: excluded for C */
#if !defined(NO_POS_ARGS)
result |= test(__LINE__, "Hot Pocket", "%1$s %2$s", "Hot", "Pocket");
result |= test(__LINE__, "Pocket Hot", "%2$s %1$s", "Hot", "Pocket");
result |= test(__LINE__, "0002   1 hi", "%2$04d %1$*3$d %4$s", 1, 2, 3, "hi");
result |= test(__LINE__, "   ab", "%1$*2$.*3$s", "abc", 5, 2);
#ifndef NO_FLOAT
result
    |= test(__LINE__, "12.0 Hot Pockets", "%1$.1f %2$s %3$ss", printf_float(12.0), "Hot", "Pocket");
result |= test(__LINE__, "12.0 Hot Pockets", "%1$.*4$f %2$s %3$ss", printf_float(12.0), "Hot",
               "Pocket", 1);
result |= test(__LINE__, " 12.0 Hot Pockets", "%1$*5$.*4$f %2$s %3$ss", printf_float(12.0), "Hot",
               "Pocket", 1, 5);
result |= test(__LINE__, " 12.0 Hot Pockets 5", "%1$5.*4$f %2$s %3$ss %5$d", printf_float(12.0),
               "Hot", "Pocket", 1, 5);
#if !defined(__PICOLIBC__) || defined(__IO_FLOAT_EXACT)
result |= test(__LINE__,
               "   12345  1234    11145401322     321.765400   3.217654e+02   5    test-string",
               "%1$*5$d %2$*6$hi %3$*7$lo %4$*8$f %9$*12$e %10$*13$g %11$*14$s", 12345, 1234,
               1234567890, printf_float(321.7654), 8, 5, 14, 14, printf_float(321.7654),
               printf_float(5.0000001), "test-string", 14, 3, 14);
#endif
#endif
#endif
/* 58: anti-test */
#ifdef __PICOLIBC__
result |= test(__LINE__, "%(foo", "%(foo");
#endif
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, " foo", "%*s", 4, "foo");
#endif
#ifndef NO_FLOAT
result |= test(__LINE__, "      3.14", "%*.*f", 10, 2, printf_float(3.14159265));
result |= test(__LINE__, "3.14      ", "%-*.*f", 10, 2, printf_float(3.14159265));
#if !(defined(__PICOLIBC__) && !defined(__IO_FLOAT_EXACT))
#ifndef LOW_FLOAT
#ifdef __PICOLIBC__
#define SQRT2_60 "1414213562373095000000000000000000000000000000000000000000000.000"
#else
#define SQRT2_60 "1414213562373095053224405813183213153460812619236586568024064.000"
#endif
result |= test(__LINE__, SQRT2_60, "%.3f", printf_float(1.4142135623730950e60));
#endif
#endif
#endif
/* 64: anti-test */
/* 65: anti-test */
result |= test(__LINE__, "+hello+", "+%s+", "hello");
result |= test(__LINE__, "+10+", "+%d+", 10);
result |= test(__LINE__, "a", "%c", 'a');
result |= test(__LINE__, " ", "%c", 32);
result |= test(__LINE__, "$", "%c", 36);
result |= test(__LINE__, "10", "%d", 10);

#ifndef __NANO_FORMATTED_IO
result |= test(__LINE__, I("1000000", "16960"), "%'d", 1000000);
#endif
/* 72: anti-test */
/* 73: anti-test */
/* 74: excluded for C */
/* 75: excluded for C */
#ifndef NO_FLOAT
#ifdef LOW_FLOAT
result |= test(__LINE__, "         +7.894561e+08", "%+#22.6e", printf_float(7.89456123e8));
result |= test(__LINE__, "7.894561e+08          ", "%-#22.6e", printf_float(7.89456123e8));
result |= test(__LINE__, "          7.894561e+08", "%#22.6e", printf_float(7.89456123e8));
#else
result |= test(__LINE__, "+7.894561230000000e+08", "%+#22.15e", printf_float(7.89456123e8));
result |= test(__LINE__, "7.894561230000000e+08 ", "%-#22.15e", printf_float(7.89456123e8));
result |= test(__LINE__, " 7.894561230000000e+08", "%#22.15e", printf_float(7.89456123e8));
#endif
result |= test(__LINE__, "8.e+08", "%#1.1g", printf_float(7.89456123e8));
#endif
#ifndef NO_LONGLONG
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "    +100", "%+8lld", 100LL);
result |= test(__LINE__, "    +100", "%+8Ld", 100LL);
result |= test(__LINE__, "+00000100", "%+.8lld", 100LL);
result |= test(__LINE__, " +00000100", "%+10.8lld", 100LL);
#endif
result |= test(__LINE__, "%_1lld", "%_1lld", 100LL);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "-00100", "%-1.5lld", -100LL);
result |= test(__LINE__, "  100", "%5lld", 100LL);
result |= test(__LINE__, " -100", "%5lld", -100LL);
result |= test(__LINE__, "100  ", "%-5lld", 100LL);
result |= test(__LINE__, "-100 ", "%-5lld", -100LL);
result |= test(__LINE__, "00100", "%-.5lld", 100LL);
result |= test(__LINE__, "-00100", "%-.5lld", -100LL);
result |= test(__LINE__, "00100   ", "%-8.5lld", 100LL);
result |= test(__LINE__, "-00100  ", "%-8.5lld", -100LL);
result |= test(__LINE__, "00100", "%05lld", 100LL);
result |= test(__LINE__, "-0100", "%05lld", -100LL);
result |= test(__LINE__, " 100", "% lld", 100LL);
result |= test(__LINE__, "-100", "% lld", -100LL);
result |= test(__LINE__, "  100", "% 5lld", 100LL);
result |= test(__LINE__, " -100", "% 5lld", -100LL);
result |= test(__LINE__, " 00100", "% .5lld", 100LL);
result |= test(__LINE__, "-00100", "% .5lld", -100LL);
result |= test(__LINE__, "   00100", "% 8.5lld", 100LL);
result |= test(__LINE__, "  -00100", "% 8.5lld", -100LL);
result |= test(__LINE__, "", "%.0lld", 0LL);
result |= test(__LINE__, " 0x00ffffffffffffff9c", "%#+21.18llx", -100LL);
result |= test(__LINE__, "0001777777777777777777634", "%#.25llo", -100LL);
result |= test(__LINE__, " 01777777777777777777634", "%#+24.20llo", -100LL);
result |= test(__LINE__, "0X00000FFFFFFFFFFFFFF9C", "%#+18.21llX", -100LL);
result |= test(__LINE__, "001777777777777777777634", "%#+20.24llo", -100LL);
result |= test(__LINE__, "   0018446744073709551615", "%#+25.22llu", -1LL);
result |= test(__LINE__, "   0018446744073709551615", "%#+25.22llu", -1LL);
result |= test(__LINE__, "     0000018446744073709551615", "%#+30.25llu", -1LL);
result |= test(__LINE__, "  -0000000000000000000001", "%+#25.22lld", -1LL);
result |= test(__LINE__, "00144   ", "%#-8.5llo", 100LL);
result |= test(__LINE__, "+00100  ", "%#-+ 08.5lld", 100LL);
result |= test(__LINE__, "+00100  ", "%#-+ 08.5lld", 100LL);
result |= test(__LINE__, "0000000000000000000000000000000000000001", "%.40lld", 1LL);
result |= test(__LINE__, " 0000000000000000000000000000000000000001", "% .40lld", 1LL);
#endif
#endif
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, " 0000000000000000000000000000000000000001", "% .40d", 1);
#endif
/* 121: excluded for C */
/* 124: excluded for C */
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, " 1", "% d", 1);
result |= test(__LINE__, "+1", "%+ d", 1);
result |= test(__LINE__, "0x0000000001", "%#012x", 1);
result |= test(__LINE__, "0x00000001", "%#04.8x", 1);
result |= test(__LINE__, "0x01    ", "%#-08.2x", 1);
result |= test(__LINE__, "00000001", "%#08o", 1);
#endif
result |= test(__LINE__, "0x39", "%p", (void *)57ULL);
result |= test(__LINE__, "0x39", "%p", (void *)57U);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "f", "%.1s", "foo");
result |= test(__LINE__, "f", "%.*s", 1, "foo");
result |= test(__LINE__, "foo  ", "%*s", -5, "foo");
#endif
result |= test(__LINE__, "hello", "hello");
#if defined(__PICOLIBC__) && !defined(_HAS_IO_PERCENT_B)
result |= test(__LINE__, "%b", "%b");
#endif
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "  a", "%3c", 'a');
#endif
result |= test(__LINE__, "1234", "%3d", 1234);
/* 150: excluded for C */
result |= test(__LINE__, "2", "%-1d", 2);
#ifndef NO_FLOAT
result |= test(__LINE__, "8.6000", "%2.4f", printf_float(8.6));
result |= test(__LINE__, "0.600000", "%0f", printf_float(0.6));
result |= test(__LINE__, "1", "%.0f", printf_float(0.6));
result |= test(__LINE__, "0", "%.0f", printf_float(0.45));
result |= test(__LINE__, "8.6000e+00", "%2.4e", printf_float(8.6));
result |= test(__LINE__, " 8.6000e+00", "% 2.4e", printf_float(8.6));
result |= test(__LINE__, "-8.6000e+00", "% 2.4e", printf_float(-8.6));
result |= test(__LINE__, "+8.6000e+00", "%+2.4e", printf_float(8.6));
result |= test(__LINE__, "8.6", "%2.4g", printf_float(8.6));
#endif
result |= test(__LINE__, "-1", "%-i", -1);
result |= test(__LINE__, "1", "%-i", 1);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "+1", "%+i", 1);
#endif
result |= test(__LINE__, "12", "%o", 10);
/* 166: excluded for C */
/* 167: excluded for C */
result |= test(__LINE__, "(null)", "%s", NULL);
result |= test(__LINE__, "%%%%", "%s", "%%%%");
result |= test(__LINE__, I("4294967295", "65535"), "%u", -1);
/* 172: excluded for C */
/* 173: excluded for C */
/* 174: excluded for C */
#ifdef __PICOLIBC__
result |= test(__LINE__, "%H", "%H", -1);
#endif
result |= test(__LINE__, "%0", "%%0");
result |= test(__LINE__, "2345", "%hx", 74565);
result |= test(__LINE__, "61", "%hhx", 0x61);
result |= test(__LINE__, "61", "%hhx", 0x161);
result |= test(__LINE__, "97", "%hhd", 0x61);
result |= test(__LINE__, "97", "%hhd", 0x161);
result |= test(__LINE__, "-97", "%hhd", -0x61);
result |= test(__LINE__, "-97", "%hhd", -0x161);
result |= test(__LINE__, "Hallo heimur", "Hallo heimur");
result |= test(__LINE__, "Hallo heimur", "%s", "Hallo heimur");
result |= test(__LINE__, "1024", "%d", 1024);
result |= test(__LINE__, "-1024", "%d", -1024);
result |= test(__LINE__, "1024", "%i", 1024);
result |= test(__LINE__, "-1024", "%i", -1024);
result |= test(__LINE__, "1024", "%u", 1024);
result |= test(__LINE__, I("4294966272", "64512"), "%u", 4294966272U);
result |= test(__LINE__, "777", "%o", 511);
result |= test(__LINE__, I("37777777001", "177001"), "%o", 4294966785U);
result |= test(__LINE__, I("1234abcd", "abcd"), "%x", 305441741);
result |= test(__LINE__, I("edcb5433", "5433"), "%x", 3989525555U);
result |= test(__LINE__, I("1234ABCD", "ABCD"), "%X", 305441741);
result |= test(__LINE__, I("EDCB5433", "5433"), "%X", 3989525555U);
#ifdef BINARY_FORMAT
result |= test(__LINE__, I("10010001101001010101111001101", "1010101111001101"), "%b", 305441741);
result
    |= test(__LINE__, I("11101101110010110101010000110011", "101010000110011"), "%b", 3989525555U);
result |= test(__LINE__, I("10010001101001010101111001101", "1010101111001101"), "%B", 305441741);
result
    |= test(__LINE__, I("11101101110010110101010000110011", "101010000110011"), "%B", 3989525555U);
#endif
result |= test(__LINE__, "x", "%c", 'x');
result |= test(__LINE__, "%", "%%");
result |= test(__LINE__, "Hallo heimur", "%+s", "Hallo heimur");
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "+1024", "%+d", 1024);
#endif
result |= test(__LINE__, "-1024", "%+d", -1024);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "+1024", "%+i", 1024);
#endif
result |= test(__LINE__, "-1024", "%+i", -1024);
result |= test(__LINE__, "1024", "%+u", 1024);
result |= test(__LINE__, I("4294966272", "64512"), "%+u", 4294966272U);
result |= test(__LINE__, "777", "%+o", 511);
result |= test(__LINE__, I("37777777001", "177001"), "%+o", 4294966785U);
result |= test(__LINE__, I("1234abcd", "abcd"), "%+x", 305441741);
result |= test(__LINE__, I("edcb5433", "5433"), "%+x", 3989525555U);
result |= test(__LINE__, I("1234ABCD", "ABCD"), "%+X", 305441741);
result |= test(__LINE__, I("EDCB5433", "5433"), "%+X", 3989525555U);
result |= test(__LINE__, "x", "%+c", 'x');
result |= test(__LINE__, "Hallo heimur", "% s", "Hallo heimur");
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, " 1024", "% d", 1024);
#endif
result |= test(__LINE__, "-1024", "% d", -1024);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, " 1024", "% i", 1024);
#endif
result |= test(__LINE__, "-1024", "% i", -1024);
result |= test(__LINE__, "1024", "% u", 1024);
result |= test(__LINE__, I("4294966272", "64512"), "% u", 4294966272U);
result |= test(__LINE__, "777", "% o", 511);
result |= test(__LINE__, I("37777777001", "177001"), "% o", 4294966785U);
result |= test(__LINE__, I("1234abcd", "abcd"), "% x", 305441741);
result |= test(__LINE__, I("edcb5433", "5433"), "% x", 3989525555U);
result |= test(__LINE__, I("1234ABCD", "ABCD"), "% X", 305441741);
result |= test(__LINE__, I("EDCB5433", "5433"), "% X", 3989525555U);
result |= test(__LINE__, "x", "% c", 'x');
result |= test(__LINE__, "Hallo heimur", "%+ s", "Hallo heimur");
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "+1024", "%+ d", 1024);
#endif
result |= test(__LINE__, "-1024", "%+ d", -1024);
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "+1024", "%+ i", 1024);
#endif
result |= test(__LINE__, "-1024", "%+ i", -1024);
result |= test(__LINE__, "1024", "%+ u", 1024);
result |= test(__LINE__, I("4294966272", "64512"), "%+ u", 4294966272U);
result |= test(__LINE__, "777", "%+ o", 511);
result |= test(__LINE__, I("37777777001", "177001"), "%+ o", 4294966785U);
result |= test(__LINE__, I("1234abcd", "abcd"), "%+ x", 305441741);
result |= test(__LINE__, I("edcb5433", "5433"), "%+ x", 3989525555U);
result |= test(__LINE__, I("1234ABCD", "ABCD"), "%+ X", 305441741);
result |= test(__LINE__, I("EDCB5433", "5433"), "%+ X", 3989525555U);
result |= test(__LINE__, "x", "%+ c", 'x');
result |= test(__LINE__, "0777", "%#o", 511);
result |= test(__LINE__, I("037777777001", "0177001"), "%#o", 4294966785U);
result |= test(__LINE__, I("0x1234abcd", "0xabcd"), "%#x", 305441741);
result |= test(__LINE__, I("0xedcb5433", "0x5433"), "%#x", 3989525555U);
#ifndef NO_CASE_HEX
result |= test(__LINE__, I("0X1234ABCD", "0XABCD"), "%#X", 305441741);
result |= test(__LINE__, I("0XEDCB5433", "0X5433"), "%#X", 3989525555U);
#endif
#ifdef BINARY_FORMAT
result
    |= test(__LINE__, I("0b10010001101001010101111001101", "0b1010101111001101"), "%#b", 305441741);
result |= test(__LINE__, I("0b11101101110010110101010000110011", "0b101010000110011"), "%#b",
               3989525555U);
result
    |= test(__LINE__, I("0B10010001101001010101111001101", "0B1010101111001101"), "%#B", 305441741);
result |= test(__LINE__, I("0B11101101110010110101010000110011", "0B101010000110011"), "%#B",
               3989525555U);
#endif
result |= test(__LINE__, "0", "%#o", 0U);
result |= test(__LINE__, "0", "%#x", 0U);
result |= test(__LINE__, "0", "%#X", 0U);
result |= test(__LINE__, "Hallo heimur", "%1s", "Hallo heimur");
result |= test(__LINE__, "1024", "%1d", 1024);
result |= test(__LINE__, "-1024", "%1d", -1024);
result |= test(__LINE__, "1024", "%1i", 1024);
result |= test(__LINE__, "-1024", "%1i", -1024);
result |= test(__LINE__, "1024", "%1u", 1024);
result |= test(__LINE__, I("4294966272", "64512"), "%1u", 4294966272U);
result |= test(__LINE__, "777", "%1o", 511);
result |= test(__LINE__, I("37777777001", "177001"), "%1o", 4294966785U);
result |= test(__LINE__, I("1234abcd", "abcd"), "%1x", 305441741);
result |= test(__LINE__, I("edcb5433", "5433"), "%1x", 3989525555U);
result |= test(__LINE__, I("1234ABCD", "ABCD"), "%1X", 305441741);
result |= test(__LINE__, I("EDCB5433", "5433"), "%1X", 3989525555U);
result |= test(__LINE__, "x", "%1c", 'x');
#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "               Hallo", "%20s", "Hallo");
result |= test(__LINE__, "                1024", "%20d", 1024);
result |= test(__LINE__, "               -1024", "%20d", -1024);
result |= test(__LINE__, "                1024", "%20i", 1024);
result |= test(__LINE__, "               -1024", "%20i", -1024);
result |= test(__LINE__, "                1024", "%20u", 1024);
result |= test(__LINE__, I("          4294966272", "               64512"), "%20u", 4294966272U);
result |= test(__LINE__, "                 777", "%20o", 511);
result |= test(__LINE__, I("         37777777001", "              177001"), "%20o", 4294966785U);
result |= test(__LINE__, I("            1234abcd", "                abcd"), "%20x", 305441741);
result |= test(__LINE__, I("            edcb5433", "                5433"), "%20x", 3989525555U);
result |= test(__LINE__, I("            1234ABCD", "                ABCD"), "%20X", 305441741);
result |= test(__LINE__, I("            EDCB5433", "                5433"), "%20X", 3989525555U);
result |= test(__LINE__, "                   x", "%20c", 'x');
result |= test(__LINE__, "Hallo               ", "%-20s", "Hallo");
result |= test(__LINE__, "1024                ", "%-20d", 1024);
result |= test(__LINE__, "-1024               ", "%-20d", -1024);
result |= test(__LINE__, "1024                ", "%-20i", 1024);
result |= test(__LINE__, "-1024               ", "%-20i", -1024);
result |= test(__LINE__, "1024                ", "%-20u", 1024);
result |= test(__LINE__, I("4294966272          ", "64512               "), "%-20u", 4294966272U);
result |= test(__LINE__, "777                 ", "%-20o", 511);
result |= test(__LINE__, I("37777777001         ", "177001              "), "%-20o", 4294966785U);
result |= test(__LINE__, I("1234abcd            ", "abcd                "), "%-20x", 305441741);
result |= test(__LINE__, I("edcb5433            ", "5433                "), "%-20x", 3989525555U);
result |= test(__LINE__, I("1234ABCD            ", "ABCD                "), "%-20X", 305441741);
result |= test(__LINE__, I("EDCB5433            ", "5433                "), "%-20X", 3989525555U);
result |= test(__LINE__, "x                   ", "%-20c", 'x');
result |= test(__LINE__, "00000000000000001024", "%020d", 1024);
result |= test(__LINE__, "-0000000000000001024", "%020d", -1024);
result |= test(__LINE__, "00000000000000001024", "%020i", 1024);
result |= test(__LINE__, "-0000000000000001024", "%020i", -1024);
result |= test(__LINE__, "00000000000000001024", "%020u", 1024);
result |= test(__LINE__, I("00000000004294966272", "00000000000000064512"), "%020u", 4294966272U);
result |= test(__LINE__, "00000000000000000777", "%020o", 511);
result |= test(__LINE__, I("00000000037777777001", "00000000000000177001"), "%020o", 4294966785U);
result |= test(__LINE__, I("0000000000001234abcd", "0000000000000000abcd"), "%020x", 305441741);
result |= test(__LINE__, I("000000000000edcb5433", "00000000000000005433"), "%020x", 3989525555U);
result |= test(__LINE__, I("0000000000001234ABCD", "0000000000000000ABCD"), "%020X", 305441741);
result |= test(__LINE__, I("000000000000EDCB5433", "00000000000000005433"), "%020X", 3989525555U);
result |= test(__LINE__, "                0777", "%#20o", 511);
result |= test(__LINE__, I("        037777777001", "             0177001"), "%#20o", 4294966785U);
result |= test(__LINE__, I("          0x1234abcd", "              0xabcd"), "%#20x", 305441741);
result |= test(__LINE__, I("          0xedcb5433", "              0x5433"), "%#20x", 3989525555U);
result |= test(__LINE__, I("          0X1234ABCD", "              0XABCD"), "%#20X", 305441741);
result |= test(__LINE__, I("          0XEDCB5433", "              0X5433"), "%#20X", 3989525555U);
result |= test(__LINE__, "00000000000000000777", "%#020o", 511);
result |= test(__LINE__, I("00000000037777777001", "00000000000000177001"), "%#020o", 4294966785U);
result |= test(__LINE__, I("0x00000000001234abcd", "0x00000000000000abcd"), "%#020x", 305441741);
result |= test(__LINE__, I("0x0000000000edcb5433", "0x000000000000005433"), "%#020x", 3989525555U);
result |= test(__LINE__, I("0X00000000001234ABCD", "0X00000000000000ABCD"), "%#020X", 305441741);
result |= test(__LINE__, I("0X0000000000EDCB5433", "0X000000000000005433"), "%#020X", 3989525555U);
result |= test(__LINE__, "Hallo               ", "%0-20s", "Hallo");
result |= test(__LINE__, "1024                ", "%0-20d", 1024);
result |= test(__LINE__, "-1024               ", "%0-20d", -1024);
result |= test(__LINE__, "1024                ", "%0-20i", 1024);
result |= test(__LINE__, "-1024               ", "%0-20i", -1024);
result |= test(__LINE__, "1024                ", "%0-20u", 1024);
result |= test(__LINE__, I("4294966272          ", "64512               "), "%0-20u", 4294966272U);
result |= test(__LINE__, "777                 ", "%-020o", 511);
result |= test(__LINE__, I("37777777001         ", "177001              "), "%-020o", 4294966785U);
result |= test(__LINE__, I("1234abcd            ", "abcd                "), "%-020x", 305441741);
result |= test(__LINE__, I("edcb5433            ", "5433                "), "%-020x", 3989525555U);
result |= test(__LINE__, I("1234ABCD            ", "ABCD                "), "%-020X", 305441741);
result |= test(__LINE__, I("EDCB5433            ", "5433                "), "%-020X", 3989525555U);
result |= test(__LINE__, "x                   ", "%-020c", 'x');
result |= test(__LINE__, "               Hallo", "%*s", 20, "Hallo");
result |= test(__LINE__, "                1024", "%*d", 20, 1024);
result |= test(__LINE__, "               -1024", "%*d", 20, -1024);
result |= test(__LINE__, "                1024", "%*i", 20, 1024);
result |= test(__LINE__, "               -1024", "%*i", 20, -1024);
result |= test(__LINE__, "                1024", "%*u", 20, 1024);
result |= test(__LINE__, I("          4294966272", "               64512"), "%*u", 20, 4294966272U);
result |= test(__LINE__, "                 777", "%*o", 20, 511);
result |= test(__LINE__, I("         37777777001", "              177001"), "%*o", 20, 4294966785U);
result |= test(__LINE__, I("            1234abcd", "                abcd"), "%*x", 20, 305441741);
result |= test(__LINE__, I("            edcb5433", "                5433"), "%*x", 20, 3989525555U);
result |= test(__LINE__, I("            1234ABCD", "                ABCD"), "%*X", 20, 305441741);
result |= test(__LINE__, I("            EDCB5433", "                5433"), "%*X", 20, 3989525555U);
result |= test(__LINE__, "                   x", "%*c", 20, 'x');
result |= test(__LINE__, "Hallo heimur", "%.20s", "Hallo heimur");
result |= test(__LINE__, "00000000000000001024", "%.20d", 1024);
result |= test(__LINE__, "-00000000000000001024", "%.20d", -1024);
result |= test(__LINE__, "00000000000000001024", "%.20i", 1024);
result |= test(__LINE__, "-00000000000000001024", "%.20i", -1024);
result |= test(__LINE__, "00000000000000001024", "%.20u", 1024);
result |= test(__LINE__, I("00000000004294966272", "00000000000000064512"), "%.20u", 4294966272U);
result |= test(__LINE__, "00000000000000000777", "%.20o", 511);
result |= test(__LINE__, I("00000000037777777001", "00000000000000177001"), "%.20o", 4294966785U);
result |= test(__LINE__, I("0000000000001234abcd", "0000000000000000abcd"), "%.20x", 305441741);
result |= test(__LINE__, I("000000000000edcb5433", "00000000000000005433"), "%.20x", 3989525555U);
result |= test(__LINE__, I("0000000000001234ABCD", "0000000000000000ABCD"), "%.20X", 305441741);
result |= test(__LINE__, I("000000000000EDCB5433", "00000000000000005433"), "%.20X", 3989525555U);
result |= test(__LINE__, "               Hallo", "%20.5s", "Hallo heimur");
result |= test(__LINE__, "               01024", "%20.5d", 1024);
result |= test(__LINE__, "              -01024", "%20.5d", -1024);
result |= test(__LINE__, "               01024", "%20.5i", 1024);
result |= test(__LINE__, "              -01024", "%20.5i", -1024);
result |= test(__LINE__, "               01024", "%20.5u", 1024);
result |= test(__LINE__, I("          4294966272", "               64512"), "%20.5u", 4294966272U);
result |= test(__LINE__, "               00777", "%20.5o", 511);
result |= test(__LINE__, I("         37777777001", "              177001"), "%20.5o", 4294966785U);
result |= test(__LINE__, I("            1234abcd", "               0abcd"), "%20.5x", 305441741);
result |= test(__LINE__, I("          00edcb5433", "          0000005433"), "%20.10x", 3989525555U);
result |= test(__LINE__, I("            1234ABCD", "               0ABCD"), "%20.5X", 305441741);
result |= test(__LINE__, I("          00EDCB5433", "          0000005433"), "%20.10X", 3989525555U);
result |= test(__LINE__, "               01024", "%020.5d", 1024);
result |= test(__LINE__, "              -01024", "%020.5d", -1024);
result |= test(__LINE__, "               01024", "%020.5i", 1024);
result |= test(__LINE__, "              -01024", "%020.5i", -1024);
result |= test(__LINE__, "               01024", "%020.5u", 1024);
result |= test(__LINE__, I("          4294966272", "               64512"), "%020.5u", 4294966272U);
result |= test(__LINE__, "               00777", "%020.5o", 511);
result |= test(__LINE__, I("         37777777001", "              177001"), "%020.5o", 4294966785U);
result |= test(__LINE__, I("            1234abcd", "               0abcd"), "%020.5x", 305441741);
result
    |= test(__LINE__, I("          00edcb5433", "          0000005433"), "%020.10x", 3989525555U);
result |= test(__LINE__, I("            1234ABCD", "               0ABCD"), "%020.5X", 305441741);
result
    |= test(__LINE__, I("          00EDCB5433", "          0000005433"), "%020.10X", 3989525555U);
result |= test(__LINE__, "", "%.0s", "Hallo heimur");
result |= test(__LINE__, "                    ", "%20.0s", "Hallo heimur");
result |= test(__LINE__, "", "%.s", "Hallo heimur");
result |= test(__LINE__, "                    ", "%20.s", "Hallo heimur");
result |= test(__LINE__, "                1024", "%20.0d", 1024);
result |= test(__LINE__, "               -1024", "%20.d", -1024);
result |= test(__LINE__, "                    ", "%20.d", 0);
result |= test(__LINE__, "                1024", "%20.0i", 1024);
result |= test(__LINE__, "               -1024", "%20.i", -1024);
result |= test(__LINE__, "                    ", "%20.i", 0);
result |= test(__LINE__, "                1024", "%20.u", 1024);
result |= test(__LINE__, I("          4294966272", "               64512"), "%20.0u", 4294966272U);
result |= test(__LINE__, "                    ", "%20.u", 0U);
result |= test(__LINE__, "                 777", "%20.o", 511);
result |= test(__LINE__, I("         37777777001", "              177001"), "%20.0o", 4294966785U);
result |= test(__LINE__, "                    ", "%20.o", 0U);
result |= test(__LINE__, I("            1234abcd", "                abcd"), "%20.x", 305441741);
result |= test(__LINE__, I("            edcb5433", "                5433"), "%20.0x", 3989525555U);
result |= test(__LINE__, "                    ", "%20.x", 0U);
result |= test(__LINE__, I("            1234ABCD", "                ABCD"), "%20.X", 305441741);
result |= test(__LINE__, I("            EDCB5433", "                5433"), "%20.0X", 3989525555U);
result |= test(__LINE__, "                    ", "%20.X", 0U);
result |= test(__LINE__, "Hallo               ", "% -0+*.*s", 20, 5, "Hallo heimur");
result |= test(__LINE__, "+01024              ", "% -0+*.*d", 20, 5, 1024);
result |= test(__LINE__, "-01024              ", "% -0+*.*d", 20, 5, -1024);
result |= test(__LINE__, "+01024              ", "% -0+*.*i", 20, 5, 1024);
result |= test(__LINE__, "-01024              ", "% 0-+*.*i", 20, 5, -1024);
result |= test(__LINE__, "01024               ", "% 0-+*.*u", 20, 5, 1024);
result |= test(__LINE__, I("4294966272          ", "64512               "), "% 0-+*.*u", 20, 5,
               4294966272U);
result |= test(__LINE__, "00777               ", "%+ -0*.*o", 20, 5, 511);
result |= test(__LINE__, I("37777777001         ", "177001              "), "%+ -0*.*o", 20, 5,
               4294966785U);
result |= test(__LINE__, I("1234abcd            ", "0abcd               "), "%+ -0*.*x", 20, 5,
               305441741);
result |= test(__LINE__, I("00edcb5433          ", "0000005433          "), "%+ -0*.*x", 20, 10,
               3989525555U);
result |= test(__LINE__, I("1234ABCD            ", "0ABCD               "), "% -+0*.*X", 20, 5,
               305441741);
result |= test(__LINE__, I("00EDCB5433          ", "0000005433          "), "% -+0*.*X", 20, 10,
               3989525555U);
result |= test(__LINE__, "hi x", "%*sx", -3, "hi");
#endif
#ifdef LENGTH_W
result |= test(__LINE__, "cc", "%w8x", (int8_t)0xaacc);
result |= test(__LINE__, "bbcc", "%w16x", (int16_t)0xaabbcc);
result |= test(__LINE__, "aacc", "%w32x", (int32_t)0xaacc);
#endif
#ifndef NO_FLOAT
if (HAS_DENORM) {
    result |= test(__LINE__, "1.000e-38", "%.3e", printf_float(1e-38));
#ifndef LOW_FLOAT
    result |= test(__LINE__, "1.000e-308", "%.3e", printf_float(1e-308));
#endif
}
#endif
#ifndef __NANO_FORMATTED_IO
#ifndef NO_LONGLONG
result |= test(__LINE__, "1, 1", "%-*.llu, %-*.llu", 1, 1ULL, 1, 1ULL);
#endif
#endif
#ifndef NO_FLOAT
result |= test(__LINE__, "1e-09", "%g", printf_float(0.000000001));
result |= test(__LINE__, "1e-08", "%g", printf_float(0.00000001));
result |= test(__LINE__, "1e-07", "%g", printf_float(0.0000001));
result |= test(__LINE__, "1e-06", "%g", printf_float(0.000001));
result |= test(__LINE__, "0.0001", "%g", printf_float(0.0001));
result |= test(__LINE__, "0.001", "%g", printf_float(0.001));
result |= test(__LINE__, "0.01", "%g", printf_float(0.01));
result |= test(__LINE__, "0.1", "%g", printf_float(0.1));
result |= test(__LINE__, "1", "%g", printf_float(1.0));
result |= test(__LINE__, "10", "%g", printf_float(10.0));
result |= test(__LINE__, "100", "%g", printf_float(100.0));
result |= test(__LINE__, "1000", "%g", printf_float(1000.0));
result |= test(__LINE__, "10000", "%g", printf_float(10000.0));
result |= test(__LINE__, "100000", "%g", printf_float(100000.0));
result |= test(__LINE__, "1e+06", "%g", printf_float(1000000.0));
result |= test(__LINE__, "1e+07", "%g", printf_float(10000000.0));
result |= test(__LINE__, "1e+08", "%g", printf_float(100000000.0));
result |= test(__LINE__, "10.0000", "%#.6g", printf_float(10.0));
result |= test(__LINE__, "10", "%.6g", printf_float(10.0));
result |= test(__LINE__, "10.00000000000000000000", "%#.22g", printf_float(10.0));
#endif

#ifndef NO_WIDTH_PREC
result |= test(__LINE__, "", "%.*s", 0, "123456");
result |= test(__LINE__, "1234", "%.*s", 4, "123456");
result |= test(__LINE__, "123456", "%.*s", -4, "123456");
result |= test(__LINE__, "42", "%.*d", 0, 42);
result |= test(__LINE__, "000042", "%.*d", 6, 42);
result |= test(__LINE__, "42", "%.*d", -6, 42);
#endif
#ifndef NO_FLOAT
result |= test(__LINE__, "0", "%.*f", 0, printf_float(0.123));
result |= test(__LINE__, "0.1", "%.*f", 1, printf_float(0.123));
result |= test(__LINE__, "0.123000", "%.*f", -1, printf_float(0.123));
#endif
#ifdef __IO_C99_FORMATS
{
    char c[64];
#ifndef __IO_LONG_LONG
    if (sizeof(intmax_t) <= sizeof(long))
#endif
#ifndef __NANO_FORMATTED_IO
#ifndef NO_WIDTH_PREC
        result |= test(__LINE__, "  42", "%4jd", (intmax_t)42L);
#endif
    result |= test(__LINE__, "64", "%zu", sizeof c);
    result |= test(__LINE__, "12", "%td", (c + 12) - c);
#else
    (void)c;
#endif
#ifndef NO_FLOAT
    result |= test(__LINE__, "0x1p+0", "%a", printf_float(0x1p+0));
    result |= test(__LINE__, "0x0p+0", "%a", printf_float(0.0));
    result |= test(__LINE__, "-0x0p+0", "%a", printf_float(-0.0));
    result |= test(__LINE__, "0x1.9p+4", "%.1a", printf_float(0x1.89p+4));
    result |= test(__LINE__, "0x1.8p+4", "%.1a", printf_float(0x1.88p+4));
    result |= test(__LINE__, "0x1.8p+4", "%.1a", printf_float(0x1.78p+4));
    result |= test(__LINE__, "0x1.7p+4", "%.1a", printf_float(0x1.77p+4));
    result |= test(__LINE__, "0x1.fffffep+126", "%a", printf_float(0x1.fffffep+126f));
    result |= test(__LINE__, "0x1.234564p-126", "%a", printf_float(0x1.234564p-126f));
    result |= test(__LINE__, "0x1.234566p-126", "%a", printf_float(0x1.234566p-126f));
    result |= test(__LINE__, "0X1.FFFFFEP+126", "%A", printf_float(0x1.fffffep+126f));
    result |= test(__LINE__, "0X1.234564P-126", "%A", printf_float(0x1.234564p-126f));
    result |= test(__LINE__, "0X1.234566P-126", "%A", printf_float(0x1.234566p-126f));
    result |= test(__LINE__, "0x1.6p+1", "%.1a", printf_float(0x1.6789ap+1f));
    result |= test(__LINE__, "0x1.68p+1", "%.2a", printf_float(0x1.6789ap+1f));
    result |= test(__LINE__, "0x1.679p+1", "%.3a", printf_float(0x1.6789ap+1f));
    result |= test(__LINE__, "0x1.678ap+1", "%.4a", printf_float(0x1.6789ap+1f));
    result |= test(__LINE__, "0x1.6789ap+1", "%.5a", printf_float(0x1.6789ap+1f));
    result |= test(__LINE__, "0x1.6789a0p+1", "%.6a", printf_float(0x1.6789ap+1f));
    result |= test(__LINE__, "0x1.ffp+1", "%.2a", printf_float(0x1.ffp+1f));
    result |= test(__LINE__, "0x2.0p+1", "%.1a", printf_float(0x1.ffp+1f));
    result |= test(__LINE__, "0x2p+4", "%.a", printf_float(24.0));
    result |= test(__LINE__, "0X2P+4", "%.A", printf_float(24.0));
    result |= test(__LINE__, "nan", "%a", printf_float(NAN));
    result |= test(__LINE__, "-nan", "%a", printf_float(-(FLOAT)NAN));
    result |= test(__LINE__, "inf", "%a", printf_float(INFINITY));
    result |= test(__LINE__, "-inf", "%a", printf_float(-INFINITY));
    result |= test(__LINE__, "NAN", "%A", printf_float(NAN));
    result |= test(__LINE__, "-NAN", "%A", printf_float(-(FLOAT)NAN));
    result |= test(__LINE__, "INF", "%A", printf_float(INFINITY));
    result |= test(__LINE__, "-INF", "%A", printf_float(-(FLOAT)INFINITY));

#ifndef NO_LONGDOUBLE
#if __LDBL_MANT_DIG__ == 64
    /*
     * x86 and m68k 80-bit format fill the top
     * hex digit so they generate a different result than
     * regular formats
     */
    result |= test(__LINE__, "0x8p-3", "%La", 0x1p+0l);
    result |= test(__LINE__, "0x0p+0", "%La", 0x0p+0l);
    result |= test(__LINE__, "-0x0p+0", "%La", -0x0p+0l);
    result |= test(__LINE__, "0xc.4p+1", "%.1La", 0x1.89p+4l);
    result |= test(__LINE__, "0xc.4p+1", "%.1La", 0x1.88p+4l);
    result |= test(__LINE__, "0xb.cp+1", "%.1La", 0x1.78p+4l);
    result |= test(__LINE__, "0xb.cp+1", "%.1La", 0x1.77p+4l);
    result |= test(__LINE__, "0xf.fffffp+123", "%La", 0x1.fffffep+126l);
    result |= test(__LINE__, "0x9.1a2b2p-129", "%La", 0x1.234564p-126l);
    result |= test(__LINE__, "0x9.1a2b3p-129", "%La", 0x1.234566p-126l);
    result |= test(__LINE__, "0XF.FFFFFP+123", "%LA", 0X1.FFFFFEP+126l);
    result |= test(__LINE__, "0X9.1A2B2P-129", "%LA", 0X1.234564P-126l);
    result |= test(__LINE__, "0X9.1A2B3P-129", "%LA", 0X1.234566P-126l);
    result |= test(__LINE__, "0xb.4p-2", "%.1La", 0x1.6789ap+1l);
    result |= test(__LINE__, "0xb.3cp-2", "%.2La", 0x1.6789ap+1l);
    result |= test(__LINE__, "0xb.3c5p-2", "%.3La", 0x1.6789ap+1l);
    result |= test(__LINE__, "0xb.3c4dp-2", "%.4La", 0x1.6789ap+1l);
    result |= test(__LINE__, "0xb.3c4d0p-2", "%.5La", 0x1.6789ap+1l);
    result |= test(__LINE__, "0xb.3c4d00p-2", "%.6La", 0x1.6789ap+1l);
    result |= test(__LINE__, "0xf.f8p-2", "%.2La", 0x1.ffp+1l);
    result |= test(__LINE__, "0x1.0p+2", "%.1La", 0x1.ffp+1l);
    result |= test(__LINE__, "0xcp+1", "%.La", 24.0l);
    result |= test(__LINE__, "0XCP+1", "%.LA", 24.0l);
#else
    result |= test(__LINE__, "0x1p+0", "%La", (long double)0x1p+0l);
    result |= test(__LINE__, "0x0p+0", "%La", 0.0L);
    result |= test(__LINE__, "-0x0p+0", "%La", -0.0L);
    result |= test(__LINE__, "0x1.9p+4", "%.1La", 0x1.89p+4L);
    result |= test(__LINE__, "0x1.8p+4", "%.1La", 0x1.88p+4L);
    result |= test(__LINE__, "0x1.8p+4", "%.1La", 0x1.78p+4L);
    result |= test(__LINE__, "0x1.7p+4", "%.1La", 0x1.77p+4L);
    result |= test(__LINE__, "0x1.fffffep+126", "%La", (long double)0x1.fffffep+126);
    result |= test(__LINE__, "0x1.234564p-126", "%La", (long double)0x1.234564p-126);
    result |= test(__LINE__, "0x1.234566p-126", "%La", (long double)0x1.234566p-126);
    result |= test(__LINE__, "0X1.FFFFFEP+126", "%LA", (long double)0x1.fffffep+126);
    result |= test(__LINE__, "0X1.234564P-126", "%LA", (long double)0x1.234564p-126);
    result |= test(__LINE__, "0X1.234566P-126", "%LA", (long double)0x1.234566p-126);
    result |= test(__LINE__, "0x1.6p+1", "%.1La", (long double)0x1.6789ap+1);
    result |= test(__LINE__, "0x1.68p+1", "%.2La", (long double)0x1.6789ap+1);
    result |= test(__LINE__, "0x1.679p+1", "%.3La", (long double)0x1.6789ap+1);
    result |= test(__LINE__, "0x1.678ap+1", "%.4La", (long double)0x1.6789ap+1);
    result |= test(__LINE__, "0x1.6789ap+1", "%.5La", (long double)0x1.6789ap+1);
    result |= test(__LINE__, "0x1.6789a0p+1", "%.6La", (long double)0x1.6789ap+1);
    result |= test(__LINE__, "0x1.ffp+1", "%.2La", (long double)0x1.ffp+1);
    result |= test(__LINE__, "0x2.0p+1", "%.1La", (long double)0x1.ffp+1);
    result |= test(__LINE__, "0x2p+4", "%.La", 24.0L);
    result |= test(__LINE__, "0X2P+4", "%.LA", 24.0L);
#endif
    result |= test(__LINE__, "nan", "%La", (long double)NAN);
    result |= test(__LINE__, "-nan", "%La", (long double)-NAN);
    result |= test(__LINE__, "inf", "%La", (long double)INFINITY);
    result |= test(__LINE__, "-inf", "%La", (long double)-INFINITY);
    result |= test(__LINE__, "NAN", "%LA", (long double)NAN);
    result |= test(__LINE__, "-NAN", "%LA", (long double)-NAN);
    result |= test(__LINE__, "INF", "%LA", (long double)INFINITY);
    result |= test(__LINE__, "-INF", "%LA", (long double)-INFINITY);
#endif
    if (HAS_DENORM) {
#ifdef LOW_FLOAT
        result |= test(__LINE__, "0x0.000002p-126", "%a", printf_float(0x1p-149));
        result |= test(__LINE__, "0x0p-126", "%.a", printf_float(0x1p-127));
#else
        result |= test(__LINE__, "0x1.306efbp-98", "%a", printf_float(3752432815e-39));
        /* glibc and picolibc show denorms like this */
        result |= test(__LINE__, "0x0.0000000000001p-1022", "%a", printf_float(0x1p-1074));
        result |= test(__LINE__, "0x0p-1022", "%.a", printf_float(0x1p-1023));
        result |= test(__LINE__, "0x1.fffffffffffffp+1022", "%a",
                       printf_float(0x1.fffffffffffffp+1022));
        result |= test(__LINE__, "0x1.23456789abcdep-1022", "%a",
                       printf_float(0x1.23456789abcdep-1022));
        result |= test(__LINE__, "0x1.23456789abcdfp-1022", "%a",
                       printf_float(0x1.23456789abcdfp-1022));
        result |= test(__LINE__, "0X1.FFFFFFFFFFFFFP+1022", "%A",
                       printf_float(0x1.fffffffffffffp+1022));
        result |= test(__LINE__, "0X1.23456789ABCDEP-1022", "%A",
                       printf_float(0x1.23456789abcdep-1022));
        result |= test(__LINE__, "0X1.23456789ABCDFP-1022", "%A",
                       printf_float(0x1.23456789abcdfp-1022));
        result |= test(__LINE__, "0X1.D749096BB98C800P+8", "%.15A",
                       printf_float(0x1.D749096BB98C8p+8));
#endif
    }
#endif
    /* test %ls for wchar_t string */
    result |= testw(__LINE__, L"foo", L"%.3ls", L"foobar");
    /* test %s for mbchar string */
    result |= testw(__LINE__, L"foo", L"%.3s", "foobar");

    wint_t  wc = 0x1234;
    wchar_t wb[4] = {};

    /* test %lc for wchar_t */
    wb[0] = 0x1234;
    result |= testw(__LINE__, wb, L"%lc", wc);

    /* make sure %c truncates to char */
    wb[0] = 0x34;
    result |= testw(__LINE__, wb, L"%c", wc);

    result |= testwl(__LINE__, L"ab", 2, L"%.47lc%.0lc", (wint_t)L'a', (wint_t)L'b');
    result |= testwl(__LINE__, L"a\0b", 3, L"%.47lc%lc%.0lc", (wint_t)L'a', (wint_t)L'\0',
                     (wint_t)L'b');

#ifndef NO_MBCHAR
    result |= testw(__LINE__, L"$㌰$", L"$%s$", "㌰");

    /* test to make sure we don't output partial chars */
    result |= test(__LINE__, "$$", "$%.1ls$", L"㌰");
    result |= test(__LINE__, "$✊$", "$%.3ls$", L"✊㌰");

    /* Make sure precision is ignored for %lc */
    result |= test(__LINE__, "$㌰$", "$%lc$", (wint_t)L'㌰');
    result |= test(__LINE__, "$㌰$", "$%.1lc$", (wint_t)L'㌰');

    /* Make sure an error is returned for invalid wide chars (surrogates) */
    wb[0] = 0xd804; /* high surrogate */
    wb[1] = 0;
    result |= testl(__LINE__, "$", FAIL_LEN, "$%ls$", wb);
    result |= testl(__LINE__, "$", FAIL_LEN, "$%lc$", (wint_t)wb[0]);

    wb[0] = 0xdc05; /* low surrogate */
    wb[1] = 0;
    result |= testl(__LINE__, "$", FAIL_LEN, "$%ls$", wb);
    result |= testl(__LINE__, "$", FAIL_LEN, "$%lc$", (wint_t)wb[0]);

    /* Check a character beyond the BMP */
    result |= test(__LINE__, "$🚀$", "$%ls$", L"🚀");
    result |= test(__LINE__, "$$", "$%.3ls$", L"🚀");

    result |= testw(__LINE__, L"$🚀$", L"$%ls$", L"🚀");
#if __SIZEOF_WCHAR_T__ == 2
    /* Make sure we don't write a lone surrogate */
    result |= testw(__LINE__, L"$$", L"$%.1s$", "🚀");
    result |= testw(__LINE__, L"$$", L"$%.1ls$", L"🚀");
#else
    /* this only takes one codepoint with UTF-32 */
    result |= testw(__LINE__, L"$🚀$", L"$%.1s$", "🚀");
#endif

#endif
#ifndef NO_WCHAR
    result |= test(__LINE__, "foobar", "%ls", L"foobar");
    result |= test(__LINE__, "$c$", "$%lc$", (wint_t)L'c');
    result |= testl(__LINE__, "ab", 2, "%.47lc%.0lc", (wint_t)L'a', (wint_t)L'b');
    result
        |= testl(__LINE__, "a\0b", 3, "%.47lc%lc%.0lc", (wint_t)L'a', (wint_t)L'\0', (wint_t)L'b');
#endif
    (void)testl;
    (void)testwl;
}
#endif
