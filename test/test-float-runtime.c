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

/*
 * Check the compiler's soft-float runtime (__addsf3, __mulsf3,
 * __floatsisf, ...) with exactly-rounded cases. On avr these come
 * from picolibc rather than libgcc.
 */

#include <stdint.h>
#include <string.h>
#include <math.h>
#include "test-denorm.h"

#ifdef FLOAT_RUNTIME_LINK_ONLY
#define report(line) ((void)(line))
#else
#include <stdio.h>
#define report(line) printf("float runtime check failed at line %d\n", line)
#endif

static int failures;

#define CHECK(c)              \
    do {                      \
        if (!(c)) {           \
            report(__LINE__); \
            failures++;       \
        }                     \
    } while (0)

static float
from_bits(uint32_t u)
{
    float f;
    memcpy(&f, &u, sizeof(f));
    return f;
}

static uint32_t
bits(float f)
{
    uint32_t u;
    memcpy(&u, &f, sizeof(u));
    return u;
}

/*
 * qemu without the picolibc-ci-tools m68k FPU fixes rounds subnormal
 * single-precision quotients wrong on the 68040, 68060 and ColdFire
 * FPUs (real 68040/68060 trap on the subnormal operand without the
 * FPSP)
 */
#if defined(__mc68040__) || defined(__mc68060__) || defined(__mcffpu__)
#define SKIP_SUBNORMAL_QUOTIENTS 1
#else
#define SKIP_SUBNORMAL_QUOTIENTS 0
#endif

/* compare bit patterns so -0 and +0 differ */
#define SAME(a, b) CHECK(bits(a) == bits(b))

static volatile float    vzero = 0.0f;
static volatile float    vone = 1.0f;
static volatile float    vtwo = 2.0f;
static volatile float    vthree = 3.0f;
static volatile float    vzero2 = 0.0f;
static volatile float    vone2 = 1.0f;
static volatile float    vodd2 = 0x1.000002p0f;
static volatile float    vthree2 = 3.0f;
static volatile float    vten = 10.0f;
static volatile float    vulp = 0x1p-24f;
static volatile float    vulp15 = 0x1.8p-24f;
static volatile float    vhalfulp = 0x1p-25f;
static volatile float    vhalfulp15 = 0x1.8p-25f;
static volatile float    vodd = 0x1.000002p0f;
static volatile float    vmax = 0x1.fffffep127f;
static volatile float    vbig = 0x1p127f;
static volatile float    vtie_max = 0x1p103f;
static volatile float    vmin = 0x1p-126f;
static volatile float    vhalf = 0.5f;
static volatile float    vthreehalf = 1.5f;
static volatile float    vtrue_min = 0x1p-149f;
static volatile float    vneg275 = -2.75f;
static volatile float    v275 = 2.75f;
static volatile float    v3e9 = 3e9f;
static volatile float    vm2p40 = -0x1p40f;
static volatile float    vbig63 = 0x1.fffffep63f;
static volatile float    vm1234 = -1234.9f;
static volatile float    v200 = 200.7f;
static volatile int32_t  i2p24p1 = 16777217;
static volatile int32_t  i2p24p3 = 16777219;
static volatile int32_t  imin = INT32_MIN;
static volatile uint32_t umax = UINT32_MAX;
static volatile int16_t  ishort = -12345;
static volatile uint64_t u64max = UINT64_MAX;
static volatile int64_t  i2p53p1 = ((int64_t)1 << 53) + 1;
static volatile int64_t  im2p40m1 = -((int64_t)1 << 40) - 1;

