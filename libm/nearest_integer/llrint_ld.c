#include "local-math.h"

#if defined(_NEED_FLOAT_HUGE)

#define dtype     long long
#define DTYPE_MIN LLONG_MIN
#define DTYPE_MAX LLONG_MAX
#define fn        llrintl

#include "lrint_ld.c"

#endif
