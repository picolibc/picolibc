/*
Copyright (c) 2016 Corinna Vinschen <corinna@vinschen.de>
Modified (m) 2017 Thomas Wolff: revise Unicode and locale/wchar handling
 */
#define _DEFAULT_SOURCE
#include <ctype.h>

#undef isdigit_l
int
isdigit_l(int c, locale_t locale)
{
    (void)locale;
    return isdigit(c);
}
