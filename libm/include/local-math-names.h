/* Function names and aliases for the math library.
   Copyright (c) 2017-2018 Arm Ltd.  All rights reserved.

   SPDX-License-Identifier: BSD-3-Clause

   Redistribution and use in source and binary forms, with or without
   modification, are permitted provided that the following conditions
   are met:
   1. Redistributions of source code must retain the above copyright
      notice, this list of conditions and the following disclaimer.
   2. Redistributions in binary form must reproduce the above copyright
      notice, this list of conditions and the following disclaimer in the
      documentation and/or other materials provided with the distribution.
   3. The name of the company may not be used to endorse or promote
      products derived from this software without specific prior written
      permission.

   THIS SOFTWARE IS PROVIDED BY ARM LTD ``AS IS'' AND ANY EXPRESS OR IMPLIED
   WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
   MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
   IN NO EVENT SHALL ARM LTD BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
   SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
   TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR
   PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
   LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING
   NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
   SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE. */

#ifndef _LOCAL_MATH_NAMES_H_
#define _LOCAL_MATH_NAMES_H_

#ifdef _ADD_UNDER_R_TO_FUNCS

#define __FLOAT_NAME(x) x##f_r
#define _FLOAT_NAME(x)  __FLOAT_NAME(x)
#define _FLOAT_ALIAS(x) #x "f_r"

#define __LD_NAME(x)    x##l_r
#define _LD_NAME(x)     __LD_NAME(x)
#define _LD_ALIAS(x)    #x "l_r"

#else

#define __FLOAT_NAME(x) x##f
#define _FLOAT_NAME(x)  __FLOAT_NAME(x)
#define _FLOAT_ALIAS(x) #x "f"

#define __LD_NAME(x)    x##l
#define _LD_NAME(x)     __LD_NAME(x)
#define _LD_ALIAS(x)    #x "l"

#endif

#define __FLOAT_NAME_REG(x) x##f
#define _FLOAT_NAME_REG(x)  __FLOAT_NAME_REG(x)

#define __LD_NAME_REG(x)    x##l
#define _LD_NAME_REG(x)     __LD_NAME_REG(x)

#ifdef _ADD_D_TO_DOUBLE_FUNCS

#define __D_NAME(x) x##d
#define _D_NAME(x)  __D_NAME(x)
#define _D_ALIAS(x) #x "d"

#elif defined(_ADD_UNDER_R_TO_FUNCS)

#define __D_NAME(x) x##_r
#define _D_NAME(x)  __D_NAME(x)
#define _D_ALIAS(x) #x "_r"

#else

#define __D_NAME(x) x
#define _D_NAME(x)  __D_NAME(x)
#define _D_ALIAS(x) #x

#endif

#define __D_NAME_REG(x) x
#define _D_NAME_REG(x)  __D_NAME_REG(x)

/*
 * Figure out how to map the 32- and 64- bit functions to
 * the three C float types (float, double, long double).
 *
 * 'float' is assumed to be a 32-bit IEEE value.
 *
 * Internal names for 64-bit funcs are unqualified,
 * Internal names for 32-bit funcs have a trailing 'f'
 * Internal names for longer funcs have a trailing 'l'
 *
 * When types are the same size, they are assumed to have the same
 * representation. Aliases are generated in this case to eliminate
 * overhead.
 *
 * 32-bit functions are always 'float'
 * 64-bit functions may either be 'double' or 'long double',
 * if at least one of those is 64 bits in size
 *
 * There is limited support for long double greater than 64 bits
 */

#ifdef __GNUCLIKE_PRAGMA_DIAGNOSTIC
#pragma GCC diagnostic ignored "-Wpragmas"
#pragma GCC diagnostic ignored "-Wunknown-warning-option"
#pragma GCC diagnostic ignored "-Wattribute-alias="
#pragma GCC diagnostic ignored "-Wattribute-alias"
#pragma GCC diagnostic ignored "-Wmissing-attributes"
#endif

#ifdef _DOUBLE_IS_32BITS
#ifdef __strong_reference
#define _MATH_ALIAS_d_to_f(name)     __strong_reference_dup(_FLOAT_NAME(name), _D_NAME(name));
#define _MATH_ALIAS_d_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_D_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_s_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dl_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dD_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_ddd_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dI_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_ddI_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_id_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_di_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_diu_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dj_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_j_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_k_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_DD_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_Dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_v_dDD_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_i_DcD_to_f(name) _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_dk_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_f_d_to_f(name)   _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_f_dd_to_f(name)  _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_f_ddd_to_f(name) _MATH_ALIAS_d_to_f(name)
#else
#define _MATH_ALIAS_d_to_f(name)             \
    double _D_NAME(name)(void)               \
    {                                        \
        return (double)__FLOAT_NAME(name)(); \
    }
#define _MATH_ALIAS_d_d_to_f(name)                   \
    double _D_NAME(name)(double x)                   \
    {                                                \
        return (double)__FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_d_D_to_f(name)                     \
    double _D_NAME(name)(const double *x)              \
    {                                                  \
        return (double)__FLOAT_NAME(name)((float *)x); \
    }
#define _MATH_ALIAS_d_s_to_f(name)            \
    double _D_NAME(name)(const char *x)       \
    {                                         \
        return (double)__FLOAT_NAME(name)(x); \
    }
#define _MATH_ALIAS_d_dd_to_f(name)                            \
    double _D_NAME(name)(double x, double y)                   \
    {                                                          \
        return (double)__FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_d_dl_to_f(name)                     \
    double _D_NAME(name)(double x, long double y)       \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, y); \
    }
