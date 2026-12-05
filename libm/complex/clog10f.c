/* Copyright (c) 2016 Yaakov Selkowitz <yselkowi@redhat.com> */
#define _GNU_SOURCE
#define CX_FLOAT
#define CX_LOG10
#include "local-complex.h"

#ifdef CX_IMPL

#include "clog_inc.c"

cfloat_t
name(clog10)(cfloat_t z)
{
    return name(cx_clog)(z);
}

#elif defined(CX_ALIAS)

CX_ALIAS(clog10)

#endif
