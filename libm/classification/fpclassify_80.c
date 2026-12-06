/* Copyright (C) 2002, 2007 by  Red Hat, Incorporated. All rights reserved.
 *
 * Permission to use, copy, modify, and distribute this software
 * is freely granted, provided that this notice is preserved.
 */

#include "local-math.h"

#if LDBL_MANT_DIG == 64

int
__fpclassifyl(long double x)
{
    uint32_t hx, lx, esx;

    ld_in_memory(x);
    esx = (int16_t)f80_to_u80(x).se;
    hx = (uint32_t)(f80_to_u80(x).mant >> 32);
    lx = (uint32_t)f80_to_u80(x).mant;

    esx &= 0x7fff;
    if (esx == 0 && hx == 0 && lx == 0)
        return FP_ZERO;
    else if (esx == 0)
#ifdef __m68k__
        /* m68k values with a zero exponent and the integer bit are normal */
        return (hx & 0x80000000) ? FP_NORMAL : FP_SUBNORMAL;
#else
        /* zero is already handled above */
        return FP_SUBNORMAL;
#endif
#ifndef __m68k__
    /*
     * x86 treats values without the explicit integer bit as invalid;
     * m68k accepts them, and its infinity has the bit clear
     */
    else if ((hx & 0x80000000) == 0)
        return FP_NAN;
#endif
    else if (esx < 0x7fff)
        return FP_NORMAL;
#ifdef __m68k__
    /* m68k inf can have either a 1 or 0 explicit integer bit */
    hx &= 0x7fffffff;
#endif
    if (hx == LDBL_NBIT_INF && lx == 0)
        return FP_INFINITE;
    else
        return FP_NAN;
}

#endif