#define _MATH_ALIAS_d_dD_to_f(name)                              \
    double _D_NAME(name)(double x, double *y)                    \
    {                                                            \
        return (double)__FLOAT_NAME(name)((float)x, (float *)y); \
    }
#define _MATH_ALIAS_d_ddd_to_f(name)                                     \
    double _D_NAME(name)(double x, double y, double z)                   \
    {                                                                    \
        return (double)__FLOAT_NAME(name)((float)x, (float)y, (float)z); \
    }
#define _MATH_ALIAS_d_dI_to_f(name)                     \
    double _D_NAME(name)(double x, int *y)              \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, y); \
    }
#define _MATH_ALIAS_d_ddI_to_f(name)                              \
    double _D_NAME(name)(double x, double y, int *z)              \
    {                                                             \
        return (double)__FLOAT_NAME(name)((float)x, (float)y, z); \
    }
#define _MATH_ALIAS_d_id_to_f(name)                     \
    double _D_NAME(name)(int n, double x)               \
    {                                                   \
        return (double)__FLOAT_NAME(name)(n, (float)x); \
    }
#define _MATH_ALIAS_d_di_to_f(name)                     \
    double _D_NAME(name)(double x, int n)               \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_d_diu_to_f(name)                       \
    double _D_NAME(name)(double x, int n, unsigned int u)  \
    {                                                      \
        return (double)__FLOAT_NAME(name)((float)x, n, u); \
    }
