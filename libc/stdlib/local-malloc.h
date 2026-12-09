/*
 * Copyright (c) 2012, 2013 ARM Ltd
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 * 3. The name of the company may not be used to endorse or promote
 *    products derived from this software without specific prior written
 *    permission.
 *
 * THIS SOFTWARE IS PROVIDED BY ARM LTD ``AS IS'' AND ANY EXPRESS OR IMPLIED
 * WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
 * MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
 * IN NO EVENT SHALL ARM LTD BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
 * SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
 * TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
 * PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
 * LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
 * NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
 * SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/* Implementation of <<malloc>> <<free>> <<calloc>> <<realloc>>
 *
 * Interface documentation refer to malloc.c.
 */

#define _DEFAULT_SOURCE
#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <errno.h>
#include <malloc.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/lock.h>
#include <sys/param.h>
#include <stdint.h>
#include <stdbit.h>

#define _UP_POT(x, val, next)   (((x) <= 1UL << (val)) ? (val) : (next))
#define _UP_POT4096(x)          _UP_POT(x, 12, 0UL)
#define _UP_POT2048(x)          _UP_POT(x, 11, _UP_POT4096(x))
#define _UP_POT1024(x)          _UP_POT(x, 10, _UP_POT2048(x))
#define _UP_POT512(x)           _UP_POT(x, 9, _UP_POT1024(x))
#define _UP_POT256(x)           _UP_POT(x, 8, _UP_POT512(x))
#define _UP_POT128(x)           _UP_POT(x, 7, _UP_POT256(x))
#define _UP_POT64(x)            _UP_POT(x, 6, _UP_POT128(x))
#define _UP_POT32(x)            _UP_POT(x, 5, _UP_POT64(x))
#define _UP_POT16(x)            _UP_POT(x, 4, _UP_POT32(x))
#define _UP_POT8(x)             _UP_POT(x, 3, _UP_POT16(x))
#define _UP_POT4(x)             _UP_POT(x, 2, _UP_POT8(x))
#define UP_POT(x)               _UP_POT4(x)

#define _DOWN_POT(x, val, next) (((x) < 1UL << (val)) ? ((val) - 1) : (next))
#define _DOWN_POT4096(x)        _DOWN_POT(x, 12, 0UL)
#define _DOWN_POT2048(x)        _DOWN_POT(x, 11, _DOWN_POT4096(x))
#define _DOWN_POT1024(x)        _DOWN_POT(x, 10, _DOWN_POT2048(x))
#define _DOWN_POT512(x)         _DOWN_POT(x, 9, _DOWN_POT1024(x))
#define _DOWN_POT256(x)         _DOWN_POT(x, 8, _DOWN_POT512(x))
#define _DOWN_POT128(x)         _DOWN_POT(x, 7, _DOWN_POT256(x))
#define _DOWN_POT64(x)          _DOWN_POT(x, 6, _DOWN_POT128(x))
#define _DOWN_POT32(x)          _DOWN_POT(x, 5, _DOWN_POT64(x))
#define _DOWN_POT16(x)          _DOWN_POT(x, 4, _DOWN_POT32(x))
#define _DOWN_POT8(x)           _DOWN_POT(x, 3, _DOWN_POT16(x))
#define _DOWN_POT4(x)           _DOWN_POT(x, 2, _DOWN_POT8(x))
#define DOWN_POT(x)             _DOWN_POT4(x)

static inline unsigned int
up_pot(size_t x)
{
#ifdef __HAVE_BUILTIN_CONSTANT_P
    if (__builtin_constant_p(x))
        return UP_POT(x);
#endif
    return stdc_bit_width(x - 1);
}

static inline unsigned int
down_pot(size_t x)
{
    return stdc_bit_width(x) - 1;
}

/*
 * Allocations smaller than this will get rounded up to the next power
 * of two.  When allocations of these sizes are freed, they are placed
 * in unsorted per-size free lists.
 */

#if __MALLOC_SMALL_BUCKET
#define MALLOC_MAX_BUCKET_POT UP_POT(__MALLOC_SMALL_BUCKET)
#if MALLOC_MAX_BUCKET_POT == 0
#error __MALLOC_SMALL_BUCKET too large
#endif
#endif

// #define MALLOC_DEBUG 1

#if __STDC_VERSION__ >= 201112L
typedef max_align_t align_chunk_t;
#else
typedef union {
    void       *p;
    double      d;
    long long   ll;
    size_t      s;
    long double ld;
} align_chunk_t;
#endif

