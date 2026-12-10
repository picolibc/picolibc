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
 * Needle sizes cover the special cases (0, 1, 2), the hashed search
 * with and without its filter (m1 <= 15 and > 15) and the Two-Way
 * search used above 256 bytes. Hay sizes go from one byte shorter than
 * the needle to 2048 bytes.
 */
#define HAY_MAX    2048
#define NEEDLE_MAX 300

static const size_t needle_sizes[] = { 0, 1, 2, 3, 4, 15, 16, 17, 255, 256, 257, NEEDLE_MAX };

static uint8_t      hay[HAY_MAX + sizeof(long)];
static uint8_t      needle[NEEDLE_MAX + sizeof(long)];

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

static void
generate(uint8_t *dst, size_t size)
{
    while (size--)
        *dst++ = rand_byte();
}

/* make sure the needle doesn't occur in hay by adjusting both */
static void
fixup_hay(uint8_t *hay, size_t hay_size, uint8_t *needle, size_t needle_size)
{
    uint8_t *fix_pos = &needle[rand_range(needle_size - 1)];
    uint8_t  fix = *fix_pos;

    while (hay_size) {
        if (*hay == fix)
            *hay ^= 0x55;
        hay++;
        hay_size--;
    }

    while (needle_size) {
        if (needle != fix_pos && *needle == fix)
            *needle ^= 0xaa;
        needle++;
        needle_size--;
    }
}

static int
test(size_t hay_start, size_t hay_size, size_t needle_start, size_t needle_size, size_t needle_pos)
{
    uint8_t *hay_cur = &hay[hay_start];
    uint8_t *needle_cur = &needle[needle_start];
    uint8_t *expect = hay_cur + needle_pos;
    uint8_t *result;
    int      ret = 0;

    generate(hay_cur, hay_size);
    generate(needle_cur, needle_size);

    if (needle_size == 0) {
        /* an empty needle matches at the start */
        expect = hay_cur;
    } else {
        fixup_hay(hay_cur, hay_size, needle_cur, needle_size);

        /* place the needle in the haystack where it fits */
        if (needle_pos + needle_size <= hay_size)
            memcpy(&hay_cur[needle_pos], needle_cur, needle_size);
        else
            expect = NULL;
    }

    result = memmem(hay_cur, hay_size, needle_cur, needle_size);

    if (result != expect) {
        if (expect)
            printf("expected needle at %zu ", (size_t)(expect - hay_cur));
        else
            printf("expected no needle ");
        if (result)
            printf("got %zu\n", (size_t)(result - hay_cur));
        else
            printf("got NULL\n");
        ret = 1;
    }

    /*
     * Introduce a single bit error in the hay so that it no longer
     * matches anywhere
     */
    if (expect && needle_size) {
        hay_cur[needle_pos + rand_range(needle_size - 1)] ^= 1;

        result = memmem(hay_cur, hay_size, needle_cur, needle_size);

        if (result != NULL) {
            printf("expected no needle, got %zu\n", (size_t)(result - hay_cur));
            ret = 1;
        }
    }
    if (ret)
        printf("hay_start %zu hay_size %zu needle_start %zu needle_size %zu needle_pos %zu\n",
               hay_start, hay_size, needle_start, needle_size, needle_pos);
    return ret;
}

int
main(void)
{
    size_t hay_start;
    size_t n, h, p;
    int    ret = 0;

    /* every hay alignment, and needle alignments 0, 1 and 2 */
    for (hay_start = 0; hay_start < sizeof(long); hay_start++) {
        for (n = 0; n < sizeof(needle_sizes) / sizeof(needle_sizes[0]); n++) {
            size_t needle_size = needle_sizes[n];
            size_t hay_sizes[]
                = { needle_size ? needle_size - 1 : 0, needle_size, needle_size + 1, 64, HAY_MAX };

            for (h = 0; h < sizeof(hay_sizes) / sizeof(hay_sizes[0]); h++) {
                size_t hay_size = hay_sizes[h];
                size_t last = hay_size >= needle_size ? hay_size - needle_size : 0;
                size_t needle_pos[] = { 0, last / 2, last };

                for (p = 0; p < sizeof(needle_pos) / sizeof(needle_pos[0]); p++)
                    ret |= test(hay_start, hay_size, p, needle_size, needle_pos[p]);
            }
        }
    }
    return ret;
}
