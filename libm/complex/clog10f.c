/* Copyright (c) 2016 Yaakov Selkowitz <yselkowi@redhat.com> */
#define _GNU_SOURCE
#include "local-complex.h"

float complex
clog10f(float complex z)
{
    float p, rr;

    rr = cabsf(z);
    p = log10f(rr);
    rr = atan2f(cimagf(z), crealf(z)) * 0x1.bcb7b2p-2f; /* 1 / log(10) */
    return CMPLXF(p, rr);
}
