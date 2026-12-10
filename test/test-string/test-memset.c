/*
 * SPDX-License-Identifier: BSD-3-Clause
 *
 * Copyright © 2021 Keith Packard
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

#define _GNU_SOURCE
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdint.h>

#ifdef __arm__
void *__aeabi_memset(void *dest, size_t n, int c);
void *__aeabi_memset4(void *dest, size_t n, int c);
void *__aeabi_memset8(void *dest, size_t n, int c);
void  __aeabi_memclr(void *dest, size_t n);
void  __aeabi_memclr4(void *dest, size_t n);
void  __aeabi_memclr8(void *dest, size_t n);
#endif

static uint8_t crc_table[256];

static uint8_t
crc8(uint8_t c)
{
    int i;
    for (i = 0; i < 8; i++) {
        if (c & 1)
            c = 0x31 ^ (c >> 1);
        else
            c >>= 1;
    }
    return c;
}

static void
init_crc(void)
{
    int i;
    for (i = 0; i < 256; i++)
        crc_table[i] = crc8((uint8_t)i);
}

static char
expect(size_t _pos)
{
    /* wider than size_t, which has fewer value bits than its size on msp430 */
    unsigned long long pos = _pos;
    unsigned int       i;
    uint8_t            c = 0xff;
    for (i = 0; i < sizeof(size_t); i++)
        c ^= crc_table[(uint8_t)(pos >> (i * 8))];
    return (char)c;
}

#define MAX_BUF 1024

static char pattern[MAX_BUF];

static size_t
check(char *label, void *buf, size_t size, size_t start, size_t end, int c)
{
    size_t p;
    size_t error = 0;
    char  *b = buf;

    for (p = 0; p < size; p++) {
        char g = b[p];
        char e = c;
        if (p < start || end <= p)
            e = pattern[p];
        if (g != e) {
            fprintf(stderr, "%s(%zu, %zu):%zu expect 0x%02x got 0x%02x\n", label, start, end, p,
                    (uint8_t)e, (uint8_t)g);
            error++;
        }
    }
    return error;
}

static size_t
randrange(size_t max)
{
    size_t pot;
    size_t rnd;

    for (pot = 1; pot && pot < max; pot <<= 1)
        ;

    for (;;) {
        rnd = random() & (pot - 1);
        if (rnd < max)
            return rnd;
    }
}

#define NEND   16
#define NSTART 16

static char buf[MAX_BUF];

static void
init_pattern(void)
{
    size_t p;

    init_crc();
    for (p = 0; p < MAX_BUF; p++)
        pattern[p] = expect(p);
}

static void
fill(void)
{
    size_t p;

    for (p = 0; p < MAX_BUF; p++)
        buf[p] = pattern[p];
}

static size_t
test(size_t start, size_t end, int c)
{
    size_t error = 0;
    char  *b = buf;
    fill();
    memset(b + start, c, end - start);
    error += check("memset", buf, MAX_BUF, start, end, c);

    fill();
    bzero(b + start, end - start);
    error += check("bzero", buf, MAX_BUF, start, end, 0);

#ifdef __arm__
    fill();
    __aeabi_memset(b + start, end - start, c);
    error += check("__aeabi_memset", buf, MAX_BUF, start, end, c);

    fill();
    __aeabi_memclr(b + start, end - start);
    error += check("__aeabi_memclr", buf, MAX_BUF, start, end, 0);

    start &= ~3;
    end &= ~3;

    fill();
    __aeabi_memset4(b + start, end - start, c);
    error += check("__aeabi_memset4", buf, MAX_BUF, start, end, c);

    fill();
    __aeabi_memclr4(b + start, end - start);
    error += check("__aeabi_memclr4", buf, MAX_BUF, start, end, 0);

    start &= ~7;
    end &= ~7;

    fill();
    __aeabi_memset8(b + start, end - start, c);
    error += check("__aeabi_memset8", buf, MAX_BUF, start, end, c);

    fill();
    __aeabi_memclr8(b + start, end - start);
    error += check("__aeabi_memclr8", buf, MAX_BUF, start, end, 0);
#endif

    return error;
}

/*
 * Deterministic boundary cases: zero/one/max lengths at every
 * alignment and the char values which exercise sign handling.
 */
static size_t
test_edges(void)
{
    static const int    chars[] = { 0x00, 0x01, 0x7f, 0x80, 0xff, 0xaa };
    static const size_t lens[] = { 0,  1,  2,  3,  4,   5,   6,   7,   8,   15,  16,  17,
                                   31, 32, 33, 64, 127, 128, 255, 256, 257, 511, 512, 1024 };
    size_t              error = 0;
    size_t              a, n, ci;

    for (ci = 0; ci < sizeof(chars) / sizeof(chars[0]); ci++) {
        for (n = 0; n < sizeof(lens) / sizeof(lens[0]); n++) {
            for (a = 0; a < 8; a++) {
                if (a + lens[n] > MAX_BUF)
                    continue;
                fill();
                if (memset(buf + a, chars[ci], lens[n]) != buf + a) {
                    printf("memset return (%zu, %zu)\n", a, lens[n]);
                    error++;
                }
                error += check("memset edge", buf, MAX_BUF, a, a + lens[n], chars[ci]);
            }
        }
    }
    for (n = 0; n < sizeof(lens) / sizeof(lens[0]); n++) {
        for (a = 0; a < 8; a++) {
            if (a + lens[n] > MAX_BUF)
                continue;
            fill();
            bzero(buf + a, lens[n]);
            error += check("bzero edge", buf, MAX_BUF, a, a + lens[n], 0);
        }
    }
    return error;
}

int
main(void)
{
    size_t error;
    size_t end;
    size_t start;

    int    nend;
    int    nstart;
    int    ret = 0;

    init_pattern();

    ret |= test_edges() != 0;

    for (nend = 0; nend < NEND; nend++) {
        end = randrange(MAX_BUF + 1);
        for (nstart = 0; nstart < NSTART; nstart++) {
            start = randrange(end + 1);
            int c = randrange(INT_MAX);
            error = test(start, end, c);
            if (error)
                ret = 1;
        }
    }

    return ret;
}
