# The Math Library in Picolibc

Picolibc's math library is accurate, small and fast. Nearly every
function is within one unit in the last place (ulp) of the exact result.
This holds on every target, with or without floating point hardware.
Most single precision (`float`) functions are within 0.02 ulp of
correctly rounded.

A few functions miss the mark. `jn` and `yn` (n > 1) can greatly exceed
1 ulp at the few arguments closest to their zeros. Double `jn` reaches
1.25 ulp when its result is near the smallest normal number. The complex
inverse functions (`cacos`, `casin`, `catan` and their hyperbolic
versions), `clog` and `clog10` reach up to 1.451 ulp in each part. The
exception is a subnormal imaginary part of `clog10`, which reaches 2.131
ulp.

The library picks its code to match the hardware. Where double is in
hardware, float functions compute in double. Where only float is, they
compute in float, carrying extra precision in pairs of floats. Where
float or double has no hardware and its software routines raise no
exceptions (as on Arm, RISC-V and AVR without floating point hardware),
its functions compute in fixed point. Where the software routines do
raise exceptions (as for double on RISC-V with only single precision
hardware), the usual code runs on them. Long double uses the target's
format: double, Intel or Motorola 80-bit extended, IEEE binary128, or
IBM double-double.

Throughout, float and double name the IEEE binary32 and binary64
formats, which is what those C types are on nearly every target. A few
targets make double only 32 bits (AVR by default, and sh4 with
`-m4-single-only`). On those, what this document says about double
applies to their binary64 long double instead.

This document describes how the library behaves, how accurate, big and
fast it is, and where it departs from IEEE 754. The last section
describes how it works.

## Floating point behavior

This section describes the library on a target whose arithmetic is IEEE
754 with exceptions and rounding modes. [Departures from IEEE
754](#departures-from-ieee-754) describes how picolibc behaves where
targets depart from that.

### Exceptions and errno

The functions raise the C23 floating point exceptions where the target
has them. These are invalid, divide by zero, overflow, underflow (for
tiny inexact results) and inexact (where a result is inexact). `errno`
is set only when the library is built with `want-math-errno` (off by
default). `math_errhandling` says which of the two a build provides.

The fixed point code raises no exceptions on the targets that use it,
where the software operations it replaces don't either. (Built with
`math-float-path=fixed` on a target with exceptions, its error handling
still raises some.)

`fenv.h` defines `FE_SNANS_ALWAYS_SIGNAL` (C23 F.2.2) where operations
on signaling NaNs raise invalid in every format the library computes in,
whether in hardware or in software. Such targets are x86_64, Arm with
double precision floating point, aarch64 and RISC-V built with GCC
(whose libgcc software formats raise exceptions) and others. It is not
defined on i386, whose float and double results pass through x87
registers. It is not defined where a format's software operations raise
no exceptions either.

## Accuracy

### Summary

In the default configuration, every single precision (`float`, binary32)
function of one argument is within 0.535 ulp of the exact result on
every input. The exceptions are `asinpif` (0.606), `tgammaf` (0.645),
`erfcf` (0.683), `atanpif` (0.712) and `erff` (0.836). The largest
errors found in double are below 0.94 ulp (`asinpi`, 0.934). The same
holds in long double: 0.939 in 80-bit (`tanpil`) and 0.904 in binary128
(`tanl` and `tanpil`).

Every Bessel function result is within 1 ulp, except for a few from `jn`
and `yn`.

`jn` and `yn` (for n > 1) can exceed 1 ulp at the arguments closest to
their zeros: double `jn` and `yn` reach about 10^5 ulp (9.8e4 and 1.6e5)
at the doubles nearest a zero. Arguments within 2^-30 (relative) of a
zero still get results within 1 ulp. Only the representable values
nearest a zero miss. Double `jn` also reaches 1.25 ulp for tiny
arguments, where the result is near the bottom of the normal range.

Most complex functions are within 1 ulp in each of the real and
imaginary parts. The inverse functions (`cacos`, `casin`, `catan` and
their hyperbolic versions), `clog` and `clog10` reach up to 1.451 ulp
(`casinf`). A subnormal imaginary part of `clog10` reaches 2.131 ulp.