/*          --------------------------------------
 *    (head)| chunk size                         |
 *   chunk->| When allocated: data               |
 *          | When freed: pointer to next free   |
 *          | chunk                              |
 *          --------------------------------------
 *
 * mem_ptr is aligned to MALLOC_CHUNK_ALIGN. That means that the
 * address of 'size' may not be aligned to MALLOC_CHUNK_ALIGN. But it
 * will be aligned to MALLOC_HEAD_ALIGN.
 *
 * size is set so that a chunk starting at chunk+size will be
 * aligned correctly
 *
 * We can't use a single struct containing both size and next as that
 * may insert padding between the size and pointer fields when
 * pointers are larger than size_t.
 */

typedef struct malloc_head {
    size_t size;
} head_t;

typedef struct malloc_chunk {
    struct malloc_chunk *next;
} chunk_t;

#define MALLOC_HEAD_SIZE  sizeof(head_t)

#define MALLOC_CHUNK_SIZE sizeof(chunk_t)

/* Alignment of allocated chunk. Compute the alignment required from a
 * range of types */
#define MALLOC_CHUNK_ALIGN MAX(_Alignof(align_chunk_t), MALLOC_CHUNK_SIZE)

/* Alignment of the header. Never larger than MALLOC_CHUNK_ALIGN, but
 * may be smaller on some targets when size_t is smaller than
 * align_chunk_t.
 */
#define MALLOC_HEAD_ALIGN  MAX(_Alignof(head_t), MALLOC_HEAD_SIZE)

#define MALLOC_ALIGN_EXTRA (MALLOC_CHUNK_ALIGN - MALLOC_HEAD_ALIGN)

/* nominal "page size" */
#define MALLOC_PAGE_ALIGN (0x1000)

/* Minimum chunk size */
#define MALLOC_CHUNK_MIN __align_up(MALLOC_CHUNK_SIZE + MALLOC_HEAD_SIZE, MALLOC_CHUNK_ALIGN)

/* Maximum chunk size */
#define MALLOC_CHUNK_MAX __align_down(SIZE_MAX - MALLOC_HEAD_SIZE, MALLOC_CHUNK_ALIGN)

/* Maximum allocation size, at most PTRDIFF_MAX so that indexing an object can't overflow */
#define MALLOC_ALLOC_MAX                                       \
    ((size_t)PTRDIFF_MAX < MALLOC_CHUNK_MAX - MALLOC_HEAD_SIZE \
         ? (size_t)PTRDIFF_MAX                                 \
         : MALLOC_CHUNK_MAX - MALLOC_HEAD_SIZE)

static inline size_t *
_size_ref(chunk_t *chunk)
{
    return (size_t *)((char *)chunk - MALLOC_HEAD_SIZE);
}

static inline void
_mark_free(chunk_t *c)
{
    *_size_ref(c) |= 1;
}

static inline void
_mark_busy(chunk_t *c)
{
    *_size_ref(c) &= ~(size_t)1;
}

static inline bool
_is_free(chunk_t *c)
{
    return *_size_ref(c) & 1;
}

static inline size_t
_size_val(size_t size)
{
    return size & ~(size_t)1;
}

static inline size_t
_size(chunk_t *chunk)
{
    return _size_val(*_size_ref(chunk));
}

static inline void
_set_size(chunk_t *chunk, size_t size)
{
    *_size_ref(chunk) = size;
}

#ifdef __MALLOC_ERROR_ABORT
__noreturn bool __malloc_error(const char *msg);
#define _check_busy(c, msg) (_is_free(c) ? __malloc_error(msg) : true)
#define _check_free(c, msg) (!_is_free(c) ? __malloc_error(msg) : true)
#else
#define _check_busy(c, msg) (!_is_free(c) ? true : (errno = ENOMEM, false))
#define _check_free(c, msg) (_is_free(c) ? true : (errno = ENOMEM, false))
#endif

#if MALLOC_DEBUG
void __malloc_validate(void);
void __malloc_validate_chunk(chunk_t *c);
#define MALLOC_LOCK          \
    do {                     \
        __malloc_validate(); \
        __LIBC_LOCK();       \
    } while (0)
#define MALLOC_UNLOCK        \
    do {                     \
        __LIBC_UNLOCK();     \
        __malloc_validate(); \
    } while (0)
#else
#define __malloc_validate()
#define __malloc_validate_chunk(c)
#define MALLOC_LOCK   __LIBC_LOCK()
#define MALLOC_UNLOCK __LIBC_UNLOCK()
#endif

