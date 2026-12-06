/* Copyright (c) 2016 Yaakov Selkowitz <yselkowi@redhat.com> */
/*
FUNCTION
        <<clog10>>, <<clog10f>>---complex base-10 logarithm

INDEX
        clog10
INDEX
        clog10f

SYNOPSIS
       #include <complex.h>
       double complex clog10(double complex <[z]>);
       float complex clog10f(float complex <[z]>);


DESCRIPTION
        These functions compute the complex base-10 logarithm of <[z]>.
        <<clog10>> is equivalent to <<clog>>(<[z]>)/<<log>>(10).

        <<clog10f>> is identical to <<clog10>>, except that it performs
        its calculations on <<floats complex>>.

RETURNS
        The clog10 functions return the complex base-10 logarithm value.

PORTABILITY
        <<clog10>> and <<clog10f>> are GNU extensions.

*/

#define _GNU_SOURCE
#define CX_LONG_DOUBLE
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
