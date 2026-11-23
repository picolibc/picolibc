/*
Copyright (c) 1990 Regents of the University of California.
All rights reserved.
 */
/* Misc. local definitions for libc/stdlib */

#ifndef _LOCAL_H_
#define _LOCAL_H_

#include <stdint.h>
#include <stddef.h>

char           *_gcvt(double, int, char *, char, int);

extern char   **environ;

char           *__findenv(const char *name, size_t *offset);
char           *__findenv_n(const char *name, size_t name_len, size_t *offset);
int             __setenv(char *entry, size_t l_name, int overwrite);

extern uint32_t __environ_sequence;

#include "locale_private.h"

#ifndef __machine_mbstate_t_defined
#include <wchar.h>
#endif

extern __THREAD_LOCAL uint64_t _rand_next;
extern __THREAD_LOCAL uint64_t _random_next;

/* wchar_t as an unsigned type, so that negative values are out of range */
#if __SIZEOF_WCHAR_T__ == 4
typedef __uint32_t uwchar_t;
#elif __SIZEOF_WCHAR_T__ == 2
typedef __uint16_t uwchar_t;
#else
#error "unsupported wchar_t size"
#endif

mbtowc_f __latin_1_mbtowc;
wctomb_f __latin_1_wctomb;

#ifdef __MB_CAPABLE

mbtowc_f __utf8_mbtowc;
wctomb_f __utf8_wctomb;

#ifdef __MB_EXTENDED_CHARSETS_ISO
extern const uint16_t __iso_8859_conv[14][0x60];
extern const uint16_t __iso_8859_max[14];
#endif

#ifdef __MB_EXTENDED_CHARSETS_WINDOWS
extern const uint16_t __cp_conv[27][0x80];
extern const uint16_t __cp_max[27];
#endif

#endif

size_t _wcsnrtombs_l(char *, const wchar_t **, size_t, size_t, mbstate_t *, locale_t);

#endif