/* Forward data declarations */
extern chunk_t *__malloc_free_list;
extern char    *__malloc_sbrk_start;
extern char    *__malloc_sbrk_top;

#ifdef MALLOC_MAX_BUCKET_POT

#define MIN_BUCKET_POT (DOWN_POT(MAX(MALLOC_CHUNK_ALIGN - MALLOC_HEAD_SIZE, MALLOC_CHUNK_SIZE)))
#define MAX_BUCKET_POT MALLOC_MAX_BUCKET_POT
#define NUM_BUCKET_POT (MAX_BUCKET_POT - MIN_BUCKET_POT + 1)

#define BUCKET_SIZE(bucket)                                                                       \
    __align_up(((size_t)1 << ((bucket) + MIN_BUCKET_POT)) + MALLOC_HEAD_SIZE, MALLOC_CHUNK_ALIGN)
#define MALLOC_MAX_BUCKET (BUCKET_SIZE(MALLOC_MAX_BUCKET_POT - MIN_BUCKET_POT))
#define MALLOC_MIN_BUCKET (BUCKET_SIZE(0))

_Static_assert(MALLOC_MIN_BUCKET == MALLOC_CHUNK_MIN, "Malloc bucket sizes mis-computed");

#define BUCKET_NUM(s)                                                                     \
    ((s) <= MALLOC_CHUNK_ALIGN ? 0 : (up_pot((s) - MALLOC_CHUNK_ALIGN) - MIN_BUCKET_POT))
#define BUCKET_FLOOR(s)                                                                     \
    ((s) <= MALLOC_CHUNK_ALIGN ? 0 : (down_pot((s) - MALLOC_CHUNK_ALIGN) - MIN_BUCKET_POT))

extern chunk_t *__malloc_bucket_list[NUM_BUCKET_POT];
#endif

bool __malloc_grow_chunk(chunk_t *c, size_t new_size);

/* Add a free chunk to the free lists; the caller holds the malloc lock */
void __malloc_insert_free(chunk_t *c);

/* Work around compiler optimizing away stores to 'size' field before
 * call to free.
 */
#ifdef __strong_reference
void  __malloc_free(void *);
void *__malloc_malloc(size_t);
#else
#define __malloc_free(x)   free(x)
#define __malloc_malloc(x) malloc(x)
#endif

/* convert storage pointer to chunk */
static inline chunk_t *
ptr_to_chunk(void *ptr)
{
    return (chunk_t *)ptr;
}

/* convert chunk to storage pointer */
static inline void *
chunk_to_ptr(chunk_t *c)
{
    return c;
}

/* Convert address of chunk region to chunk pointer */
static inline chunk_t * __disable_sanitizer
blob_to_chunk(void *blob)
{
    return (chunk_t *)((char *)blob + MALLOC_HEAD_SIZE);
}

/* Convert chunk pointer to address of chunk region */
static inline void * __disable_sanitizer
chunk_to_blob(chunk_t *c)
{
    return (void *)((char *)c - MALLOC_HEAD_SIZE);
}

/* end of chunk -- address of first byte past chunk storage */
static inline void * __disable_sanitizer
chunk_end(chunk_t *c)
{
    size_t *s = _size_ref(c);
    return (char *)s + _size_val(*s);
}

/* next chunk in memory -- address of chunk header past this chunk */
static inline __disable_sanitizer chunk_t *
chunk_after(chunk_t *c)
{
    return (chunk_t *)((char *)c + _size(c));
}

/* chunk size needed to hold 'malloc_size' bytes */
static inline size_t
chunk_size(size_t malloc_size)
{
    /* Make space for the header */
    malloc_size += MALLOC_HEAD_SIZE;

    /* Align */
    malloc_size = __align_up(malloc_size, MALLOC_CHUNK_ALIGN);

    /* At least MALLOC_CHUNK_MIN bytes */
    malloc_size = MAX(MALLOC_CHUNK_MIN, malloc_size);

    return malloc_size;
}

/* Usable bytes out of a chunk */
static inline size_t
malloc_size(size_t chunk_size)
{
    return chunk_size - MALLOC_HEAD_SIZE;
}

/* available storage in chunk */
static inline size_t
chunk_usable(chunk_t *c)
{
    return malloc_size(_size(c));
}

/* assign 'size' to the specified chunk and return it to the free
 * pool */
static inline void
make_free_chunk(chunk_t *c, size_t size)
{
    _set_size(c, size);
    __malloc_free(chunk_to_ptr(c));
}