int
main(void)
{
    volatile float nan = vzero / vzero2;
    volatile float a, b;

    /* add/sub, round to nearest, ties to even */
    SAME(vone + vulp, 1.0f);
    SAME(vone + vulp15, 0x1.000002p0f);
    SAME(vodd + vulp, 0x1.000004p0f);
    SAME(vone - vhalfulp, 1.0f);
    SAME(vone - vhalfulp15, 0x1.fffffep-1f);
    SAME(vone - vone2, 0.0f);
    SAME(vtwo + vthree, 5.0f);
    SAME(vmax + vtie_max, INFINITY);

    /* mul */
    SAME(vodd * vodd2, 0x1.000004p0f);
    SAME(vthree * (vone / vthree2), 1.0f);
    SAME(vbig * vtwo, INFINITY);
    if (float_has_denorm()) {
        SAME(vmin * vhalf, 0x1p-127f);
        SAME(vtrue_min * vhalf, 0.0f);
        SAME(vtrue_min * vthreehalf, 0x1p-148f);
    }
    SAME(-vtwo * vthree, -6.0f);

    /* div */
    SAME(vone / vthree, 0x1.555556p-2f);
    SAME(vtwo / vthree, 0x1.555556p-1f);
    SAME(vone / vten, 0x1.99999ap-4f);
    SAME(vone / vzero, INFINITY);
    SAME(-vone / vzero, -INFINITY);
    CHECK(isnan(nan));
    if (float_has_denorm() && !SKIP_SUBNORMAL_QUOTIENTS) {
        /* subnormal quotients round to nearest too */
        a = from_bits(0x007fffff);
        b = 1.5f;
        CHECK(bits(a / b) == 0x00555555);
        a = from_bits(0x3f800001);
        b = from_bits(0x7f37b7bb);
        CHECK(bits(a / b) == 0x002c9715);
    }

#ifdef __AVR__
    /*
     * picolibc's avr runtime follows IEEE 754 6.2.3: a NaN operand comes
     * back quieted with its sign and payload, the first one when both
     * are NaN, and an invalid operation gives the default NaN. Other
     * targets' hardware and runtimes differ, so check this only here.
     */
    a = from_bits(0x7f812345);
    b = vone;
    CHECK(bits(a + b) == 0x7fc12345);
    CHECK(bits(b - a) == 0x7fc12345);
    a = from_bits(0xffc54321);
    CHECK(bits(a * b) == 0xffc54321);
    CHECK(bits(b / a) == 0xffc54321);
    b = from_bits(0x7fc00001);
    CHECK(bits(a - b) == 0xffc54321);
    CHECK(bits(b + a) == 0x7fc00001);
    a = INFINITY;
    CHECK(bits(a - a) == 0x7fc00000);
    CHECK(bits(vzero * a) == 0x7fc00000);
    CHECK(bits(vzero / vzero) == 0x7fc00000);
    CHECK(bits(a / a) == 0x7fc00000);
#endif

    /* compare */
    a = vone;
    b = vtwo;
    CHECK(a < b);
    CHECK(a <= b);
    CHECK(!(a > b));
    CHECK(!(a >= b));
    CHECK(a != b);
    CHECK(!(a == b));
    CHECK(b > a);
    CHECK(b >= a);
    a = vzero;
    b = -vzero;
    CHECK(a == b);
    CHECK(!(a != b));
    CHECK(a <= b);
    CHECK(a >= b);
#if !(defined(__FINITE_MATH_ONLY__) && __FINITE_MATH_ONLY__)
    a = nan;
    CHECK(!(a < b));
    CHECK(!(a <= b));
    CHECK(!(a > b));
    CHECK(!(a >= b));
    CHECK(!(a == b));
    CHECK(a != b);
    CHECK(isunordered(a, b));
    float bc = b;
    CHECK(!isunordered(bc, bc));
#endif

    /* float to integer truncates */
    CHECK((int32_t)vneg275 == -2);
    CHECK((int32_t)v275 == 2);
    CHECK((uint32_t)v3e9 == 3000000000UL);
#ifndef __RX__
    /* on rx (libgcc __COM_CONVf64s/u under QEMU) these come back wrong */
    CHECK((int64_t)vm2p40 == -((int64_t)1 << 40));
    CHECK((uint64_t)vbig63 == 0xffffff0000000000ULL);
#endif
    CHECK((int16_t)vm1234 == -1234);
    CHECK((uint8_t)v200 == 200);

    /* integer to float rounds to nearest, ties to even */
    SAME((float)i2p24p1, 16777216.0f);
    SAME((float)i2p24p3, 16777220.0f);
    SAME((float)imin, -0x1p31f);
    SAME((float)umax, 0x1p32f);
    SAME((float)ishort, -12345.0f);
    SAME((float)u64max, 0x1p64f);
    SAME((float)i2p53p1, 0x1p53f);
    SAME((float)im2p40m1, -0x1p40f);

    /*
     * double conversions (libgcc's when double is wider). avr's libgcc
     * (libf7) truncates double to float instead of rounding, so skip
     * there.
     */
#if !(defined(__AVR__) && __SIZEOF_DOUBLE__ > 4)
    {
        volatile double d = (double)vodd;
        CHECK((float)d == vodd);
        d = d + (double)vulp;
        SAME((float)d, 0x1.000004p0f);
    }
#endif

    return failures != 0;
}
