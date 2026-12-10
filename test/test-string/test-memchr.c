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

#define _GNU_SOURCE
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

/*
 * Sizes reach the byte-wise head and tail around every word and
 * vector size, at every hay alignment. Needles sit at both ends,
 * next to them and at a random spot, with a guard byte equal to the
 * needle on each side of the hay to catch reads past the ends.
 */
#define HAY_MAX 2047

static const size_t hay_sizes[] = { 1,  2,  3,  4,  5,  6,   7,   8,   9,   15,  16,  17,     31,
                                    32, 33, 63, 64, 65, 127, 128, 129, 255, 256, 257, HAY_MAX };

static uint8_t      hay[HAY_MAX + 2 * sizeof(long) + 1];

static uint32_t     seed = 42;

static uint8_t
rand_byte(void)
{
    seed = seed * 1103515245u + 12345u;
    return (uint8_t)(seed >> 16);
}

/* random number between 0 and max inclusive */
static size_t
rand_range(size_t max)
{
    size_t r = ((size_t)rand_byte() << 8) | rand_byte();
    return r % (max + 1);
}

static int
check(const char *name, uint8_t *result, uint8_t *hay_cur, uint8_t *expect, size_t hay_start,
      size_t hay_size, int needle)
{
    if (result == expect)
        return 0;
    printf("%s expected ", name);
    if (expect)
        printf("needle at %zu", (size_t)(expect - hay_cur));
    else
        printf("no needle");
    if (result)
        printf(" got %zu\n", (size_t)(result - hay_cur));
    else
        printf(" got NULL\n");
    printf("    hay_start %zu hay_size %zu needle %d\n", hay_start, hay_size, needle);
    return 1;
}

static int
test(size_t hay_start, size_t hay_size, int needle)
{
    uint8_t *hay_cur = &hay[hay_start + 1];
    uint8_t  n = (uint8_t)needle;
    size_t   pos[6];
    size_t   i, p;
    int      ret = 0;

    /* fill the hay with anything but the needle */
    for (i = 0; i < hay_size; i++) {
        uint8_t c = rand_byte();
        if (c == n)
            c ^= 0x55;
        hay_cur[i] = c;
    }
    hay_cur[-1] = n;
    hay_cur[hay_size] = n;

    pos[0] = 0;
    pos[1] = hay_size - 1;
    pos[2] = hay_size > 1 ? 1 : 0;
    pos[3] = hay_size > 1 ? hay_size - 2 : 0;
    pos[4] = rand_range(hay_size - 1);
    pos[5] = rand_range(hay_size - 1);

    /* one needle at each position, then two needles at the random ones */
    for (p = 0; p < 6; p++) {
        size_t  first = pos[p], last = pos[p];
        uint8_t save_first, save_last;
        if (p == 5) {
            first = pos[4] < pos[5] ? pos[4] : pos[5];
            last = pos[4] < pos[5] ? pos[5] : pos[4];
        }
        save_first = hay_cur[first];
        save_last = hay_cur[last];
        hay_cur[first] = n;
        hay_cur[last] = n;

        ret |= check("memchr", memchr(hay_cur, needle, hay_size), hay_cur, hay_cur + first,
                     hay_start, hay_size, needle);
        ret |= check("memrchr", memrchr(hay_cur, needle, hay_size), hay_cur, hay_cur + last,
                     hay_start, hay_size, needle);

        hay_cur[last] = save_last;
        hay_cur[first] = save_first;
    }

    /* no needle anywhere in the hay */
    ret |= check("memchr", memchr(hay_cur, needle, hay_size), hay_cur, NULL, hay_start, hay_size,
                 needle);
    ret |= check("memrchr", memrchr(hay_cur, needle, hay_size), hay_cur, NULL, hay_start, hay_size,
                 needle);

    /* an empty hay holds nothing */
    ret |= check("memchr", memchr(hay_cur, needle, 0), hay_cur, NULL, hay_start, 0, needle);
    ret |= check("memrchr", memrchr(hay_cur, needle, 0), hay_cur, NULL, hay_start, 0, needle);

    return ret;
}

int
main(void)
{
    size_t hay_start;
    size_t s;
    int    ret = 0;

    /* every hay alignment */
    for (hay_start = 0; hay_start < sizeof(long); hay_start++) {
        for (s = 0; s < sizeof(hay_sizes) / sizeof(hay_sizes[0]); s++) {
            /*
             * Needle bytes: zero, the sign bit, all ones, a random
             * byte, and ints outside the unsigned char range which
             * convert to a random byte and to 0xff
             */
            uint8_t r = rand_byte();
            int     needles[] = { 0x00, 0x80, 0xff, r, 0x5a00 | rand_byte(), -1 };
            size_t  n;

            for (n = 0; n < sizeof(needles) / sizeof(needles[0]); n++)
                ret |= test(hay_start, hay_sizes[s], needles[n]);
        }
    }
    return ret;
}