#define _MATH_ALIAS_d_dj_to_f(name)                     \
    double _D_NAME(name)(double x, long n)              \
    {                                                   \
        return (double)__FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_i_d_to_f(name)           \
    int _D_NAME(name)(double x)              \
    {                                        \
        return __FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_j_d_to_f(name)           \
    long _D_NAME(name)(double x)             \
    {                                        \
        return __FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_k_d_to_f(name)           \
    long long _D_NAME(name)(double x)        \
    {                                        \
        return __FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_i_dd_to_f(name)                    \
    int _D_NAME(name)(double x, double y)              \
    {                                                  \
        return __FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_i_DD_to_f(name)                        \
    int _D_NAME(name)(double *x, double *y)                \
    {                                                      \
        return __FLOAT_NAME(name)((float *)x, (float *)y); \
    }
#define _MATH_ALIAS_i_Dd_to_f(name)                      \
    int _D_NAME(name)(double *x, double y)               \
    {                                                    \
        return __FLOAT_NAME(name)((float *)x, (float)y); \
    }
#define _MATH_ALIAS_v_dDD_to_f(name)                                 \
    void _D_NAME(name)(double x, double *y, double *z)               \
    {                                                                \
        return __FLOAT_NAME(name)((float)x, (float *)y, (float *)z); \
    }
#define _MATH_ALIAS_i_DcD_to_f(name)                             \
    int _D_NAME(name)(double *x, const double *y)                \
    {                                                            \
        return __FLOAT_NAME(name)((float *)x, (const float *)y); \
    }
#define _MATH_ALIAS_d_dk_to_f(name)                 \
    double _D_NAME(name)(double x, long long int k) \
    {                                               \
        return __FLOAT_NAME(name)((float)x, k);     \
    }
#define _MATH_ALIAS_f_d_to_f(name)                  \
    float _D_NAME(name)(double x)                   \
    {                                               \
        return (float)__FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_f_dd_to_f(name)                                  \
    _MATH_ALIAS_d_to_f(name) float _D_NAME(name)(double x, double y) \
    {                                                                \
        return (float)__FLOAT_NAME(name)((float)x, (float)y);        \
    }
#define _MATH_ALIAS_f_ddd_to_f(name)                                           \
    _MATH_ALIAS_d_to_f(name) float _D_NAME(name)(double x, double y, double z) \
    {                                                                          \
        return (float)__FLOAT_NAME(name)((float)x, (float)y, (float)z);        \
    }
#endif
#else
#define _MATH_ALIAS_d_to_f(name)
#define _MATH_ALIAS_d_d_to_f(name)
#define _MATH_ALIAS_d_D_to_f(name)
#define _MATH_ALIAS_d_s_to_f(name)
#define _MATH_ALIAS_d_dd_to_f(name)
#define _MATH_ALIAS_d_dl_to_f(name)
#define _MATH_ALIAS_d_dD_to_f(name)
#define _MATH_ALIAS_d_ddd_to_f(name)
#define _MATH_ALIAS_d_dI_to_f(name)
#define _MATH_ALIAS_d_ddI_to_f(name)
#define _MATH_ALIAS_d_id_to_f(name)
#define _MATH_ALIAS_d_di_to_f(name)
#define _MATH_ALIAS_d_diu_to_f(name)
#define _MATH_ALIAS_d_dj_to_f(name)
#define _MATH_ALIAS_i_d_to_f(name)
#define _MATH_ALIAS_j_d_to_f(name)
#define _MATH_ALIAS_k_d_to_f(name)
#define _MATH_ALIAS_i_dd_to_f(name)
#define _MATH_ALIAS_i_DD_to_f(name)
#define _MATH_ALIAS_i_Dd_to_f(name)
#define _MATH_ALIAS_v_dDD_to_f(name)
#define _MATH_ALIAS_i_DcD_to_f(name)
#define _MATH_ALIAS_d_dk_to_f(name)
#define _MATH_ALIAS_f_d_to_f(name)
#define _MATH_ALIAS_f_dd_to_f(name)
#define _MATH_ALIAS_f_ddd_to_f(name)
#ifdef __DOUBLE_NOEXCEPT
#define __FLOAT64_NOEXCEPT
#endif
#ifdef __DOUBLE_NOROUND
#define __FLOAT64_NOROUND
#endif
#endif

#ifdef _LDBL_EQ_DBL
#ifdef _DOUBLE_IS_32BITS
#ifdef __strong_reference
#define _MATH_ALIAS_l_to_f(name)     __strong_reference_dup(_FLOAT_NAME(name), _LD_NAME(name));
#define _MATH_ALIAS_l_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_L_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_s_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lL_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lll_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lI_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_llI_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_il_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_li_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_liu_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lj_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_j_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_k_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_LL_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_Ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_v_lLL_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_i_LcL_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_lk_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_d_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_d_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_d_lll_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_l_to_f(name)   _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_ll_to_f(name)  _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_lll_to_f(name) _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_f_l_to_d(name)   __strong_reference_dup(_D_NAME(name), _LD_NAME(name));
#define _MATH_ALIAS_f_ll_to_d(name)  _MATH_ALIAS_f_l_to_d(name)
#define _MATH_ALIAS_f_lll_to_d(name) _MATH_ALIAS_f_l_to_d(name)
#else
#define _MATH_ALIAS_l_to_f(name)                 \
    long double _LD_NAME(name)(void)             \
    {                                            \
        return (long double)_FLOAT_NAME(name)(); \
    }
#define _MATH_ALIAS_l_l_to_f(name)                       \
    long double _LD_NAME(name)(long double x)            \
    {                                                    \
        return (long double)_FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_l_L_to_f(name)                         \
    long double _LD_NAME(name)(const long double *x)       \
    {                                                      \
        return (long double)_FLOAT_NAME(name)((float *)x); \
    }
#define _MATH_ALIAS_l_s_to_f(name)                \
    long double _LD_NAME(name)(const char *x)     \
    {                                             \
        return (long double)_FLOAT_NAME(name)(x); \
    }
#define _MATH_ALIAS_l_ll_to_f(name)                                \
    long double _LD_NAME(name)(long double x, long double y)       \
    {                                                              \
        return (long double)_FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_l_lL_to_f(name)                                  \
    long double _LD_NAME(name)(long double x, long double *y)        \
    {                                                                \
        return (long double)_FLOAT_NAME(name)((float)x, (float *)y); \
    }
#define _MATH_ALIAS_l_lll_to_f(name)                                         \
    long double _LD_NAME(name)(long double x, long double y, long double z)  \
    {                                                                        \
        return (long double)_FLOAT_NAME(name)((float)x, (float)y, (float)z); \
    }
#define _MATH_ALIAS_l_lI_to_f(name)                         \
    long double _LD_NAME(name)(long double x, int *y)       \
    {                                                       \
        return (long double)_FLOAT_NAME(name)((float)x, y); \
    }
#define _MATH_ALIAS_l_llI_to_f(name)                                  \
    long double _LD_NAME(name)(long double x, long double y, int *z)  \
    {                                                                 \
        return (long double)_FLOAT_NAME(name)((float)x, (float)y, z); \
    }
#define _MATH_ALIAS_l_il_to_f(name)                         \
    long double _LD_NAME(name)(int n, long double x)        \
    {                                                       \
        return (long double)_FLOAT_NAME(name)(n, (float)x); \
    }
#define _MATH_ALIAS_l_li_to_f(name)                         \
    long double _LD_NAME(name)(long double x, int n)        \
    {                                                       \
        return (long double)_FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_l_liu_to_f(name)                                 \
    long double _LD_NAME(name)(long double x, int n, unsigned int u) \
    {                                                                \
        return (long double)_FLOAT_NAME(name)((float)x, n, u);       \
    }
#define _MATH_ALIAS_l_lj_to_f(name)                         \
    long double _LD_NAME(name)(long double x, long n)       \
    {                                                       \
        return (long double)_FLOAT_NAME(name)((float)x, n); \
    }
#define _MATH_ALIAS_i_l_to_f(name)          \
    int _LD_NAME(name)(long double x)       \
    {                                       \
        return _FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_j_l_to_f(name)          \
    long _LD_NAME(name)(long double x)      \
    {                                       \
        return _FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_k_l_to_f(name)          \
    long long _LD_NAME(name)(long double x) \
    {                                       \
        return _FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_i_ll_to_f(name)                   \
    int _LD_NAME(name)(long double x, long double y)  \
    {                                                 \
        return _FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_i_LL_to_f(name)                       \
    int _LD_NAME(name)(long double *x, long double *y)    \
    {                                                     \
        return _FLOAT_NAME(name)((float *)x, (float *)y); \
    }
#define _MATH_ALIAS_i_Ll_to_f(name)                     \
    int _LD_NAME(name)(long double *x, long double y)   \
    {                                                   \
        return _FLOAT_NAME(name)((float *)x, (float)y); \
    }
#define _MATH_ALIAS_v_lLL_to_f(name)                                   \
    void _LD_NAME(name)(long double x, long double *y, long double *z) \
    {                                                                  \
        return _FLOAT_NAME(name)((float)x, (float *)y, (float *)z);    \
    }
#define _MATH_ALIAS_i_LcL_to_f(name)                         \
    int _LD_NAME(name)(long double *x, const long double *y) \
    {                                                        \
        return _FLOAT_NAME(name)((float *)x, (float *)y);    \
    }
#define _MATH_ALIAS_l_lk_to_f(name)                            \
    long double _LD_NAME(name)(long double x, long long int k) \
    {                                                          \
        return _FLOAT_NAME(name)((float)x, k);                 \
    }
#define _MATH_ALIAS_d_l_to_f(name)                  \
    double _LD_NAME(name)(long double x)            \
    {                                               \
        return (double)_FLOAT_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_d_ll_to_f(name)                           \
    double _LD_NAME(name)(long double x, long double y)       \
    {                                                         \
        return (double)_FLOAT_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_d_lll_to_f(name)                                    \
    double _LD_NAME(name)(long double x, long double y, long double z)  \
    {                                                                   \
        return (double)_FLOAT_NAME(name)((float)x, (float)y, (float)z); \
    }
#define _MATH_ALIAS_f_l_to_d(name)              \
    float _LD_NAME(name)(long double x)         \
    {                                           \
        return (float)_D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_f_ll_to_d(name)                        \
    float _LD_NAME(name)(long double x, long double y)     \
    {                                                      \
        return (float)_D_NAME(name)((double)x, (double)y); \
    }
#define _MATH_ALIAS_f_lll_to_d(name)                                  \
    float _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                 \
        return (float)_D_NAME(name)((double)x, (double)y, (double)z); \
    }
#endif
#define _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_l_to_d(name)
#define _MATH_ALIAS_l_L_to_d(name)
#define _MATH_ALIAS_l_s_to_d(name)
#define _MATH_ALIAS_l_ll_to_d(name)
#define _MATH_ALIAS_l_lL_to_d(name)
#define _MATH_ALIAS_l_lll_to_d(name)
#define _MATH_ALIAS_l_lI_to_d(name)
#define _MATH_ALIAS_l_llI_to_d(name)
#define _MATH_ALIAS_l_il_to_d(name)
#define _MATH_ALIAS_l_li_to_d(name)
#define _MATH_ALIAS_l_liu_to_d(name)
#define _MATH_ALIAS_l_lj_to_d(name)
#define _MATH_ALIAS_i_l_to_d(name)
#define _MATH_ALIAS_j_l_to_d(name)
#define _MATH_ALIAS_k_l_to_d(name)
#define _MATH_ALIAS_i_ll_to_d(name)
#define _MATH_ALIAS_i_LL_to_d(name)
#define _MATH_ALIAS_i_Ll_to_d(name)
#define _MATH_ALIAS_v_lLL_to_d(name)
#define _MATH_ALIAS_i_LcL_to_d(name)
#define _MATH_ALIAS_l_lk_to_d(name)
#define _MATH_ALIAS_d_l_to_d(name)
#define _MATH_ALIAS_d_ll_to_d(name)
#define _MATH_ALIAS_d_lll_to_d(name)
#else
#define _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_l_to_f(name)
#define _MATH_ALIAS_l_L_to_f(name)
#define _MATH_ALIAS_l_s_to_f(name)
#define _MATH_ALIAS_l_ll_to_f(name)
#define _MATH_ALIAS_l_lL_to_f(name)
#define _MATH_ALIAS_l_lll_to_f(name)
#define _MATH_ALIAS_l_lI_to_f(name)
#define _MATH_ALIAS_l_llI_to_f(name)
#define _MATH_ALIAS_l_il_to_f(name)
#define _MATH_ALIAS_l_li_to_f(name)
#define _MATH_ALIAS_l_liu_to_f(name)
#define _MATH_ALIAS_l_lj_to_f(name)
#define _MATH_ALIAS_i_l_to_f(name)
#define _MATH_ALIAS_j_l_to_f(name)
#define _MATH_ALIAS_k_l_to_f(name)
#define _MATH_ALIAS_i_ll_to_f(name)
#define _MATH_ALIAS_i_LL_to_f(name)
#define _MATH_ALIAS_i_Ll_to_f(name)
#define _MATH_ALIAS_v_lLL_to_f(name)
#define _MATH_ALIAS_i_LcL_to_f(name)
#define _MATH_ALIAS_l_lk_to_f(name)
#define _MATH_ALIAS_d_l_to_f(name)
#define _MATH_ALIAS_d_ll_to_f(name)
#define _MATH_ALIAS_d_lll_to_f(name)
#define _MATH_ALIAS_f_l_to_f(name)
#define _MATH_ALIAS_f_ll_to_f(name)
#define _MATH_ALIAS_f_lll_to_f(name)
#ifdef __strong_reference
#define _MATH_ALIAS_l_to_d(name)     __strong_reference_dup(_D_NAME(name), _LD_NAME(name));
#define _MATH_ALIAS_l_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_L_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_s_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lL_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lll_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lI_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_llI_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_il_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_li_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_liu_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lj_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_j_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_k_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_LL_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_Ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_v_lLL_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_i_LcL_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_lk_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_d_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_d_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_d_lll_to_d(name) _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_f_l_to_d(name)   _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_f_ll_to_d(name)  _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_f_lll_to_d(name) _MATH_ALIAS_l_to_d(name)
#else
#define _MATH_ALIAS_l_to_d(name)             \
    long double _LD_NAME(name)(void)         \
    {                                        \
        return (long double)_D_NAME(name)(); \
    }
#define _MATH_ALIAS_l_l_to_d(name)                    \
    long double _LD_NAME(name)(long double x)         \
    {                                                 \
        return (long double)_D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_l_L_to_d(name)                      \
    long double _LD_NAME(name)(const long double *x)    \
    {                                                   \
        return (long double)_D_NAME(name)((double *)x); \
    }
#define _MATH_ALIAS_l_s_to_d(name)            \
    long double _LD_NAME(name)(const char *x) \
    {                                         \
        return (long double)_D_NAME(name)(x); \
    }
#define _MATH_ALIAS_l_ll_to_d(name)                              \
    long double _LD_NAME(name)(long double x, long double y)     \
    {                                                            \
        return (long double)_D_NAME(name)((double)x, (double)y); \
    }
#define _MATH_ALIAS_l_lL_to_d(name)                                \
    long double _LD_NAME(name)(long double x, long double *y)      \
    {                                                              \
        return (long double)_D_NAME(name)((double)x, (double *)y); \
    }
#define _MATH_ALIAS_l_lll_to_d(name)                                        \
    long double _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                       \
        return (long double)_D_NAME(name)((double)x, (double)y, (double)z); \
    }
#define _MATH_ALIAS_l_lI_to_d(name)                      \
    long double _LD_NAME(name)(long double x, int *y)    \
    {                                                    \
        return (long double)_D_NAME(name)((double)x, y); \
    }
#define _MATH_ALIAS_l_llI_to_d(name)                                 \
    long double _LD_NAME(name)(long double x, long double y, int *z) \
    {                                                                \
        return (long double)_D_NAME(name)((double)x, (double)y, z);  \
    }
#define _MATH_ALIAS_l_il_to_d(name)                      \
    long double _LD_NAME(name)(int n, long double x)     \
    {                                                    \
        return (long double)_D_NAME(name)(n, (double)x); \
    }
#define _MATH_ALIAS_l_li_to_d(name)                      \
    long double _LD_NAME(name)(long double x, int n)     \
    {                                                    \
        return (long double)_D_NAME(name)((double)x, n); \
    }
#define _MATH_ALIAS_l_liu_to_d(name)                                  \
    long double _LD_NAME(name)(long double x, int n, unsigned long u) \
    {                                                                 \
        return (long double)_D_NAME(name)((double)x, n, u);           \
    }
#define _MATH_ALIAS_l_lj_to_d(name)                      \
    long double _LD_NAME(name)(long double x, long j)    \
    {                                                    \
        return (long double)_D_NAME(name)((double)x, j); \
    }
#define _MATH_ALIAS_i_l_to_d(name)       \
    int _LD_NAME(name)(long double x)    \
    {                                    \
        return _D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_j_l_to_d(name)       \
    long _LD_NAME(name)(long double x)   \
    {                                    \
        return _D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_k_l_to_d(name)          \
    long long _LD_NAME(name)(long double x) \
    {                                       \
        return _D_NAME(name)((double)x);    \
    }
#define _MATH_ALIAS_i_ll_to_d(name)                  \
    int _LD_NAME(name)(long double x, long double y) \
    {                                                \
        return _D_NAME(name)((double)x, (double)y);  \
    }
#define _MATH_ALIAS_i_LL_to_d(name)                     \
    int _LD_NAME(name)(long double *x, long double *y)  \
    {                                                   \
        return _D_NAME(name)((double *)x, (double *)y); \
    }
#define _MATH_ALIAS_i_Ll_to_d(name)                   \
    int _LD_NAME(name)(long double *x, long double y) \
    {                                                 \
        return _D_NAME(name)((double *)x, (double)y); \
    }
#define _MATH_ALIAS_v_lLL_to_d(name)                                   \
    void _LD_NAME(name)(long double x, long double *y, long double *z) \
    {                                                                  \
        return _D_NAME(name)((double)x, (double *)y, (double *)z);     \
    }
#define _MATH_ALIAS_i_LcL_to_d(name)                          \
    int _LD_NAME(name)(long double *x, const long double *y)  \
    {                                                         \
        return _D_NAME(name)((double *)x, (const double *)y); \
    }
#define _MATH_ALIAS_l_lk_to_d(name)                            \
    long double _LD_NAME(name)(long double x, long long int k) \
    {                                                          \
        return _D_NAME(name)((double)x, k);                    \
    }
#define _MATH_ALIAS_d_l_to_d(name)              \
    double _LD_NAME(name)(long double x)        \
    {                                           \
        return (double)_D_NAME(name)((float)x); \
    }
#define _MATH_ALIAS_d_ll_to_d(name)                       \
    double _LD_NAME(name)(long double x, long double y)   \
    {                                                     \
        return (double)_D_NAME(name)((float)x, (float)y); \
    }
#define _MATH_ALIAS_d_lll_to_d(name)                                   \
    double _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                  \
        return (double)_D_NAME(name)((float)x, (float)y, (float)z);    \
    }
#define _MATH_ALIAS_f_l_to_d(name)              \
    float _LD_NAME(name)(long double x)         \
    {                                           \
        return (float)_D_NAME(name)((double)x); \
    }
#define _MATH_ALIAS_f_ll_to_d(name)                        \
    float _LD_NAME(name)(long double x, long double y)     \
    {                                                      \
        return (float)_D_NAME(name)((double)x, (double)y); \
    }
#define _MATH_ALIAS_f_lll_to_d(name)                                  \
    float _LD_NAME(name)(long double x, long double y, long double z) \
    {                                                                 \
        return (float)_D_NAME(name)((double)x, (double)y, (double)z); \
    }
#endif
#endif
#else
#if __SIZEOF_LONG_DOUBLE__ == 8 && !defined(_LDBL_EQ_DBL)
#define _NAME_64(x)               _LD_NAME_REG(x)
#define _NAME_64_SPECIAL(d, l)    l
#define CONST_FORCE_FLOAT64       CONST_FORCE_LONG_DOUBLE
#define pick_float64_except(a, b) pick_long_double_except(a, b)
#define _NEED_FLOAT64
#ifdef __LONG_DOUBLE_NOEXCEPT
#define __FLOAT64_NOEXCEPT
#endif
#ifdef __LONG_DOUBLE_NOROUND
#define __FLOAT64_NOROUND
#endif
#define __F_64(x)           x##L
#define _F_64(x)            __F_64(x)
#define _FLOAT64_MIN        LDBL_MIN
#define _FLOAT64_MAX        LDBL_MAX
#define _FLOAT64_MAX_EXP    LDBL_MAX_EXP
#define _FLOAT64_DENORM_MIN __LDBL_DENORM_MIN__
#define _FLOAT64_MANT_DIG   __LDBL_MANT_DIG__
#endif
#define _MATH_ALIAS_l_to_f(name)
#define _MATH_ALIAS_l_l_to_f(name)
#define _MATH_ALIAS_l_L_to_f(name)
#define _MATH_ALIAS_l_s_to_f(name)
#define _MATH_ALIAS_l_ll_to_f(name)
#define _MATH_ALIAS_l_lL_to_f(name)
#define _MATH_ALIAS_l_lll_to_f(name)
#define _MATH_ALIAS_l_lI_to_f(name)
#define _MATH_ALIAS_l_llI_to_f(name)
#define _MATH_ALIAS_l_il_to_f(name)
#define _MATH_ALIAS_l_li_to_f(name)
#define _MATH_ALIAS_l_liu_to_f(name)
#define _MATH_ALIAS_l_lj_to_f(name)
#define _MATH_ALIAS_i_l_to_f(name)
#define _MATH_ALIAS_j_l_to_f(name)
#define _MATH_ALIAS_k_l_to_f(name)
#define _MATH_ALIAS_i_ll_to_f(name)
#define _MATH_ALIAS_i_LL_to_f(name)
#define _MATH_ALIAS_i_Ll_to_f(name)
#define _MATH_ALIAS_v_lLL_to_f(name)
#define _MATH_ALIAS_i_LcL_to_f(name)
#define _MATH_ALIAS_l_lk_to_f(name)
#define _MATH_ALIAS_l_to_d(name)
#define _MATH_ALIAS_l_l_to_d(name)
#define _MATH_ALIAS_l_L_to_d(name)
#define _MATH_ALIAS_l_s_to_d(name)
#define _MATH_ALIAS_l_ll_to_d(name)
#define _MATH_ALIAS_l_lL_to_d(name)
#define _MATH_ALIAS_l_lll_to_d(name)
#define _MATH_ALIAS_l_lI_to_d(name)
#define _MATH_ALIAS_l_llI_to_d(name)
#define _MATH_ALIAS_l_il_to_d(name)
#define _MATH_ALIAS_l_li_to_d(name)
#define _MATH_ALIAS_l_liu_to_d(name)
#define _MATH_ALIAS_l_lj_to_d(name)
#define _MATH_ALIAS_i_l_to_d(name)
#define _MATH_ALIAS_j_l_to_d(name)
#define _MATH_ALIAS_k_l_to_d(name)
#define _MATH_ALIAS_i_ll_to_d(name)
#define _MATH_ALIAS_i_LL_to_d(name)
#define _MATH_ALIAS_i_Ll_to_d(name)
#define _MATH_ALIAS_v_lLL_to_d(name)
#define _MATH_ALIAS_i_LcL_to_d(name)
#define _MATH_ALIAS_l_lk_to_d(name)
#define _MATH_ALIAS_f_l_to_d(name)
#define _MATH_ALIAS_f_ll_to_d(name)
#define _MATH_ALIAS_f_lll_to_d(name)
#define _MATH_ALIAS_d_l_to_d(name)
#define _MATH_ALIAS_d_ll_to_d(name)
#define _MATH_ALIAS_d_lll_to_d(name)
#endif

#ifndef _NAME_64
#define _NAME_64(x)               _D_NAME_REG(x)
#define _NAME_64_SPECIAL(d, l)    d
#define _F_64(x)                  x
#define _FLOAT64_MIN              DBL_MIN
#define _FLOAT64_MAX              DBL_MAX
#define _FLOAT64_MAX_EXP          DBL_MAX_EXP
#define _FLOAT64_DENORM_MIN       __DBL_DENORM_MIN__
#define _FLOAT64_MANT_DIG         __DBL_MANT_DIG__
#define CONST_FORCE_FLOAT64       CONST_FORCE_DOUBLE
#define pick_float64_except(a, b) pick_double_except(a, b)
#endif

#define _MATH_ALIAS_f(name)     _MATH_ALIAS_d_to_f(name) _MATH_ALIAS_l_to_f(name)

#define _MATH_ALIAS_f_f(name)   _MATH_ALIAS_d_d_to_f(name) _MATH_ALIAS_l_l_to_f(name)

#define _MATH_ALIAS_f_F(name)   _MATH_ALIAS_d_D_to_f(name) _MATH_ALIAS_l_L_to_f(name)

#define _MATH_ALIAS_f_s(name)   _MATH_ALIAS_d_s_to_f(name) _MATH_ALIAS_l_s_to_f(name)

#define _MATH_ALIAS_f_ff(name)  _MATH_ALIAS_d_dd_to_f(name) _MATH_ALIAS_l_ll_to_f(name)

#define _MATH_ALIAS_f_fl(name)  _MATH_ALIAS_d_dl_to_f(name) _MATH_ALIAS_l_ll_to_f(name)

#define _MATH_ALIAS_f_fF(name)  _MATH_ALIAS_d_dD_to_f(name) _MATH_ALIAS_l_lL_to_f(name)

#define _MATH_ALIAS_f_fff(name) _MATH_ALIAS_d_ddd_to_f(name) _MATH_ALIAS_l_lll_to_f(name)

#define _MATH_ALIAS_f_fI(name)  _MATH_ALIAS_d_dI_to_f(name) _MATH_ALIAS_l_lI_to_f(name)

#define _MATH_ALIAS_f_ffI(name) _MATH_ALIAS_d_ddI_to_f(name) _MATH_ALIAS_l_llI_to_f(name)

#define _MATH_ALIAS_f_if(name)  _MATH_ALIAS_d_id_to_f(name) _MATH_ALIAS_l_il_to_f(name)

#define _MATH_ALIAS_f_fi(name)  _MATH_ALIAS_d_di_to_f(name) _MATH_ALIAS_l_li_to_f(name)

#define _MATH_ALIAS_f_fiu(name) _MATH_ALIAS_d_diu_to_f(name) _MATH_ALIAS_l_liu_to_f(name)

#define _MATH_ALIAS_f_fj(name)  _MATH_ALIAS_d_dj_to_f(name) _MATH_ALIAS_l_lj_to_f(name)

#define _MATH_ALIAS_i_f(name)   _MATH_ALIAS_i_d_to_f(name) _MATH_ALIAS_i_l_to_f(name)

#define _MATH_ALIAS_j_f(name)   _MATH_ALIAS_j_d_to_f(name) _MATH_ALIAS_j_l_to_f(name)

#define _MATH_ALIAS_k_f(name)   _MATH_ALIAS_k_d_to_f(name) _MATH_ALIAS_k_l_to_f(name)

#define _MATH_ALIAS_i_ff(name)  _MATH_ALIAS_i_dd_to_f(name) _MATH_ALIAS_i_ll_to_f(name)

#define _MATH_ALIAS_i_FF(name)  _MATH_ALIAS_i_DD_to_f(name) _MATH_ALIAS_i_LL_to_f(name)

#define _MATH_ALIAS_i_Ff(name)  _MATH_ALIAS_i_Dd_to_f(name) _MATH_ALIAS_i_Ll_to_f(name)

#define _MATH_ALIAS_v_fFF(name) _MATH_ALIAS_v_dDD_to_f(name) _MATH_ALIAS_v_lLL_to_f(name)

#define _MATH_ALIAS_i_FcF(name) _MATH_ALIAS_i_DcD_to_f(name) _MATH_ALIAS_i_LcL_to_f(name)

#define _MATH_ALIAS_f_fk(name)  _MATH_ALIAS_d_dk_to_f(name) _MATH_ALIAS_l_lk_to_f(name)

#define _MATH_ALIAS_d(name)     _MATH_ALIAS_l_to_d(name)

#define _MATH_ALIAS_d_d(name)   _MATH_ALIAS_l_l_to_d(name)

#define _MATH_ALIAS_d_D(name)   _MATH_ALIAS_l_L_to_d(name)

#define _MATH_ALIAS_d_s(name)   _MATH_ALIAS_l_s_to_d(name)

#define _MATH_ALIAS_d_dd(name)  _MATH_ALIAS_l_ll_to_d(name)

#define _MATH_ALIAS_d_dl(name)  _MATH_ALIAS_l_ll_to_d(name)

#define _MATH_ALIAS_d_dD(name)  _MATH_ALIAS_l_lL_to_d(name)

#define _MATH_ALIAS_d_ddd(name) _MATH_ALIAS_l_lll_to_d(name)

#define _MATH_ALIAS_d_dI(name)  _MATH_ALIAS_l_lI_to_d(name)

#define _MATH_ALIAS_d_ddI(name) _MATH_ALIAS_l_llI_to_d(name)

#define _MATH_ALIAS_d_id(name)  _MATH_ALIAS_l_il_to_d(name)

#define _MATH_ALIAS_d_di(name)  _MATH_ALIAS_l_li_to_d(name)

#define _MATH_ALIAS_d_diu(name) _MATH_ALIAS_l_liu_to_d(name)

#define _MATH_ALIAS_d_dj(name)  _MATH_ALIAS_l_lj_to_d(name)

#define _MATH_ALIAS_i_d(name)   _MATH_ALIAS_i_l_to_d(name)

#define _MATH_ALIAS_j_d(name)   _MATH_ALIAS_j_l_to_d(name)

#define _MATH_ALIAS_k_d(name)   _MATH_ALIAS_k_l_to_d(name)

#define _MATH_ALIAS_i_dd(name)  _MATH_ALIAS_i_ll_to_d(name)

#define _MATH_ALIAS_i_DD(name)  _MATH_ALIAS_i_LL_to_d(name)

#define _MATH_ALIAS_i_Dd(name)  _MATH_ALIAS_i_Ll_to_d(name)

#define _MATH_ALIAS_v_dDD(name) _MATH_ALIAS_v_lLL_to_d(name)

#define _MATH_ALIAS_i_DcD(name) _MATH_ALIAS_i_LcL_to_d(name)

#define _MATH_ALIAS_d_dk(name)  _MATH_ALIAS_l_lk_to_d(name)

#define _MATH_ALIAS_f_d(name)   _MATH_ALIAS_f_l_to_d(name)

#define _MATH_ALIAS_f_dd(name)  _MATH_ALIAS_f_ll_to_d(name)

#define _MATH_ALIAS_f_ddd(name) _MATH_ALIAS_f_lll_to_d(name)

#ifdef __weak_reference
extern int __signgam;
#else
#define __signgam signgam
#endif

/* Make aliases for 64-bit functions to the correct name */
#define acos64          _NAME_64(acos)
#define acosh64         _NAME_64(acosh)
#define asin64          _NAME_64(asin)
#define asinh64         _NAME_64(asinh)
#define atan64          _NAME_64(atan)
#define atanh64         _NAME_64(atanh)
#define atan264         _NAME_64(atan2)
#define cbrt64          _NAME_64(cbrt)
#define ceil64          _NAME_64(ceil)
#define compoundn64     _NAME_64(compoundn)
#define copysign64      _NAME_64(copysign)
#define cos64           _NAME_64(cos)
#define _cos64          _NAME_64(_cos)
#define cosh64          _NAME_64(cosh)
#define cospi64         _NAME_64(cospi)
#define drem64          _NAME_64(drem)
#define erf64           _NAME_64(erf)
#define erfc64          _NAME_64(erfc)
#define exp64           _NAME_64(exp)
#define exp264          _NAME_64(exp2)
#define exp1064         _NAME_64(exp10)
#define expm164         _NAME_64(expm1)
#define fabs64          _NAME_64(fabs)
#define fdim64          _NAME_64(fdim)
#define finite64        _NAME_64(finite)
#define __finite64      _NAME_64(__finite)
#define floor64         _NAME_64(floor)
#define fma64           _NAME_64(fma)
#define fmax64          _NAME_64(fmax)
#define fmin64          _NAME_64(fmin)
#define fmod64          _NAME_64(fmod)
#define __fpclassify64  _NAME_64_SPECIAL(__fpclassifyd, __fpclassifyl)
#define frexp64         _NAME_64(frexp)
#define gamma64         _NAME_64(gamma)
#define getpayload64    _NAME_64(getpayload)
#define hypot64         _NAME_64(hypot)
#define ilogb64         _NAME_64(ilogb)
#define infinity64      _NAME_64(infinity)
#define __iseqsig64     _NAME_64_SPECIAL(__iseqsig, __iseqsigl)
#define isfinite64      _NAME_64(isfinite)
#define isinf64         _NAME_64(isinf)
#define __isinf64       _NAME_64_SPECIAL(__isinfd, __isinfl)
#define isnan64         _NAME_64(isnan)
#define __isnan64       _NAME_64_SPECIAL(__isnand, __isnanl)
#define __issignaling64 _NAME_64(__issignaling)
#define ldexp64         _NAME_64(ldexp)
#define llogb64         _NAME_64(llogb)
#define j064            _NAME_64(j0)
#define y064            _NAME_64(y0)
#define j164            _NAME_64(j1)
#define y164            _NAME_64(y1)
#define jn64            _NAME_64(jn)
#define yn64            _NAME_64(yn)
#define lgamma64        _NAME_64(lgamma)
#define lgamma64_r      _NAME_64_SPECIAL(lgamma_r, lgammal_r)
#define llrint64        _NAME_64(llrint)
#define llround64       _NAME_64(llround)
#define log64           _NAME_64(log)
#define log1064         _NAME_64(log10)
#define log1p64         _NAME_64(log1p)
#define logp164         _NAME_64(logp1)
#define log264          _NAME_64(log2)
#define logb64          _NAME_64(logb)
#define lrint64         _NAME_64(lrint)
#define lround64        _NAME_64(lround)
#define modf64          _NAME_64(modf)
#define nan64           _NAME_64(nan)
#define nearbyint64     _NAME_64(nearbyint)
#define nextafter64     _NAME_64(nextafter)
#define nextdown64      _NAME_64(nextdown)
#define nexttoward64    _NAME_64(nexttoward)
#define nextup64        _NAME_64(nextup)
#define pow64           _NAME_64(pow)
#define _pow64          _NAME_64(_pow)
#define pow1064         _NAME_64(pow10)
#define pown64          _NAME_64(pown)
#define remainder64     _NAME_64(remainder)
#define remquo64        _NAME_64(remquo)
#define rint64          _NAME_64(rint)
#define rootn64         _NAME_64(rootn)
#define round64         _NAME_64(round)
#define scalb64         _NAME_64(scalb)
#define scalbn64        _NAME_64(scalbn)
#define scalbln64       _NAME_64(scalbln)
#define setpayload64    _NAME_64(setpayload)
#define setpayloadsig64 _NAME_64(setpayloadsig)
#define __signbit64     _NAME_64_SPECIAL(__signbitd, __signbitl)
#define significand64   _NAME_64(significand)
#define sin64           _NAME_64(sin)
#define _sin64          _NAME_64(_sin)
#define sincos64        _NAME_64(sincos)
#define sinh64          _NAME_64(sinh)
#define sinpi64         _NAME_64(sinpi)
#define sqrt64          _NAME_64(sqrt)
#define tan64           _NAME_64(tan)
#define tanh64          _NAME_64(tanh)
#define tanpi64         _NAME_64(tanpi)
#define tgamma64        _NAME_64(tgamma)
#define trunc64         _NAME_64(trunc)
#define totalorder64    _NAME_64(totalorder)
#define totalordermag64 _NAME_64(totalordermag)

#ifdef __strong_reference
float _powf(float, float);
float _sinf(float);
float _cosf(float);

#ifdef _NEED_FLOAT64
__float64 _pow64(__float64, __float64);
__float64 _sin64(__float64);
__float64 _cos64(__float64);
#endif

#ifdef __HAVE_LONG_DOUBLE_MATH
long double _powl(long double, long double);
long double _sinl(long double);
long double _cosl(long double);
#endif

#else

#define _powf(x, y) powf(x, y)
#define _sinf(x)    sinf(x)
#define _cosf(x)    cosf(x)

#undef _pow64
#undef _sin64
#undef _cos64
#define _pow64(x, y) pow64(x, y)
#define _sin64(x)    sin64(x)
#define _cos64(x)    cos64(x)

#ifdef __HAVE_LONG_DOUBLE_MATH
#define _powl(x, y) powl(x, y)
#define _sinl(x)    sinl(x)
#define _cosl(x)    cosl(x)
#endif /* __HAVE_LONG_DOUBLE_MATH */

#endif /* __strong_reference */

#endif /* _LOCAL_MATH_NAMES_H_ */
