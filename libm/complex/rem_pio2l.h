#if LDBL_MANT_DIG == 64
#include "rem_pio2l_80.h"
#elif LDBL_MANT_DIG == 113
#include "rem_pio2l_128.h"
#else
#error "Unsupported long double format"
#endif