The tables give the largest error found for each function, in ulps. The
measurements follow the paper by Gladman, Innocente, Mather, Ozaki and
Zimmermann (see [How accuracy was
measured](#how-accuracy-was-measured)), so they compare directly with
its tables. As in the paper, each function is named by its double
version: `acos` in the float table is `acosf`, in the long double table
`acosl`. The columns are:

 * **1.8.13**: this release, in three builds. **double**, **float** and
   **fixed** evaluate the float functions in double, float and fixed
   point (see [Choosing an evaluation
   path](#choosing-an-evaluation-path)). The fixed build also evaluates
   double in fixed point.

 * **1.8.12+**: picolibc before the math library was rewritten.

 * **GNU libc 2.44** and **Newlib 4.6.0**: copied from the paper.

The best entry of each row is in bold. Against the paper's columns:

 * **1.8.12+** and **Newlib 4.6.0**: Before this release, Picolibc had
   Newlib's errors for most of the functions the two share (the fdlibm
   code). They reached up to 2.5 ulp for float and 2.7 ulp for double
   hyperbolic and log functions. Float and double `lgamma` and the
   Bessel functions were off by millions of ulps or more. Both libraries
   round `sqrt` correctly. Every other function is now more accurate
   than in Newlib 4.6.0.

 * **GNU libc 2.44**: Correctly rounded for most float functions (it
   uses CORE-MATH) and for many double ones. Picolibc's float functions
   are within 0.035 ulp of that. The exceptions are those listed above
   and `powf` (0.817, as in GNU libc). Picolibc's float functions are
   more accurate than GNU libc for `cos`, `sin`, `exp`, `exp2`, `exp10`,
   `log`, `log2`, the Bessel functions, `rsqrt`, `hypot`, `compoundn`,
   `pown` and `rootn`. In double, picolibc is more accurate for `cbrt`,
   `expm1`, `log10`, `log1p`, `sinh`, `hypot`, the Bessel functions and
   the C23 functions other than `pown`. Both round `sqrt` correctly.
   Picolibc is up to 0.36 ulp less accurate for the others. In 80-bit
   long double, picolibc is more accurate than GNU libc for every
   function but `atan`, `atan2` and `sqrt` (correctly rounded in both).
   In binary128, picolibc is more accurate than GNU libc for every
   function but `exp` (0.758 against 0.751) and `sqrt` (correctly
   rounded in both).

### Float, one argument

Every input was checked, so these are the largest errors.

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="3">1.8.13</th><th rowspan="2">1.8.12+</th><th rowspan="2">GNU libc 2.44</th><th rowspan="2">Newlib 4.6.0</th></tr>
<tr><th>double</th><th>float</th><th>fixed</th></tr>
</thead>
<tbody>
<tr><td>acos</td><td align="right">0.505</td><td align="right">0.765</td><td align="right">0.529</td><td align="right">0.899</td><td align="right"><strong>0.500</strong></td><td align="right">0.899</td></tr>
<tr><td>acosh</td><td align="right">0.501</td><td align="right">0.512</td><td align="right">0.517</td><td align="right">2.01</td><td align="right"><strong>0.500</strong></td><td align="right">2.01</td></tr>
<tr><td>asin</td><td align="right">0.505</td><td align="right">0.640</td><td align="right">0.531</td><td align="right">0.926</td><td align="right"><strong>0.500</strong></td><td align="right">0.926</td></tr>
<tr><td>asinh</td><td align="right">0.501</td><td align="right">0.519</td><td align="right">0.523</td><td align="right">1.78</td><td align="right"><strong>0.500</strong></td><td align="right">1.78</td></tr>
<tr><td>atan</td><td align="right">0.518</td><td align="right">0.765</td><td align="right">0.532</td><td align="right">0.853</td><td align="right"><strong>0.500</strong></td><td align="right">0.853</td></tr>
<tr><td>atanh</td><td align="right">0.501</td><td align="right">0.519</td><td align="right">0.511</td><td align="right">1.73</td><td align="right"><strong>0.500</strong></td><td align="right">1.73</td></tr>
<tr><td>cbrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">0.734</td><td align="right"><strong>0.500</strong></td><td align="right">3.56</td></tr>
<tr><td>cos</td><td align="right"><strong>0.504</strong></td><td align="right">0.787</td><td align="right">0.506</td><td align="right">1.36</td><td align="right">0.561</td><td align="right">2.91</td></tr>
<tr><td>cosh</td><td align="right">0.501</td><td align="right">0.560</td><td align="right">0.517</td><td align="right">2.51</td><td align="right"><strong>0.500</strong></td><td align="right">2.51</td></tr>
<tr><td>erf</td><td align="right">0.836</td><td align="right">0.836</td><td align="right">0.509</td><td align="right">0.968</td><td align="right"><strong>0.500</strong></td><td align="right">0.968</td></tr>
<tr><td>erfc</td><td align="right">0.683</td><td align="right">0.757</td><td align="right">0.535</td><td align="right">3.19</td><td align="right"><strong>0.500</strong></td><td align="right">63.9</td></tr>
<tr><td>exp</td><td align="right"><strong>0.501</strong></td><td align="right">0.768</td><td align="right">0.510</td><td align="right">0.911</td><td align="right">0.502</td><td align="right">0.911</td></tr>
<tr><td>exp10</td><td align="right"><strong>0.501</strong></td><td align="right">0.765</td><td align="right">0.510</td><td align="right">1.06</td><td align="right">0.502</td><td align="right">1.00</td></tr>
<tr><td>exp2</td><td align="right"><strong>0.501</strong></td><td align="right">0.752</td><td align="right">0.508</td><td align="right">1.02</td><td align="right">0.502</td><td align="right">1.00</td></tr>
<tr><td>expm1</td><td align="right">0.501</td><td align="right">0.582</td><td align="right">0.552</td><td align="right">0.813</td><td align="right"><strong>0.500</strong></td><td align="right">0.813</td></tr>
<tr><td>j0</td><td align="right"><strong>0.505</strong></td><td align="right">0.578</td><td align="right"><strong>0.505</strong></td><td align="right">6.18e6</td><td align="right">9.00</td><td align="right">6.18e6</td></tr>
<tr><td>j1</td><td align="right"><strong>0.505</strong></td><td align="right">0.579</td><td align="right"><strong>0.505</strong></td><td align="right">2.25e6</td><td align="right">9.00</td><td align="right">1.68e7</td></tr>
<tr><td>lgamma</td><td align="right">0.531</td><td align="right">0.549</td><td align="right">0.582</td><td align="right">7.50e6</td><td align="right"><strong>0.500</strong></td><td align="right">7.50e6</td></tr>
<tr><td>log</td><td align="right"><strong>0.501</strong></td><td align="right">0.535</td><td align="right">0.506</td><td align="right">0.888</td><td align="right">0.818</td><td align="right">0.888</td></tr>
<tr><td>log10</td><td align="right">0.501</td><td align="right">0.544</td><td align="right">0.512</td><td align="right">2.10</td><td align="right"><strong>0.500</strong></td><td align="right">2.10</td></tr>
<tr><td>log1p</td><td align="right">0.501</td><td align="right">0.517</td><td align="right">0.531</td><td align="right">1.30</td><td align="right"><strong>0.500</strong></td><td align="right">1.30</td></tr>
<tr><td>log2</td><td align="right"><strong>0.501</strong></td><td align="right">0.545</td><td align="right">0.510</td><td align="right">1.86</td><td align="right">0.752</td><td align="right">1.65</td></tr>
<tr><td>sin</td><td align="right"><strong>0.504</strong></td><td align="right">0.786</td><td align="right">0.506</td><td align="right">1.35</td><td align="right">0.561</td><td align="right">1.37</td></tr>
<tr><td>sinh</td><td align="right">0.501</td><td align="right">0.592</td><td align="right">0.516</td><td align="right">2.51</td><td align="right"><strong>0.500</strong></td><td align="right">2.51</td></tr>
<tr><td>sqrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td></tr>
<tr><td>tan</td><td align="right">0.503</td><td align="right">0.905</td><td align="right">0.518</td><td align="right">0.959</td><td align="right"><strong>0.500</strong></td><td align="right">3.48</td></tr>
<tr><td>tanh</td><td align="right">0.501</td><td align="right">0.556</td><td align="right">0.526</td><td align="right">2.19</td><td align="right"><strong>0.500</strong></td><td align="right">2.19</td></tr>
<tr><td>tgamma</td><td align="right">0.645</td><td align="right">0.835</td><td align="right">0.713</td><td align="right">239</td><td align="right"><strong>0.500</strong></td><td align="right">239</td></tr>
<tr><td>y0</td><td align="right"><strong>0.501</strong></td><td align="right">0.579</td><td align="right"><strong>0.501</strong></td><td align="right">4.84e6</td><td align="right">8.98</td><td align="right">4.84e6</td></tr>
<tr><td>y1</td><td align="right"><strong>0.501</strong></td><td align="right">0.578</td><td align="right"><strong>0.501</strong></td><td align="right">6.18e6</td><td align="right">9.00</td><td align="right">6.18e6</td></tr>
<tr><td>acospi</td><td align="right">0.505</td><td align="right">0.615</td><td align="right">0.523</td><td align="right">1.62</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>asinpi</td><td align="right">0.606</td><td align="right">0.719</td><td align="right">0.606</td><td align="right">1.66</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>atanpi</td><td align="right">0.712</td><td align="right">0.720</td><td align="right">0.712</td><td align="right">1.55</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>cospi</td><td align="right">0.502</td><td align="right">0.749</td><td align="right">0.506</td><td align="right">1.35</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>exp10m1</td><td align="right">0.501</td><td align="right">0.750</td><td align="right">0.552</td><td align="right">1.42</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>exp2m1</td><td align="right">0.501</td><td align="right">0.750</td><td align="right">0.553</td><td align="right">1.27</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>log10p1</td><td align="right">0.501</td><td align="right">0.750</td><td align="right">0.939</td><td align="right">2.04</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>log2p1</td><td align="right">0.501</td><td align="right">0.750</td><td align="right">0.862</td><td align="right">1.88</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>sinpi</td><td align="right">0.502</td><td align="right">0.761</td><td align="right">0.506</td><td align="right">1.33</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>tanpi</td><td align="right">0.503</td><td align="right">0.856</td><td align="right">0.515</td><td align="right">1.00</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>rsqrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">1.50</td><td align="right"></td></tr>
</tbody>
</table>

### Float, two arguments

These come from the search, so they are lower bounds.

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="3">1.8.13</th><th rowspan="2">1.8.12+</th><th rowspan="2">GNU libc 2.44</th><th rowspan="2">Newlib 4.6.0</th></tr>
<tr><th>double</th><th>float</th><th>fixed</th></tr>
</thead>
<tbody>
<tr><td>atan2</td><td align="right">0.518</td><td align="right">0.769</td><td align="right">0.537</td><td align="right">1.52</td><td align="right"><strong>0.500</strong></td><td align="right">1.52</td></tr>
<tr><td>atan2pi</td><td align="right">0.520</td><td align="right">0.658</td><td align="right">0.548</td><td align="right">1.78</td><td align="right"><strong>0.500</strong></td><td align="right"></td></tr>
<tr><td>hypot</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">1.21</td><td align="right">0.501</td><td align="right">1.21</td></tr>
<tr><td>pow</td><td align="right">0.817</td><td align="right"><strong>0.503</strong></td><td align="right">0.509</td><td align="right">1.02</td><td align="right">0.817</td><td align="right">1.00</td></tr>
<tr><td>compoundn</td><td align="right"><strong>0.501</strong></td><td align="right">0.754</td><td align="right"><strong>0.501</strong></td><td align="right">122</td><td align="right">Inf</td><td align="right"></td></tr>
<tr><td>pown</td><td align="right"><strong>0.500</strong></td><td align="right">0.751</td><td align="right"><strong>0.500</strong></td><td align="right">2.32</td><td align="right">1.01</td><td align="right"></td></tr>
<tr><td>rootn</td><td align="right"><strong>0.501</strong></td><td align="right"><strong>0.501</strong></td><td align="right"><strong>0.501</strong></td><td align="right">1.93</td><td align="right">1.84</td><td align="right"></td></tr>
<tr><td>powr</td><td align="right">0.817</td><td align="right"><strong>0.503</strong></td><td align="right">0.510</td><td align="right">1.04</td><td align="right"></td><td align="right"></td></tr>
</tbody>
</table>

The inputs giving those errors in each 1.8.13 build:

<table>
<thead>
<tr><th rowspan="3">function</th><th colspan="6">1.8.13</th></tr>
<tr><th colspan="2">double</th><th colspan="2">float</th><th colspan="2">fixed</th></tr>
<tr><th>x</th><th>y</th><th>x</th><th>y</th><th>x</th><th>y</th></tr>
</thead>
<tbody>
<tr><td>atan2</td><td><code>-0x1.807466p+68</code></td><td><code>0x1.bd8f06p+70</code></td><td><code>-0x1.25cff4p-59</code></td><td><code>0x1.bd90ccp-61</code></td><td><code>-0x1.a778eep+77</code></td><td><code>0x1.a7be5ap+77</code></td></tr>
<tr><td>atan2pi</td><td><code>-0x1.8197bcp-86</code></td><td><code>0x1.e973f8p-83</code></td><td><code>0x1.e228cap-16</code></td><td><code>0x1.fb1b28p+121</code></td><td><code>-0x1.ed6208p+102</code></td><td><code>0x1.eda238p+102</code></td></tr>
<tr><td>hypot</td><td><code>-0x1.65e2cp+124</code></td><td><code>0x1.ac1p+112</code></td><td><code>-0x1.65e2cp+124</code></td><td><code>0x1.ac1p+112</code></td><td><code>-0x1.65e2cp+124</code></td><td><code>0x1.ac1p+112</code></td></tr>
<tr><td>pow</td><td><code>0x1.025736p+0</code></td><td><code>0x1.309f94p+13</code></td><td><code>0x1.d7c0fap-123</code></td><td><code>0x1.5bc948p-25</code></td><td><code>0x1.2ca962p+32</code></td><td><code>0x1.fbeb0ap-8</code></td></tr>
<tr><td>compoundn</td><td><code>-0x1.bfc25ap-19</code></td><td><code>14034439</code></td><td><code>0x1.70af5ep-54</code></td><td><code>-1095018693842499676</code></td><td><code>0x1.2e08d2p-53</code></td><td><code>455043945</code></td></tr>
<tr><td>pown</td><td><code>-0x1.8p-49</code></td><td><code>3</code></td><td><code>0x1.51188ep-4</code></td><td><code>35</code></td><td><code>-0x1.8p-49</code></td><td><code>3</code></td></tr>
<tr><td>rootn</td><td><code>0x1.a4370cp-111</code></td><td><code>2565026499</code></td><td><code>0x1.5c7106p-102</code></td><td><code>-6826589</code></td><td><code>0x1.c98e2ap+123</code></td><td><code>-2880239366</code></td></tr>
<tr><td>powr</td><td><code>0x1.025736p+0</code></td><td><code>0x1.309f94p+13</code></td><td><code>0x1.9d701ep-110</code></td><td><code>0x1.e7b39cp-1</code></td><td><code>0x1.e3a3b8p-11</code></td><td><code>-0x1.3d2aa8p-4</code></td></tr>
</tbody>
</table>

### Double

These come from the search, so they are lower bounds.

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="2">1.8.13</th><th rowspan="2">1.8.12+</th><th rowspan="2">GNU libc 2.44</th><th rowspan="2">Newlib 4.6.0</th></tr>
<tr><th>double</th><th>fixed</th></tr>
</thead>
<tbody>
<tr><td>acos</td><td align="right">0.802</td><td align="right">0.549</td><td align="right">0.930</td><td align="right"><strong>0.523</strong></td><td align="right">0.930</td></tr>
<tr><td>acosh</td><td align="right">0.518</td><td align="right">0.504</td><td align="right">2.25</td><td align="right"><strong>0.500</strong></td><td align="right">2.25</td></tr>
<tr><td>asin</td><td align="right">0.777</td><td align="right">0.559</td><td align="right">0.981</td><td align="right"><strong>0.516</strong></td><td align="right">0.981</td></tr>
<tr><td>asinh</td><td align="right">0.518</td><td align="right">0.524</td><td align="right">1.92</td><td align="right"><strong>0.500</strong></td><td align="right">1.92</td></tr>
<tr><td>atan</td><td align="right">0.770</td><td align="right">0.621</td><td align="right">0.861</td><td align="right"><strong>0.523</strong></td><td align="right">0.861</td></tr>
<tr><td>atanh</td><td align="right">0.518</td><td align="right">0.537</td><td align="right">1.81</td><td align="right"><strong>0.500</strong></td><td align="right">1.81</td></tr>
<tr><td>cbrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">0.670</td><td align="right">3.67</td><td align="right">0.670</td></tr>
<tr><td>cos</td><td align="right">0.787</td><td align="right"><strong>0.503</strong></td><td align="right">0.887</td><td align="right">0.516</td><td align="right">0.887</td></tr>
<tr><td>cosh</td><td align="right">0.546</td><td align="right">0.502</td><td align="right">2.67</td><td align="right"><strong>0.500</strong></td><td align="right">2.67</td></tr>
<tr><td>erf</td><td align="right">0.773</td><td align="right">0.772</td><td align="right">1.02</td><td align="right"><strong>0.500</strong></td><td align="right">1.02</td></tr>
<tr><td>erfc</td><td align="right">0.764</td><td align="right">0.765</td><td align="right">4.08</td><td align="right"><strong>0.500</strong></td><td align="right">4.08</td></tr>
<tr><td>exp</td><td align="right">0.760</td><td align="right"><strong>0.501</strong></td><td align="right">0.949</td><td align="right">0.511</td><td align="right">0.949</td></tr>
<tr><td>exp10</td><td align="right">0.758</td><td align="right"><strong>0.502</strong></td><td align="right">0.896</td><td align="right">0.513</td><td align="right">0.896</td></tr>
<tr><td>exp2</td><td align="right">0.756</td><td align="right"><strong>0.501</strong></td><td align="right">0.896</td><td align="right">0.511</td><td align="right">0.896</td></tr>
<tr><td>expm1</td><td align="right"><strong>0.601</strong></td><td align="right">0.626</td><td align="right">0.909</td><td align="right">0.913</td><td align="right">0.909</td></tr>
<tr><td>j0</td><td align="right">0.581</td><td align="right"><strong>0.527</strong></td><td align="right">4.51e14</td><td align="right">4.51e14</td><td align="right">9.01e15</td></tr>
<tr><td>j1</td><td align="right">0.575</td><td align="right"><strong>0.517</strong></td><td align="right">1.10e15</td><td align="right">4.47e14</td><td align="right">9.01e15</td></tr>
<tr><td>lgamma</td><td align="right">0.513</td><td align="right">0.509</td><td align="right">4.45e15</td><td align="right"><strong>0.500</strong></td><td align="right">4.45e15</td></tr>
<tr><td>log</td><td align="right">0.539</td><td align="right">0.574</td><td align="right">0.946</td><td align="right"><strong>0.520</strong></td><td align="right">0.946</td></tr>
<tr><td>log10</td><td align="right"><strong>0.543</strong></td><td align="right">0.629</td><td align="right">2.08</td><td align="right">1.62</td><td align="right">2.08</td></tr>
<tr><td>log1p</td><td align="right"><strong>0.518</strong></td><td align="right">0.545</td><td align="right">0.896</td><td align="right">0.899</td><td align="right">0.896</td></tr>
<tr><td>log2</td><td align="right">0.554</td><td align="right">0.606</td><td align="right">2.06</td><td align="right"><strong>0.548</strong></td><td align="right">2.06</td></tr>
<tr><td>sin</td><td align="right">0.775</td><td align="right"><strong>0.503</strong></td><td align="right">0.888</td><td align="right">0.516</td><td align="right">0.888</td></tr>
<tr><td>sinh</td><td align="right">0.598</td><td align="right"><strong>0.503</strong></td><td align="right">2.67</td><td align="right">1.94e19</td><td align="right">2.67</td></tr>
<tr><td>sqrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td></tr>
<tr><td>tan</td><td align="right">0.864</td><td align="right"><strong>0.504</strong></td><td align="right">1.02</td><td align="right">0.619</td><td align="right">1.02</td></tr>
<tr><td>tanh</td><td align="right">0.579</td><td align="right">0.503</td><td align="right">2.22</td><td align="right"><strong>0.500</strong></td><td align="right">2.22</td></tr>
<tr><td>tgamma</td><td align="right">0.861</td><td align="right">0.859</td><td align="right">2.27e3</td><td align="right"><strong>0.500</strong></td><td align="right">2.27e3</td></tr>
<tr><td>y0</td><td align="right">0.565</td><td align="right"><strong>0.527</strong></td><td align="right">1.42e15</td><td align="right">5.93e15</td><td align="right">1.42e15</td></tr>
<tr><td>y1</td><td align="right">0.572</td><td align="right"><strong>0.518</strong></td><td align="right">5.56e15</td><td align="right">5.56e15</td><td align="right">5.56e15</td></tr>
<tr><td>acospi</td><td align="right">0.716</td><td align="right"><strong>0.536</strong></td><td align="right">1.64</td><td align="right">1.51</td><td align="right"></td></tr>
<tr><td>asinpi</td><td align="right">0.934</td><td align="right"><strong>0.554</strong></td><td align="right">1.63</td><td align="right">1.50</td><td align="right"></td></tr>
<tr><td>atanpi</td><td align="right">0.761</td><td align="right"><strong>0.607</strong></td><td align="right">1.58</td><td align="right">1.51</td><td align="right"></td></tr>
<tr><td>cospi</td><td align="right">0.786</td><td align="right"><strong>0.503</strong></td><td align="right">0.855</td><td align="right">1.86</td><td align="right"></td></tr>
<tr><td>exp10m1</td><td align="right">0.750</td><td align="right"><strong>0.626</strong></td><td align="right">1.35</td><td align="right">3.54</td><td align="right"></td></tr>
<tr><td>exp2m1</td><td align="right">0.750</td><td align="right"><strong>0.506</strong></td><td align="right">1.35</td><td align="right">1.93</td><td align="right"></td></tr>
<tr><td>log10p1</td><td align="right">0.750</td><td align="right"><strong>0.590</strong></td><td align="right">1.94</td><td align="right">1.95</td><td align="right"></td></tr>
<tr><td>log2p1</td><td align="right">0.750</td><td align="right"><strong>0.576</strong></td><td align="right">1.88</td><td align="right">1.88</td><td align="right"></td></tr>
<tr><td>sinpi</td><td align="right">0.792</td><td align="right"><strong>0.511</strong></td><td align="right">1.00</td><td align="right">1.86</td><td align="right"></td></tr>
<tr><td>tanpi</td><td align="right">0.909</td><td align="right"><strong>0.521</strong></td><td align="right">1.00</td><td align="right">2.85</td><td align="right"></td></tr>
<tr><td>rsqrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">0.501</td><td align="right">1.50</td><td align="right"></td></tr>
</tbody>
</table>

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="2">1.8.13</th><th rowspan="2">1.8.12+</th><th rowspan="2">GNU libc 2.44</th><th rowspan="2">Newlib 4.6.0</th></tr>
<tr><th>double</th><th>fixed</th></tr>
</thead>
<tbody>
<tr><td>atan2</td><td align="right">0.824</td><td align="right">0.622</td><td align="right">1.55</td><td align="right"><strong>0.524</strong></td><td align="right">1.55</td></tr>
<tr><td>atan2pi</td><td align="right">0.658</td><td align="right"><strong>0.596</strong></td><td align="right">1.78</td><td align="right">1.49</td><td align="right"></td></tr>
<tr><td>hypot</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">1.21</td><td align="right">0.792</td><td align="right">1.21</td></tr>
<tr><td>pow</td><td align="right">0.568</td><td align="right"><strong>0.501</strong></td><td align="right">0.895</td><td align="right">0.523</td><td align="right">0.895</td></tr>
<tr><td>compoundn</td><td align="right">0.756</td><td align="right"><strong>0.507</strong></td><td align="right">3.15e3</td><td align="right">712.</td><td align="right"></td></tr>
<tr><td>pown</td><td align="right">0.525</td><td align="right">0.501</td><td align="right"><strong>0.500</strong></td><td align="right">0.508</td><td align="right"></td></tr>
<tr><td>rootn</td><td align="right"><strong>0.501</strong></td><td align="right"><strong>0.501</strong></td><td align="right">1.97</td><td align="right">1.91</td><td align="right"></td></tr>
<tr><td>powr</td><td align="right">0.567</td><td align="right"><strong>0.501</strong></td><td align="right">0.895</td><td align="right"></td><td align="right"></td></tr>
</tbody>
</table>

The inputs giving those errors in each 1.8.13 build:

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="2">1.8.13</th></tr>
<tr><th colspan="1">double</th><th colspan="1">fixed</th></tr>
</thead>
<tbody>
<tr><td>acos</td><td><code>0x1.fffd062e50f32p-2</code></td><td><code>0x1.155fad8213adep-1</code></td></tr>
<tr><td>acosh</td><td><code>0x1.001f1f438dbdfp+0</code></td><td><code>0x1.0089d1a93d387p+27</code></td></tr>
<tr><td>asin</td><td><code>-0x1.0e5029c473e56p-1</code></td><td><code>0x1.002b6d741f99p-1</code></td></tr>
<tr><td>asinh</td><td><code>0x1.f87e3b9109da7p-6</code></td><td><code>-0x1.5e9dec1918c1ep-4</code></td></tr>
<tr><td>atan</td><td><code>-0x1.523500b437ab4p+1</code></td><td><code>-0x1.000004e8bd42cp-4</code></td></tr>
<tr><td>atanh</td><td><code>0x1.f87d8ab00d691p-7</code></td><td><code>-0x1.2434d18b03ebep-5</code></td></tr>
<tr><td>cbrt</td><td><code>0x1.a202bfc89ddffp-1</code></td><td><code>0x1.a202bfc89ddffp-1</code></td></tr>
<tr><td>cos</td><td><code>-0x1.13611dc438f2fp+950</code></td><td><code>-0x1.a936dcb54b203p+165</code></td></tr>
<tr><td>cosh</td><td><code>0x1.5bfeb3a8d1ce9p+1</code></td><td><code>-0x1.5953fd01b54c1p+4</code></td></tr>
<tr><td>erf</td><td><code>-0x1.c520a8bd00e1cp-21</code></td><td><code>0x1.c44e2e16da3b9p-21</code></td></tr>
<tr><td>erfc</td><td><code>0x1.b8bd000000001p-40</code></td><td><code>0x1.bd0fp-40</code></td></tr>
<tr><td>exp</td><td><code>-0x1.623955b59419cp+9</code></td><td><code>0x1.88ef3c091f7aap-4</code></td></tr>
<tr><td>exp10</td><td><code>-0x1.33bb89bdb532ap+8</code></td><td><code>0x1.f0be780f17911p+1</code></td></tr>
<tr><td>exp2</td><td><code>-0x1.ff09dc46c49e9p+9</code></td><td><code>0x1.ff86933004b3bp+6</code></td></tr>
<tr><td>expm1</td><td><code>-0x1.15c21f0f8d333p-2</code></td><td><code>0x1.3404868d5332dp+5</code></td></tr>
<tr><td>j0</td><td><code>-0x1.863a09e3503e7p+54</code></td><td><code>-0x1.54b40a612ce91p+321</code></td></tr>
<tr><td>j1</td><td><code>-0x1.884ca02b50368p+688</code></td><td><code>-0x1.077499e87585p+193</code></td></tr>
<tr><td>lgamma</td><td><code>0x1.1d8f31d094903p+0</code></td><td><code>0x1.d751348d7ed4p-1</code></td></tr>
<tr><td>log</td><td><code>0x1.fa3e3c1c7e1dbp-1</code></td><td><code>0x1.f7e0e23a6778ap-1</code></td></tr>
<tr><td>log10</td><td><code>0x1.fdb419773b026p-1</code></td><td><code>0x1.f7a162ba68ab6p-1</code></td></tr>
<tr><td>log1p</td><td><code>0x1.00152fb6c4fb2p-5</code></td><td><code>-0x1.6eb877822245fp-5</code></td></tr>
<tr><td>log2</td><td><code>0x1.fa7e80d3e69a3p-1</code></td><td><code>0x1.f62939cc391fap-1</code></td></tr>
<tr><td>sin</td><td><code>0x1.5a8824956b6c1p+58</code></td><td><code>0x1.b2c0a88b4a06ap+2</code></td></tr>
<tr><td>sinh</td><td><code>0x1.defb5b84a19ddp-2</code></td><td><code>-0x1.c2f6c1dcd7131p-1</code></td></tr>
<tr><td>sqrt</td><td><code>0x1.fffffffffffffp-1</code></td><td><code>0x1.fffffffffffffp-1</code></td></tr>
<tr><td>tan</td><td><code>-0x1.ff5e666979a9ep+467</code></td><td><code>0x1.72804e82cea1ep+388</code></td></tr>
<tr><td>tanh</td><td><code>0x1.013987a17422cp-3</code></td><td><code>-0x1.915170431ffbbp-2</code></td></tr>
<tr><td>tgamma</td><td><code>-0x1.5583720c0adb8p+7</code></td><td><code>-0x1.558310620b578p+7</code></td></tr>
<tr><td>y0</td><td><code>0x1.9275459184af8p+420</code></td><td><code>0x1.47ff6477034e9p+853</code></td></tr>
<tr><td>y1</td><td><code>0x1.ae0990f2dacd2p+194</code></td><td><code>0x1.1f95afdc65e4ep+289</code></td></tr>
<tr><td>acospi</td><td><code>0x1.704661094940fp-1</code></td><td><code>0x1.0037ace52a2e5p-1</code></td></tr>
<tr><td>asinpi</td><td><code>0x1.0374e058bdb7ap-1</code></td><td><code>0x1.fff8ed68bf1ecp-28</code></td></tr>
<tr><td>atanpi</td><td><code>-0x1.82a5e7e9e0b41p-2</code></td><td><code>0x1.fff4ed01a25e1p-28</code></td></tr>
<tr><td>cospi</td><td><code>0x1.be940f4c051c7p+0</code></td><td><code>-0x1.5cfe70cb3df48p-2</code></td></tr>
<tr><td>exp10m1</td><td><code>-0x0.5893529d765bdp-1022</code></td><td><code>0x1.0b98a576cb203p+4</code></td></tr>
<tr><td>exp2m1</td><td><code>0x1.1c96ad5373b7bp-1022</code></td><td><code>-0x1.7634be767baaap-5</code></td></tr>
<tr><td>log10p1</td><td><code>0x1.5519a9169e74fp-1022</code></td><td><code>0x1.0934476b4b1e3p-5</code></td></tr>
<tr><td>log2p1</td><td><code>-0x0.7af3b64763d0ap-1022</code></td><td><code>0x1.09d6a846bbda1p-5</code></td></tr>
<tr><td>sinpi</td><td><code>-0x1.83018f8868ff3p-1</code></td><td><code>-0x1.ffc20f2963ac5p-31</code></td></tr>
<tr><td>tanpi</td><td><code>-0x1.4fafd35e253bap+2</code></td><td><code>-0x1.ffd11465277e2p-31</code></td></tr>
<tr><td>rsqrt</td><td><code>0x1.a6a9cc15abccep+0</code></td><td><code>0x1.a6a9cc15abccep+0</code></td></tr>
</tbody>
</table>

<table>
<thead>
<tr><th rowspan="3">function</th><th colspan="4">1.8.13</th></tr>
<tr><th colspan="2">double</th><th colspan="2">fixed</th></tr>
<tr><th>x</th><th>y</th><th>x</th><th>y</th></tr>
</thead>
<tbody>
<tr><td>atan2</td><td><code>0x1.abab92290a1b4p-880</code></td><td><code>-0x1.43fe64a36e256p-881</code></td><td><code>0x1.dda5ed95a6d08p+392</code></td><td><code>0x1.dda5b241c83f6p+396</code></td></tr>
<tr><td>atan2pi</td><td><code>0x1.3373ffffff828p-247</code></td><td><code>0x1.d47fffffff40cp+823</code></td><td><code>-0x1.908bcc976bea6p+372</code></td><td><code>0x1.83363867e0997p+376</code></td></tr>
<tr><td>hypot</td><td><code>0x1.a308e1455f447p+0</code></td><td><code>0x1.9d931a83ef879p+0</code></td><td><code>0x1.a308e1455f447p+0</code></td><td><code>0x1.9d931a83ef879p+0</code></td></tr>
<tr><td>pow</td><td><code>0x1.ef90fb514fb69p-793</code></td><td><code>0x1.ef90ff7180c25p-14</code></td><td><code>0x1.05c5d7a0ccc19p-968</code></td><td><code>0x1.782ab8510848dp-1</code></td></tr>
<tr><td>compoundn</td><td><code>-0x1.84604ae9dd7c1p-53</code></td><td><code>4206167435302562881</code></td><td><code>0x1.5f02b88390e7fp-61</code></td><td><code>8144846518476580883</code></td></tr>
<tr><td>pown</td><td><code>0x1.a472509ff958p-1</code></td><td><code>236</code></td><td><code>0x1.a472509ff9209p-1</code></td><td><code>2136</code></td></tr>
<tr><td>rootn</td><td><code>0x1.f193cf7dc0c17p+971</code></td><td><code>6068244587150049279</code></td><td><code>0x1.10a609cb9c32ep-640</code></td><td><code>887937371672473513</code></td></tr>
<tr><td>powr</td><td><code>0x1.db38c676e232dp+810</code></td><td><code>-0x1.e07ef0c18c1a4p-14</code></td><td><code>0x1.0ae8bee112d57p+456</code></td><td><code>-0x1.c03d216b0d22ap-53</code></td></tr>
</tbody>
</table>

### Long double

These come from the search, so they are lower bounds. The 80-bit values
were measured on x86_64 and the binary128 values on aarch64. 1.8.12+
has no binary128 Bessel functions.

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="2">1.8.13</th><th colspan="2">1.8.12+</th><th colspan="2">GNU libc 2.44</th></tr>
<tr><th>80-bit</th><th>binary128</th><th>80-bit</th><th>binary128</th><th>80-bit</th><th>binary128</th></tr>
</thead>
<tbody>
<tr><td>acos</td><td align="right"><strong>0.784</strong></td><td align="right"><strong>0.776</strong></td><td align="right">0.938</td><td align="right">1.09</td><td align="right">1.75</td><td align="right">1.28</td></tr>
<tr><td>acosh</td><td align="right"><strong>0.501</strong></td><td align="right"><strong>0.504</strong></td><td align="right">3.14</td><td align="right">4.00</td><td align="right">2.99</td><td align="right">4.00</td></tr>
<tr><td>asin</td><td align="right"><strong>0.736</strong></td><td align="right"><strong>0.674</strong></td><td align="right">1.03</td><td align="right">1.42</td><td align="right">1.15</td><td align="right">1.20</td></tr>
<tr><td>asinh</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">3.19</td><td align="right">3.95</td><td align="right">2.96</td><td align="right">3.95</td></tr>
<tr><td>atan</td><td align="right">0.782</td><td align="right"><strong>0.767</strong></td><td align="right">1.10</td><td align="right">0.862</td><td align="right"><strong>0.640</strong></td><td align="right">1.41</td></tr>
<tr><td>atanh</td><td align="right"><strong>0.508</strong></td><td align="right"><strong>0.509</strong></td><td align="right">85.4</td><td align="right">3.89</td><td align="right">2.88</td><td align="right">3.89</td></tr>
<tr><td>cbrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">0.890</td><td align="right">0.667</td><td align="right">0.824</td><td align="right">0.736</td></tr>
<tr><td>cos</td><td align="right"><strong>0.799</strong></td><td align="right"><strong>0.785</strong></td><td align="right"><strong>0.799</strong></td><td align="right">1.69e16</td><td align="right">1.51</td><td align="right">1.52</td></tr>
<tr><td>cosh</td><td align="right"><strong>0.544</strong></td><td align="right"><strong>0.550</strong></td><td align="right">4.86</td><td align="right">2.81</td><td align="right">3.40</td><td align="right">1.92</td></tr>
<tr><td>erf</td><td align="right"><strong>0.770</strong></td><td align="right"><strong>0.841</strong></td><td align="right">1.17</td><td align="right">1.42</td><td align="right">1.17</td><td align="right">1.42</td></tr>
<tr><td>erfc</td><td align="right"><strong>0.765</strong></td><td align="right"><strong>0.761</strong></td><td align="right">5.77</td><td align="right">6.09</td><td align="right">4.73</td><td align="right">4.38</td></tr>
<tr><td>exp</td><td align="right"><strong>0.757</strong></td><td align="right">0.758</td><td align="right">2.00</td><td align="right">2.30</td><td align="right">1.27</td><td align="right"><strong>0.751</strong></td></tr>
<tr><td>exp10</td><td align="right"><strong>0.529</strong></td><td align="right"><strong>0.759</strong></td><td align="right">40.1</td><td align="right">1.45</td><td align="right">1.50</td><td align="right">2.00</td></tr>
<tr><td>exp2</td><td align="right"><strong>0.566</strong></td><td align="right">0.756</td><td align="right">2.18</td><td align="right"><strong>0.751</strong></td><td align="right">0.788</td><td align="right">1.08</td></tr>
<tr><td>expm1</td><td align="right"><strong>0.580</strong></td><td align="right"><strong>0.596</strong></td><td align="right">1.93</td><td align="right">1.64</td><td align="right">3.08</td><td align="right">1.64</td></tr>
<tr><td>j0</td><td align="right"><strong>0.569</strong></td><td align="right"><strong>0.567</strong></td><td align="right"></td><td align="right"></td><td align="right">9.79e17</td><td align="right">4.10e32</td></tr>
<tr><td>j1</td><td align="right"><strong>0.569</strong></td><td align="right"><strong>0.565</strong></td><td align="right"></td><td align="right"></td><td align="right">3.38e18</td><td align="right">3.57e33</td></tr>
<tr><td>lgamma</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">9.08e19</td><td align="right">Inf</td><td align="right">12.2</td><td align="right">13.0</td></tr>
<tr><td>log</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.501</strong></td><td align="right">1.22</td><td align="right">1.05</td><td align="right">0.998</td><td align="right">1.05</td></tr>
<tr><td>log10</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">1.22</td><td align="right">2.01</td><td align="right">1.36</td><td align="right">2.01</td></tr>
<tr><td>log1p</td><td align="right"><strong>0.501</strong></td><td align="right"><strong>0.501</strong></td><td align="right">2.60</td><td align="right">3.51</td><td align="right">2.49</td><td align="right">3.51</td></tr>
<tr><td>log2</td><td align="right"><strong>0.532</strong></td><td align="right"><strong>0.527</strong></td><td align="right">1.64</td><td align="right">3.31</td><td align="right">0.995</td><td align="right">3.31</td></tr>
<tr><td>sin</td><td align="right"><strong>0.799</strong></td><td align="right"><strong>0.784</strong></td><td align="right"><strong>0.799</strong></td><td align="right">1.69e16</td><td align="right">1.51</td><td align="right">1.52</td></tr>
<tr><td>sinh</td><td align="right"><strong>0.599</strong></td><td align="right"><strong>0.598</strong></td><td align="right">4.86</td><td align="right">6.12</td><td align="right">3.40</td><td align="right">2.07</td></tr>
<tr><td>sqrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td></tr>
<tr><td>tan</td><td align="right"><strong>0.910</strong></td><td align="right"><strong>0.904</strong></td><td align="right">1.90</td><td align="right">1.69e16</td><td align="right">1.76</td><td align="right">1.47</td></tr>
<tr><td>tanh</td><td align="right"><strong>0.571</strong></td><td align="right"><strong>0.559</strong></td><td align="right">2.56</td><td align="right">2.39</td><td align="right">3.22</td><td align="right">2.39</td></tr>
<tr><td>tgamma</td><td align="right"><strong>0.671</strong></td><td align="right"><strong>0.646</strong></td><td align="right">Inf</td><td align="right">Inf</td><td align="right">9.77</td><td align="right">10.7</td></tr>
<tr><td>y0</td><td align="right"><strong>0.563</strong></td><td align="right"><strong>0.565</strong></td><td align="right"></td><td align="right"></td><td align="right">1.38e18</td><td align="right">1.69e33</td></tr>
<tr><td>y1</td><td align="right"><strong>0.573</strong></td><td align="right"><strong>0.563</strong></td><td align="right"></td><td align="right"></td><td align="right">4.61e18</td><td align="right">3.47e33</td></tr>
<tr><td>acospi</td><td align="right"><strong>0.678</strong></td><td align="right"><strong>0.646</strong></td><td align="right">1.66</td><td align="right">1.75</td><td align="right">2.86</td><td align="right">1.70</td></tr>
<tr><td>asinpi</td><td align="right"><strong>0.846</strong></td><td align="right"><strong>0.797</strong></td><td align="right">1.72</td><td align="right">2.19</td><td align="right">2.09</td><td align="right">1.86</td></tr>
<tr><td>atanpi</td><td align="right"><strong>0.869</strong></td><td align="right"><strong>0.732</strong></td><td align="right">1.74</td><td align="right">1.59</td><td align="right">1.56</td><td align="right">2.32</td></tr>
<tr><td>cospi</td><td align="right"><strong>0.791</strong></td><td align="right"><strong>0.785</strong></td><td align="right">0.798</td><td align="right">1.23</td><td align="right">1.80</td><td align="right">1.79</td></tr>
<tr><td>exp10m1</td><td align="right"><strong>0.750</strong></td><td align="right"><strong>0.750</strong></td><td align="right">2.42</td><td align="right">2.11</td><td align="right">3.57</td><td align="right">3.25</td></tr>
<tr><td>exp2m1</td><td align="right"><strong>0.750</strong></td><td align="right"><strong>0.750</strong></td><td align="right">2.41</td><td align="right">2.11</td><td align="right">3.20</td><td align="right">2.23</td></tr>
<tr><td>log10p1</td><td align="right"><strong>0.750</strong></td><td align="right"><strong>0.750</strong></td><td align="right">3.40</td><td align="right">3.47</td><td align="right">4.17</td><td align="right">3.47</td></tr>
<tr><td>log2p1</td><td align="right"><strong>0.750</strong></td><td align="right"><strong>0.750</strong></td><td align="right">3.03</td><td align="right">3.35</td><td align="right">3.95</td><td align="right">3.35</td></tr>
<tr><td>sinpi</td><td align="right"><strong>0.795</strong></td><td align="right"><strong>0.780</strong></td><td align="right">1.00</td><td align="right">1.23</td><td align="right">1.80</td><td align="right">1.79</td></tr>
<tr><td>tanpi</td><td align="right"><strong>0.939</strong></td><td align="right"><strong>0.904</strong></td><td align="right">2.00</td><td align="right">1.71</td><td align="right">3.02</td><td align="right">3.03</td></tr>
<tr><td>rsqrt</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">0.501</td><td align="right"><strong>0.500</strong></td><td align="right">1.50</td><td align="right">1.50</td></tr>
</tbody>
</table>

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="2">1.8.13</th><th colspan="2">1.8.12+</th><th colspan="2">GNU libc 2.44</th></tr>
<tr><th>80-bit</th><th>binary128</th><th>80-bit</th><th>binary128</th><th>80-bit</th><th>binary128</th></tr>
</thead>
<tbody>
<tr><td>atan2</td><td align="right">0.787</td><td align="right"><strong>0.773</strong></td><td align="right">1.69</td><td align="right">1.36</td><td align="right"><strong>0.751</strong></td><td align="right">1.89</td></tr>
<tr><td>atan2pi</td><td align="right"><strong>0.658</strong></td><td align="right"><strong>0.660</strong></td><td align="right">1.78</td><td align="right">1.78</td><td align="right">1.60</td><td align="right">2.81</td></tr>
<tr><td>hypot</td><td align="right"><strong>0.500</strong></td><td align="right"><strong>0.500</strong></td><td align="right">1.27</td><td align="right">1.00</td><td align="right">0.584</td><td align="right">0.792</td></tr>
<tr><td>pow</td><td align="right"><strong>0.525</strong></td><td align="right"><strong>0.751</strong></td><td align="right">532</td><td align="right">30.3</td><td align="right">0.914</td><td align="right">30.3</td></tr>
<tr><td>compoundn</td><td align="right"><strong>0.526</strong></td><td align="right">0.528</td><td align="right">2.09</td><td align="right"><strong>0.500</strong></td><td align="right">3.73</td><td align="right">3.80</td></tr>
<tr><td>pown</td><td align="right">0.525</td><td align="right"><strong>0.752</strong></td><td align="right"><strong>0.500</strong></td><td align="right">1.41</td><td align="right">1.24</td><td align="right">15.7</td></tr>
<tr><td>rootn</td><td align="right"><strong>0.501</strong></td><td align="right"><strong>0.500</strong></td><td align="right">532</td><td align="right">1.97</td><td align="right">2.06</td><td align="right">1.97</td></tr>
<tr><td>powr</td><td align="right"><strong>0.526</strong></td><td align="right"></td><td align="right">531</td><td align="right"></td><td align="right"></td><td align="right"></td></tr>
</tbody>
</table>

The inputs giving those errors in 1.8.13:

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="2">1.8.13</th></tr>
<tr><th colspan="1">80-bit</th><th colspan="1">binary128</th></tr>
</thead>
<tbody>
<tr><td>acos</td><td><code>0x7.f5e138658737bd6p-4</code></td><td><code>0x7.fcd5d35dcd36786008a517c7904cp-4</code></td></tr>
<tr><td>acosh</td><td><code>0x1.a2ca8663946b8924p+4556</code></td><td><code>0x1.005795a255f590da65795bfe1fccp+0</code></td></tr>
<tr><td>asin</td><td><code>0x8.49d2486df14d9dap-4</code></td><td><code>-0x8.057fe88ed854ebfba183ebe3524p-4</code></td></tr>
<tr><td>asinh</td><td><code>-0x1.88b3481f63104eaap+5632</code></td><td><code>-0xb.7a0dec99903900b93d38836c3c5p+1068</code></td></tr>
<tr><td>atan</td><td><code>-0x2.b3afecc5174ed5bcp+0</code></td><td><code>-0x2.8121e14f959eb6a25084672f71a2p+0</code></td></tr>
<tr><td>atanh</td><td><code>-0x3.f6b9abbb28d676b4p-8</code></td><td><code>-0x3.f1c652650eb8f7a941549d1b2ccep-8</code></td></tr>
<tr><td>cbrt</td><td><code>0x8.0122327bd77163fp-4</code></td><td><code>0x1.0ef29ad88c5fc6bdabee5debdc48p+0</code></td></tr>
<tr><td>cos</td><td><code>0x3.e0db6fa4b23541ap+4</code></td><td><code>0x4.6aebb3802da300911e1f625a8fap+4132</code></td></tr>
<tr><td>cosh</td><td><code>-0x1.818f435bf4e8fdf6p+4</code></td><td><code>0x1.e6c433a1a591c5251a846c1e3877p+4</code></td></tr>
<tr><td>erf</td><td><code>-0x1.c4dcba792761f72ep-8</code></td><td><code>0xb.f018baa2776b442ac95c84c26098p-4</code></td></tr>
<tr><td>erfc</td><td><code>0x3.104e962000000004p-40</code></td><td><code>0x1.aed0000000000000000000000001p-104</code></td></tr>
<tr><td>exp</td><td><code>-0x2.c5b47412fae198bp+12</code></td><td><code>-0x2.c5b5d0ba52453fb7672f3ecdcf76p+12</code></td></tr>
<tr><td>exp10</td><td><code>-0xd.3ae358d178996p-8</code></td><td><code>-0x1.34383f13ad116a95f3938c48abdp+12</code></td></tr>
<tr><td>exp2</td><td><code>-0x4.0001b82a6018ebdp+12</code></td><td><code>-0x3.ffe1bf40fd059cda34d6fcdfe852p+12</code></td></tr>
<tr><td>expm1</td><td><code>0x6.68d15f63c16ff6f8p-4</code></td><td><code>-0x4.526eaefa9a7b15f7d6bbdf5809acp-4</code></td></tr>
<tr><td>j0</td><td><code>0x1.6019c36f7ac1bacp+2260</code></td><td><code>0x7.3f62ba7fd2b98962574f6320a6bp+296</code></td></tr>
<tr><td>j1</td><td><code>0x6.c3abb2267136e26p+13428</code></td><td><code>0x1.81a7257fc2ec5d956e908p+13752</code></td></tr>
<tr><td>lgamma</td><td><code>-0x1.74d54d28ffd4561p-10240</code></td><td><code>0x3.66a4c58bddb8369e8p+8056</code></td></tr>
<tr><td>log</td><td><code>0x6.4147cfaacce57ba8p-1812</code></td><td><code>0x2.edccf1f5628217979bd9a4bb3598p+0</code></td></tr>
<tr><td>log10</td><td><code>0x1.85982f908a6de2cp+6252</code></td><td><code>0x4.b498bf0172d24b3a861d80f583e8p-1960</code></td></tr>
<tr><td>log1p</td><td><code>0xc.511b47dc7f1b348p+448</code></td><td><code>0x6.5e022bf8c3b70f1549ef4cc5ef64p+2276</code></td></tr>
<tr><td>log2</td><td><code>0x1.02bf62cebda84f3cp+0</code></td><td><code>0x1.02895c8e6fcf199ac40e9cc693d5p+0</code></td></tr>
<tr><td>sin</td><td><code>-0x2.a2a4a117ff34b034p+8</code></td><td><code>0x1.0ca7c9f46ede3096eb891c2bf5f8p+2916</code></td></tr>
<tr><td>sinh</td><td><code>-0x7.af7d4fa663ea805p-4</code></td><td><code>0x7.ae39a0c071689ac6a8debecdf218p-4</code></td></tr>
<tr><td>sqrt</td><td><code>0xf.fffffffffffffffp-4</code></td><td><code>0xf.fffffffffffffffffffffffffff8p-4</code></td></tr>
<tr><td>tan</td><td><code>-0x4.a72c0637bf49491p+11400</code></td><td><code>-0x5.80ca582dd0fbd53cc7e97b1f2c24p+15580</code></td></tr>
<tr><td>tanh</td><td><code>0x2.021cfe25e9768a3cp-4</code></td><td><code>-0x3.e67099c601cdb4593aee7775b258p-4</code></td></tr>
<tr><td>tgamma</td><td><code>0x4.2417f423de403848p-24</code></td><td><code>0x4.02019fce2a06969783f49f460fp-108</code></td></tr>
<tr><td>y0</td><td><code>0x1.491808p+6988</code></td><td><code>0x1.81a7257fc2ec5d956e908p+13752</code></td></tr>
<tr><td>y1</td><td><code>0x5.55e4b2cp+13508</code></td><td><code>0x1.828p+4484</code></td></tr>
<tr><td>acospi</td><td><code>0xb.f40171dfaf3b34cp-4</code></td><td><code>0x8.314cd31c4fab3df58044e9232abp-4</code></td></tr>
<tr><td>asinpi</td><td><code>-0x8.4a8340be4d5b7acp-4</code></td><td><code>0x9.1dcea06cb724e426a5aec51aa2fp-4</code></td></tr>
<tr><td>atanpi</td><td><code>0x6.9e092e2bf5f555dp-4</code></td><td><code>-0x6.6a3041e773c2e31dff5e26cff97p-4</code></td></tr>
<tr><td>cospi</td><td><code>-0x1.ebc604f48f2f98dcp+4</code></td><td><code>0xb.bb8f1960eefe62444cab448e8928p-4</code></td></tr>
<tr><td>exp10m1</td><td><code>0x1.0fde9b0aff1ced88p-16384</code></td><td><code>0x1.68fb930451ced7265cab0496ba68p-16384</code></td></tr>
<tr><td>exp2m1</td><td><code>-0x4.9e809e30cc8ef62p-16384</code></td><td><code>-0x4.8dd1d0d62d6e4f0a223bff8239ecp-16384</code></td></tr>
<tr><td>log10p1</td><td><code>0x6.0aa1159d36bafdfp-16384</code></td><td><code>-0x5.e6352211a830be758780a75183a8p-16384</code></td></tr>
<tr><td>log2p1</td><td><code>0x1.e4e178bfb2d885ap-16384</code></td><td><code>-0x1.7adb858b33c2ec535942fc5456fcp-16384</code></td></tr>
<tr><td>sinpi</td><td><code>0xf.c4985b2e45903fep+0</code></td><td><code>0xd.3c68c2490be31e1f6fdc05a29c9p+0</code></td></tr>
<tr><td>tanpi</td><td><code>0x1.c003462e24e902e8p+0</code></td><td><code>0x3.fd5c3b8ecc030d8df717908fbcb8p-4</code></td></tr>
<tr><td>rsqrt</td><td><code>0x8.108c1d1077b2b1ep-4</code></td><td><code>0x8.000000000000732be1272cd9c6bp-4</code></td></tr>
</tbody>
</table>

<table>
<thead>
<tr><th rowspan="3">function</th><th colspan="4">1.8.13</th></tr>
<tr><th colspan="2">80-bit</th><th colspan="2">binary128</th></tr>
<tr><th>x</th><th>y</th><th>x</th><th>y</th></tr>
</thead>
<tbody>
<tr><td>atan2</td><td><code>-0xa.8b0a1f8f71263b5p+8624</code></td><td><code>0x3.e96ebc9ccde72fap+8624</code></td><td><code>-0x6.224ebd0b973e59f499740ab332bcp-7788</code></td><td><code>0x2.747e748c9fbf03e7e1aa5ee7617p-7788</code></td></tr>
<tr><td>atan2pi</td><td><code>0xc.d815fa1d584bd0bp-248</code></td><td><code>0xb.69a22772b18e92cp+16184</code></td><td><code>-0xa.d29d426d238027ab7304924d8p-7348</code></td><td><code>0xe.3c67f8a45d5cfa18a5cdc57f3b9p+9104</code></td></tr>
<tr><td>hypot</td><td><code>0xf.fffffffffffffffp+16380</code></td><td><code>0xf.fffffffffffffffp+16348</code></td><td><code>-0x1.f4fe1e80146810450c4c12b801d5p-15320</code></td><td><code>0x3.22a98961820e7025e1c342a2f34p-15300</code></td></tr>
<tr><td>pow</td><td><code>0x5.066f8b105ecc82b8p+5380</code></td><td><code>-0x2.7aa1e249f4881c94p-16</code></td><td><code>0x1.3ca41d43474e8583da8a5e6f4ce5p-10928</code></td><td><code>0x1.7fca299d62e11e1773887a5eb3c5p+0</code></td></tr>
<tr><td>compoundn</td><td><code>0x3.f8865ab125881aecp-68</code></td><td><code>-5617133134168615620</code></td><td><code>-0x1.50a873cb374b00a8351101ac7e84p-60</code></td><td><code>-4188421928390311326</code></td></tr>
<tr><td>pown</td><td><code>0x3.0e19903093cf37fcp-4</code></td><td><code>554</code></td><td><code>0x1.364dcbbad0512d7bacaae2a8d67bp+0</code></td><td><code>-59028</code></td></tr>
<tr><td>rootn</td><td><code>0x3.4d916d54d79b1fe8p-5100</code></td><td><code>-5805337371496915303</code></td><td><code>0x1.6223aa18862ac6b1f65cdd5aaf4dp-5232</code></td><td><code>-3731089773454943448</code></td></tr>
<tr><td>powr</td><td><code>0x2.22315965a71d97f4p+16040</code></td><td><code>-0x7.218d39471f45209p-20</code></td><td></td><td></td></tr>
</tbody>
</table>

### Complex functions

The accuracy target for the complex functions is 2 ulp in each of the
real and imaginary parts. Most are within 1 ulp. `cabs` is correctly
rounded.

The paper doesn't tabulate complex functions. These figures come from
picolibc's own random survey of 1.8.13.

The survey takes the largest error of the real and imaginary parts, in
ulps of each part, against MPC (MPFR for `cabs` and `carg`). It uses 1
million inputs per function and format. The components are random over
the whole range, mixed with values near ±1, the unit circle, the axes
and the branch cuts. For `csin`, `ccos`, `ctan` and their hyperbolic
versions, components stay below 2^9. MPC is too slow beyond that.

For `cpow`, a part more than the format precision below the other is
measured in ulps of the larger part. For the others, each part is
measured in its own ulps.

The parts above 1 ulp are all in the inverse functions, `clog` and
`clog10`. They are within 1.451 ulp, except for `clog10`. Its imaginary
part reaches 2.131 ulp where that part is subnormal. Such a part is far
below the real part. In ulps of the real part, its error is far below 1
ulp. `ctan` and `ctanh` are within 0.948 ulp.

Each format spans its evaluation paths, and each path the largest error
found in the real (re) and imaginary (im) parts. `cabs` and `carg` have
a real result only.

<table>
<thead>
<tr><th rowspan="3">function</th><th colspan="6">float</th><th colspan="4">double</th><th colspan="2">long double</th></tr>
<tr><th colspan="2">double</th><th colspan="2">float</th><th colspan="2">fixed</th><th colspan="2">double</th><th colspan="2">fixed</th><th colspan="2">80-bit</th></tr>
<tr><th>re</th><th>im</th><th>re</th><th>im</th><th>re</th><th>im</th><th>re</th><th>im</th><th>re</th><th>im</th><th>re</th><th>im</th></tr>
</thead>
<tbody>
<tr><td><code>cabs</code></td><td align="right" colspan="2">0.500</td><td align="right" colspan="2">0.500</td><td align="right" colspan="2">0.500</td><td align="right" colspan="2">0.500</td><td align="right" colspan="2">0.500</td><td align="right" colspan="2">0.500</td></tr>
<tr><td><code>cacos</code></td><td align="right">1.071</td><td align="right">1.235</td><td align="right">1.071</td><td align="right">1.235</td><td align="right">1.071</td><td align="right">1.235</td><td align="right">1.159</td><td align="right">1.169</td><td align="right">1.108</td><td align="right">1.169</td><td align="right">1.096</td><td align="right">1.088</td></tr>
<tr><td><code>cacosh</code></td><td align="right">1.235</td><td align="right">1.071</td><td align="right">1.235</td><td align="right">1.071</td><td align="right">1.235</td><td align="right">1.071</td><td align="right">1.169</td><td align="right">1.159</td><td align="right">1.169</td><td align="right">1.108</td><td align="right">1.088</td><td align="right">1.096</td></tr>
<tr><td><code>carg</code></td><td align="right" colspan="2">0.517</td><td align="right" colspan="2">0.741</td><td align="right" colspan="2">0.526</td><td align="right" colspan="2">0.782</td><td align="right" colspan="2">0.557</td><td align="right" colspan="2">0.790</td></tr>
<tr><td><code>casin</code></td><td align="right">1.451</td><td align="right">1.235</td><td align="right">1.451</td><td align="right">1.235</td><td align="right">1.451</td><td align="right">1.235</td><td align="right">1.432</td><td align="right">1.169</td><td align="right">1.432</td><td align="right">1.169</td><td align="right">1.402</td><td align="right">1.088</td></tr>
<tr><td><code>casinh</code></td><td align="right">1.216</td><td align="right">1.424</td><td align="right">1.216</td><td align="right">1.424</td><td align="right">1.216</td><td align="right">1.424</td><td align="right">1.137</td><td align="right">1.428</td><td align="right">1.137</td><td align="right">1.428</td><td align="right">1.192</td><td align="right">1.423</td></tr>
<tr><td><code>catan</code></td><td align="right">1.336</td><td align="right">1.142</td><td align="right">1.336</td><td align="right">1.142</td><td align="right">1.336</td><td align="right">1.142</td><td align="right">1.220</td><td align="right">1.148</td><td align="right">1.220</td><td align="right">1.148</td><td align="right">1.353</td><td align="right">0.999</td></tr>
<tr><td><code>catanh</code></td><td align="right">1.212</td><td align="right">1.358</td><td align="right">1.212</td><td align="right">1.358</td><td align="right">1.212</td><td align="right">1.358</td><td align="right">0.998</td><td align="right">1.280</td><td align="right">1.000</td><td align="right">1.280</td><td align="right">0.998</td><td align="right">1.240</td></tr>
<tr><td><code>ccos</code></td><td align="right">0.503</td><td align="right">0.503</td><td align="right">0.720</td><td align="right">0.747</td><td align="right">0.531</td><td align="right">0.522</td><td align="right">0.755</td><td align="right">0.748</td><td align="right">0.505</td><td align="right">0.507</td><td align="right">0.726</td><td align="right">0.763</td></tr>
<tr><td><code>ccosh</code></td><td align="right">0.503</td><td align="right">0.503</td><td align="right">0.705</td><td align="right">0.709</td><td align="right">0.529</td><td align="right">0.520</td><td align="right">0.752</td><td align="right">0.749</td><td align="right">0.505</td><td align="right">0.506</td><td align="right">0.774</td><td align="right">0.764</td></tr>
<tr><td><code>cexp</code></td><td align="right">0.503</td><td align="right">0.503</td><td align="right">0.742</td><td align="right">0.705</td><td align="right">0.523</td><td align="right">0.522</td><td align="right">0.745</td><td align="right">0.739</td><td align="right">0.504</td><td align="right">0.503</td><td align="right">0.809</td><td align="right">0.740</td></tr>
<tr><td><code>clog</code></td><td align="right">1.223</td><td align="right">0.517</td><td align="right">1.223</td><td align="right">0.756</td><td align="right">1.174</td><td align="right">0.526</td><td align="right">0.999</td><td align="right">0.782</td><td align="right">1.018</td><td align="right">0.553</td><td align="right">1.000</td><td align="right">0.764</td></tr>
<tr><td><code>clog10</code></td><td align="right">1.138</td><td align="right">1.785</td><td align="right">1.138</td><td align="right">1.785</td><td align="right">1.341</td><td align="right">2.131</td><td align="right">1.005</td><td align="right">2.102</td><td align="right">1.052</td><td align="right">2.102</td><td align="right">0.999</td><td align="right">1.654</td></tr>
<tr><td><code>cpow</code></td><td align="right">0.513</td><td align="right">0.522</td><td align="right">0.746</td><td align="right">0.768</td><td align="right">0.523</td><td align="right">0.524</td><td align="right">0.758</td><td align="right">0.739</td><td align="right">0.504</td><td align="right">0.504</td><td align="right">0.740</td><td align="right">0.764</td></tr>
<tr><td><code>csin</code></td><td align="right">0.503</td><td align="right">0.503</td><td align="right">0.724</td><td align="right">0.740</td><td align="right">0.531</td><td align="right">0.522</td><td align="right">0.724</td><td align="right">0.744</td><td align="right">0.504</td><td align="right">0.506</td><td align="right">0.763</td><td align="right">0.814</td></tr>
<tr><td><code>csinh</code></td><td align="right">0.503</td><td align="right">0.503</td><td align="right">0.744</td><td align="right">0.726</td><td align="right">0.522</td><td align="right">0.526</td><td align="right">0.740</td><td align="right">0.771</td><td align="right">0.507</td><td align="right">0.504</td><td align="right">0.774</td><td align="right">0.786</td></tr>
<tr><td><code>csqrt</code></td><td align="right">0.500</td><td align="right">0.500</td><td align="right">0.885</td><td align="right">0.857</td><td align="right">0.500</td><td align="right">0.500</td><td align="right">0.795</td><td align="right">0.524</td><td align="right">0.795</td><td align="right">0.524</td><td align="right">0.500</td><td align="right">0.500</td></tr>
<tr><td><code>ctan</code></td><td align="right">0.931</td><td align="right">0.503</td><td align="right">0.931</td><td align="right">0.878</td><td align="right">0.923</td><td align="right">0.545</td><td align="right">0.881</td><td align="right">0.929</td><td align="right">0.881</td><td align="right">0.505</td><td align="right">0.843</td><td align="right">0.878</td></tr>
<tr><td><code>ctanh</code></td><td align="right">0.503</td><td align="right">0.888</td><td align="right">0.892</td><td align="right">0.888</td><td align="right">0.544</td><td align="right">0.860</td><td align="right">0.892</td><td align="right">0.793</td><td align="right">0.504</td><td align="right">0.793</td><td align="right">0.948</td><td align="right">0.850</td></tr>
</tbody>
</table>

### How accuracy was measured

These measurements follow Gladman, Innocente, Mather, Ozaki and
Zimmermann, "Accuracy of Mathematical Functions in Single, Double,
Double Extended, and Quadruple Precision" (August 2026,
<https://members.loria.fr/PZimmermann/papers/accuracy.pdf>):

 * Error: The error of a result y is |y - z| in ulps of the exact result
   z. MPFR computes z at higher precision. In precision p,
   ulp(z) = 2^(e-p) for 2^(e-1) ≤ |z| < 2^e. In the subnormal range the
   unit is the smallest subnormal. Rounding is to nearest-even.

 * Special values and overflow: A NaN for a numeric exact result is an
   infinite error. A number for a NaN exact result is also an infinite
   error, as is an infinity of the wrong sign. An infinity for a finite
   exact result counts as the next number past the largest finite one. A
   finite result where the exact one overflows is compared with the
   exact value.

 * Precision: Values have three significant digits, rounded up.

The measurements use the paper's own programs
(<https://gitlab.inria.fr/zimmerma/math_accuracy>). They are linked
against picolibc with all of its symbols renamed, so its functions sit
beside the host C library and MPFR:

 * Exhaustive: Single precision functions of one argument were checked
   on every input (`check_exhaustive.c`), so these values are the
   largest errors, not estimates. The program was changed only to
   evaluate the four picolibc builds against a single MPFR result per
   input.

 * Search: Everything else comes from the paper's search
   (`check_sample.c` and `check_sample2.c`). The search splits the input
   encodings in halves recursively and samples each half at random. At
   each level it keeps the 30 most promising intervals. Once an interval
   is small enough, it checks every input. One thread each ranks
   intervals by largest error, mean error and expected largest error.
   Each search first tries the worst inputs the paper lists for every
   library it tests. It also tries the worst cases published by
   CORE-MATH and by Vincent Lefèvre.

Every function was searched with threshold t = 10^5 evaluations (10^4
for `erfc`, `lgamma`, `tgamma` and the Bessel functions, which are slow
in MPFR). As time allowed, the 1.8.13 and 1.8.12+ builds' double
functions were also searched with the paper's t = 10^6 (10^5). Each
value is the largest error over those runs. The paper runs its search on
32 or more cores and repeats it, so these searches are smaller than the
paper's. The values are lower bounds: an input with that error exists,
and the search found nothing worse.

The builds are for x86_64 with GCC 16.2 in picolibc's default
configuration (optimized for size, `-march=core2 -mfpmath=sse`, no fma).
That is the same setup as the paper's Newlib column (x86_64, GCC 15.3,
default flags and configuration). The 1.8.13 double columns are the ones
to compare with the paper.

The three 1.8.13 builds are picolibc 746567702c, standing in for the
1.8.13 release. The float and fixed builds select the float evaluations
with `-Dmath-float-path=float` and `=fixed`, so that they too can be
measured on x86_64. "1.8.12+" is picolibc b0aa7ea78a, built the same
way. It is 577 commits after the 1.8.12 tag but before the math library
was rewritten. The complex survey measured 1.8.13 at 9a1ec39a57,
built the same way. The GNU libc 2.44 and Newlib 4.6.0 columns are
copied from the paper's Tables 1, 3 and 12. `powr` is not in the
paper. It is measured the same way against MPFR's `mpfr_powr`.

The binary128 values were measured on aarch64 (an Arm Neoverse N1),
where long double is binary128. The builds use GCC 16.2 and picolibc's
default configuration. The 1.8.13 build is picolibc dcc31ec499, standing
in for the 1.8.13 release. "1.8.12+" is b0aa7ea78a, as above. Every
function was searched with t = 10^5 (10^4 for `erfc`, `lgamma`,
`tgamma`, the Bessel functions, `compoundn`, `pown` and `rootn`). The
searches start from the paper's binary128 worst inputs. The searches of
one-argument functions also try CORE-MATH's binary128 worst cases.
`powr` was not measured in binary128. The GNU libc 2.44 binary128 column
is copied from the paper's Table 17. The same programs, run against the
host's GNU libc 2.43, gave the paper's values for the six functions
checked (`acos`, `erfc`, `exp`, `log1p`, `sin` and `pow`).

Where the paper's tables give an input for a library, picolibc's 1.8.12+
build often fails at the very same input as Newlib (for example double
`acos` at -0x1.0068b067c6feep-1, 0.930 ulp). This confirms the
measurements are comparable.

## Size and speed

### Summary

The typical function got smaller and faster. The table gives the median
change in each function's size and instructions per call, from 1.8.12+
to 1.8.13, over the float and double versions of 102 functions.

<table>
<thead>
<tr><th rowspan="2">target</th><th colspan="2">-Os</th><th colspan="2">-O2</th></tr>
<tr><th>size</th><th>instructions</th><th>size</th><th>instructions</th></tr>
</thead>
<tbody>
<tr><td>M0</td><td align="right">-72%</td><td align="right">-39%</td><td align="right">-45%</td><td align="right">-43%</td></tr>
<tr><td>M3</td><td align="right">-36%</td><td align="right">-64%</td><td align="right">-18%</td><td align="right">-67%</td></tr>
<tr><td>M4F</td><td align="right">0%</td><td align="right">-19%</td><td align="right">0%</td><td align="right">-24%</td></tr>
<tr><td>M7</td><td align="right">0%</td><td align="right">-18%</td><td align="right">+6%</td><td align="right">-26%</td></tr>
</tbody>
</table>

On the M0 and M3, which have no floating point hardware, the typical
function is much smaller and faster. On the M4F and M7 it is the same
size and about a fifth faster.

A few functions grew a lot. Most of the growth is in `jn`, `yn` and the
complex functions. In 1.8.12+, `jn` and `yn` were off by millions of
ulps. Built for size, they now take 6 to 9 times as many instructions
and 1.6 to 3 times the space. The complex functions now carry the parts
which cancel in pairs. Built for size, they are 19% to 72% larger and
41% to 87% slower.

### Targets and method

The tables show two figures for four Cortex-M configurations. One is the
size in bytes of a program calling only that function. That includes
everything it pulls in from the C library and libgcc. The other is the
average number of instructions per call, measured under QEMU.

The arguments are spread over a typical range for each function (listed
at the end). The programs were built with GCC 15 and linked against
libgcc. 1.8.13 was measured at 9a1ec39a57 and 1.8.12+ at b0aa7ea78a.

 * M0: Cortex-M0, ARMv6-M, no floating point hardware: float and double
   in fixed point
 * M3: Cortex-M3, ARMv7-M, no floating point hardware: float and double
   in fixed point
 * M4F: Cortex-M4F, single precision hardware: float in float, double in
   fixed point
 * M7: Cortex-M7, double precision hardware: float in double, double in
   double

Each row gives both formats of a function, named by its double version:
`acos` covers `acosf` and `acos`. A function with only one of the two
formats has empty cells for the other. Long double on these targets is
the same format as double, so it has no columns of its own.

Instruction counts are not cycles. A double divide is one instruction on
the M7 but takes many cycles. The software float routines are counted
instruction by instruction.

### Built for size (-Os)

Size in bytes:

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="4">float</th><th colspan="4">double</th></tr>
<tr><th>M0</th><th>M3</th><th>M4F</th><th>M7</th><th>M0</th><th>M3</th><th>M4F</th><th>M7</th></tr>
</thead>
<tbody>
<tr><td><code>acos</code></td><td align="right">948</td><td align="right">748</td><td align="right">352</td><td align="right">312</td><td align="right">1576</td><td align="right">1656</td><td align="right">1688</td><td align="right">516</td></tr>
<tr><td><code>acosh</code></td><td align="right">2164</td><td align="right">1788</td><td align="right">1984</td><td align="right">684</td><td align="right">3976</td><td align="right">3968</td><td align="right">3976</td><td align="right">2700</td></tr>
<tr><td><code>acospi</code></td><td align="right">1372</td><td align="right">968</td><td align="right">1080</td><td align="right">356</td><td align="right">1808</td><td align="right">2172</td><td align="right">2208</td><td align="right">1336</td></tr>
<tr><td><code>asin</code></td><td align="right">796</td><td align="right">556</td><td align="right">308</td><td align="right">348</td><td align="right">1476</td><td align="right">1492</td><td align="right">1488</td><td align="right">460</td></tr>
<tr><td><code>asinh</code></td><td align="right">1948</td><td align="right">1608</td><td align="right">2104</td><td align="right">708</td><td align="right">3712</td><td align="right">3712</td><td align="right">3728</td><td align="right">2832</td></tr>
<tr><td><code>asinpi</code></td><td align="right">1352</td><td align="right">1000</td><td align="right">976</td><td align="right">388</td><td align="right">1928</td><td align="right">2376</td><td align="right">2376</td><td align="right">1192</td></tr>
<tr><td><code>atan</code></td><td align="right">1076</td><td align="right">680</td><td align="right">552</td><td align="right">388</td><td align="right">2132</td><td align="right">2124</td><td align="right">2152</td><td align="right">724</td></tr>
<tr><td><code>atan2</code></td><td align="right">1236</td><td align="right">824</td><td align="right">1536</td><td align="right">624</td><td align="right">2316</td><td align="right">2376</td><td align="right">2392</td><td align="right">2168</td></tr>
<tr><td><code>atan2pi</code></td><td align="right">1476</td><td align="right">960</td><td align="right">2432</td><td align="right">620</td><td align="right">2616</td><td align="right">2888</td><td align="right">2904</td><td align="right">2896</td></tr>
<tr><td><code>atanh</code></td><td align="right">2088</td><td align="right">1456</td><td align="right">1484</td><td align="right">792</td><td align="right">3192</td><td align="right">3316</td><td align="right">3328</td><td align="right">2040</td></tr>
<tr><td><code>atanpi</code></td><td align="right">1556</td><td align="right">1080</td><td align="right">1012</td><td align="right">428</td><td align="right">2596</td><td align="right">3120</td><td align="right">3160</td><td align="right">1232</td></tr>
<tr><td><code>cabs</code></td><td align="right">948</td><td align="right">724</td><td align="right">1560</td><td align="right">500</td><td align="right">1840</td><td align="right">1764</td><td align="right">1784</td><td align="right">1760</td></tr>
<tr><td><code>cacos</code></td><td align="right">11568</td><td align="right">9360</td><td align="right">7192</td><td align="right">5152</td><td align="right">22608</td><td align="right">18384</td><td align="right">18476</td><td align="right">9504</td></tr>
<tr><td><code>cacosh</code></td><td align="right">11636</td><td align="right">9412</td><td align="right">7340</td><td align="right">5296</td><td align="right">22720</td><td align="right">18520</td><td align="right">18588</td><td align="right">9664</td></tr>
<tr><td><code>carg</code></td><td align="right">1252</td><td align="right">836</td><td align="right">1552</td><td align="right">640</td><td align="right">2336</td><td align="right">2400</td><td align="right">2424</td><td align="right">2184</td></tr>
<tr><td><code>casin</code></td><td align="right">11312</td><td align="right">9076</td><td align="right">7132</td><td align="right">5176</td><td align="right">22308</td><td align="right">18060</td><td align="right">18196</td><td align="right">9432</td></tr>
<tr><td><code>casinh</code></td><td align="right">11304</td><td align="right">9068</td><td align="right">7100</td><td align="right">5144</td><td align="right">22304</td><td align="right">18044</td><td align="right">18148</td><td align="right">9400</td></tr>
<tr><td><code>catan</code></td><td align="right">9968</td><td align="right">6804</td><td align="right">5316</td><td align="right">3896</td><td align="right">18688</td><td align="right">14864</td><td align="right">15196</td><td align="right">7488</td></tr>
<tr><td><code>catanh</code></td><td align="right">9968</td><td align="right">6808</td><td align="right">5324</td><td align="right">3904</td><td align="right">18688</td><td align="right">14864</td><td align="right">15228</td><td align="right">7504</td></tr>
<tr><td><code>cbrt</code></td><td align="right">1220</td><td align="right">468</td><td align="right">452</td><td align="right">464</td><td align="right">1588</td><td align="right">1020</td><td align="right">1020</td><td align="right">788</td></tr>
<tr><td><code>ccos</code></td><td align="right">11192</td><td align="right">5804</td><td align="right">4120</td><td align="right">2748</td><td align="right">13788</td><td align="right">9900</td><td align="right">10096</td><td align="right">5228</td></tr>
<tr><td><code>ccosh</code></td><td align="right">11180</td><td align="right">5796</td><td align="right">4108</td><td align="right">2740</td><td align="right">13780</td><td align="right">9892</td><td align="right">10064</td><td align="right">5212</td></tr>
<tr><td><code>ceil</code></td><td align="right">92</td><td align="right">92</td><td align="right">92</td><td align="right">6</td><td align="right">192</td><td align="right">180</td><td align="right">184</td><td align="right">6</td></tr>
<tr><td><code>cexp</code></td><td align="right">13060</td><td align="right">7440</td><td align="right">5256</td><td align="right">4008</td><td align="right">17912</td><td align="right">13120</td><td align="right">13368</td><td align="right">6820</td></tr>
<tr><td><code>clog</code></td><td align="right">8332</td><td align="right">5196</td><td align="right">3668</td><td align="right">2660</td><td align="right">15320</td><td align="right">10664</td><td align="right">10836</td><td align="right">5352</td></tr>
<tr><td><code>clog10</code></td><td align="right">8780</td><td align="right">5684</td><td align="right">3960</td><td align="right">2732</td><td align="right">15704</td><td align="right">11036</td><td align="right">11196</td><td align="right">5232</td></tr>
<tr><td><code>compoundn</code></td><td align="right">8044</td><td align="right">8504</td><td align="right">2940</td><td align="right">1776</td><td align="right">6228</td><td align="right">6788</td><td align="right">6824</td><td align="right">3732</td></tr>
<tr><td><code>copysign</code></td><td align="right">12</td><td align="right">8</td><td align="right">18</td><td align="right">18</td><td align="right">14</td><td align="right">12</td><td align="right">30</td><td align="right">30</td></tr>
<tr><td><code>cos</code></td><td align="right">1232</td><td align="right">876</td><td align="right">1804</td><td align="right">1456</td><td align="right">2196</td><td align="right">2280</td><td align="right">2324</td><td align="right">2396</td></tr>
<tr><td><code>cosh</code></td><td align="right">1076</td><td align="right">520</td><td align="right">1016</td><td align="right">712</td><td align="right">1656</td><td align="right">1584</td><td align="right">1624</td><td align="right">1504</td></tr>
<tr><td><code>cospi</code></td><td align="right">916</td><td align="right">628</td><td align="right">632</td><td align="right">336</td><td align="right">1596</td><td align="right">1688</td><td align="right">1720</td><td align="right">1080</td></tr>
<tr><td><code>cpow</code></td><td align="right">31132</td><td align="right">23072</td><td align="right">16108</td><td align="right">14788</td><td align="right">37612</td><td align="right">35840</td><td align="right">36456</td><td align="right">21204</td></tr>
<tr><td><code>csin</code></td><td align="right">11188</td><td align="right">5800</td><td align="right">4136</td><td align="right">2764</td><td align="right">13780</td><td align="right">9892</td><td align="right">10120</td><td align="right">5244</td></tr>
<tr><td><code>csinh</code></td><td align="right">11180</td><td align="right">5792</td><td align="right">4108</td><td align="right">2740</td><td align="right">13780</td><td align="right">9892</td><td align="right">10064</td><td align="right">5212</td></tr>
<tr><td><code>csqrt</code></td><td align="right">9452</td><td align="right">4640</td><td align="right">1268</td><td align="right">336</td><td align="right">12088</td><td align="right">5728</td><td align="right">6004</td><td align="right">1440</td></tr>
<tr><td><code>ctan</code></td><td align="right">10756</td><td align="right">7024</td><td align="right">5452</td><td align="right">3980</td><td align="right">19192</td><td align="right">14836</td><td align="right">15104</td><td align="right">7044</td></tr>
<tr><td><code>ctanh</code></td><td align="right">10764</td><td align="right">7032</td><td align="right">5452</td><td align="right">3972</td><td align="right">19192</td><td align="right">14828</td><td align="right">15056</td><td align="right">7036</td></tr>
<tr><td><code>erf</code></td><td align="right">1596</td><td align="right">1336</td><td align="right">2112</td><td align="right">1920</td><td align="right">13220</td><td align="right">7288</td><td align="right">7360</td><td align="right">4444</td></tr>
<tr><td><code>erfc</code></td><td align="right">1820</td><td align="right">1580</td><td align="right">3032</td><td align="right">2472</td><td align="right">18372</td><td align="right">12456</td><td align="right">12792</td><td align="right">5676</td></tr>
<tr><td><code>exp</code></td><td align="right">608</td><td align="right">464</td><td align="right">948</td><td align="right">756</td><td align="right">1320</td><td align="right">1528</td><td align="right">1552</td><td align="right">1432</td></tr>
<tr><td><code>exp10</code></td><td align="right">608</td><td align="right">464</td><td align="right">1024</td><td align="right">788</td><td align="right">1320</td><td align="right">1520</td><td align="right">1544</td><td align="right">1520</td></tr>
<tr><td><code>exp10m1</code></td><td align="right">1200</td><td align="right">1024</td><td align="right">1844</td><td align="right">816</td><td align="right">2332</td><td align="right">2748</td><td align="right">2808</td><td align="right">2500</td></tr>
<tr><td><code>exp2</code></td><td align="right">576</td><td align="right">448</td><td align="right">960</td><td align="right">788</td><td align="right">1124</td><td align="right">1264</td><td align="right">1288</td><td align="right">1432</td></tr>
<tr><td><code>exp2m1</code></td><td align="right">1180</td><td align="right">1000</td><td align="right">1836</td><td align="right">816</td><td align="right">2304</td><td align="right">2716</td><td align="right">2776</td><td align="right">2492</td></tr>
<tr><td><code>expm1</code></td><td align="right">960</td><td align="right">720</td><td align="right">1408</td><td align="right">732</td><td align="right">2328</td><td align="right">2744</td><td align="right">2800</td><td align="right">1960</td></tr>
<tr><td><code>fabs</code></td><td align="right">6</td><td align="right">6</td><td align="right">6</td><td align="right">6</td><td align="right">8</td><td align="right">8</td><td align="right">18</td><td align="right">6</td></tr>
<tr><td><code>fdim</code></td><td align="right">1296</td><td align="right">600</td><td align="right">84</td><td align="right">84</td><td align="right">2284</td><td align="right">1024</td><td align="right">1044</td><td align="right">100</td></tr>
<tr><td><code>floor</code></td><td align="right">100</td><td align="right">96</td><td align="right">96</td><td align="right">6</td><td align="right">200</td><td align="right">188</td><td align="right">192</td><td align="right">6</td></tr>
<tr><td><code>fma</code></td><td align="right">1140</td><td align="right">992</td><td align="right">10</td><td align="right">10</td><td align="right">2260</td><td align="right">2312</td><td align="right">2332</td><td align="right">10</td></tr>
<tr><td><code>fmax</code></td><td align="right">92</td><td align="right">88</td><td align="right">88</td><td align="right">86</td><td align="right">224</td><td align="right">176</td><td align="right">172</td><td align="right">120</td></tr>
<tr><td><code>fmaximum</code></td><td align="right">1780</td><td align="right">856</td><td align="right">100</td><td align="right">96</td><td align="right">2972</td><td align="right">1276</td><td align="right">1276</td><td align="right">116</td></tr>
<tr><td><code>fmaximum_num</code></td><td align="right">1820</td><td align="right">888</td><td align="right">144</td><td align="right">140</td><td align="right">3044</td><td align="right">1340</td><td align="right">1336</td><td align="right">184</td></tr>
<tr><td><code>fmin</code></td><td align="right">92</td><td align="right">88</td><td align="right">88</td><td align="right">86</td><td align="right">216</td><td align="right">176</td><td align="right">172</td><td align="right">120</td></tr>
<tr><td><code>fminimum</code></td><td align="right">1784</td><td align="right">856</td><td align="right">100</td><td align="right">96</td><td align="right">2976</td><td align="right">1280</td><td align="right">1280</td><td align="right">116</td></tr>
<tr><td><code>fminimum_num</code></td><td align="right">1820</td><td align="right">892</td><td align="right">144</td><td align="right">140</td><td align="right">3048</td><td align="right">1340</td><td align="right">1336</td><td align="right">184</td></tr>
<tr><td><code>fmod</code></td><td align="right">284</td><td align="right">300</td><td align="right">368</td><td align="right">368</td><td align="right">660</td><td align="right">684</td><td align="right">696</td><td align="right">724</td></tr>
<tr><td><code>frexp</code></td><td align="right">160</td><td align="right">80</td><td align="right">88</td><td align="right">88</td><td align="right">272</td><td align="right">180</td><td align="right">192</td><td align="right">112</td></tr>
<tr><td><code>hypot</code></td><td align="right">940</td><td align="right">720</td><td align="right">1556</td><td align="right">492</td><td align="right">1832</td><td align="right">1760</td><td align="right">1776</td><td align="right">1760</td></tr>
<tr><td><code>ilogb</code></td><td align="right">96</td><td align="right">92</td><td align="right">132</td><td align="right">132</td><td align="right">148</td><td align="right">144</td><td align="right">168</td><td align="right">204</td></tr>
<tr><td><code>j0</code></td><td align="right">8568</td><td align="right">8424</td><td align="right">4444</td><td align="right">3476</td><td align="right">9604</td><td align="right">9948</td><td align="right">9980</td><td align="right">6612</td></tr>
<tr><td><code>j1</code></td><td align="right">8676</td><td align="right">8296</td><td align="right">4340</td><td align="right">3348</td><td align="right">9536</td><td align="right">9916</td><td align="right">9932</td><td align="right">6356</td></tr>
<tr><td><code>jn</code></td><td align="right">18540</td><td align="right">23308</td><td align="right">18568</td><td align="right">22068</td><td align="right">39352</td><td align="right">33148</td><td align="right">33464</td><td align="right">21908</td></tr>
<tr><td><code>ldexp</code></td><td align="right">292</td><td align="right">200</td><td align="right">200</td><td align="right">192</td><td align="right">500</td><td align="right">392</td><td align="right">456</td><td align="right">256</td></tr>
<tr><td><code>lgamma</code></td><td align="right">6280</td><td align="right">5576</td><td align="right">3608</td><td align="right">2703</td><td align="right">19816</td><td align="right">13484</td><td align="right">13884</td><td align="right">5712</td></tr>
<tr><td><code>llrint</code></td><td align="right">164</td><td align="right">130</td><td align="right">204</td><td align="right">204</td><td align="right">272</td><td align="right">242</td><td align="right">250</td><td align="right">360</td></tr>
<tr><td><code>llround</code></td><td align="right">156</td><td align="right">126</td><td align="right">168</td><td align="right">168</td><td align="right">252</td><td align="right">220</td><td align="right">222</td><td align="right">264</td></tr>
<tr><td><code>log</code></td><td align="right">1456</td><td align="right">1208</td><td align="right">836</td><td align="right">784</td><td align="right">2088</td><td align="right">2176</td><td align="right">2184</td><td align="right">1260</td></tr>
<tr><td><code>log10</code></td><td align="right">1460</td><td align="right">1208</td><td align="right">876</td><td align="right">816</td><td align="right">2100</td><td align="right">2188</td><td align="right">2192</td><td align="right">1308</td></tr>
<tr><td><code>log10p1</code></td><td align="right">2076</td><td align="right">1836</td><td align="right">1236</td><td align="right">688</td><td align="right">3504</td><td align="right">3828</td><td align="right">3856</td><td align="right">1700</td></tr>
<tr><td><code>log1p</code></td><td align="right">1744</td><td align="right">1492</td><td align="right">976</td><td align="right">700</td><td align="right">3468</td><td align="right">3816</td><td align="right">3840</td><td align="right">1868</td></tr>
<tr><td><code>log2</code></td><td align="right">1456</td><td align="right">1208</td><td align="right">872</td><td align="right">784</td><td align="right">2100</td><td align="right">2188</td><td align="right">2192</td><td align="right">1300</td></tr>
<tr><td><code>log2p1</code></td><td align="right">2064</td><td align="right">1828</td><td align="right">1236</td><td align="right">688</td><td align="right">3504</td><td align="right">3828</td><td align="right">3856</td><td align="right">1700</td></tr>
<tr><td><code>logb</code></td><td align="right">220</td><td align="right">144</td><td align="right">112</td><td align="right">108</td><td align="right">316</td><td align="right">220</td><td align="right">280</td><td align="right">168</td></tr>
<tr><td><code>lrint</code></td><td align="right">108</td><td align="right">106</td><td align="right">10</td><td align="right">10</td><td align="right">252</td><td align="right">200</td><td align="right">210</td><td align="right">10</td></tr>
<tr><td><code>lround</code></td><td align="right">94</td><td align="right">98</td><td align="right">144</td><td align="right">10</td><td align="right">160</td><td align="right">132</td><td align="right">136</td><td align="right">10</td></tr>
<tr><td><code>modf</code></td><td align="right">184</td><td align="right">104</td><td align="right">100</td><td align="right">100</td><td align="right">412</td><td align="right">292</td><td align="right">300</td><td align="right">176</td></tr>
<tr><td><code>nearbyint</code></td><td align="right">216</td><td align="right">138</td><td align="right">216</td><td align="right">6</td><td align="right">508</td><td align="right">380</td><td align="right">376</td><td align="right">6</td></tr>
<tr><td><code>nextafter</code></td><td align="right">88</td><td align="right">82</td><td align="right">152</td><td align="right">152</td><td align="right">276</td><td align="right">228</td><td align="right">240</td><td align="right">272</td></tr>
<tr><td><code>pow</code></td><td align="right">2292</td><td align="right">2008</td><td align="right">2104</td><td align="right">1368</td><td align="right">4440</td><td align="right">4616</td><td align="right">4664</td><td align="right">3448</td></tr>
<tr><td><code>pown</code></td><td align="right">5792</td><td align="right">5884</td><td align="right">2912</td><td align="right">1744</td><td align="right">3980</td><td align="right">4168</td><td align="right">4192</td><td align="right">3724</td></tr>
<tr><td><code>powr</code></td><td align="right">4212</td><td align="right">3060</td><td align="right">2396</td><td align="right">1664</td><td align="right">7628</td><td align="right">6124</td><td align="right">6188</td><td align="right">3748</td></tr>
<tr><td><code>remainder</code></td><td align="right">3488</td><td align="right">1400</td><td align="right">588</td><td align="right">588</td><td align="right">6620</td><td align="right">2516</td><td align="right">2532</td><td align="right">1008</td></tr>
<tr><td><code>remquo</code></td><td align="right">3976</td><td align="right">1584</td><td align="right">492</td><td align="right">492</td><td align="right">7176</td><td align="right">2580</td><td align="right">2604</td><td align="right">836</td></tr>
<tr><td><code>rint</code></td><td align="right">188</td><td align="right">118</td><td align="right">168</td><td align="right">6</td><td align="right">420</td><td align="right">320</td><td align="right">324</td><td align="right">6</td></tr>
<tr><td><code>rootn</code></td><td align="right">6936</td><td align="right">7348</td><td align="right">3544</td><td align="right">2580</td><td align="right">5124</td><td align="right">5632</td><td align="right">5684</td><td align="right">4364</td></tr>
<tr><td><code>round</code></td><td align="right">84</td><td align="right">80</td><td align="right">72</td><td align="right">6</td><td align="right">168</td><td align="right">148</td><td align="right">156</td><td align="right">6</td></tr>
<tr><td><code>roundeven</code></td><td align="right">1968</td><td align="right">968</td><td align="right">228</td><td align="right">144</td><td align="right">3240</td><td align="right">1512</td><td align="right">1548</td><td align="right">212</td></tr>
<tr><td><code>rsqrt</code></td><td align="right">984</td><td align="right">512</td><td align="right">376</td><td align="right">22</td><td align="right">1056</td><td align="right">876</td><td align="right">912</td><td align="right">972</td></tr>
<tr><td><code>scalbn</code></td><td align="right">292</td><td align="right">200</td><td align="right">200</td><td align="right">192</td><td align="right">500</td><td align="right">392</td><td align="right">456</td><td align="right">256</td></tr>
<tr><td><code>sin</code></td><td align="right">1224</td><td align="right">864</td><td align="right">1800</td><td align="right">1484</td><td align="right">2176</td><td align="right">2284</td><td align="right">2284</td><td align="right">2372</td></tr>
<tr><td><code>sincos</code></td><td align="right">1256</td><td align="right">920</td><td align="right">1784</td><td align="right">1536</td><td align="right">2292</td><td align="right">2360</td><td align="right">2388</td><td align="right">2348</td></tr>
<tr><td><code>sinh</code></td><td align="right">1264</td><td align="right">684</td><td align="right">1104</td><td align="right">756</td><td align="right">1904</td><td align="right">2000</td><td align="right">2016</td><td align="right">1648</td></tr>
<tr><td><code>sinpi</code></td><td align="right">1320</td><td align="right">1020</td><td align="right">904</td><td align="right">380</td><td align="right">1952</td><td align="right">2100</td><td align="right">2128</td><td align="right">1368</td></tr>
<tr><td><code>sqrt</code></td><td align="right">172</td><td align="right">340</td><td align="right">6</td><td align="right">6</td><td align="right">668</td><td align="right">476</td><td align="right">504</td><td align="right">6</td></tr>
<tr><td><code>tan</code></td><td align="right">1720</td><td align="right">1068</td><td align="right">1976</td><td align="right">1472</td><td align="right">2688</td><td align="right">2760</td><td align="right">2764</td><td align="right">2724</td></tr>
<tr><td><code>tanh</code></td><td align="right">1248</td><td align="right">700</td><td align="right">1096</td><td align="right">508</td><td align="right">2104</td><td align="right">2200</td><td align="right">2208</td><td align="right">1540</td></tr>
<tr><td><code>tanpi</code></td><td align="right">1948</td><td align="right">1360</td><td align="right">1224</td><td align="right">464</td><td align="right">2500</td><td align="right">2588</td><td align="right">2632</td><td align="right">1816</td></tr>
<tr><td><code>tgamma</code></td><td align="right">3500</td><td align="right">2876</td><td align="right">4172</td><td align="right">2112</td><td align="right">19552</td><td align="right">13108</td><td align="right">13472</td><td align="right">5824</td></tr>
<tr><td><code>trunc</code></td><td align="right">64</td><td align="right">60</td><td align="right">56</td><td align="right">6</td><td align="right">132</td><td align="right">104</td><td align="right">116</td><td align="right">6</td></tr>
<tr><td><code>y0</code></td><td align="right">10560</td><td align="right">12484</td><td align="right">6012</td><td align="right">6056</td><td align="right">11616</td><td align="right">12464</td><td align="right">12528</td><td align="right">8736</td></tr>
<tr><td><code>y1</code></td><td align="right">10384</td><td align="right">12640</td><td align="right">5908</td><td align="right">6000</td><td align="right">11368</td><td align="right">12216</td><td align="right">12280</td><td align="right">8480</td></tr>
<tr><td><code>yn</code></td><td align="right">18976</td><td align="right">29048</td><td align="right">21776</td><td align="right">23840</td><td align="right">40084</td><td align="right">34816</td><td align="right">35260</td><td align="right">23528</td></tr>
</tbody>
</table>

Instructions per call:

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="4">float</th><th colspan="4">double</th></tr>
<tr><th>M0</th><th>M3</th><th>M4F</th><th>M7</th><th>M0</th><th>M3</th><th>M4F</th><th>M7</th></tr>
</thead>
<tbody>
<tr><td><code>acos</code></td><td align="right">732</td><td align="right">115</td><td align="right">33</td><td align="right">31</td><td align="right">4203</td><td align="right">526</td><td align="right">524</td><td align="right">45</td></tr>
<tr><td><code>acosh</code></td><td align="right">1471</td><td align="right">251</td><td align="right">166</td><td align="right">58</td><td align="right">5726</td><td align="right">802</td><td align="right">790</td><td align="right">171</td></tr>
<tr><td><code>acospi</code></td><td align="right">921</td><td align="right">140</td><td align="right">73</td><td align="right">39</td><td align="right">4530</td><td align="right">574</td><td align="right">572</td><td align="right">86</td></tr>
<tr><td><code>asin</code></td><td align="right">723</td><td align="right">110</td><td align="right">35</td><td align="right">29</td><td align="right">4121</td><td align="right">502</td><td align="right">486</td><td align="right">44</td></tr>
<tr><td><code>asinh</code></td><td align="right">1466</td><td align="right">247</td><td align="right">173</td><td align="right">64</td><td align="right">5746</td><td align="right">786</td><td align="right">778</td><td align="right">177</td></tr>
<tr><td><code>asinpi</code></td><td align="right">873</td><td align="right">132</td><td align="right">58</td><td align="right">37</td><td align="right">4479</td><td align="right">560</td><td align="right">541</td><td align="right">70</td></tr>
<tr><td><code>atan</code></td><td align="right">988</td><td align="right">218</td><td align="right">50</td><td align="right">50</td><td align="right">4594</td><td align="right">551</td><td align="right">555</td><td align="right">63</td></tr>
<tr><td><code>atan2</code></td><td align="right">1017</td><td align="right">243</td><td align="right">95</td><td align="right">77</td><td align="right">4941</td><td align="right">599</td><td align="right">603</td><td align="right">111</td></tr>
<tr><td><code>atan2pi</code></td><td align="right">1175</td><td align="right">261</td><td align="right">119</td><td align="right">80</td><td align="right">5235</td><td align="right">643</td><td align="right">645</td><td align="right">133</td></tr>
<tr><td><code>atanh</code></td><td align="right">926</td><td align="right">150</td><td align="right">210</td><td align="right">64</td><td align="right">4732</td><td align="right">713</td><td align="right">714</td><td align="right">211</td></tr>
<tr><td><code>atanpi</code></td><td align="right">1136</td><td align="right">231</td><td align="right">78</td><td align="right">57</td><td align="right">4936</td><td align="right">595</td><td align="right">600</td><td align="right">91</td></tr>
<tr><td><code>cabs</code></td><td align="right">980</td><td align="right">214</td><td align="right">105</td><td align="right">35</td><td align="right">4433</td><td align="right">577</td><td align="right">578</td><td align="right">108</td></tr>
<tr><td><code>cacos</code></td><td align="right">36354</td><td align="right">17863</td><td align="right">643</td><td align="right">611</td><td align="right">72977</td><td align="right">29025</td><td align="right">29016</td><td align="right">697</td></tr>
<tr><td><code>cacosh</code></td><td align="right">36473</td><td align="right">17907</td><td align="right">670</td><td align="right">638</td><td align="right">72978</td><td align="right">29060</td><td align="right">29049</td><td align="right">721</td></tr>
<tr><td><code>carg</code></td><td align="right">1068</td><td align="right">268</td><td align="right">99</td><td align="right">82</td><td align="right">5069</td><td align="right">640</td><td align="right">643</td><td align="right">113</td></tr>
<tr><td><code>casin</code></td><td align="right">36810</td><td align="right">18089</td><td align="right">661</td><td align="right">636</td><td align="right">73423</td><td align="right">29240</td><td align="right">29246</td><td align="right">710</td></tr>
<tr><td><code>casinh</code></td><td align="right">36448</td><td align="right">17878</td><td align="right">644</td><td align="right">620</td><td align="right">73032</td><td align="right">29055</td><td align="right">29052</td><td align="right">698</td></tr>
<tr><td><code>catan</code></td><td align="right">14643</td><td align="right">6985</td><td align="right">406</td><td align="right">359</td><td align="right">32630</td><td align="right">11663</td><td align="right">11678</td><td align="right">445</td></tr>
<tr><td><code>catanh</code></td><td align="right">14623</td><td align="right">6961</td><td align="right">406</td><td align="right">359</td><td align="right">32581</td><td align="right">11678</td><td align="right">11686</td><td align="right">445</td></tr>
<tr><td><code>cbrt</code></td><td align="right">1046</td><td align="right">129</td><td align="right">48</td><td align="right">45</td><td align="right">2314</td><td align="right">224</td><td align="right">228</td><td align="right">55</td></tr>
<tr><td><code>ccos</code></td><td align="right">4549</td><td align="right">1457</td><td align="right">344</td><td align="right">282</td><td align="right">18257</td><td align="right">4592</td><td align="right">4560</td><td align="right">362</td></tr>
<tr><td><code>ccosh</code></td><td align="right">4550</td><td align="right">1456</td><td align="right">339</td><td align="right">279</td><td align="right">18241</td><td align="right">4587</td><td align="right">4549</td><td align="right">357</td></tr>
<tr><td><code>ceil</code></td><td align="right">21</td><td align="right">19</td><td align="right">21</td><td align="right">1</td><td align="right">27</td><td align="right">26</td><td align="right">28</td><td align="right">1</td></tr>
<tr><td><code>cexp</code></td><td align="right">4978</td><td align="right">1708</td><td align="right">395</td><td align="right">254</td><td align="right">18667</td><td align="right">5150</td><td align="right">5153</td><td align="right">415</td></tr>
<tr><td><code>clog</code></td><td align="right">6026</td><td align="right">2703</td><td align="right">273</td><td align="right">221</td><td align="right">16306</td><td align="right">4674</td><td align="right">4679</td><td align="right">310</td></tr>
<tr><td><code>clog10</code></td><td align="right">7476</td><td align="right">3397</td><td align="right">311</td><td align="right">247</td><td align="right">19398</td><td align="right">5573</td><td align="right">5576</td><td align="right">331</td></tr>
<tr><td><code>compoundn</code></td><td align="right">8674</td><td align="right">1453</td><td align="right">303</td><td align="right">159</td><td align="right">8813</td><td align="right">1407</td><td align="right">1403</td><td align="right">345</td></tr>
<tr><td><code>copysign</code></td><td align="right">6</td><td align="right">3</td><td align="right">5</td><td align="right">5</td><td align="right">8</td><td align="right">5</td><td align="right">10</td><td align="right">10</td></tr>
<tr><td><code>cos</code></td><td align="right">656</td><td align="right">121</td><td align="right">68</td><td align="right">43</td><td align="right">3498</td><td align="right">623</td><td align="right">626</td><td align="right">79</td></tr>
<tr><td><code>cosh</code></td><td align="right">696</td><td align="right">95</td><td align="right">68</td><td align="right">40</td><td align="right">3744</td><td align="right">436</td><td align="right">437</td><td align="right">79</td></tr>
<tr><td><code>cospi</code></td><td align="right">632</td><td align="right">122</td><td align="right">85</td><td align="right">44</td><td align="right">2091</td><td align="right">270</td><td align="right">271</td><td align="right">101</td></tr>
<tr><td><code>cpow</code></td><td align="right">30643</td><td align="right">13276</td><td align="right">1987</td><td align="right">1009</td><td align="right">247793</td><td align="right">96844</td><td align="right">96658</td><td align="right">2809</td></tr>
<tr><td><code>csin</code></td><td align="right">4548</td><td align="right">1459</td><td align="right">350</td><td align="right">288</td><td align="right">18189</td><td align="right">4574</td><td align="right">4552</td><td align="right">370</td></tr>
<tr><td><code>csinh</code></td><td align="right">4556</td><td align="right">1459</td><td align="right">342</td><td align="right">280</td><td align="right">18257</td><td align="right">4593</td><td align="right">4555</td><td align="right">366</td></tr>
<tr><td><code>csqrt</code></td><td align="right">3447</td><td align="right">1297</td><td align="right">326</td><td align="right">50</td><td align="right">23092</td><td align="right">9754</td><td align="right">9777</td><td align="right">339</td></tr>
<tr><td><code>ctan</code></td><td align="right">17576</td><td align="right">8333</td><td align="right">392</td><td align="right">347</td><td align="right">40186</td><td align="right">13555</td><td align="right">13560</td><td align="right">384</td></tr>
<tr><td><code>ctanh</code></td><td align="right">17579</td><td align="right">8332</td><td align="right">393</td><td align="right">348</td><td align="right">40079</td><td align="right">13525</td><td align="right">13509</td><td align="right">382</td></tr>
<tr><td><code>erf</code></td><td align="right">1314</td><td align="right">255</td><td align="right">85</td><td align="right">79</td><td align="right">8776</td><td align="right">2682</td><td align="right">2681</td><td align="right">115</td></tr>
<tr><td><code>erfc</code></td><td align="right">1450</td><td align="right">283</td><td align="right">143</td><td align="right">89</td><td align="right">17215</td><td align="right">6128</td><td align="right">6125</td><td align="right">170</td></tr>
<tr><td><code>exp</code></td><td align="right">316</td><td align="right">52</td><td align="right">44</td><td align="right">30</td><td align="right">2251</td><td align="right">258</td><td align="right">259</td><td align="right">52</td></tr>
<tr><td><code>exp10</code></td><td align="right">316</td><td align="right">52</td><td align="right">52</td><td align="right">32</td><td align="right">2250</td><td align="right">258</td><td align="right">259</td><td align="right">61</td></tr>
<tr><td><code>exp10m1</code></td><td align="right">404</td><td align="right">91</td><td align="right">122</td><td align="right">53</td><td align="right">2717</td><td align="right">387</td><td align="right">390</td><td align="right">139</td></tr>
<tr><td><code>exp2</code></td><td align="right">229</td><td align="right">45</td><td align="right">45</td><td align="right">32</td><td align="right">1750</td><td align="right">198</td><td align="right">195</td><td align="right">53</td></tr>
<tr><td><code>exp2m1</code></td><td align="right">382</td><td align="right">98</td><td align="right">130</td><td align="right">53</td><td align="right">2725</td><td align="right">389</td><td align="right">392</td><td align="right">138</td></tr>
<tr><td><code>expm1</code></td><td align="right">386</td><td align="right">83</td><td align="right">60</td><td align="right">38</td><td align="right">2491</td><td align="right">363</td><td align="right">364</td><td align="right">69</td></tr>
<tr><td><code>fabs</code></td><td align="right">2</td><td align="right">1</td><td align="right">1</td><td align="right">1</td><td align="right">3</td><td align="right">2</td><td align="right">4</td><td align="right">1</td></tr>
<tr><td><code>fdim</code></td><td align="right">64</td><td align="right">43</td><td align="right">20</td><td align="right">19</td><td align="right">110</td><td align="right">64</td><td align="right">64</td><td align="right">23</td></tr>
<tr><td><code>floor</code></td><td align="right">22</td><td align="right">19</td><td align="right">21</td><td align="right">1</td><td align="right">28</td><td align="right">26</td><td align="right">28</td><td align="right">1</td></tr>
<tr><td><code>fma</code></td><td align="right">326</td><td align="right">138</td><td align="right">4</td><td align="right">4</td><td align="right">674</td><td align="right">261</td><td align="right">264</td><td align="right">4</td></tr>
<tr><td><code>fmax</code></td><td align="right">34</td><td align="right">24</td><td align="right">23</td><td align="right">22</td><td align="right">78</td><td align="right">41</td><td align="right">40</td><td align="right">34</td></tr>
<tr><td><code>fmaximum</code></td><td align="right">86</td><td align="right">89</td><td align="right">18</td><td align="right">17</td><td align="right">135</td><td align="right">119</td><td align="right">116</td><td align="right">20</td></tr>
<tr><td><code>fmaximum_num</code></td><td align="right">100</td><td align="right">100</td><td align="right">30</td><td align="right">29</td><td align="right">157</td><td align="right">133</td><td align="right">131</td><td align="right">41</td></tr>
<tr><td><code>fmin</code></td><td align="right">34</td><td align="right">24</td><td align="right">23</td><td align="right">22</td><td align="right">76</td><td align="right">42</td><td align="right">40</td><td align="right">34</td></tr>
<tr><td><code>fminimum</code></td><td align="right">87</td><td align="right">85</td><td align="right">18</td><td align="right">17</td><td align="right">136</td><td align="right">111</td><td align="right">108</td><td align="right">20</td></tr>
<tr><td><code>fminimum_num</code></td><td align="right">101</td><td align="right">96</td><td align="right">30</td><td align="right">29</td><td align="right">157</td><td align="right">127</td><td align="right">125</td><td align="right">41</td></tr>
<tr><td><code>fmod</code></td><td align="right">140</td><td align="right">87</td><td align="right">94</td><td align="right">94</td><td align="right">268</td><td align="right">113</td><td align="right">116</td><td align="right">118</td></tr>
<tr><td><code>frexp</code></td><td align="right">25</td><td align="right">16</td><td align="right">23</td><td align="right">23</td><td align="right">29</td><td align="right">26</td><td align="right">28</td><td align="right">26</td></tr>
<tr><td><code>hypot</code></td><td align="right">924</td><td align="right">192</td><td align="right">103</td><td align="right">33</td><td align="right">4367</td><td align="right">553</td><td align="right">553</td><td align="right">106</td></tr>
<tr><td><code>ilogb</code></td><td align="right">15</td><td align="right">11</td><td align="right">14</td><td align="right">14</td><td align="right">15</td><td align="right">13</td><td align="right">15</td><td align="right">15</td></tr>
<tr><td><code>j0</code></td><td align="right">21048</td><td align="right">6512</td><td align="right">739</td><td align="right">296</td><td align="right">31716</td><td align="right">7273</td><td align="right">7277</td><td align="right">869</td></tr>
<tr><td><code>j1</code></td><td align="right">20437</td><td align="right">6350</td><td align="right">708</td><td align="right">293</td><td align="right">31248</td><td align="right">7185</td><td align="right">7189</td><td align="right">858</td></tr>
<tr><td><code>jn</code></td><td align="right">82743</td><td align="right">16690</td><td align="right">15690</td><td align="right">6991</td><td align="right">636914</td><td align="right">253688</td><td align="right">253890</td><td align="right">7049</td></tr>
<tr><td><code>ldexp</code></td><td align="right">25</td><td align="right">20</td><td align="right">18</td><td align="right">18</td><td align="right">30</td><td align="right">21</td><td align="right">27</td><td align="right">20</td></tr>
<tr><td><code>lgamma</code></td><td align="right">2276</td><td align="right">454</td><td align="right">425</td><td align="right">95</td><td align="right">49872</td><td align="right">19041</td><td align="right">19039</td><td align="right">409</td></tr>
<tr><td><code>llrint</code></td><td align="right">38</td><td align="right">23</td><td align="right">28</td><td align="right">28</td><td align="right">97</td><td align="right">51</td><td align="right">52</td><td align="right">29</td></tr>
<tr><td><code>llround</code></td><td align="right">36</td><td align="right">25</td><td align="right">26</td><td align="right">26</td><td align="right">35</td><td align="right">24</td><td align="right">24</td><td align="right">24</td></tr>
<tr><td><code>log</code></td><td align="right">674</td><td align="right">143</td><td align="right">69</td><td align="right">39</td><td align="right">2809</td><td align="right">450</td><td align="right">444</td><td align="right">80</td></tr>
<tr><td><code>log10</code></td><td align="right">674</td><td align="right">143</td><td align="right">76</td><td align="right">41</td><td align="right">3234</td><td align="right">471</td><td align="right">465</td><td align="right">88</td></tr>
<tr><td><code>log10p1</code></td><td align="right">767</td><td align="right">169</td><td align="right">182</td><td align="right">65</td><td align="right">3363</td><td align="right">536</td><td align="right">531</td><td align="right">189</td></tr>
<tr><td><code>log1p</code></td><td align="right">764</td><td align="right">167</td><td align="right">80</td><td align="right">58</td><td align="right">2952</td><td align="right">522</td><td align="right">516</td><td align="right">106</td></tr>
<tr><td><code>log2</code></td><td align="right">586</td><td align="right">137</td><td align="right">76</td><td align="right">39</td><td align="right">3263</td><td align="right">481</td><td align="right">475</td><td align="right">87</td></tr>
<tr><td><code>log2p1</code></td><td align="right">679</td><td align="right">163</td><td align="right">182</td><td align="right">65</td><td align="right">3416</td><td align="right">554</td><td align="right">549</td><td align="right">189</td></tr>
<tr><td><code>logb</code></td><td align="right">48</td><td align="right">19</td><td align="right">13</td><td align="right">13</td><td align="right">49</td><td align="right">28</td><td align="right">29</td><td align="right">17</td></tr>
<tr><td><code>lrint</code></td><td align="right">33</td><td align="right">23</td><td align="right">2</td><td align="right">2</td><td align="right">109</td><td align="right">54</td><td align="right">57</td><td align="right">2</td></tr>
<tr><td><code>lround</code></td><td align="right">30</td><td align="right">27</td><td align="right">30</td><td align="right">2</td><td align="right">33</td><td align="right">23</td><td align="right">23</td><td align="right">2</td></tr>
<tr><td><code>modf</code></td><td align="right">58</td><td align="right">26</td><td align="right">19</td><td align="right">19</td><td align="right">86</td><td align="right">39</td><td align="right">43</td><td align="right">21</td></tr>
<tr><td><code>nearbyint</code></td><td align="right">72</td><td align="right">33</td><td align="right">40</td><td align="right">1</td><td align="right">188</td><td align="right">93</td><td align="right">90</td><td align="right">1</td></tr>
<tr><td><code>nextafter</code></td><td align="right">29</td><td align="right">22</td><td align="right">26</td><td align="right">26</td><td align="right">56</td><td align="right">39</td><td align="right">39</td><td align="right">39</td></tr>
<tr><td><code>pow</code></td><td align="right">1527</td><td align="right">243</td><td align="right">168</td><td align="right">78</td><td align="right">8524</td><td align="right">1310</td><td align="right">1307</td><td align="right">155</td></tr>
<tr><td><code>pown</code></td><td align="right">8111</td><td align="right">1319</td><td align="right">262</td><td align="right">149</td><td align="right">8361</td><td align="right">1299</td><td align="right">1298</td><td align="right">316</td></tr>
<tr><td><code>powr</code></td><td align="right">1702</td><td align="right">426</td><td align="right">204</td><td align="right">114</td><td align="right">8800</td><td align="right">1541</td><td align="right">1537</td><td align="right">196</td></tr>
<tr><td><code>remainder</code></td><td align="right">445</td><td align="right">235</td><td align="right">136</td><td align="right">136</td><td align="right">838</td><td align="right">330</td><td align="right">329</td><td align="right">172</td></tr>
<tr><td><code>remquo</code></td><td align="right">424</td><td align="right">307</td><td align="right">168</td><td align="right">168</td><td align="right">796</td><td align="right">424</td><td align="right">425</td><td align="right">240</td></tr>
<tr><td><code>rint</code></td><td align="right">62</td><td align="right">29</td><td align="right">27</td><td align="right">1</td><td align="right">168</td><td align="right">79</td><td align="right">81</td><td align="right">1</td></tr>
<tr><td><code>rootn</code></td><td align="right">10899</td><td align="right">1689</td><td align="right">519</td><td align="right">392</td><td align="right">10788</td><td align="right">1613</td><td align="right">1618</td><td align="right">580</td></tr>
<tr><td><code>round</code></td><td align="right">18</td><td align="right">15</td><td align="right">17</td><td align="right">1</td><td align="right">27</td><td align="right">22</td><td align="right">25</td><td align="right">1</td></tr>
<tr><td><code>roundeven</code></td><td align="right">157</td><td align="right">124</td><td align="right">35</td><td align="right">14</td><td align="right">248</td><td align="right">167</td><td align="right">169</td><td align="right">16</td></tr>
<tr><td><code>rsqrt</code></td><td align="right">357</td><td align="right">185</td><td align="right">196</td><td align="right">5</td><td align="right">1789</td><td align="right">218</td><td align="right">219</td><td align="right">51</td></tr>
<tr><td><code>scalbn</code></td><td align="right">25</td><td align="right">20</td><td align="right">18</td><td align="right">18</td><td align="right">30</td><td align="right">21</td><td align="right">27</td><td align="right">20</td></tr>
<tr><td><code>sin</code></td><td align="right">678</td><td align="right">125</td><td align="right">68</td><td align="right">45</td><td align="right">3444</td><td align="right">618</td><td align="right">613</td><td align="right">78</td></tr>
<tr><td><code>sincos</code></td><td align="right">1019</td><td align="right">233</td><td align="right">95</td><td align="right">71</td><td align="right">5060</td><td align="right">858</td><td align="right">857</td><td align="right">106</td></tr>
<tr><td><code>sinh</code></td><td align="right">677</td><td align="right">95</td><td align="right">74</td><td align="right">47</td><td align="right">3545</td><td align="right">413</td><td align="right">416</td><td align="right">84</td></tr>
<tr><td><code>sinpi</code></td><td align="right">620</td><td align="right">125</td><td align="right">104</td><td align="right">56</td><td align="right">2116</td><td align="right">289</td><td align="right">288</td><td align="right">113</td></tr>
<tr><td><code>sqrt</code></td><td align="right">310</td><td align="right">95</td><td align="right">1</td><td align="right">1</td><td align="right">677</td><td align="right">114</td><td align="right">117</td><td align="right">1</td></tr>
<tr><td><code>tan</code></td><td align="right">1314</td><td align="right">196</td><td align="right">86</td><td align="right">58</td><td align="right">6526</td><td align="right">914</td><td align="right">910</td><td align="right">104</td></tr>
<tr><td><code>tanh</code></td><td align="right">662</td><td align="right">102</td><td align="right">85</td><td align="right">46</td><td align="right">3831</td><td align="right">454</td><td align="right">453</td><td align="right">98</td></tr>
<tr><td><code>tanpi</code></td><td align="right">1292</td><td align="right">206</td><td align="right">142</td><td align="right">62</td><td align="right">5199</td><td align="right">577</td><td align="right">575</td><td align="right">168</td></tr>
<tr><td><code>tgamma</code></td><td align="right">1707</td><td align="right">382</td><td align="right">500</td><td align="right">95</td><td align="right">49083</td><td align="right">17717</td><td align="right">17716</td><td align="right">428</td></tr>
<tr><td><code>trunc</code></td><td align="right">15</td><td align="right">13</td><td align="right">15</td><td align="right">1</td><td align="right">36</td><td align="right">23</td><td align="right">27</td><td align="right">1</td></tr>
<tr><td><code>y0</code></td><td align="right">25249</td><td align="right">6887</td><td align="right">860</td><td align="right">335</td><td align="right">37530</td><td align="right">8289</td><td align="right">8299</td><td align="right">1009</td></tr>
<tr><td><code>y1</code></td><td align="right">25647</td><td align="right">7074</td><td align="right">845</td><td align="right">347</td><td align="right">38836</td><td align="right">8472</td><td align="right">8483</td><td align="right">1041</td></tr>
<tr><td><code>yn</code></td><td align="right">78031</td><td align="right">16190</td><td align="right">15513</td><td align="right">7083</td><td align="right">553114</td><td align="right">214252</td><td align="right">214560</td><td align="right">6482</td></tr>
</tbody>
</table>

### Built for speed (-O2)

Size in bytes:

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="4">float</th><th colspan="4">double</th></tr>
<tr><th>M0</th><th>M3</th><th>M4F</th><th>M7</th><th>M0</th><th>M3</th><th>M4F</th><th>M7</th></tr>
</thead>
<tbody>
<tr><td><code>acos</code></td><td align="right">1384</td><td align="right">956</td><td align="right">436</td><td align="right">328</td><td align="right">6160</td><td align="right">3416</td><td align="right">3640</td><td align="right">532</td></tr>
<tr><td><code>acosh</code></td><td align="right">2656</td><td align="right">2032</td><td align="right">2300</td><td align="right">1556</td><td align="right">8676</td><td align="right">5504</td><td align="right">5544</td><td align="right">6284</td></tr>
<tr><td><code>acospi</code></td><td align="right">1844</td><td align="right">1188</td><td align="right">1372</td><td align="right">364</td><td align="right">6872</td><td align="right">3968</td><td align="right">4216</td><td align="right">1372</td></tr>
<tr><td><code>asin</code></td><td align="right">1124</td><td align="right">708</td><td align="right">388</td><td align="right">348</td><td align="right">5948</td><td align="right">3092</td><td align="right">3240</td><td align="right">500</td></tr>
<tr><td><code>asinh</code></td><td align="right">2380</td><td align="right">1772</td><td align="right">2324</td><td align="right">1464</td><td align="right">7720</td><td align="right">4900</td><td align="right">4912</td><td align="right">6144</td></tr>
<tr><td><code>asinpi</code></td><td align="right">2132</td><td align="right">1384</td><td align="right">1420</td><td align="right">428</td><td align="right">6776</td><td align="right">3944</td><td align="right">4272</td><td align="right">1564</td></tr>
<tr><td><code>atan</code></td><td align="right">1316</td><td align="right">840</td><td align="right">572</td><td align="right">440</td><td align="right">4940</td><td align="right">2752</td><td align="right">2864</td><td align="right">712</td></tr>
<tr><td><code>atan2</code></td><td align="right">1464</td><td align="right">1080</td><td align="right">2436</td><td align="right">676</td><td align="right">5292</td><td align="right">3052</td><td align="right">3112</td><td align="right">2928</td></tr>
<tr><td><code>atan2pi</code></td><td align="right">1816</td><td align="right">1280</td><td align="right">3664</td><td align="right">648</td><td align="right">5992</td><td align="right">3760</td><td align="right">3864</td><td align="right">4232</td></tr>
<tr><td><code>atanh</code></td><td align="right">2312</td><td align="right">1492</td><td align="right">1616</td><td align="right">1548</td><td align="right">7188</td><td align="right">4416</td><td align="right">4496</td><td align="right">4736</td></tr>
<tr><td><code>atanpi</code></td><td align="right">2216</td><td align="right">1516</td><td align="right">1252</td><td align="right">480</td><td align="right">6140</td><td align="right">3988</td><td align="right">4000</td><td align="right">1444</td></tr>
<tr><td><code>cabs</code></td><td align="right">1328</td><td align="right">876</td><td align="right">2100</td><td align="right">744</td><td align="right">3624</td><td align="right">2232</td><td align="right">2256</td><td align="right">2384</td></tr>
<tr><td><code>cacos</code></td><td align="right">16012</td><td align="right">11256</td><td align="right">10232</td><td align="right">7404</td><td align="right">38592</td><td align="right">23708</td><td align="right">24492</td><td align="right">13664</td></tr>
<tr><td><code>cacosh</code></td><td align="right">16084</td><td align="right">11404</td><td align="right">10572</td><td align="right">7740</td><td align="right">38772</td><td align="right">23892</td><td align="right">24620</td><td align="right">14024</td></tr>
<tr><td><code>carg</code></td><td align="right">1480</td><td align="right">1092</td><td align="right">2452</td><td align="right">692</td><td align="right">5312</td><td align="right">3076</td><td align="right">3144</td><td align="right">2944</td></tr>
<tr><td><code>casin</code></td><td align="right">15460</td><td align="right">10780</td><td align="right">10092</td><td align="right">7332</td><td align="right">38028</td><td align="right">23008</td><td align="right">23668</td><td align="right">13512</td></tr>
<tr><td><code>casinh</code></td><td align="right">15460</td><td align="right">10780</td><td align="right">10092</td><td align="right">7332</td><td align="right">38024</td><td align="right">23008</td><td align="right">23668</td><td align="right">13512</td></tr>
<tr><td><code>catan</code></td><td align="right">11852</td><td align="right">8052</td><td align="right">6940</td><td align="right">4956</td><td align="right">32104</td><td align="right">18320</td><td align="right">18852</td><td align="right">11680</td></tr>
<tr><td><code>catanh</code></td><td align="right">11852</td><td align="right">8048</td><td align="right">6940</td><td align="right">4956</td><td align="right">32100</td><td align="right">18304</td><td align="right">18868</td><td align="right">11680</td></tr>
<tr><td><code>cbrt</code></td><td align="right">1312</td><td align="right">604</td><td align="right">540</td><td align="right">540</td><td align="right">2444</td><td align="right">1104</td><td align="right">1124</td><td align="right">840</td></tr>
<tr><td><code>ccos</code></td><td align="right">12284</td><td align="right">6604</td><td align="right">6928</td><td align="right">4476</td><td align="right">21668</td><td align="right">12596</td><td align="right">12732</td><td align="right">8564</td></tr>
<tr><td><code>ccosh</code></td><td align="right">12272</td><td align="right">6592</td><td align="right">6916</td><td align="right">4468</td><td align="right">21660</td><td align="right">12596</td><td align="right">12708</td><td align="right">8548</td></tr>
<tr><td><code>ceil</code></td><td align="right">96</td><td align="right">92</td><td align="right">104</td><td align="right">8</td><td align="right">244</td><td align="right">200</td><td align="right">200</td><td align="right">8</td></tr>
<tr><td><code>cexp</code></td><td align="right">14044</td><td align="right">8076</td><td align="right">7876</td><td align="right">5892</td><td align="right">26988</td><td align="right">14712</td><td align="right">15216</td><td align="right">9948</td></tr>
<tr><td><code>clog</code></td><td align="right">9924</td><td align="right">6328</td><td align="right">5496</td><td align="right">4124</td><td align="right">23320</td><td align="right">13256</td><td align="right">13516</td><td align="right">8520</td></tr>
<tr><td><code>clog10</code></td><td align="right">9820</td><td align="right">6308</td><td align="right">5892</td><td align="right">4244</td><td align="right">23740</td><td align="right">13692</td><td align="right">13900</td><td align="right">10048</td></tr>
<tr><td><code>compoundn</code></td><td align="right">16272</td><td align="right">10636</td><td align="right">3376</td><td align="right">2620</td><td align="right">14452</td><td align="right">8916</td><td align="right">8944</td><td align="right">6800</td></tr>
<tr><td><code>copysign</code></td><td align="right">12</td><td align="right">8</td><td align="right">20</td><td align="right">20</td><td align="right">16</td><td align="right">12</td><td align="right">32</td><td align="right">32</td></tr>
<tr><td><code>cos</code></td><td align="right">1392</td><td align="right">1024</td><td align="right">3444</td><td align="right">3004</td><td align="right">4692</td><td align="right">2652</td><td align="right">2716</td><td align="right">4596</td></tr>
<tr><td><code>cosh</code></td><td align="right">1112</td><td align="right">560</td><td align="right">1124</td><td align="right">744</td><td align="right">3268</td><td align="right">1960</td><td align="right">1984</td><td align="right">1584</td></tr>
<tr><td><code>cospi</code></td><td align="right">1020</td><td align="right">800</td><td align="right">780</td><td align="right">416</td><td align="right">3364</td><td align="right">1896</td><td align="right">1960</td><td align="right">1088</td></tr>
<tr><td><code>cpow</code></td><td align="right">43604</td><td align="right">27644</td><td align="right">24264</td><td align="right">20812</td><td align="right">63640</td><td align="right">44500</td><td align="right">45760</td><td align="right">36292</td></tr>
<tr><td><code>csin</code></td><td align="right">12280</td><td align="right">6600</td><td align="right">6944</td><td align="right">4492</td><td align="right">21660</td><td align="right">12596</td><td align="right">12764</td><td align="right">8580</td></tr>
<tr><td><code>csinh</code></td><td align="right">11720</td><td align="right">6068</td><td align="right">6320</td><td align="right">4212</td><td align="right">21660</td><td align="right">12596</td><td align="right">11668</td><td align="right">8548</td></tr>
<tr><td><code>csqrt</code></td><td align="right">9684</td><td align="right">4852</td><td align="right">1588</td><td align="right">376</td><td align="right">13916</td><td align="right">6664</td><td align="right">6916</td><td align="right">1768</td></tr>
<tr><td><code>ctan</code></td><td align="right">12068</td><td align="right">7704</td><td align="right">7764</td><td align="right">5984</td><td align="right">32504</td><td align="right">17948</td><td align="right">18248</td><td align="right">9748</td></tr>
<tr><td><code>ctanh</code></td><td align="right">12072</td><td align="right">7708</td><td align="right">7764</td><td align="right">5984</td><td align="right">32504</td><td align="right">17948</td><td align="right">18200</td><td align="right">9780</td></tr>
<tr><td><code>erf</code></td><td align="right">2092</td><td align="right">1700</td><td align="right">2308</td><td align="right">2092</td><td align="right">15336</td><td align="right">8436</td><td align="right">8572</td><td align="right">5460</td></tr>
<tr><td><code>erfc</code></td><td align="right">2396</td><td align="right">1872</td><td align="right">3336</td><td align="right">2732</td><td align="right">21600</td><td align="right">13692</td><td align="right">14204</td><td align="right">6676</td></tr>
<tr><td><code>exp</code></td><td align="right">820</td><td align="right">596</td><td align="right">1032</td><td align="right">812</td><td align="right">2404</td><td align="right">1652</td><td align="right">1704</td><td align="right">1512</td></tr>
<tr><td><code>exp10</code></td><td align="right">820</td><td align="right">596</td><td align="right">1112</td><td align="right">844</td><td align="right">2404</td><td align="right">1648</td><td align="right">1704</td><td align="right">1600</td></tr>
<tr><td><code>exp10m1</code></td><td align="right">1696</td><td align="right">1280</td><td align="right">2044</td><td align="right">872</td><td align="right">6784</td><td align="right">4340</td><td align="right">4328</td><td align="right">2608</td></tr>
<tr><td><code>exp2</code></td><td align="right">592</td><td align="right">468</td><td align="right">1028</td><td align="right">844</td><td align="right">2004</td><td align="right">1368</td><td align="right">1432</td><td align="right">1520</td></tr>
<tr><td><code>exp2m1</code></td><td align="right">1628</td><td align="right">1196</td><td align="right">2040</td><td align="right">872</td><td align="right">6756</td><td align="right">4312</td><td align="right">4296</td><td align="right">2600</td></tr>
<tr><td><code>expm1</code></td><td align="right">1124</td><td align="right">788</td><td align="right">1524</td><td align="right">788</td><td align="right">6784</td><td align="right">4324</td><td align="right">4320</td><td align="right">2056</td></tr>
<tr><td><code>fabs</code></td><td align="right">8</td><td align="right">8</td><td align="right">8</td><td align="right">8</td><td align="right">8</td><td align="right">8</td><td align="right">20</td><td align="right">8</td></tr>
<tr><td><code>fdim</code></td><td align="right">1296</td><td align="right">604</td><td align="right">84</td><td align="right">84</td><td align="right">2300</td><td align="right">1024</td><td align="right">1060</td><td align="right">116</td></tr>
<tr><td><code>floor</code></td><td align="right">96</td><td align="right">92</td><td align="right">104</td><td align="right">8</td><td align="right">244</td><td align="right">208</td><td align="right">212</td><td align="right">8</td></tr>
<tr><td><code>fma</code></td><td align="right">1476</td><td align="right">1052</td><td align="right">12</td><td align="right">12</td><td align="right">4176</td><td align="right">3300</td><td align="right">3360</td><td align="right">12</td></tr>
<tr><td><code>fmax</code></td><td align="right">108</td><td align="right">88</td><td align="right">88</td><td align="right">88</td><td align="right">236</td><td align="right">176</td><td align="right">192</td><td align="right">152</td></tr>
<tr><td><code>fmaximum</code></td><td align="right">1780</td><td align="right">876</td><td align="right">100</td><td align="right">96</td><td align="right">2972</td><td align="right">1280</td><td align="right">1292</td><td align="right">116</td></tr>
<tr><td><code>fmaximum_num</code></td><td align="right">1832</td><td align="right">896</td><td align="right">140</td><td align="right">136</td><td align="right">3060</td><td align="right">1356</td><td align="right">1356</td><td align="right">184</td></tr>
<tr><td><code>fmin</code></td><td align="right">108</td><td align="right">88</td><td align="right">88</td><td align="right">88</td><td align="right">244</td><td align="right">176</td><td align="right">192</td><td align="right">152</td></tr>
<tr><td><code>fminimum</code></td><td align="right">1780</td><td align="right">876</td><td align="right">100</td><td align="right">96</td><td align="right">2976</td><td align="right">1284</td><td align="right">1292</td><td align="right">116</td></tr>
<tr><td><code>fminimum_num</code></td><td align="right">1836</td><td align="right">896</td><td align="right">140</td><td align="right">136</td><td align="right">3064</td><td align="right">1356</td><td align="right">1356</td><td align="right">184</td></tr>
<tr><td><code>fmod</code></td><td align="right">420</td><td align="right">380</td><td align="right">460</td><td align="right">460</td><td align="right">1236</td><td align="right">968</td><td align="right">1024</td><td align="right">996</td></tr>
<tr><td><code>frexp</code></td><td align="right">156</td><td align="right">88</td><td align="right">88</td><td align="right">88</td><td align="right">296</td><td align="right">176</td><td align="right">220</td><td align="right">120</td></tr>
<tr><td><code>hypot</code></td><td align="right">1320</td><td align="right">872</td><td align="right">2096</td><td align="right">736</td><td align="right">3616</td><td align="right">2228</td><td align="right">2248</td><td align="right">2384</td></tr>
<tr><td><code>ilogb</code></td><td align="right">96</td><td align="right">96</td><td align="right">140</td><td align="right">140</td><td align="right">152</td><td align="right">156</td><td align="right">184</td><td align="right">220</td></tr>
<tr><td><code>j0</code></td><td align="right">19308</td><td align="right">14780</td><td align="right">6792</td><td align="right">5780</td><td align="right">22844</td><td align="right">15836</td><td align="right">16012</td><td align="right">9596</td></tr>
<tr><td><code>j1</code></td><td align="right">19180</td><td align="right">14940</td><td align="right">6688</td><td align="right">5652</td><td align="right">22780</td><td align="right">15684</td><td align="right">15860</td><td align="right">9340</td></tr>
<tr><td><code>jn</code></td><td align="right">51016</td><td align="right">25968</td><td align="right">29236</td><td align="right">27996</td><td align="right">56736</td><td align="right">42016</td><td align="right">42912</td><td align="right">27828</td></tr>
<tr><td><code>ldexp</code></td><td align="right">296</td><td align="right">212</td><td align="right">216</td><td align="right">216</td><td align="right">604</td><td align="right">448</td><td align="right">504</td><td align="right">280</td></tr>
<tr><td><code>lgamma</code></td><td align="right">11080</td><td align="right">9152</td><td align="right">5392</td><td align="right">3567</td><td align="right">27032</td><td align="right">19824</td><td align="right">20284</td><td align="right">11888</td></tr>
<tr><td><code>llrint</code></td><td align="right">192</td><td align="right">152</td><td align="right">216</td><td align="right">216</td><td align="right">356</td><td align="right">264</td><td align="right">260</td><td align="right">384</td></tr>
<tr><td><code>llround</code></td><td align="right">204</td><td align="right">180</td><td align="right">248</td><td align="right">248</td><td align="right">324</td><td align="right">256</td><td align="right">236</td><td align="right">288</td></tr>
<tr><td><code>log</code></td><td align="right">1496</td><td align="right">1164</td><td align="right">952</td><td align="right">1480</td><td align="right">4276</td><td align="right">2908</td><td align="right">2896</td><td align="right">2908</td></tr>
<tr><td><code>log10</code></td><td align="right">1588</td><td align="right">1212</td><td align="right">996</td><td align="right">1528</td><td align="right">4288</td><td align="right">2936</td><td align="right">2904</td><td align="right">2972</td></tr>
<tr><td><code>log10p1</code></td><td align="right">2576</td><td align="right">2016</td><td align="right">1424</td><td align="right">1464</td><td align="right">7932</td><td align="right">5296</td><td align="right">5288</td><td align="right">4468</td></tr>
<tr><td><code>log1p</code></td><td align="right">2036</td><td align="right">1540</td><td align="right">1132</td><td align="right">1452</td><td align="right">7904</td><td align="right">5292</td><td align="right">5288</td><td align="right">3076</td></tr>
<tr><td><code>log2</code></td><td align="right">1584</td><td align="right">1208</td><td align="right">992</td><td align="right">1504</td><td align="right">4288</td><td align="right">2936</td><td align="right">2904</td><td align="right">2964</td></tr>
<tr><td><code>log2p1</code></td><td align="right">2464</td><td align="right">1920</td><td align="right">1424</td><td align="right">1464</td><td align="right">7932</td><td align="right">5296</td><td align="right">5288</td><td align="right">4468</td></tr>
<tr><td><code>logb</code></td><td align="right">232</td><td align="right">144</td><td align="right">120</td><td align="right">116</td><td align="right">328</td><td align="right">276</td><td align="right">304</td><td align="right">208</td></tr>
<tr><td><code>lrint</code></td><td align="right">120</td><td align="right">124</td><td align="right">12</td><td align="right">12</td><td align="right">316</td><td align="right">212</td><td align="right">208</td><td align="right">12</td></tr>
<tr><td><code>lround</code></td><td align="right">136</td><td align="right">136</td><td align="right">192</td><td align="right">12</td><td align="right">180</td><td align="right">136</td><td align="right">136</td><td align="right">12</td></tr>
<tr><td><code>modf</code></td><td align="right">196</td><td align="right">116</td><td align="right">100</td><td align="right">100</td><td align="right">472</td><td align="right">352</td><td align="right">364</td><td align="right">208</td></tr>
<tr><td><code>nearbyint</code></td><td align="right">216</td><td align="right">140</td><td align="right">224</td><td align="right">8</td><td align="right">572</td><td align="right">368</td><td align="right">396</td><td align="right">8</td></tr>
<tr><td><code>nextafter</code></td><td align="right">96</td><td align="right">80</td><td align="right">152</td><td align="right">152</td><td align="right">448</td><td align="right">372</td><td align="right">360</td><td align="right">368</td></tr>
<tr><td><code>pow</code></td><td align="right">2948</td><td align="right">2156</td><td align="right">2404</td><td align="right">1392</td><td align="right">8344</td><td align="right">5896</td><td align="right">5976</td><td align="right">7960</td></tr>
<tr><td><code>pown</code></td><td align="right">9468</td><td align="right">7104</td><td align="right">3368</td><td align="right">2604</td><td align="right">7648</td><td align="right">5384</td><td align="right">5448</td><td align="right">6760</td></tr>
<tr><td><code>powr</code></td><td align="right">4916</td><td align="right">3256</td><td align="right">2696</td><td align="right">1688</td><td align="right">11576</td><td align="right">7432</td><td align="right">7552</td><td align="right">8288</td></tr>
<tr><td><code>remainder</code></td><td align="right">3656</td><td align="right">1512</td><td align="right">708</td><td align="right">708</td><td align="right">7244</td><td align="right">2840</td><td align="right">2912</td><td align="right">1324</td></tr>
<tr><td><code>remquo</code></td><td align="right">4144</td><td align="right">1760</td><td align="right">668</td><td align="right">668</td><td align="right">7752</td><td align="right">3056</td><td align="right">3116</td><td align="right">1244</td></tr>
<tr><td><code>rint</code></td><td align="right">188</td><td align="right">120</td><td align="right">168</td><td align="right">8</td><td align="right">492</td><td align="right">308</td><td align="right">320</td><td align="right">8</td></tr>
<tr><td><code>rootn</code></td><td align="right">11636</td><td align="right">8744</td><td align="right">4068</td><td align="right">3444</td><td align="right">9816</td><td align="right">7024</td><td align="right">7068</td><td align="right">7504</td></tr>
<tr><td><code>round</code></td><td align="right">80</td><td align="right">80</td><td align="right">72</td><td align="right">8</td><td align="right">212</td><td align="right">172</td><td align="right">180</td><td align="right">8</td></tr>
<tr><td><code>roundeven</code></td><td align="right">1964</td><td align="right">984</td><td align="right">228</td><td align="right">144</td><td align="right">3296</td><td align="right">1532</td><td align="right">1576</td><td align="right">228</td></tr>
<tr><td><code>rsqrt</code></td><td align="right">1168</td><td align="right">748</td><td align="right">664</td><td align="right">24</td><td align="right">1804</td><td align="right">1028</td><td align="right">1064</td><td align="right">1508</td></tr>
<tr><td><code>scalbn</code></td><td align="right">296</td><td align="right">212</td><td align="right">216</td><td align="right">216</td><td align="right">604</td><td align="right">448</td><td align="right">504</td><td align="right">280</td></tr>
<tr><td><code>sin</code></td><td align="right">1436</td><td align="right">1048</td><td align="right">3420</td><td align="right">3032</td><td align="right">4672</td><td align="right">2592</td><td align="right">2676</td><td align="right">4492</td></tr>
<tr><td><code>sincos</code></td><td align="right">1512</td><td align="right">1108</td><td align="right">3424</td><td align="right">3128</td><td align="right">4712</td><td align="right">2720</td><td align="right">2764</td><td align="right">4500</td></tr>
<tr><td><code>sinh</code></td><td align="right">1356</td><td align="right">744</td><td align="right">1232</td><td align="right">812</td><td align="right">4356</td><td align="right">2460</td><td align="right">2496</td><td align="right">1728</td></tr>
<tr><td><code>sinpi</code></td><td align="right">1868</td><td align="right">1396</td><td align="right">920</td><td align="right">436</td><td align="right">3800</td><td align="right">2380</td><td align="right">2496</td><td align="right">1432</td></tr>
<tr><td><code>sqrt</code></td><td align="right">204</td><td align="right">460</td><td align="right">8</td><td align="right">8</td><td align="right">840</td><td align="right">544</td><td align="right">608</td><td align="right">8</td></tr>
<tr><td><code>tan</code></td><td align="right">2124</td><td align="right">1316</td><td align="right">3584</td><td align="right">3040</td><td align="right">6520</td><td align="right">3420</td><td align="right">3476</td><td align="right">4828</td></tr>
<tr><td><code>tanh</code></td><td align="right">1384</td><td align="right">736</td><td align="right">1192</td><td align="right">532</td><td align="right">5240</td><td align="right">3020</td><td align="right">3068</td><td align="right">1612</td></tr>
<tr><td><code>tanpi</code></td><td align="right">2776</td><td align="right">1740</td><td align="right">1360</td><td align="right">480</td><td align="right">5632</td><td align="right">3164</td><td align="right">3272</td><td align="right">1936</td></tr>
<tr><td><code>tgamma</code></td><td align="right">7028</td><td align="right">5208</td><td align="right">5020</td><td align="right">3108</td><td align="right">22756</td><td align="right">15516</td><td align="right">15996</td><td align="right">9436</td></tr>
<tr><td><code>trunc</code></td><td align="right">64</td><td align="right">64</td><td align="right">60</td><td align="right">8</td><td align="right">148</td><td align="right">108</td><td align="right">128</td><td align="right">8</td></tr>
<tr><td><code>y0</code></td><td align="right">27092</td><td align="right">19952</td><td align="right">8984</td><td align="right">9872</td><td align="right">30484</td><td align="right">21000</td><td align="right">21304</td><td align="right">14944</td></tr>
<tr><td><code>y1</code></td><td align="right">27548</td><td align="right">19776</td><td align="right">8880</td><td align="right">9832</td><td align="right">30236</td><td align="right">20752</td><td align="right">21056</td><td align="right">14688</td></tr>
<tr><td><code>yn</code></td><td align="right">62424</td><td align="right">28388</td><td align="right">34204</td><td align="right">32616</td><td align="right">62924</td><td align="right">46372</td><td align="right">47352</td><td align="right">32288</td></tr>
</tbody>
</table>

Instructions per call:

<table>
<thead>
<tr><th rowspan="2">function</th><th colspan="4">float</th><th colspan="4">double</th></tr>
<tr><th>M0</th><th>M3</th><th>M4F</th><th>M7</th><th>M0</th><th>M3</th><th>M4F</th><th>M7</th></tr>
</thead>
<tbody>
<tr><td><code>acos</code></td><td align="right">713</td><td align="right">97</td><td align="right">37</td><td align="right">29</td><td align="right">3684</td><td align="right">398</td><td align="right">426</td><td align="right">46</td></tr>
<tr><td><code>acosh</code></td><td align="right">1442</td><td align="right">238</td><td align="right">126</td><td align="right">53</td><td align="right">4580</td><td align="right">702</td><td align="right">712</td><td align="right">149</td></tr>
<tr><td><code>acospi</code></td><td align="right">901</td><td align="right">121</td><td align="right">73</td><td align="right">36</td><td align="right">3998</td><td align="right">449</td><td align="right">478</td><td align="right">83</td></tr>
<tr><td><code>asin</code></td><td align="right">711</td><td align="right">88</td><td align="right">38</td><td align="right">30</td><td align="right">3589</td><td align="right">377</td><td align="right">393</td><td align="right">45</td></tr>
<tr><td><code>asinh</code></td><td align="right">1445</td><td align="right">231</td><td align="right">132</td><td align="right">60</td><td align="right">4573</td><td align="right">679</td><td align="right">692</td><td align="right">155</td></tr>
<tr><td><code>asinpi</code></td><td align="right">868</td><td align="right">110</td><td align="right">64</td><td align="right">38</td><td align="right">3887</td><td align="right">439</td><td align="right">450</td><td align="right">73</td></tr>
<tr><td><code>atan</code></td><td align="right">924</td><td align="right">165</td><td align="right">43</td><td align="right">44</td><td align="right">3768</td><td align="right">416</td><td align="right">439</td><td align="right">60</td></tr>
<tr><td><code>atan2</code></td><td align="right">943</td><td align="right">185</td><td align="right">94</td><td align="right">71</td><td align="right">4080</td><td align="right">480</td><td align="right">495</td><td align="right">113</td></tr>
<tr><td><code>atan2pi</code></td><td align="right">1108</td><td align="right">208</td><td align="right">123</td><td align="right">77</td><td align="right">4372</td><td align="right">524</td><td align="right">540</td><td align="right">135</td></tr>
<tr><td><code>atanh</code></td><td align="right">939</td><td align="right">142</td><td align="right">158</td><td align="right">61</td><td align="right">3964</td><td align="right">611</td><td align="right">619</td><td align="right">180</td></tr>
<tr><td><code>atanpi</code></td><td align="right">1067</td><td align="right">184</td><td align="right">76</td><td align="right">52</td><td align="right">4090</td><td align="right">464</td><td align="right">478</td><td align="right">84</td></tr>
<tr><td><code>cabs</code></td><td align="right">985</td><td align="right">206</td><td align="right">108</td><td align="right">35</td><td align="right">3622</td><td align="right">533</td><td align="right">534</td><td align="right">114</td></tr>
<tr><td><code>cacos</code></td><td align="right">36162</td><td align="right">17835</td><td align="right">575</td><td align="right">540</td><td align="right">71342</td><td align="right">28795</td><td align="right">28824</td><td align="right">619</td></tr>
<tr><td><code>cacosh</code></td><td align="right">36261</td><td align="right">17889</td><td align="right">602</td><td align="right">566</td><td align="right">71350</td><td align="right">28829</td><td align="right">28831</td><td align="right">665</td></tr>
<tr><td><code>carg</code></td><td align="right">995</td><td align="right">209</td><td align="right">99</td><td align="right">77</td><td align="right">4199</td><td align="right">520</td><td align="right">534</td><td align="right">116</td></tr>
<tr><td><code>casin</code></td><td align="right">36583</td><td align="right">18042</td><td align="right">586</td><td align="right">557</td><td align="right">71740</td><td align="right">28917</td><td align="right">29015</td><td align="right">623</td></tr>
<tr><td><code>casinh</code></td><td align="right">36228</td><td align="right">17836</td><td align="right">578</td><td align="right">550</td><td align="right">71369</td><td align="right">28739</td><td align="right">28837</td><td align="right">619</td></tr>
<tr><td><code>catan</code></td><td align="right">14645</td><td align="right">6940</td><td align="right">389</td><td align="right">340</td><td align="right">31120</td><td align="right">11476</td><td align="right">11480</td><td align="right">427</td></tr>
<tr><td><code>catanh</code></td><td align="right">14627</td><td align="right">6914</td><td align="right">388</td><td align="right">338</td><td align="right">31087</td><td align="right">11492</td><td align="right">11496</td><td align="right">427</td></tr>
<tr><td><code>cbrt</code></td><td align="right">1019</td><td align="right">164</td><td align="right">51</td><td align="right">45</td><td align="right">1754</td><td align="right">243</td><td align="right">248</td><td align="right">57</td></tr>
<tr><td><code>ccos</code></td><td align="right">4521</td><td align="right">1460</td><td align="right">338</td><td align="right">259</td><td align="right">17180</td><td align="right">4421</td><td align="right">4403</td><td align="right">358</td></tr>
<tr><td><code>ccosh</code></td><td align="right">4523</td><td align="right">1460</td><td align="right">334</td><td align="right">257</td><td align="right">17166</td><td align="right">4415</td><td align="right">4393</td><td align="right">352</td></tr>
<tr><td><code>ceil</code></td><td align="right">21</td><td align="right">19</td><td align="right">20</td><td align="right">1</td><td align="right">40</td><td align="right">24</td><td align="right">27</td><td align="right">1</td></tr>
<tr><td><code>cexp</code></td><td align="right">5015</td><td align="right">1732</td><td align="right">387</td><td align="right">239</td><td align="right">17974</td><td align="right">5021</td><td align="right">5023</td><td align="right">407</td></tr>
<tr><td><code>clog</code></td><td align="right">5963</td><td align="right">2620</td><td align="right">272</td><td align="right">220</td><td align="right">14923</td><td align="right">4500</td><td align="right">4525</td><td align="right">304</td></tr>
<tr><td><code>clog10</code></td><td align="right">7428</td><td align="right">3317</td><td align="right">305</td><td align="right">244</td><td align="right">17910</td><td align="right">5408</td><td align="right">5409</td><td align="right">323</td></tr>
<tr><td><code>compoundn</code></td><td align="right">7782</td><td align="right">1347</td><td align="right">273</td><td align="right">157</td><td align="right">7872</td><td align="right">1293</td><td align="right">1303</td><td align="right">301</td></tr>
<tr><td><code>copysign</code></td><td align="right">6</td><td align="right">3</td><td align="right">5</td><td align="right">5</td><td align="right">9</td><td align="right">4</td><td align="right">10</td><td align="right">10</td></tr>
<tr><td><code>cos</code></td><td align="right">653</td><td align="right">131</td><td align="right">69</td><td align="right">42</td><td align="right">3199</td><td align="right">472</td><td align="right">475</td><td align="right">79</td></tr>
<tr><td><code>cosh</code></td><td align="right">691</td><td align="right">96</td><td align="right">77</td><td align="right">38</td><td align="right">3365</td><td align="right">403</td><td align="right">413</td><td align="right">81</td></tr>
<tr><td><code>cospi</code></td><td align="right">624</td><td align="right">142</td><td align="right">80</td><td align="right">47</td><td align="right">1962</td><td align="right">293</td><td align="right">301</td><td align="right">92</td></tr>
<tr><td><code>cpow</code></td><td align="right">29634</td><td align="right">13198</td><td align="right">1491</td><td align="right">844</td><td align="right">237776</td><td align="right">95661</td><td align="right">95647</td><td align="right">2028</td></tr>
<tr><td><code>csin</code></td><td align="right">4515</td><td align="right">1451</td><td align="right">343</td><td align="right">263</td><td align="right">17125</td><td align="right">4404</td><td align="right">4398</td><td align="right">363</td></tr>
<tr><td><code>csinh</code></td><td align="right">4501</td><td align="right">1441</td><td align="right">325</td><td align="right">244</td><td align="right">17181</td><td align="right">4418</td><td align="right">4393</td><td align="right">360</td></tr>
<tr><td><code>csqrt</code></td><td align="right">3438</td><td align="right">1272</td><td align="right">302</td><td align="right">51</td><td align="right">22985</td><td align="right">9696</td><td align="right">9708</td><td align="right">336</td></tr>
<tr><td><code>ctan</code></td><td align="right">17683</td><td align="right">8373</td><td align="right">371</td><td align="right">313</td><td align="right">39096</td><td align="right">13371</td><td align="right">13352</td><td align="right">396</td></tr>
<tr><td><code>ctanh</code></td><td align="right">17688</td><td align="right">8373</td><td align="right">373</td><td align="right">314</td><td align="right">39016</td><td align="right">13344</td><td align="right">13313</td><td align="right">397</td></tr>
<tr><td><code>erf</code></td><td align="right">1324</td><td align="right">255</td><td align="right">82</td><td align="right">75</td><td align="right">7529</td><td align="right">2338</td><td align="right">2345</td><td align="right">113</td></tr>
<tr><td><code>erfc</code></td><td align="right">1409</td><td align="right">262</td><td align="right">132</td><td align="right">86</td><td align="right">16150</td><td align="right">5852</td><td align="right">5856</td><td align="right">158</td></tr>
<tr><td><code>exp</code></td><td align="right">324</td><td align="right">52</td><td align="right">49</td><td align="right">30</td><td align="right">2149</td><td align="right">265</td><td align="right">273</td><td align="right">53</td></tr>
<tr><td><code>exp10</code></td><td align="right">324</td><td align="right">52</td><td align="right">58</td><td align="right">32</td><td align="right">2148</td><td align="right">263</td><td align="right">273</td><td align="right">59</td></tr>
<tr><td><code>exp10m1</code></td><td align="right">409</td><td align="right">82</td><td align="right">119</td><td align="right">52</td><td align="right">2577</td><td align="right">382</td><td align="right">386</td><td align="right">132</td></tr>
<tr><td><code>exp2</code></td><td align="right">227</td><td align="right">44</td><td align="right">49</td><td align="right">32</td><td align="right">1677</td><td align="right">194</td><td align="right">202</td><td align="right">53</td></tr>
<tr><td><code>exp2m1</code></td><td align="right">377</td><td align="right">90</td><td align="right">128</td><td align="right">52</td><td align="right">2579</td><td align="right">381</td><td align="right">382</td><td align="right">132</td></tr>
<tr><td><code>expm1</code></td><td align="right">391</td><td align="right">77</td><td align="right">66</td><td align="right">36</td><td align="right">2342</td><td align="right">346</td><td align="right">351</td><td align="right">71</td></tr>
<tr><td><code>fabs</code></td><td align="right">2</td><td align="right">1</td><td align="right">1</td><td align="right">1</td><td align="right">3</td><td align="right">2</td><td align="right">4</td><td align="right">1</td></tr>
<tr><td><code>fdim</code></td><td align="right">64</td><td align="right">42</td><td align="right">20</td><td align="right">20</td><td align="right">111</td><td align="right">63</td><td align="right">68</td><td align="right">24</td></tr>
<tr><td><code>floor</code></td><td align="right">21</td><td align="right">19</td><td align="right">20</td><td align="right">1</td><td align="right">40</td><td align="right">24</td><td align="right">27</td><td align="right">1</td></tr>
<tr><td><code>fma</code></td><td align="right">311</td><td align="right">136</td><td align="right">4</td><td align="right">4</td><td align="right">661</td><td align="right">268</td><td align="right">272</td><td align="right">4</td></tr>
<tr><td><code>fmax</code></td><td align="right">37</td><td align="right">22</td><td align="right">23</td><td align="right">22</td><td align="right">78</td><td align="right">43</td><td align="right">44</td><td align="right">38</td></tr>
<tr><td><code>fmaximum</code></td><td align="right">85</td><td align="right">95</td><td align="right">16</td><td align="right">15</td><td align="right">134</td><td align="right">117</td><td align="right">114</td><td align="right">19</td></tr>
<tr><td><code>fmaximum_num</code></td><td align="right">104</td><td align="right">100</td><td align="right">28</td><td align="right">27</td><td align="right">162</td><td align="right">137</td><td align="right">136</td><td align="right">41</td></tr>
<tr><td><code>fmin</code></td><td align="right">37</td><td align="right">23</td><td align="right">23</td><td align="right">22</td><td align="right">80</td><td align="right">43</td><td align="right">45</td><td align="right">38</td></tr>
<tr><td><code>fminimum</code></td><td align="right">86</td><td align="right">91</td><td align="right">16</td><td align="right">15</td><td align="right">135</td><td align="right">110</td><td align="right">107</td><td align="right">19</td></tr>
<tr><td><code>fminimum_num</code></td><td align="right">106</td><td align="right">96</td><td align="right">28</td><td align="right">27</td><td align="right">163</td><td align="right">130</td><td align="right">129</td><td align="right">41</td></tr>
<tr><td><code>fmod</code></td><td align="right">127</td><td align="right">62</td><td align="right">71</td><td align="right">71</td><td align="right">217</td><td align="right">111</td><td align="right">114</td><td align="right">116</td></tr>
<tr><td><code>frexp</code></td><td align="right">25</td><td align="right">14</td><td align="right">19</td><td align="right">19</td><td align="right">33</td><td align="right">23</td><td align="right">26</td><td align="right">27</td></tr>
<tr><td><code>hypot</code></td><td align="right">928</td><td align="right">184</td><td align="right">106</td><td align="right">33</td><td align="right">3555</td><td align="right">509</td><td align="right">509</td><td align="right">112</td></tr>
<tr><td><code>ilogb</code></td><td align="right">15</td><td align="right">10</td><td align="right">14</td><td align="right">14</td><td align="right">15</td><td align="right">11</td><td align="right">15</td><td align="right">15</td></tr>
<tr><td><code>j0</code></td><td align="right">18327</td><td align="right">3618</td><td align="right">560</td><td align="right">243</td><td align="right">26927</td><td align="right">5673</td><td align="right">5791</td><td align="right">672</td></tr>
<tr><td><code>j1</code></td><td align="right">17747</td><td align="right">3517</td><td align="right">539</td><td align="right">241</td><td align="right">26495</td><td align="right">5591</td><td align="right">5702</td><td align="right">663</td></tr>
<tr><td><code>jn</code></td><td align="right">63297</td><td align="right">12544</td><td align="right">12277</td><td align="right">5330</td><td align="right">627117</td><td align="right">252974</td><td align="right">253278</td><td align="right">5356</td></tr>
<tr><td><code>ldexp</code></td><td align="right">24</td><td align="right">17</td><td align="right">18</td><td align="right">18</td><td align="right">42</td><td align="right">22</td><td align="right">27</td><td align="right">23</td></tr>
<tr><td><code>lgamma</code></td><td align="right">2130</td><td align="right">413</td><td align="right">152</td><td align="right">100</td><td align="right">19518</td><td align="right">6989</td><td align="right">6998</td><td align="right">180</td></tr>
<tr><td><code>llrint</code></td><td align="right">46</td><td align="right">23</td><td align="right">27</td><td align="right">27</td><td align="right">80</td><td align="right">51</td><td align="right">54</td><td align="right">25</td></tr>
<tr><td><code>llround</code></td><td align="right">31</td><td align="right">19</td><td align="right">21</td><td align="right">21</td><td align="right">52</td><td align="right">28</td><td align="right">27</td><td align="right">27</td></tr>
<tr><td><code>log</code></td><td align="right">655</td><td align="right">116</td><td align="right">60</td><td align="right">35</td><td align="right">2309</td><td align="right">399</td><td align="right">400</td><td align="right">63</td></tr>
<tr><td><code>log10</code></td><td align="right">672</td><td align="right">125</td><td align="right">69</td><td align="right">39</td><td align="right">2631</td><td align="right">424</td><td align="right">422</td><td align="right">68</td></tr>
<tr><td><code>log10p1</code></td><td align="right">771</td><td align="right">160</td><td align="right">146</td><td align="right">59</td><td align="right">2775</td><td align="right">486</td><td align="right">490</td><td align="right">166</td></tr>
<tr><td><code>log1p</code></td><td align="right">774</td><td align="right">154</td><td align="right">76</td><td align="right">55</td><td align="right">2452</td><td align="right">470</td><td align="right">473</td><td align="right">85</td></tr>
<tr><td><code>log2</code></td><td align="right">583</td><td align="right">119</td><td align="right">69</td><td align="right">38</td><td align="right">2654</td><td align="right">435</td><td align="right">432</td><td align="right">69</td></tr>
<tr><td><code>log2p1</code></td><td align="right">687</td><td align="right">154</td><td align="right">146</td><td align="right">59</td><td align="right">2815</td><td align="right">505</td><td align="right">509</td><td align="right">166</td></tr>
<tr><td><code>logb</code></td><td align="right">52</td><td align="right">19</td><td align="right">12</td><td align="right">12</td><td align="right">51</td><td align="right">23</td><td align="right">25</td><td align="right">15</td></tr>
<tr><td><code>lrint</code></td><td align="right">36</td><td align="right">23</td><td align="right">2</td><td align="right">2</td><td align="right">101</td><td align="right">54</td><td align="right">59</td><td align="right">2</td></tr>
<tr><td><code>lround</code></td><td align="right">27</td><td align="right">17</td><td align="right">19</td><td align="right">2</td><td align="right">42</td><td align="right">25</td><td align="right">25</td><td align="right">2</td></tr>
<tr><td><code>modf</code></td><td align="right">65</td><td align="right">25</td><td align="right">18</td><td align="right">18</td><td align="right">97</td><td align="right">42</td><td align="right">44</td><td align="right">20</td></tr>
<tr><td><code>nearbyint</code></td><td align="right">71</td><td align="right">32</td><td align="right">42</td><td align="right">1</td><td align="right">150</td><td align="right">88</td><td align="right">93</td><td align="right">1</td></tr>
<tr><td><code>nextafter</code></td><td align="right">30</td><td align="right">19</td><td align="right">24</td><td align="right">24</td><td align="right">72</td><td align="right">38</td><td align="right">40</td><td align="right">40</td></tr>
<tr><td><code>pow</code></td><td align="right">1420</td><td align="right">241</td><td align="right">170</td><td align="right">77</td><td align="right">7633</td><td align="right">1221</td><td align="right">1229</td><td align="right">128</td></tr>
<tr><td><code>pown</code></td><td align="right">7262</td><td align="right">1236</td><td align="right">238</td><td align="right">143</td><td align="right">7470</td><td align="right">1212</td><td align="right">1221</td><td align="right">275</td></tr>
<tr><td><code>powr</code></td><td align="right">1605</td><td align="right">434</td><td align="right">205</td><td align="right">112</td><td align="right">7914</td><td align="right">1456</td><td align="right">1465</td><td align="right">173</td></tr>
<tr><td><code>remainder</code></td><td align="right">446</td><td align="right">218</td><td align="right">123</td><td align="right">123</td><td align="right">810</td><td align="right">336</td><td align="right">334</td><td align="right">179</td></tr>
<tr><td><code>remquo</code></td><td align="right">407</td><td align="right">280</td><td align="right">137</td><td align="right">137</td><td align="right">776</td><td align="right">411</td><td align="right">415</td><td align="right">221</td></tr>
<tr><td><code>rint</code></td><td align="right">62</td><td align="right">28</td><td align="right">26</td><td align="right">1</td><td align="right">135</td><td align="right">78</td><td align="right">81</td><td align="right">1</td></tr>
<tr><td><code>rootn</code></td><td align="right">10010</td><td align="right">1579</td><td align="right">483</td><td align="right">375</td><td align="right">9897</td><td align="right">1503</td><td align="right">1519</td><td align="right">550</td></tr>
<tr><td><code>round</code></td><td align="right">17</td><td align="right">15</td><td align="right">16</td><td align="right">1</td><td align="right">36</td><td align="right">21</td><td align="right">24</td><td align="right">1</td></tr>
<tr><td><code>roundeven</code></td><td align="right">156</td><td align="right">129</td><td align="right">33</td><td align="right">13</td><td align="right">262</td><td align="right">166</td><td align="right">170</td><td align="right">13</td></tr>
<tr><td><code>rsqrt</code></td><td align="right">296</td><td align="right">59</td><td align="right">73</td><td align="right">5</td><td align="right">1399</td><td align="right">164</td><td align="right">173</td><td align="right">52</td></tr>
<tr><td><code>scalbn</code></td><td align="right">24</td><td align="right">17</td><td align="right">18</td><td align="right">18</td><td align="right">42</td><td align="right">22</td><td align="right">27</td><td align="right">23</td></tr>
<tr><td><code>sin</code></td><td align="right">676</td><td align="right">138</td><td align="right">69</td><td align="right">41</td><td align="right">3155</td><td align="right">469</td><td align="right">466</td><td align="right">78</td></tr>
<tr><td><code>sincos</code></td><td align="right">1037</td><td align="right">250</td><td align="right">99</td><td align="right">69</td><td align="right">4623</td><td align="right">714</td><td align="right">720</td><td align="right">105</td></tr>
<tr><td><code>sinh</code></td><td align="right">686</td><td align="right">97</td><td align="right">81</td><td align="right">45</td><td align="right">3156</td><td align="right">376</td><td align="right">400</td><td align="right">85</td></tr>
<tr><td><code>sinpi</code></td><td align="right">620</td><td align="right">140</td><td align="right">94</td><td align="right">56</td><td align="right">1936</td><td align="right">315</td><td align="right">317</td><td align="right">104</td></tr>
<tr><td><code>sqrt</code></td><td align="right">299</td><td align="right">86</td><td align="right">1</td><td align="right">1</td><td align="right">670</td><td align="right">98</td><td align="right">108</td><td align="right">1</td></tr>
<tr><td><code>tan</code></td><td align="right">1328</td><td align="right">216</td><td align="right">89</td><td align="right">56</td><td align="right">5859</td><td align="right">736</td><td align="right">742</td><td align="right">103</td></tr>
<tr><td><code>tanh</code></td><td align="right">668</td><td align="right">99</td><td align="right">90</td><td align="right">44</td><td align="right">3438</td><td align="right">430</td><td align="right">442</td><td align="right">98</td></tr>
<tr><td><code>tanpi</code></td><td align="right">1275</td><td align="right">209</td><td align="right">138</td><td align="right">62</td><td align="right">4650</td><td align="right">577</td><td align="right">590</td><td align="right">158</td></tr>
<tr><td><code>tgamma</code></td><td align="right">1558</td><td align="right">375</td><td align="right">394</td><td align="right">89</td><td align="right">48616</td><td align="right">17651</td><td align="right">17647</td><td align="right">378</td></tr>
<tr><td><code>trunc</code></td><td align="right">12</td><td align="right">13</td><td align="right">14</td><td align="right">1</td><td align="right">34</td><td align="right">22</td><td align="right">27</td><td align="right">1</td></tr>
<tr><td><code>y0</code></td><td align="right">19552</td><td align="right">3950</td><td align="right">664</td><td align="right">271</td><td align="right">30349</td><td align="right">6342</td><td align="right">6476</td><td align="right">784</td></tr>
<tr><td><code>y1</code></td><td align="right">19746</td><td align="right">3992</td><td align="right">651</td><td align="right">282</td><td align="right">31035</td><td align="right">6456</td><td align="right">6595</td><td align="right">813</td></tr>
<tr><td><code>yn</code></td><td align="right">57453</td><td align="right">11975</td><td align="right">11821</td><td align="right">5590</td><td align="right">544165</td><td align="right">213526</td><td align="right">213949</td><td align="right">5105</td></tr>
</tbody>
</table>

### Arguments used

| Function | Arguments |
|---|---|
| `acos` | -1 to 1 |
| `acosh` | 1 to 100 |
| `acospi` | -1 to 1 |
| `asin` | -1 to 1 |
| `asinh` | -100 to 100 |
| `asinpi` | -1 to 1 |
| `atan` | -20 to 20 |
| `atan2` | -10 to 10; -10 to 10 |
| `atan2pi` | -10 to 10; -10 to 10 |
| `atanh` | -0.99 to 0.99 |
| `atanpi` | -20 to 20 |
| `cabs` | real and imaginary parts -4 to 4 |
| `cacos` | real and imaginary parts -2 to 2 |
| `cacosh` | real and imaginary parts -2 to 2 |
| `carg` | real and imaginary parts -4 to 4 |
| `casin` | real and imaginary parts -2 to 2 |
| `casinh` | real and imaginary parts -2 to 2 |
| `catan` | real and imaginary parts -2 to 2 |
| `catanh` | real and imaginary parts -2 to 2 |
| `cbrt` | 1e-06 to 1e+06, log spaced |
| `ccos` | real and imaginary parts -4 to 4 |
| `ccosh` | real and imaginary parts -4 to 4 |
| `ceil` | -1e+06 to 1e+06 |
| `cexp` | real and imaginary parts -10 to 10 |
| `clog` | real and imaginary parts -4 to 4 |
| `clog10` | real and imaginary parts -4 to 4 |
| `compoundn` | -0.9 to 10; n: integers -20 to 20 |
| `copysign` | -1e+06 to 1e+06; -1 to 1 |
| `cos` | -10 to 10 |
| `cosh` | -10 to 10 |
| `cospi` | -10 to 10 |
| `cpow` | z: real and imaginary parts -2 to 2; w: real and imaginary parts -4 to 4 |
| `csin` | real and imaginary parts -4 to 4 |
| `csinh` | real and imaginary parts -4 to 4 |
| `csqrt` | real and imaginary parts -4 to 4 |
| `ctan` | real and imaginary parts -4 to 4 |
| `ctanh` | real and imaginary parts -4 to 4 |
| `erf` | -5 to 5 |
| `erfc` | -5 to 5 |
| `exp` | -20 to 20 |
| `exp10` | -10 to 10 |
| `exp10m1` | -10 to 10 |
| `exp2` | -20 to 20 |
| `exp2m1` | -20 to 20 |
| `expm1` | -20 to 20 |
| `fabs` | -1e+06 to 1e+06 |
| `fdim` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `floor` | -1e+06 to 1e+06 |
| `fma` | -1000 to 1000; -1000 to 1000; -1000 to 1000 |
| `fmax` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `fmaximum` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `fmaximum_num` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `fmin` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `fminimum` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `fminimum_num` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `fmod` | -1000 to 1000; 0.1 to 10 |
| `frexp` | 1e-06 to 1e+06, log spaced |
| `hypot` | -1000 to 1000; -1000 to 1000 |
| `ilogb` | 1e-06 to 1e+06, log spaced |
| `j0` | 0 to 40 |
| `j1` | 0 to 40 |
| `jn` | n: integers 0 to 10; x: 0 to 40 |
| `ldexp` | -1000 to 1000; n: integers -20 to 20 |
| `lgamma` | 0.1 to 20 |
| `llrint` | -1e+06 to 1e+06 |
| `llround` | -1e+06 to 1e+06 |
| `log` | 1e-06 to 1e+06, log spaced |
| `log10` | 1e-06 to 1e+06, log spaced |
| `log10p1` | -0.9 to 100 |
| `log1p` | -0.9 to 100 |
| `log2` | 1e-06 to 1e+06, log spaced |
| `log2p1` | -0.9 to 100 |
| `logb` | 1e-06 to 1e+06, log spaced |
| `lrint` | -1e+06 to 1e+06 |
| `lround` | -1e+06 to 1e+06 |
| `modf` | -1e+06 to 1e+06 |
| `nearbyint` | -1e+06 to 1e+06 |
| `nextafter` | -1e+06 to 1e+06; -1e+06 to 1e+06 |
| `pow` | 0.1 to 10, log spaced; -10 to 10 |
| `pown` | 0.5 to 2, log spaced; n: integers -20 to 20 |
| `powr` | 0.1 to 10, log spaced; -10 to 10 |
| `remainder` | -1000 to 1000; 0.1 to 10 |
| `remquo` | -1000 to 1000; 0.1 to 10 |
| `rint` | -1e+06 to 1e+06 |
| `rootn` | 1e-06 to 1e+06, log spaced; n: integers 2 to 9 |
| `round` | -1e+06 to 1e+06 |
| `roundeven` | -1e+06 to 1e+06 |
| `rsqrt` | 1e-06 to 1e+06, log spaced |
| `scalbn` | -1000 to 1000; n: integers -20 to 20 |
| `sin` | -10 to 10 |
| `sincos` | -10 to 10 |
| `sinh` | -10 to 10 |
| `sinpi` | -10 to 10 |
| `sqrt` | 1e-06 to 1e+06, log spaced |
| `tan` | -10 to 10 |
| `tanh` | -10 to 10 |
| `tanpi` | -10 to 10 |
| `tgamma` | 0.1 to 20 |
| `trunc` | -1e+06 to 1e+06 |
| `y0` | 0.01 to 40 |
| `y1` | 0.01 to 40 |
| `yn` | n: integers 0 to 10; x: 0.01 to 40 |

## Departures from IEEE 754

Some targets' formats or arithmetic depart from IEEE 754. The library
follows them there instead of hiding the differences.

### No subnormals

The library computes subnormal results where the hardware has them. On
the RX FPU, picocrt sets the FPU to flush subnormal operands and results
to zero (it traps on them otherwise). For that target, `float.h` sets
`FLT_HAS_SUBNORM` to 0 (and `DBL_HAS_SUBNORM` where double is float).

Subnormal results of the real functions then flush to zero in the
hardware, and the tests expect that. On such targets, the complex
functions scale the factors of their exact products into [1, 2), so the
intermediate products don't flush and lose accuracy for tiny arguments.

### 80-bit extended formats

Long double on x86 and m68k is an 80-bit extended format, with an
explicit integer bit in its 64-bit significand. Intel and Motorola use
different variants.

Motorola's variant, the m68k long double, differs from Intel's in the
encodings without a leading one:

 * Zero exponent: A value with a zero exponent and the integer bit set
   is normal, not denormal, so the normal range reaches one binade lower
   (`LDBL_MIN_EXP` is -16382 instead of -16381). `fpclassifyl` says
   `FP_NORMAL` for it.

 * Unnormals: A value with a non-zero exponent and the integer bit clear
   is an unnormal. That is a valid, non-canonical encoding of the value
   with the significand normalized. x86 would treat it as invalid.
   `isnanl` doesn't count unnormals as NaN. `iscanonicall` is false for
   them. `canonicalizel` normalizes them. An infinity may have the
   integer bit either set or clear. Both are infinities. The FPU
   generates the form with the bit clear, which is the canonical one.

 * Loading into the FPU: The 68881-family FPU quiets a signaling NaN
   (raising invalid) and normalizes an unnormal when it loads a value.
   The classification functions and `canonicalizel` keep values in
   memory, so they still see the encoding their caller passed.

### Excess precision

Some targets evaluate float or double expressions in a wider format
(`FLT_EVAL_METHOD` 2: i386 with the x87, and the 68020 and 68030 with a
68881 or 68882). Results have the same values as on other targets, but
underflow may not be raised where the narrower format would raise it. A
tiny result can be exact in the wider format and only round when
returned.

### IBM double-double

On powerpc, long double is IBM double-double. That is the sum of two
doubles (a high part and a low part), with the exponent range of double.
Picolibc has no long double math library for this format. It provides
only the long double functions which work on the two doubles directly.
The others are declared in `math.h` but fail to link.

 * Functions provided:

    * Classification: `fpclassifyl`, `isnanl`, `isinfl`, `finitel`,
      `signbitl`, `issignalingl`, `iscanonicall`
    * Comparison: `iseqsigl`
    * Manipulation: `canonicalizel`, `copysignl`, `nanl`, `infinityl`
    * Nearest integer: `floorl`, `ceill`, `truncl`, `roundl`, `rintl`,
      `nearbyintl` and the `lrint`/`lround` family
    * Exponential and logarithmic: `frexpl`, `ldexpl`, `scalbl`,
      `significandl` and the `scalbn`/`logb` family
    * Power and absolute value: `fabsl`, `sqrtl`, `hypotl`
    * Maximum and minimum: `fmaxl`, `fminl`
    * Complex: `cabsl`, `csqrtl`, `creall`, `cimagl`, `conjl`, `cprojl`

 * Precision and canonical form: `LDBL_MANT_DIG` is 106, but the
   precision of a value depends on its parts. A low part far below the
   high part holds bits beyond the 106th. Below 2^-969 (`LDBL_MIN`) the
   low part loses bits to the subnormal range, so `fpclassifyl` reports
   those values as subnormal. A value is canonical when the high part is
   the sum rounded to nearest and the low part holds the remainder (+0
   when there is none, and for zeros, infinities and NaNs).

 * `sqrtl` and `hypotl`: `sqrtl` is not correctly rounded, unlike `sqrt`
   in the other formats. `hypotl` overflows or underflows whenever the
   squares of its arguments do, even when the result itself is in range.

 * Tests: The per-format ulp tests have no double-double vectors. Tests
   for the other long double functions don't run for this format.
   `canonicalizel`, `iseqsigl` and the `csqrtl` special values have
   their own double-double tests.

### Software float without exceptions or rounding modes

Some targets' software floating point operations provide neither
exceptions nor rounding modes (as on Arm, RISC-V and AVR without
floating point hardware). On those targets, the
functions compute in fixed point (see [Choosing an evaluation
path](#choosing-an-evaluation-path)) and match that behavior: they
always round to nearest, whatever the rounding mode, and raise no
exceptions.

### Microchip AVR

On the 8-bit Microchip (formerly Atmel) AVR processors, the float
operations come from AVR-LibC's assembly floating point library
(`libm/machine/avr`, from AVR-LibC's `libm/fplib`). libgcc expects the C
library to supply them. Double is float unless avr-gcc uses
`-mdouble=64`. Like Arm's soft float, these have no exceptions or
rounding modes, so the float functions compute in fixed point. Where
avr-gcc has no binary64 type at all (double and long double both 32
bits), they use the float code with float pairs instead.

avr-gcc's binary64 type (double with `-mdouble=64`, long double
otherwise) is implemented by libgcc's libf7. libf7 is not IEEE 754. It
flushes subnormals to zero. It has a single NaN, for which `x != NaN` is
false. It truncates when converting to float. It rounds 64-bit integer
conversions within 1 ulp. Picolibc's binary64 functions compute in fixed
point rather than with libf7, so they don't inherit these limits. A few
float functions do compute in binary64 with libf7: `cpowf` and `csqrtf`,
and `j0f`, `j1f`, `y0f` and `y1f` when built for speed. They round their
results to float themselves. Other code that does its own binary64
arithmetic inherits the limits, and the tests skip programs that use
libf7.

Most constant tables are declared `__rodata`, which places them in flash
(`__flash`). Otherwise avr-gcc would copy read-only data into RAM.

## How the library works

This section covers where the sources live, how each target's code is
chosen, and how some of the functions are computed.

### Source organization

#### Directory layout

Each directory in `libm` holds one section of `math.h` in the C23
standard, or one related header:

| Directory         | C23 section                                         | For example                             |
|-------------------|-----------------------------------------------------|-----------------------------------------|
| `classification`  | Classification macros                               | `fpclassify`, `isnan`, `iscanonical`    |
| `comparison`      | Comparison macros                                   | `iseqsig`, `totalorder`, `totalordermag` |
| `exponential`     | Exponential and logarithmic functions               | `exp`, `log2`, `frexp`, `scalbn`        |
| `power`           | Power and absolute-value functions                  | `pow`, `sqrt`, `cbrt`, `hypot`, `fabs`  |
| `error_gamma`     | Error and gamma functions                           | `erf`, `lgamma`, `tgamma`               |
| `trigonometric`   | Trigonometric functions                             | `sin`, `atan2`, `cospi`                 |
| `hyperbolic`      | Hyperbolic functions                                | `sinh`, `atanh`                         |
| `nearest_integer` | Nearest integer functions                           | `floor`, `rint`, `roundeven`, `fromfp`  |
| `remainder`       | Remainder functions                                 | `fmod`, `remainder`, `remquo`           |
| `manipulation`    | Manipulation functions                              | `copysign`, `nextafter`, `canonicalize` |
| `max_min`         | Maximum, minimum, and positive difference functions | `fmax`, `fmaximum`, `fdim`              |
| `fma`             | Fused multiply-add                                  | `fma`                                   |
| `narrowing`       | Functions that round result to narrower type        | `fadd`, `dmul`                          |
| `complex`         | `complex.h`                                         | `cexp`, `csqrt`                         |
| `fenv`            | `fenv.h`                                            | `feraiseexcept`, `fesetround`           |
| `bessel`          | Bessel functions (from POSIX, not C23)              | `j0`, `yn`                              |

Four more directories hold shared code. `support` holds the error
helpers, `signgam`, the float pair arithmetic and shared tables.
`include` holds the headers shared across directories (including the
configuration in `local-math-config.h`). `common` holds the bit access
helpers that libc shares. `machine` holds the architecture-specific
versions which replace the generic ones (aarch64, arm, avr, hexagon,
powerpc, riscv, x86). Its `unsupported` directory keeps code for
processors picolibc doesn't build (nds32, pru, spu).

#### One source, several formats

Most functions are written once, in a `_inc.c` file. A small file per
format compiles it for that format and holds the constants. The suffix
of that file names the format:

| Suffix      | Format                                                   |
|-------------|----------------------------------------------------------|
| `_32`       | IEEE binary32, float                                     |
| `_64`       | IEEE binary64, double (and long double when the same)    |
| `_80`       | 80-bit extended (Intel and Motorola), on x86 and m68k    |
| `_128`      | IEEE binary128, long double on aarch64, riscv and others |
| `_dd`       | double-double, long double on powerpc                    |
| `_ld`       | long double in any format, for the exact functions       |
| `_32_64`    | float evaluated in double                                |
| `_32_fixed` | float evaluated in fixed point                           |
| `_64_fixed` | double evaluated in fixed point                          |

The complex functions use their C names instead (`cexp.c`, `cexpf.c`,
`cexpl.c`), each compiling a shared `_inc.c` file.

#### Generated tables

The polynomials come from Sollya's `fpminimax`. The Sollya command that
generated each one is in a comment next to the coefficients. The other
tables (the log, exp and pow tables, the gamma kernels, the fixed point
tables and the Bessel function tables) come from nickle programs. Those
programs are also in comments. The Bessel program prints the Sollya
commands.

#### Tests

The math tests check each function against vectors in `test/test-math`.
Nickle programs (the `.5c` files there) generate the vectors with
correctly rounded expected results, including the worst cases found by
the accuracy measurements. The exceptions are the values nearest the
zeros of `jn` and `yn`, which miss their 1 ulp bound.

The error bounds are in one table, `test/test-math/common/test-ulp.h`:
one bound per function and format, with picolibc's beside the host
libm's for the native tests. Picolibc's bound covers every target and
code path. A target that needs a larger bound has a bug to fix, not a
reason to raise the bound.

### Choosing an evaluation path

How the float functions compute depends on the target's floating point
hardware. The `math-float-path` build option can override the choice:

 * Double hardware: Float functions evaluate in double, in the `_32_64`
   files or in a binary64 branch of the `_32` file. The extra precision
   makes most of them correctly rounded nearly everywhere.

 * Float hardware only: They evaluate in float. They carry extra
   precision in pairs of floats where needed.

 * Software float with exceptions: Some targets have no hardware for a
   format, but their software operations for it raise exceptions and
   honor rounding modes (as for double on RISC-V with only single
   precision hardware, built with GCC). Those formats use the regular
   code, with each operation done in software.

 * Software float without exceptions: Other targets' software
   operations provide neither exceptions nor rounding modes (as on Arm,
   RISC-V and AVR without floating point hardware). On those targets,
   float functions evaluate in 32-bit fixed point (`_32_fixed`) and
   double functions in 64-bit fixed point (`_64_fixed`). This is both
   smaller and faster than calling the software routines. These
   versions always round to nearest and raise no exceptions.

Fixed point versions exist for every real float function. They exist
for every real double function except `erf`, `erfc`, `lgamma`, `tgamma`,
`jn` and `yn`. Those use the regular double code on every target. The
complex functions have no fixed point versions. Float complex functions
compute in pairs of floats on every target.

Float fixed point needs a binary64 type, as `pownf`, `rootnf` and
`compoundnf` use one. Targets without one (RX with its default 32-bit
double) run the regular float code in software instead.

A few float functions choose their paths differently. `cpowf` and
`csqrtf` also compute in double where there is no float hardware, as
software double costs them less than float pairs. `jnf` and `ynf`
compute in double where double is in hardware. Everywhere else
(including processors with only float hardware), they compute in 64-bit
fixed point. Float pairs lose too much accuracy near the zeros of Yn.
Without float hardware, `j0f`, `j1f`, `y0f` and `y1f` use software
double. Where fixed point is available too (as on Arm), the choice
follows the build and the processor. With -O2, they use fixed point
where the processor has a 32 × 32 → 64-bit multiply instruction, and
software double where it doesn't. With -Os, it is the other way around.

### Porting to a new target

Each target describes its floating point support in three headers. The
library chooses its evaluation paths from them, and the tests choose
what to check:

 * `machine/math.h`: `__FLOAT_HW`, `__DOUBLE_HW` and
   `__LONG_DOUBLE_HW` mean that IEEE arithmetic on that type uses
   hardware instructions. Formats built from software sequences (like
   IBM double-double) don't count. A type with the same format as a
   smaller one inherits its setting. `__FLOAT_FAST_FMA`,
   `__DOUBLE_FAST_FMA` and `__LONG_DOUBLE_FAST_FMA` mean that fused
   multiply-add on that type is a hardware instruction.

 * `machine/ieeefp.h`: `__MATH_ERREXCEPT` means that the target
   raises floating point exceptions, so `math_errhandling` includes
   `MATH_ERREXCEPT`. The tests check exceptions only where it is set.

 * `machine/fenv.h`: The `FE_` exception and rounding mode macros, and
   the `fenv.h` functions. A target with exceptions also defines
   `__FLOAT_NOEXCEPT` and `__FLOAT_NOROUND` (or the `DOUBLE` and
   `LONG_DOUBLE` versions) for each format whose software operations
   raise no exceptions and ignore the rounding mode (as for double on
   Arm with only single precision hardware). `__FE_SNANS_ALWAYS_SIGNAL`
   means that every operation on a signaling NaN raises invalid, in
   hardware and software alike.

From these, each format falls into one of three classes:

 * Hardware: `machine/math.h` defines its `_HW` macro.

 * Software without exceptions or rounding modes: It has no hardware,
   and either the target has no exceptions at all (no
   `__MATH_ERREXCEPT`) or `machine/fenv.h` declares the format
   `_NOEXCEPT` and `_NOROUND`. Float and double functions use fixed
   point for these formats (`__FLOAT_MATH_FIXED` and
   `__DOUBLE_MATH_FIXED`, set in `local-math-config.h`).

 * Software with exceptions: Any other format without hardware. The
   regular code runs on the software operations.

A processor with floating point hardware may lack exception support in
picolibc so far (as on RX, ARC, OpenRISC, SPARC, Xtensa and ColdFire).
Its port defines the `_HW` macros for the formats the hardware handles
and leaves out `__MATH_ERREXCEPT`. Those formats keep their hardware
paths. Any format without hardware uses fixed point.

### Building for size

When the library is built for size (`-Os`, the `optimization` option set
to `s`, or `__PREFER_SIZE_OVER_SPEED`), a few functions trade speed for
smaller tables or code. They keep the same accuracy target.

 * Log tables: The log functions compute the 32 interval centers of
   their table instead of storing them. That holds in double, long
   double, binary128, and float evaluated in float. The functions built
   on their cores (log1p, log2p1, log10p1, the inverse hyperbolic
   functions, lgamma, tgamma, pown and the Bessel Y functions) do the
   same. For double, they also store the low parts of log(c) as floats.
   Built for speed where fma is in hardware, double uses a 128-entry
   table instead.

 * Float log tables: The float log functions evaluated in double use a
   16-entry table instead of a 64-entry one. Their polynomial is longer.

 * `pow` tables: `pow` in double uses a 16-entry exp table and a
   64-entry log table instead of 128 entries each. Its polynomials are
   longer.

 * `lgamma`: `lgamma` (float and double) computes log Γ(x) from the
   Gamma polynomial instead of its own piecewise kernel.

 * `erf` and `erfc`: For double, `erf` and `erfc` use fewer, wider
   intervals at higher degree.

 * Helpers: The larger float pair helpers are called instead of inlined
   (except on sh and lm32). On targets without a 32x32 → 64-bit
   multiply, the 64-bit fixed point products are called too. The Bessel
   fixed point add and multiply are out of line. On AVR, those fixed
   point operations are out of line at every optimization level.

 * `rsqrtf`: `rsqrtf` is computed in integers where double isn't in
   hardware. It doesn't start Newton's iteration from a table estimate.
   (The -O2 build uses one where there is a 32x32 → 64-bit multiply.)

 * Float Bessel functions: On soft float targets, `j0f`, `j1f`, `y0f`
   and `y1f` pick the smaller of the fixed point and double code instead
   of the faster.

The accuracy tables are from the default -Os build. A sampled
comparison of 1.8.13 found the -O2 build within 0.05 ulp of the -Os
build. It used double and long double inputs and every 4099th float.
The exception was double `lgamma`. It reached 0.656 ulp with its kernel
table instead of 0.510.

### Bessel functions

The order 0 and 1 Bessel functions use polynomials for arguments up to 7
and asymptotic forms beyond. `jn` and `yn` build on them with
recurrences.

 * Small arguments: Below 2, J0 and J1 use a series in x². Up to 7, they
   use a polynomial in x - c, centered on each zero c of the function.
   Its first two coefficients are the function's value and slope at the
   nearest representable c, so results stay relatively accurate next to
   each zero. Y0 and Y1 below 7 are 2/π log(x/c) J(x) plus a polynomial
   centered on each zero of Y.

 * Large arguments: From 7 up, J = M cos θ and Y = M sin θ, with
   θ = x - (2ν + 1)π/4 + α. The modulus M and the phase correction α
   come from polynomials in 1/x². The argument x is reduced modulo π/4
   in float pairs (Payne-Hanek for huge x). Near the zeros, the phase is
   computed in pairs, accurate to twice the format's precision.

 * `jn` and `yn`: Both recur from more precise J0, J1, Y0 and Y1
   starting values (a second build of the same code with longer tables).
   `yn` recurs forward. `jn` recurs forward for x ≥ n. Otherwise it
   recurs backward from a continued fraction, normalized by J0 or J1. At
   the representable values nearest their zeros, double `jn` and `yn`
   reach about 10^5 ulp (9.8e4 and 1.6e5). To be within 1 ulp there,
   they would need starting values to twice the format precision.

 * Fixed point: Where double is in fixed point, 64-bit fixed point
   (`bessel_64_fixed.c`) replaces the pair arithmetic.

### Complex functions

The complex functions are written once for every format, like the real
ones. The parts which cancel are carried in pairs. Special values follow
C23 Annex G.

 * `casin`, `cacos`, `casinh` and `cacosh`: They follow Hull, Fairgrieve
   and Tang, with |z ± i| and their sums as pairs.

 * `catan` and `catanh`: After Kahan, they compute 1 - x² - y² exactly.

 * `clog` and `clog10`: Where x² + y² - 1 is in [-1/2, 1], they take
   log |z| from log1p(x² + y² - 1), with x² + y² an exact pair.
   Elsewhere they take the log of the pair.

 * `cexp`, `csin`, `ccos`, `csinh` and `ccosh`: They round each product
   of pairs once. They keep the power of two of a huge exponential
   apart.

 * `ctan` and `ctanh`: After Kahan (as FreeBSD does), they use pairs for
   tan y and expm1(2x).

 * `cpow`: It computes log and arg of the base to about twice the
   precision. It takes out the multiple of π/2 exactly.
