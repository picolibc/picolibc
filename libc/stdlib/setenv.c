/*
 * Copyright (c) 1987 Regents of the University of California.
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms are permitted
 * provided that: (1) source distributions retain this entire copyright
 * notice and comment, and (2) distributions including binaries display
 * the following acknowledgement:  ``This product includes software
 * developed by the University of California, Berkeley and its contributors''
 * in the documentation or other materials provided with the distribution.
 * Neither the name of the University nor the names of its
 * contributors may be used to endorse or promote products derived
 * from this software without specific prior written permission.
 * THIS SOFTWARE IS PROVIDED ``AS IS'' AND WITHOUT ANY EXPRESS OR
 * IMPLIED WARRANTIES, INCLUDING, WITHOUT LIMITATION, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE.
 */

#define _DEFAULT_SOURCE
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <stdbool.h>
#include <stdint.h>
#include <sys/lock.h>
#include "local.h"

/*
 * setenv --
 *	Set the value of the environmental variable "name" to be
 *	"value".  If overwrite is set, replace any current value.
 */

extern char **environ;
static char **setenv_environ; /* the array setenv allocated, if any */

/*
 * Put entry, "name=value" with a name l_name bytes long, into the
 * environment.
 *
 * Return:
 *   > 0 → entry already in environ and overwrite is not set.
 *   = 0 → entry added
 *   < 0 → error (allocation failure)
 */
int
__setenv(char *entry, size_t l_name, int overwrite)
{
    size_t   offset;
    char    *cur_entry;
    char   **new_environ;
    char   **free_environ = NULL;
    uint32_t old_sequence;

    /*
     * Loop until we manage to perform all operations without being
     * interrupted by another thread
     */
    for (;;) {

        new_environ = NULL;

        __LIBC_LOCK();

        /* Record current sequence value */
        old_sequence = __environ_sequence;

        if ((cur_entry = __findenv_n(entry, l_name, &offset))) { /* find if already exists */
            if (!overwrite) {
                __LIBC_UNLOCK();
                return 1;
            }
        } else { /* create new slot */
            size_t n_environ = 0;
            char **env;

            if (environ)
                for (env = environ; *env; ++env)
                    n_environ++;

            __LIBC_UNLOCK();

            new_environ = calloc(n_environ + 2, sizeof(char *));
            if (!new_environ)
                return -1;

            __LIBC_LOCK();
            if (__environ_sequence != old_sequence)
                goto retry;

            if (n_environ)
                memcpy(new_environ, environ, n_environ * sizeof(char *));
            new_environ[n_environ + 1] = NULL;
            offset = n_environ;
        }

        break;

    retry:
        __LIBC_UNLOCK();
        free(new_environ);
    }

    /* note change in environment */
    __environ_sequence++;

    if (new_environ) {
        /* Free any previous environ we allocated */
        free_environ = setenv_environ;
        environ = setenv_environ = new_environ;
    }

    environ[offset] = entry;

    __LIBC_UNLOCK();

    free(free_environ);

    return 0;
}

int
setenv(const char *name, const char *value, int overwrite)
{
    size_t offset;
    char  *new_entry;
    size_t l_value, l_name;
    int    ret;

    /* Name cannot be NULL, empty, or contain an equal sign.  */
    if (name == NULL || name[0] == '\0' || strchr(name, '=')) {
        errno = EINVAL;
        return -1;
    }

    /* Check for an existing entry to avoid allocation */
    if (!overwrite) {
        char *cur_entry;

        __LIBC_LOCK();
        cur_entry = __findenv(name, &offset);
        __LIBC_UNLOCK();
        if (cur_entry)
            return 0;
    }

    l_name = strlen(name);
    l_value = strlen(value);

    new_entry = malloc(l_name + 1 + l_value + 1);

    if (!new_entry)
        return -1;

    char *eq = stpcpy(new_entry, name);
    *eq++ = '=';
    strcpy(eq, value);

    /* Free the entry if it didn't go in */
    ret = __setenv(new_entry, l_name, overwrite);
    if (ret != 0)
        free(new_entry);
    return ret < 0 ? -1 : 0;
}
