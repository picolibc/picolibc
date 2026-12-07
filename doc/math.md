# The Math Library in Picolibc

Picolibc's math library aims to be small and fast on embedded targets
while computing results to within one unit in the last place (ulp):
most float functions evaluated in double are within a few thousandths
of an ulp of correct rounding, and every real function on every path
and format measured is within 0.95 ulp, apart from double `jn` near
underflow (1.25 ulp). The complex functions are within about 1.5 ulp
in each part, and up to 2.13 ulp in parts which are subnormal or far
below the other part. This document describes how the library is organized, which
implementation a target gets, and how big, fast and accurate the
result is.

## Organization

The sources in `libm` are grouped by the sections of `math.h` in the C23
standard:

 * `classification`, `comparison`, `manipulation`, `max_min`,
   `nearest_integer`, `remainder`, `fma` and `narrowing` hold the exact
   functions.

 * `trigonometric`, `hyperbolic`, `exponential`, `power` and
   `error_gamma` hold the transcendental functions, and `bessel` the
   Bessel functions.

 * `support` holds the error helpers, `signgam`, the float pair
   arithmetic and shared tables; `include` the headers shared across
   directories, including the configuration in `local-math-config.h`,
   and `common` the bit access helpers that libc shares.

 * `complex` and `fenv` hold the complex and floating point
   environment functions, and `machine` the architecture-specific
   versions which replace the generic ones (aarch64, arm, avr,
   hexagon, powerpc, riscv, x86).

Most functions are written once in a `_inc.c` file which is compiled
for each floating point format by a small per-format file holding the
constants, named by the format:

| Suffix      | Format                                                   |
|-------------|----------------------------------------------------------|
| `_32`       | IEEE binary32, float                                     |
| `_64`       | IEEE binary64, double (and long double when the same)    |
| `_80`       | Intel 80-bit extended, long double on x86 and m68k       |
| `_128`      | IEEE binary128, long double on aarch64, riscv and others |
| `_dd`       | double-double, long double on powerpc                    |
| `_ld`       | long double in any format, for the exact functions      |
| `_32_64`    | float evaluated using binary64 hardware                  |
| `_32_fixed` | float evaluated in fixed point                           |
| `_64_fixed` | double evaluated in fixed point                          |

The polynomials come from Sollya's `fpminimax`; the Sollya command used
to generate each one is in a comment next to the coefficients. The
Bessel function tables come from a nickle program, also in a comment,
which prints the Sollya commands.

## Implementation choices

### Float evaluation

How the float functions compute depends on the target's floating point
hardware, and can be overridden with the `math-float-path` build option:

 * With binary64 hardware, float functions evaluate in double (the
   `_32_64` files), where the extra precision makes most of them
   correctly rounded nearly everywhere. The Bessel functions, `cpowf`
   and `csqrtf` use whichever C type is binary64, double or long
   double, so they also do this where only long double is binary64.

 * With only single precision hardware, they evaluate in float,
   carrying extra precision in pairs of floats where needed. Where
   there is no float hardware but the software float operations raise
   exceptions and honor rounding modes, as with RISC-V and avr soft
   float, the same float code runs on the software operations.

 * Without float hardware, when the software float operations provide
   neither exceptions nor rounding modes, as with the Arm soft float
   routines, float functions evaluate in 32-bit fixed point
   (`_32_fixed`). Likewise, without double hardware, double functions
   evaluate in 64-bit fixed point (`_64_fixed`) where the software
   double operations have neither (Arm and RISC-V). This is both
   smaller and faster than calling the soft float routines. These
   versions always round to nearest and raise no exceptions.

Fixed point versions exist for every float function but `powrf`
(which calls `powf`), and for every double function except `erf`,
`erfc`, `lgamma`, `tgamma`, `jn` and `yn`, which use float pairs on the
software double operations. `jnf` and `ynf` run their recurrences in
the fixed point code from the binary64 tables wherever binary64 isn't
in hardware, as float pairs lose too much near the zeros of Yn. On
soft float targets `j0f`, `j1f`, `y0f` and `y1f` use the fixed point
code or binary64, whichever is smaller (-Os) or faster (-O2).

### Bessel functions

The Bessel functions were rewritten for this release and no longer
use the fdlibm code, whose errors near the zeros and for large
arguments were unbounded in ulps.

 * Below 2, J0 and J1 use a series in x²; up to 7, a polynomial
   centered on each zero c of the function, in x - c, whose first two
   coefficients are the function's value and slope at the nearest
   representable c, so results stay relatively accurate next to each
   zero. Y0 and Y1 below 7 are 2/π log(x/c) J(x) plus a polynomial
   centered on each zero of Y.

 * From 7 up, J = M cos θ and Y = M sin θ, with the modulus M and the
   phase correction α in θ = x - (2ν + 1)π/4 + α from polynomials in
   1/x², and x reduced modulo π/4 in float pairs (Payne-Hanek for huge
   x), so the phase is accurate to twice the format's precision.

 * `jn` and `yn` recur from more precise J0, J1, Y0 and Y1 starting
   values (a second build of the same code with longer tables): yn
   forward, jn forward for x ≥ n and otherwise backward from a
   continued fraction, normalized by J0 or J1.

 * The pair arithmetic is replaced by 64-bit fixed point
   (`bessel_64_fixed.c`) where double is in fixed point.

Every result is within 1 ulp except for jn and yn at the
representable values nearest their zeros (for n ≥ 2), which would need
starting values to twice the format precision, and double `jn` of tiny
x where the result is near the bottom of the normal range (1.25 ulp);
within 2^-30 (relative) of a zero they are within 1 ulp.

### Subnormals and flush-to-zero hardware

The library computes subnormal results where the hardware has them.
On the RX FPU, which picocrt sets to flush subnormal operands and
results to zero (it traps on them otherwise), `float.h` sets
`FLT_HAS_SUBNORM` (and `DBL_HAS_SUBNORM` where double is float) to 0.
Subnormal results of the real functions then flush to zero in the
hardware, as the tests expect there; the complex functions scale the factors of their exact
products into [1, 2) on such targets so that the intermediate products
don't flush and lose accuracy for tiny arguments.

### Complex functions

The complex functions are written once for every format like the real
ones; the accuracy target is 2 ulp in each of the real and imaginary
parts, and most are within 1 (see the table below). The parts which
cancel are carried in pairs: `casin`, `cacos`, `casinh` and `cacosh`
follow Hull, Fairgrieve and Tang with |z ± i| and their sums as pairs;
`catan` and `catanh` (after Kahan) compute 1 - x² - y² exactly; `clog`
and `clog10` take log |z| from log1p(x² + y² - 1) with x² + y² an exact
pair; `cexp`, `csin`, `ccos`, `csinh` and `ccosh` round each product of
pairs once and keep the power of two of a huge exponential apart;
`ctan` and `ctanh` (after Kahan, as FreeBSD does) use pairs for tan y
and expm1(2x); `cpow` computes log and arg of the base to about twice
the precision, taking out the multiple of π/2 exactly. `cabs` is
correctly rounded. Special values follow C23 Annex G.

### Exceptions and errno

The functions raise the C23 floating point exceptions where the target
has them: invalid, divide by zero, overflow, underflow (for tiny
inexact results) and inexact where a result is inexact. `errno` is set
only when the library is built with `want-math-errno` (off by default),
and `math_errhandling` says which of the two a build provides. The
fixed point code raises no exceptions, as the soft float operations it
replaces don't either.

`fenv.h` defines `FE_SNANS_ALWAYS_SIGNAL` (C23 F.2.2) where every
format the library computes in is in hardware which raises invalid for
signaling NaN operands: x86_64, Arm with double precision floating
point, aarch64 built with GCC (whose libgcc binary128 raises
exceptions), and others. It is not defined on i386, whose float and
double results pass through x87 registers, nor for soft float formats.

On targets which evaluate float or double expressions in a wider
format (`FLT_EVAL_METHOD` 1 or 2: i386 with x87, m68k with its FPU), a
tiny result can be exact in the wider format and only round when
returned, so underflow may not be raised where the narrower format
would raise it; the values are the same as on other targets.

### avr

On avr, the float operations come from AVR-LibC's assembly floating
point library (`libm/machine/avr`, from AVR-LibC's `libm/fplib`), which
libgcc expects the C library to supply. Double is float unless avr-gcc
uses `-mdouble=64`; the float functions use the float code with float
pairs. avr-gcc's binary64 type (double with `-mdouble=64`, long double
otherwise) is implemented by libgcc's libf7, which is not IEEE 754: it
flushes subnormals to zero, has a single NaN for which `x != NaN` is
false, truncates when converting to float and rounds 64-bit integer
conversions within 1 ulp. Picolibc's binary64 functions inherit these
limits there, and the tests skip them. Constant tables are declared
`__rodata`, which places them in flash (`__flash`) where avr would
otherwise copy read-only data into RAM.

### Optimizing for size

When the library is built for size (`-Os`, or the `optimization`
option set to `s`, or with `__PREFER_SIZE_OVER_SPEED`), a few functions
trade speed for smaller tables or code, keeping the same accuracy
target. The accuracy figures below are from the -Os build; checked on
the double and long double inputs and every 4099th float, the -O2
build is within 0.05 ulp of them except double `lgamma`, 0.656 ulp
with its kernel table instead of 0.510.

 * The log functions in double, long double and binary128, and those
   built on their core (log1p, the inverse hyperbolic functions,
   lgamma, tgamma, pown), compute the 32 interval centers of their
   table instead of storing them (for double, also storing the low
   parts of log(c) as floats); built for speed with fast fma, double
   uses a 128-entry table instead.

 * The float log functions evaluated in double use a 16-entry table
   instead of a 64-entry one, with a longer polynomial.

 * `pow` in double uses a 16-entry exp table and a 64-entry log
   table, with longer polynomials, instead of 128 entries each.

 * `lgamma` (float and double) computes log Γ(x) from the Gamma
   polynomial instead of its own piecewise kernel.

 * `erf` and `erfc` use fewer, wider intervals at higher degree for
   double.

 * The float pair helpers are called instead of inlined, and on targets
   without a 32x32 → 64-bit multiply so are the 64-bit fixed point
   products; the Bessel fixed point add and multiply are out of line.

 * `rsqrtf`, computed in integers where binary64 isn't in hardware,
   doesn't start Newton's iteration from a table estimate (which the
   -O2 build uses where there is a 32x32 → 64-bit multiply).

 * `j0f`, `j1f`, `y0f` and `y1f` on soft float targets pick the smaller
   of the fixed point and binary64 code instead of the faster.

## Accuracy

The table shows the largest error found for each function, in ulps,
against MPFR rounded to nearest. Float functions were checked on every
17th float, both signs; double and long double functions on 6.5
million values spread over the range, chosen to exercise each piece of
the implementation; the two-argument functions on 4 million pairs,
`pown`, `rootn` and `compoundn` on about 300 thousand (200 thousand
for float), and `jn` and `yn` on 2
million double (1 million float) pairs with |x| ≤ 300 and n mostly
within ±20, some to ±200. The long double inputs are the double ones
with random low bits added. The three float columns and the fixed
point double column are the evaluation choices described above, all
built for x86_64 so that each can be tested on the same machine; the
long double column is x86_64's 80-bit format.

| Function | float, in double | float, in float | float, fixed point | double | double, fixed point | long double (80-bit) |
|---|---:|---:|---:|---:|---:|---:|
| `acos` | 0.504 | 0.762 | 0.522 | 0.789 | 0.533 | 0.775 |
| `acosh` | 0.500 | 0.501 | 0.516 | 0.503 | 0.507 | 0.501 |
| `acospi` | 0.504 | 0.599 | 0.518 | 0.679 | 0.525 | 0.628 |
| `asin` | 0.504 | 0.615 | 0.525 | 0.745 | 0.540 | 0.713 |
| `asinh` | 0.500 | 0.518 | 0.518 | 0.510 | 0.520 | 0.501 |
| `asinpi` | 0.606 | 0.691 | 0.606 | 0.855 | 0.552 | 0.802 |
| `atan` | 0.518 | 0.764 | 0.528 | 0.756 | 0.603 | 0.765 |
| `atan2` | 0.517 | 0.745 | 0.523 | 0.794 | 0.567 | 0.786 |
| `atan2pi` | 0.519 | 0.701 | 0.534 | 0.709 | 0.585 | 0.755 |
| `atanh` | 0.500 | 0.518 | 0.510 | 0.509 | 0.531 | 0.501 |
| `atanpi` | 0.711 | 0.696 | 0.711 | 0.696 | 0.603 | 0.769 |
| `cbrt` | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 | 0.667 |
| `compoundn` | 0.503 | 0.749 | 0.500 | 0.545 | 0.502 | 0.547 |
| `cos` | 0.503 | 0.778 | 0.505 | 0.756 | 0.502 | 0.752 |
| `cosh` | 0.500 | 0.548 | 0.515 | 0.529 | 0.502 | 0.531 |
| `cospi` | 0.502 | 0.735 | 0.505 | 0.759 | 0.502 | 0.783 |
| `erf` | 0.780 | 0.780 | 0.508 | 0.774 | 0.774 | 0.794 |
| `erfc` | 0.678 | 0.751 | 0.535 | 0.748 | 0.748 | 0.750 |
| `exp` | 0.500 | 0.763 | 0.509 | 0.747 | 0.501 | 0.526 |
| `exp10` | 0.500 | 0.757 | 0.509 | 0.748 | 0.501 | 0.526 |
| `exp10m1` | 0.501 | 0.750 | 0.550 | 0.749 | 0.623 | 0.571 |
| `exp2` | 0.500 | 0.750 | 0.508 | 0.734 | 0.501 | 0.608 |
| `exp2m1` | 0.501 | 0.750 | 0.552 | 0.749 | 0.624 | 0.589 |
| `expm1` | 0.501 | 0.571 | 0.551 | 0.592 | 0.625 | 0.560 |
| `hypot` | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 |
| `j0` | 0.504 | 0.568 | 0.504 | 0.564 | 0.525 | 0.562 |
| `j1` | 0.504 | 0.567 | 0.504 | 0.564 | 0.520 | 0.558 |
| `jn` | 0.500 | 0.538 | 0.501 | 1.254 | 1.254 | 0.608 |
| `lgamma` | 0.531 | 0.548 | 0.552 | 0.509 | 0.509 | 0.609 |
| `log` | 0.500 | 0.532 | 0.505 | 0.531 | 0.573 | 0.511 |
| `log10` | 0.500 | 0.544 | 0.510 | 0.535 | 0.622 | 0.511 |
| `log10p1` | 0.500 | 0.750 | 0.938 | 0.749 | 0.563 | 0.510 |
| `log1p` | 0.500 | 0.515 | 0.530 | 0.509 | 0.539 | 0.502 |
| `log2` | 0.500 | 0.540 | 0.509 | 0.544 | 0.602 | 0.517 |
| `log2p1` | 0.500 | 0.750 | 0.862 | 0.749 | 0.568 | 0.511 |
| `pow` | 0.681 | 0.503 | 0.508 | 0.556 | 0.501 | 0.524 |
| `pown` | 0.502 | 0.523 | 0.500 | 0.746 | 0.501 | 0.520 |
| `powr` | 0.681 | 0.503 | 0.508 | 0.556 | 0.501 | 0.524 |
| `rootn` | 0.500 | 0.517 | 0.500 | 0.522 | 0.501 | 0.522 |
| `rsqrt` | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 |
| `sin` | 0.503 | 0.783 | 0.506 | 0.768 | 0.502 | 0.768 |
| `sinh` | 0.500 | 0.581 | 0.515 | 0.579 | 0.502 | 0.575 |
| `sinpi` | 0.502 | 0.748 | 0.505 | 0.764 | 0.508 | 0.747 |
| `sqrt` | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 |
| `tan` | 0.502 | 0.889 | 0.515 | 0.871 | 0.503 | 0.891 |
| `tanh` | 0.500 | 0.555 | 0.523 | 0.560 | 0.502 | 0.551 |
| `tanpi` | 0.502 | 0.856 | 0.514 | 0.853 | 0.519 | 0.833 |
| `tgamma` | 0.644 | 0.803 | 0.709 | 0.843 | 0.843 | 0.777 |
| `y0` | 0.500 | 0.567 | 0.500 | 0.556 | 0.525 | 0.565 |
| `y1` | 0.501 | 0.568 | 0.501 | 0.565 | 0.522 | 0.564 |
| `yn` | 0.500 | 0.543 | 0.500 | 0.542 | 0.518 | 0.540 |

### Complex functions

The largest error of the real and imaginary parts, in ulps of each
part, against MPC (MPFR for `cabs` and `carg`), from 1 million inputs
per function and format: random components over the whole range mixed
with values near ±1, the unit circle, the axes and the branch cuts.
For `csin`, `ccos`, `ctan` and their hyperbolic versions, components
stay below 2^9, as MPC is too slow beyond. For `cpow`, a part more than
the format precision below the other is measured in ulps of the larger
part; for the others, each part is measured in its own ulps, and the
errors above 1.5 ulp (`clog10`, `ctan`, `ctanh`) are all in a part
which is subnormal or far below the other part (2^-47 for the 80-bit
`ctanl` case at 1.517 ulp).

| Function | float, in double | float, in float | float, fixed point | double | double, fixed point | long double (80-bit) |
|---|---:|---:|---:|---:|---:|---:|
| `cabs` | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 | 0.500 |
| `cacos` | 1.071 / 1.235 | 1.071 / 1.235 | 1.071 / 1.235 | 1.159 / 1.169 | 1.108 / 1.169 | 1.096 / 1.088 |
| `cacosh` | 1.235 / 1.071 | 1.235 / 1.071 | 1.235 / 1.071 | 1.169 / 1.159 | 1.169 / 1.108 | 1.088 / 1.096 |
| `carg` | 0.517 | 0.741 | 0.526 | 0.782 | 0.557 | 0.790 |
| `casin` | 1.451 / 1.235 | 1.451 / 1.235 | 1.451 / 1.235 | 1.432 / 1.169 | 1.432 / 1.169 | 1.402 / 1.088 |
| `casinh` | 1.216 / 1.424 | 1.216 / 1.424 | 1.216 / 1.424 | 1.137 / 1.428 | 1.137 / 1.428 | 1.192 / 1.423 |
| `catan` | 1.336 / 1.142 | 1.336 / 1.142 | 1.336 / 1.142 | 1.220 / 1.148 | 1.220 / 1.148 | 1.353 / 0.999 |
| `catanh` | 1.212 / 1.358 | 1.212 / 1.358 | 1.212 / 1.358 | 0.998 / 1.280 | 1.000 / 1.280 | 0.998 / 1.240 |
| `ccos` | 0.503 / 0.503 | 0.720 / 0.747 | 0.531 / 0.522 | 0.755 / 0.748 | 0.505 / 0.507 | 0.726 / 0.763 |
| `ccosh` | 0.503 / 0.503 | 0.705 / 0.709 | 0.529 / 0.520 | 0.752 / 0.749 | 0.505 / 0.506 | 0.774 / 0.764 |
| `cexp` | 0.503 / 0.503 | 0.742 / 0.705 | 0.523 / 0.522 | 0.745 / 0.739 | 0.504 / 0.503 | 0.809 / 0.740 |
| `clog` | 1.223 / 0.517 | 1.223 / 0.756 | 1.174 / 0.526 | 0.999 / 0.782 | 1.018 / 0.553 | 1.000 / 0.764 |
| `clog10` | 1.138 / 1.785 | 1.138 / 1.785 | 1.341 / 2.131 | 1.005 / 2.102 | 1.052 / 2.102 | 0.999 / 1.654 |
| `cpow` | 0.513 / 0.522 | 0.746 / 0.768 | 0.523 / 0.524 | 0.758 / 0.739 | 0.504 / 0.504 | 0.740 / 0.764 |
| `csin` | 0.503 / 0.503 | 0.724 / 0.740 | 0.531 / 0.522 | 0.724 / 0.744 | 0.504 / 0.506 | 0.763 / 0.814 |
| `csinh` | 0.503 / 0.503 | 0.744 / 0.726 | 0.522 / 0.526 | 0.740 / 0.771 | 0.507 / 0.504 | 0.774 / 0.786 |
| `csqrt` | 0.500 / 0.500 | 0.885 / 0.857 | 0.500 / 0.500 | 0.795 / 0.524 | 0.795 / 0.524 | 0.500 / 0.500 |
| `ctan` | 1.444 / 0.503 | 1.473 / 0.878 | 1.568 / 0.545 | 1.492 / 0.929 | 1.755 / 0.505 | 1.517 / 0.878 |
| `ctanh` | 0.503 / 1.476 | 0.892 / 1.476 | 0.544 / 1.730 | 0.892 / 1.573 | 0.504 / 1.573 | 0.948 / 1.607 |

## Size and speed

The tables show, for four Cortex-M configurations, the size in bytes
of a program calling only that function, including everything it pulls
in from the C library and libgcc, and the average number of
instructions per call, measured under QEMU, as bytes / instructions in
each cell. The arguments are spread over a typical range for each
function, listed at the end. The programs were built with GCC 15 and
linked against libgcc; the library at the same commit as the accuracy
figures.

 * M0: Cortex-M0, ARMv6-M, no floating point hardware: float and double
   in fixed point
 * M3: Cortex-M3, ARMv7-M, no floating point hardware: float and double
   in fixed point
 * M4F: Cortex-M4F, single precision hardware: float in float, double
   in fixed point
 * M7: Cortex-M7, double precision hardware: float in double, double in
   double

Instruction counts are not cycles: a double divide is one instruction
on the M7 but takes many cycles, and the software float routines are
counted instruction by instruction.

### Built for size (-Os)

Float functions:

| Function | M0 | M3 | M4F | M7 |
|---|---:|---:|---:|---:|
| `acosf` | 948 / 732 | 748 / 115 | 352 / 33 | 312 / 31 |
| `acoshf` | 2164 / 1471 | 1788 / 251 | 1984 / 166 | 684 / 58 |
| `acospif` | 1372 / 921 | 968 / 140 | 1080 / 73 | 356 / 39 |
| `asinf` | 796 / 723 | 556 / 110 | 308 / 35 | 348 / 29 |
| `asinhf` | 1948 / 1466 | 1608 / 247 | 2104 / 173 | 708 / 64 |
| `asinpif` | 1352 / 873 | 1000 / 132 | 976 / 58 | 388 / 37 |
| `atanf` | 1076 / 988 | 680 / 218 | 552 / 50 | 388 / 50 |
| `atan2f` | 1236 / 1017 | 824 / 243 | 1536 / 95 | 624 / 77 |
| `atan2pif` | 1476 / 1175 | 960 / 261 | 2432 / 119 | 620 / 80 |
| `atanhf` | 2092 / 926 | 1448 / 149 | 1484 / 210 | 792 / 64 |
| `atanpif` | 1556 / 1136 | 1080 / 231 | 1012 / 78 | 428 / 58 |
| `cabsf` | 948 / 980 | 724 / 214 | 1560 / 105 | 500 / 35 |
| `cacosf` | 11572 / 36354 | 9360 / 17863 | 7192 / 643 | 5152 / 611 |
| `cacoshf` | 11640 / 36473 | 9412 / 17907 | 7340 / 670 | 5296 / 638 |
| `cargf` | 1252 / 1068 | 836 / 268 | 1552 / 99 | 640 / 82 |
| `casinf` | 11316 / 36810 | 9076 / 18089 | 7132 / 661 | 5176 / 636 |
| `casinhf` | 11308 / 36448 | 9068 / 17878 | 7100 / 644 | 5144 / 620 |
| `catanf` | 9976 / 14643 | 6796 / 6985 | 5316 / 406 | 3896 / 359 |
| `catanhf` | 9976 / 14623 | 6800 / 6961 | 5324 / 406 | 3904 / 359 |
| `cbrtf` | 1220 / 1046 | 468 / 129 | 452 / 48 | 464 / 45 |
| `ccosf` | 11192 / 4549 | 5804 / 1457 | 4120 / 344 | 2748 / 282 |
| `ccoshf` | 11180 / 4550 | 5796 / 1456 | 4108 / 339 | 2740 / 279 |
| `ceilf` | 92 / 21 | 92 / 19 | 92 / 21 | 6 / 1 |
| `cexpf` | 13060 / 4977 | 7440 / 1708 | 5256 / 395 | 4008 / 254 |
| `clogf` | 8336 / 6026 | 5196 / 2703 | 3668 / 273 | 2660 / 221 |
| `clog10f` | 8784 / 7476 | 5684 / 3397 | 3960 / 311 | 2732 / 247 |
| `compoundnf` | 8044 / 8674 | 8504 / 1454 | 2940 / 303 | 1776 / 159 |
| `copysignf` | 12 / 6 | 8 / 3 | 18 / 5 | 18 / 5 |
| `cosf` | 1232 / 656 | 876 / 121 | 1804 / 68 | 1456 / 43 |
| `coshf` | 1076 / 696 | 520 / 95 | 1016 / 68 | 712 / 40 |
| `cospif` | 916 / 632 | 628 / 122 | 632 / 85 | 336 / 44 |
| `cpowf` | 31136 / 30643 | 23072 / 13276 | 16108 / 1987 | 14788 / 1009 |
| `csinf` | 11188 / 4548 | 5800 / 1459 | 4136 / 350 | 2764 / 288 |
| `csinhf` | 11180 / 4556 | 5792 / 1459 | 4108 / 342 | 2740 / 280 |
| `csqrtf` | 9452 / 3447 | 4640 / 1297 | 1268 / 326 | 336 / 50 |
| `ctanf` | 10024 / 17576 | 6468 / 8329 | 5640 / 394 | 4140 / 349 |
| `ctanhf` | 10032 / 17581 | 6472 / 8329 | 5652 / 395 | 4140 / 350 |
| `erff` | 1596 / 1314 | 1336 / 255 | 2112 / 85 | 1920 / 79 |
| `erfcf` | 1820 / 1449 | 1580 / 283 | 3032 / 143 | 2472 / 89 |
| `expf` | 608 / 316 | 464 / 52 | 948 / 44 | 756 / 30 |
| `exp10f` | 608 / 316 | 464 / 52 | 1024 / 52 | 788 / 32 |
| `exp10m1f` | 1200 / 404 | 1024 / 91 | 1844 / 122 | 816 / 53 |
| `exp2f` | 576 / 229 | 448 / 45 | 960 / 45 | 788 / 32 |
| `exp2m1f` | 1180 / 382 | 1000 / 98 | 1836 / 130 | 816 / 53 |
| `expm1f` | 960 / 386 | 720 / 83 | 1408 / 60 | 732 / 38 |
| `fabsf` | 6 / 2 | 6 / 1 | 6 / 1 | 6 / 1 |
| `fdimf` | 1296 / 64 | 600 / 43 | 84 / 20 | 84 / 20 |
| `floorf` | 100 / 22 | 96 / 19 | 96 / 21 | 6 / 1 |
| `fmaf` | 1140 / 326 | 992 / 138 | 10 / 4 | 10 / 4 |
| `fmaxf` | 92 / 34 | 88 / 24 | 88 / 23 | 86 / 22 |
| `fmaximumf` | 1780 / 86 | 856 / 89 | 100 / 18 | 96 / 17 |
| `fmaximum_numf` | 1820 / 100 | 888 / 100 | 144 / 30 | 140 / 29 |
| `fminf` | 92 / 34 | 88 / 24 | 88 / 23 | 86 / 22 |
| `fminimumf` | 1784 / 87 | 856 / 85 | 100 / 18 | 96 / 17 |
| `fminimum_numf` | 1820 / 101 | 892 / 96 | 144 / 30 | 140 / 29 |
| `fmodf` | 284 / 140 | 300 / 87 | 368 / 94 | 368 / 94 |
| `frexpf` | 160 / 25 | 80 / 16 | 88 / 23 | 88 / 23 |
| `hypotf` | 940 / 924 | 720 / 192 | 1556 / 103 | 492 / 33 |
| `ilogbf` | 96 / 15 | 92 / 11 | 132 / 14 | 132 / 14 |
| `j0f` | 8568 / 21048 | 8424 / 6512 | 4444 / 739 | 3476 / 296 |
| `j1f` | 8676 / 20437 | 8296 / 6350 | 4340 / 708 | 3348 / 293 |
| `jnf` | 18540 / 82743 | 23308 / 16690 | 18568 / 15690 | 22068 / 6991 |
| `ldexpf` | 292 / 25 | 200 / 20 | 200 / 18 | 192 / 18 |
| `lgammaf` | 6280 / 2276 | 5576 / 454 | 3608 / 425 | 2703 / 95 |
| `llrintf` | 164 / 38 | 130 / 23 | 204 / 28 | 204 / 28 |
| `llroundf` | 156 / 36 | 126 / 25 | 168 / 26 | 168 / 26 |
| `logf` | 1456 / 674 | 1208 / 143 | 836 / 69 | 784 / 39 |
| `log10f` | 1460 / 674 | 1208 / 143 | 876 / 76 | 816 / 41 |
| `log10p1f` | 2080 / 767 | 1836 / 169 | 1236 / 182 | 688 / 65 |
| `log1pf` | 1748 / 764 | 1492 / 167 | 976 / 80 | 700 / 58 |
| `log2f` | 1456 / 586 | 1208 / 137 | 872 / 76 | 784 / 39 |
| `log2p1f` | 2068 / 679 | 1828 / 163 | 1236 / 182 | 688 / 65 |
| `logbf` | 220 / 48 | 144 / 19 | 112 / 13 | 108 / 13 |
| `lrintf` | 108 / 33 | 106 / 23 | 10 / 2 | 10 / 2 |
| `lroundf` | 94 / 30 | 98 / 27 | 144 / 30 | 10 / 2 |
| `modff` | 184 / 58 | 104 / 26 | 100 / 19 | 100 / 19 |
| `nearbyintf` | 216 / 72 | 138 / 33 | 216 / 40 | 6 / 1 |
| `nextafterf` | 88 / 29 | 82 / 23 | 152 / 26 | 152 / 26 |
| `powf` | 2292 / 1527 | 2008 / 243 | 2104 / 168 | 1368 / 78 |
| `pownf` | 5792 / 8111 | 5884 / 1319 | 2912 / 262 | 1744 / 149 |
| `powrf` | 4212 / 1702 | 3060 / 426 | 2396 / 204 | 1664 / 114 |
| `remainderf` | 3488 / 445 | 1400 / 235 | 588 / 136 | 588 / 136 |
| `remquof` | 3976 / 424 | 1584 / 307 | 492 / 168 | 492 / 168 |
| `rintf` | 188 / 62 | 118 / 29 | 168 / 27 | 6 / 1 |
| `rootnf` | 6936 / 10899 | 7348 / 1689 | 3544 / 519 | 2580 / 392 |
| `roundf` | 84 / 18 | 80 / 15 | 72 / 17 | 6 / 1 |
| `roundevenf` | 1968 / 157 | 968 / 124 | 228 / 35 | 144 / 14 |
| `rsqrtf` | 984 / 357 | 512 / 185 | 376 / 196 | 22 / 5 |
| `scalbnf` | 292 / 25 | 200 / 20 | 200 / 18 | 192 / 18 |
| `sinf` | 1224 / 678 | 864 / 125 | 1800 / 68 | 1484 / 45 |
| `sincosf` | 1256 / 1019 | 920 / 233 | 1784 / 95 | 1536 / 71 |
| `sinhf` | 1264 / 677 | 684 / 95 | 1104 / 74 | 756 / 47 |
| `sinpif` | 1320 / 620 | 1020 / 125 | 904 / 104 | 380 / 56 |
| `sqrtf` | 172 / 310 | 340 / 95 | 6 / 1 | 6 / 1 |
| `tanf` | 1720 / 1314 | 1068 / 196 | 1976 / 86 | 1472 / 58 |
| `tanhf` | 1248 / 662 | 700 / 102 | 1096 / 85 | 508 / 46 |
| `tanpif` | 1948 / 1292 | 1360 / 206 | 1224 / 142 | 464 / 62 |
| `tgammaf` | 3500 / 1707 | 2876 / 382 | 4172 / 500 | 2112 / 95 |
| `truncf` | 64 / 15 | 60 / 13 | 56 / 15 | 6 / 1 |
| `y0f` | 10560 / 25249 | 12484 / 6887 | 6012 / 860 | 6056 / 335 |
| `y1f` | 10384 / 25647 | 12640 / 7074 | 5908 / 845 | 6000 / 347 |
| `ynf` | 18976 / 78031 | 29048 / 16190 | 21776 / 15513 | 23840 / 7083 |

Double functions:

| Function | M0 | M3 | M4F | M7 |
|---|---:|---:|---:|---:|
| `acos` | 1576 / 4203 | 1656 / 526 | 1688 / 524 | 516 / 45 |
| `acosh` | 3976 / 5726 | 3968 / 802 | 3976 / 790 | 2700 / 171 |
| `acospi` | 1808 / 4530 | 2172 / 574 | 2208 / 572 | 1336 / 86 |
| `asin` | 1476 / 4121 | 1492 / 502 | 1488 / 486 | 460 / 44 |
| `asinh` | 3712 / 5746 | 3712 / 786 | 3728 / 778 | 2832 / 177 |
| `asinpi` | 1928 / 4479 | 2376 / 560 | 2376 / 541 | 1192 / 70 |
| `atan` | 2132 / 4594 | 2124 / 551 | 2152 / 555 | 724 / 63 |
| `atan2` | 2316 / 4941 | 2376 / 599 | 2392 / 603 | 2168 / 111 |
| `atan2pi` | 2616 / 5235 | 2888 / 643 | 2904 / 645 | 2896 / 133 |
| `atanh` | 3192 / 4732 | 3316 / 713 | 3328 / 714 | 2040 / 211 |
| `atanpi` | 2596 / 4936 | 3120 / 596 | 3160 / 600 | 1232 / 91 |
| `cabs` | 1840 / 4433 | 1764 / 577 | 1784 / 578 | 1760 / 108 |
| `cacos` | 22608 / 72977 | 18384 / 29025 | 18476 / 29016 | 9504 / 697 |
| `cacosh` | 22720 / 72978 | 18520 / 29060 | 18588 / 29049 | 9664 / 721 |
| `carg` | 2336 / 5069 | 2400 / 640 | 2424 / 643 | 2184 / 113 |
| `casin` | 22308 / 73423 | 18060 / 29240 | 18196 / 29246 | 9432 / 710 |
| `casinh` | 22304 / 73032 | 18044 / 29055 | 18148 / 29052 | 9400 / 698 |
| `catan` | 18688 / 32629 | 14864 / 11663 | 15196 / 11678 | 7488 / 445 |
| `catanh` | 18688 / 32581 | 14864 / 11678 | 15228 / 11686 | 7504 / 445 |
| `cbrt` | 1588 / 2314 | 1020 / 224 | 1020 / 228 | 788 / 55 |
| `ccos` | 13788 / 18257 | 9900 / 4592 | 10096 / 4560 | 5228 / 362 |
| `ccosh` | 13780 / 18241 | 9892 / 4587 | 10064 / 4549 | 5212 / 357 |
| `ceil` | 192 / 27 | 180 / 26 | 184 / 28 | 6 / 1 |
| `cexp` | 17912 / 18667 | 13120 / 5150 | 13368 / 5153 | 6820 / 415 |
| `clog` | 15320 / 16306 | 10664 / 4674 | 10836 / 4679 | 5352 / 310 |
| `clog10` | 15704 / 19398 | 11036 / 5573 | 11196 / 5576 | 5232 / 331 |
| `compoundn` | 6228 / 8813 | 6788 / 1407 | 6824 / 1403 | 3732 / 345 |
| `copysign` | 14 / 8 | 12 / 5 | 30 / 10 | 30 / 10 |
| `cos` | 2196 / 3498 | 2280 / 623 | 2324 / 626 | 2396 / 79 |
| `cosh` | 1656 / 3744 | 1584 / 436 | 1624 / 437 | 1504 / 79 |
| `cospi` | 1596 / 2091 | 1688 / 270 | 1720 / 271 | 1080 / 101 |
| `cpow` | 37612 / 247793 | 35840 / 96844 | 36456 / 96658 | 21204 / 2809 |
| `csin` | 13780 / 18189 | 9892 / 4574 | 10120 / 4552 | 5244 / 370 |
| `csinh` | 13780 / 18257 | 9892 / 4593 | 10064 / 4555 | 5212 / 366 |
| `csqrt` | 12088 / 23092 | 5728 / 9754 | 6004 / 9777 | 1440 / 339 |
| `ctan` | 18296 / 40189 | 13980 / 13558 | 14128 / 13531 | 7284 / 382 |
| `ctanh` | 18296 / 40082 | 13988 / 13521 | 14176 / 13510 | 7284 / 379 |
| `erf` | 13220 / 8776 | 7288 / 2682 | 7360 / 2681 | 4444 / 115 |
| `erfc` | 18372 / 17214 | 12456 / 6128 | 12792 / 6125 | 5676 / 170 |
| `exp` | 1320 / 2251 | 1528 / 258 | 1552 / 259 | 1432 / 52 |
| `exp10` | 1320 / 2250 | 1520 / 258 | 1544 / 259 | 1520 / 61 |
| `exp10m1` | 2332 / 2717 | 2748 / 387 | 2808 / 390 | 2500 / 139 |
| `exp2` | 1124 / 1750 | 1264 / 198 | 1288 / 196 | 1432 / 53 |
| `exp2m1` | 2304 / 2725 | 2716 / 389 | 2776 / 392 | 2492 / 138 |
| `expm1` | 2328 / 2491 | 2744 / 363 | 2800 / 364 | 1960 / 69 |
| `fabs` | 8 / 3 | 8 / 2 | 18 / 4 | 6 / 1 |
| `fdim` | 2284 / 110 | 1024 / 64 | 1044 / 64 | 100 / 23 |
| `floor` | 200 / 28 | 188 / 26 | 192 / 28 | 6 / 1 |
| `fma` | 2260 / 673 | 2312 / 261 | 2332 / 264 | 10 / 4 |
| `fmax` | 224 / 78 | 176 / 41 | 172 / 40 | 120 / 34 |
| `fmaximum` | 2972 / 135 | 1276 / 119 | 1276 / 116 | 116 / 20 |
| `fmaximum_num` | 3044 / 157 | 1340 / 134 | 1336 / 132 | 184 / 41 |
| `fmin` | 216 / 76 | 176 / 42 | 172 / 40 | 120 / 34 |
| `fminimum` | 2976 / 136 | 1280 / 111 | 1280 / 108 | 116 / 20 |
| `fminimum_num` | 3048 / 157 | 1340 / 127 | 1336 / 125 | 184 / 41 |
| `fmod` | 660 / 268 | 684 / 113 | 696 / 116 | 724 / 118 |
| `frexp` | 272 / 29 | 180 / 26 | 192 / 28 | 112 / 26 |
| `hypot` | 1832 / 4367 | 1760 / 553 | 1776 / 553 | 1760 / 106 |
| `ilogb` | 148 / 15 | 144 / 13 | 168 / 15 | 204 / 15 |
| `j0` | 9604 / 31716 | 9948 / 7273 | 9980 / 7277 | 6612 / 869 |
| `j1` | 9536 / 31248 | 9916 / 7185 | 9932 / 7189 | 6356 / 858 |
| `jn` | 39352 / 636914 | 33148 / 253688 | 33464 / 253890 | 21908 / 7049 |
| `ldexp` | 500 / 30 | 392 / 21 | 456 / 27 | 256 / 20 |
| `lgamma` | 19816 / 49872 | 13484 / 19041 | 13884 / 19039 | 5712 / 409 |
| `llrint` | 272 / 97 | 242 / 51 | 250 / 52 | 360 / 29 |
| `llround` | 252 / 35 | 220 / 24 | 222 / 24 | 264 / 24 |
| `log` | 2088 / 2809 | 2176 / 450 | 2184 / 444 | 1260 / 80 |
| `log10` | 2100 / 3234 | 2188 / 471 | 2192 / 465 | 1308 / 88 |
| `log10p1` | 3504 / 3363 | 3828 / 536 | 3856 / 531 | 1700 / 189 |
| `log1p` | 3468 / 2952 | 3816 / 522 | 3840 / 516 | 1868 / 106 |
| `log2` | 2100 / 3263 | 2188 / 481 | 2192 / 475 | 1300 / 88 |
| `log2p1` | 3504 / 3416 | 3828 / 554 | 3856 / 549 | 1700 / 189 |
| `logb` | 316 / 49 | 220 / 28 | 280 / 29 | 168 / 17 |
| `lrint` | 252 / 109 | 200 / 55 | 210 / 57 | 10 / 2 |
| `lround` | 160 / 33 | 132 / 23 | 136 / 23 | 10 / 2 |
| `modf` | 412 / 86 | 292 / 39 | 300 / 43 | 176 / 21 |
| `nearbyint` | 508 / 188 | 380 / 93 | 376 / 90 | 6 / 1 |
| `nextafter` | 276 / 56 | 228 / 39 | 240 / 39 | 272 / 39 |
| `pow` | 4440 / 8524 | 4616 / 1310 | 4664 / 1307 | 3448 / 155 |
| `pown` | 3980 / 8361 | 4168 / 1299 | 4192 / 1298 | 3724 / 316 |
| `powr` | 7628 / 8800 | 6124 / 1541 | 6188 / 1537 | 3748 / 196 |
| `remainder` | 6620 / 838 | 2516 / 330 | 2532 / 330 | 1008 / 172 |
| `remquo` | 7176 / 796 | 2580 / 424 | 2604 / 425 | 836 / 240 |
| `rint` | 420 / 168 | 320 / 79 | 324 / 81 | 6 / 1 |
| `rootn` | 5124 / 10788 | 5632 / 1613 | 5684 / 1618 | 4364 / 580 |
| `round` | 168 / 27 | 148 / 22 | 156 / 25 | 6 / 1 |
| `roundeven` | 3240 / 248 | 1512 / 167 | 1548 / 169 | 212 / 16 |
| `rsqrt` | 1056 / 1789 | 876 / 218 | 912 / 219 | 972 / 51 |
| `scalbn` | 500 / 30 | 392 / 21 | 456 / 27 | 256 / 20 |
| `sin` | 2176 / 3444 | 2284 / 618 | 2284 / 613 | 2372 / 78 |
| `sincos` | 2292 / 5060 | 2360 / 858 | 2388 / 857 | 2348 / 106 |
| `sinh` | 1904 / 3545 | 2000 / 413 | 2016 / 416 | 1648 / 84 |
| `sinpi` | 1952 / 2116 | 2100 / 289 | 2128 / 288 | 1368 / 113 |
| `sqrt` | 668 / 677 | 476 / 114 | 504 / 117 | 6 / 1 |
| `tan` | 2688 / 6526 | 2760 / 914 | 2764 / 910 | 2724 / 104 |
| `tanh` | 2104 / 3831 | 2200 / 454 | 2208 / 453 | 1540 / 98 |
| `tanpi` | 2500 / 5199 | 2588 / 577 | 2632 / 575 | 1816 / 168 |
| `tgamma` | 19552 / 49083 | 13108 / 17717 | 13472 / 17716 | 5824 / 428 |
| `trunc` | 132 / 36 | 104 / 23 | 116 / 27 | 6 / 1 |
| `y0` | 11616 / 37530 | 12464 / 8289 | 12528 / 8299 | 8736 / 1009 |
| `y1` | 11368 / 38836 | 12216 / 8472 | 12280 / 8483 | 8480 / 1041 |
| `yn` | 40084 / 553114 | 34816 / 214252 | 35260 / 214560 | 23528 / 6482 |

### Built for speed (-O2)

Float functions:

| Function | M0 | M3 | M4F | M7 |
|---|---:|---:|---:|---:|
| `acosf` | 1384 / 713 | 956 / 97 | 436 / 37 | 328 / 29 |
| `acoshf` | 2656 / 1442 | 2032 / 238 | 2300 / 126 | 1556 / 53 |
| `acospif` | 1844 / 901 | 1188 / 121 | 1372 / 73 | 364 / 36 |
| `asinf` | 1124 / 711 | 708 / 88 | 388 / 38 | 348 / 30 |
| `asinhf` | 2380 / 1445 | 1772 / 232 | 2324 / 132 | 1464 / 60 |
| `asinpif` | 2132 / 868 | 1384 / 110 | 1420 / 64 | 428 / 38 |
| `atanf` | 1316 / 924 | 840 / 165 | 572 / 43 | 440 / 44 |
| `atan2f` | 1464 / 943 | 1080 / 185 | 2436 / 94 | 676 / 71 |
| `atan2pif` | 1816 / 1108 | 1280 / 208 | 3664 / 123 | 648 / 77 |
| `atanhf` | 2316 / 939 | 1484 / 141 | 1616 / 158 | 1548 / 62 |
| `atanpif` | 2216 / 1067 | 1516 / 184 | 1252 / 76 | 480 / 52 |
| `cabsf` | 1328 / 985 | 876 / 206 | 2100 / 108 | 744 / 35 |
| `cacosf` | 16016 / 36162 | 11260 / 17835 | 10232 / 575 | 7404 / 540 |
| `cacoshf` | 16088 / 36261 | 11408 / 17889 | 10572 / 602 | 7740 / 566 |
| `cargf` | 1480 / 995 | 1092 / 209 | 2452 / 99 | 692 / 77 |
| `casinf` | 15464 / 36583 | 10784 / 18042 | 10092 / 586 | 7332 / 557 |
| `casinhf` | 15464 / 36228 | 10784 / 17836 | 10092 / 577 | 7332 / 550 |
| `catanf` | 11860 / 14645 | 8048 / 6940 | 6940 / 389 | 4956 / 340 |
| `catanhf` | 11860 / 14627 | 8044 / 6914 | 6940 / 388 | 4956 / 338 |
| `cbrtf` | 1312 / 1019 | 604 / 164 | 540 / 51 | 540 / 45 |
| `ccosf` | 12284 / 4521 | 6604 / 1460 | 6928 / 338 | 4476 / 259 |
| `ccoshf` | 12272 / 4523 | 6592 / 1460 | 6916 / 334 | 4468 / 257 |
| `ceilf` | 96 / 21 | 92 / 19 | 104 / 20 | 8 / 1 |
| `cexpf` | 14044 / 5015 | 8076 / 1732 | 7876 / 387 | 5892 / 239 |
| `clogf` | 9928 / 5963 | 6332 / 2620 | 5496 / 272 | 4124 / 220 |
| `clog10f` | 9820 / 7428 | 6312 / 3317 | 5892 / 305 | 4244 / 244 |
| `compoundnf` | 16272 / 7782 | 10636 / 1347 | 3376 / 273 | 2620 / 157 |
| `copysignf` | 12 / 6 | 8 / 3 | 20 / 5 | 20 / 5 |
| `cosf` | 1392 / 653 | 1024 / 131 | 3444 / 69 | 3004 / 42 |
| `coshf` | 1112 / 691 | 560 / 96 | 1124 / 77 | 744 / 38 |
| `cospif` | 1020 / 624 | 800 / 142 | 780 / 80 | 416 / 47 |
| `cpowf` | 43608 / 29634 | 27648 / 13198 | 24264 / 1491 | 20812 / 844 |
| `csinf` | 12280 / 4515 | 6600 / 1451 | 6944 / 343 | 4492 / 263 |
| `csinhf` | 11720 / 4501 | 6068 / 1441 | 6320 / 325 | 4212 / 244 |
| `csqrtf` | 9684 / 3438 | 4852 / 1272 | 1588 / 302 | 376 / 51 |
| `ctanf` | 11436 / 17683 | 7212 / 8373 | 7968 / 371 | 6152 / 313 |
| `ctanhf` | 11444 / 17688 | 7220 / 8373 | 7968 / 373 | 6152 / 314 |
| `erff` | 2092 / 1324 | 1700 / 255 | 2308 / 82 | 2092 / 75 |
| `erfcf` | 2396 / 1409 | 1872 / 262 | 3336 / 132 | 2732 / 86 |
| `expf` | 820 / 324 | 596 / 52 | 1032 / 49 | 812 / 30 |
| `exp10f` | 820 / 324 | 596 / 52 | 1112 / 58 | 844 / 32 |
| `exp10m1f` | 1696 / 409 | 1280 / 82 | 2044 / 119 | 872 / 52 |
| `exp2f` | 592 / 227 | 468 / 44 | 1028 / 49 | 844 / 32 |
| `exp2m1f` | 1628 / 377 | 1196 / 90 | 2040 / 128 | 872 / 52 |
| `expm1f` | 1124 / 391 | 788 / 77 | 1524 / 66 | 788 / 36 |
| `fabsf` | 8 / 2 | 8 / 1 | 8 / 1 | 8 / 1 |
| `fdimf` | 1296 / 64 | 604 / 42 | 84 / 20 | 84 / 20 |
| `floorf` | 96 / 21 | 92 / 19 | 104 / 20 | 8 / 1 |
| `fmaf` | 1476 / 311 | 1052 / 136 | 12 / 4 | 12 / 4 |
| `fmaxf` | 108 / 37 | 88 / 22 | 88 / 23 | 88 / 22 |
| `fmaximumf` | 1780 / 85 | 876 / 95 | 100 / 16 | 96 / 15 |
| `fmaximum_numf` | 1832 / 104 | 896 / 100 | 140 / 28 | 136 / 27 |
| `fminf` | 108 / 37 | 88 / 23 | 88 / 23 | 88 / 22 |
| `fminimumf` | 1780 / 86 | 876 / 91 | 100 / 16 | 96 / 15 |
| `fminimum_numf` | 1836 / 106 | 896 / 96 | 140 / 28 | 136 / 27 |
| `fmodf` | 420 / 127 | 380 / 62 | 460 / 71 | 460 / 71 |
| `frexpf` | 156 / 25 | 88 / 14 | 88 / 19 | 88 / 19 |
| `hypotf` | 1320 / 928 | 872 / 184 | 2096 / 106 | 736 / 33 |
| `ilogbf` | 96 / 15 | 96 / 10 | 140 / 14 | 140 / 14 |
| `j0f` | 19308 / 18327 | 14780 / 3618 | 6792 / 560 | 5780 / 243 |
| `j1f` | 19180 / 17747 | 14940 / 3517 | 6688 / 539 | 5652 / 241 |
| `jnf` | 51016 / 63297 | 25968 / 12544 | 29236 / 12277 | 27996 / 5330 |
| `ldexpf` | 296 / 24 | 212 / 17 | 216 / 18 | 216 / 18 |
| `lgammaf` | 11080 / 2130 | 9152 / 413 | 5392 / 152 | 3567 / 100 |
| `llrintf` | 192 / 46 | 152 / 23 | 216 / 27 | 216 / 27 |
| `llroundf` | 204 / 31 | 180 / 19 | 248 / 21 | 248 / 21 |
| `logf` | 1496 / 655 | 1164 / 116 | 952 / 60 | 1480 / 35 |
| `log10f` | 1588 / 672 | 1212 / 125 | 996 / 69 | 1528 / 39 |
| `log10p1f` | 2576 / 771 | 2020 / 160 | 1424 / 146 | 1464 / 59 |
| `log1pf` | 2040 / 774 | 1544 / 154 | 1132 / 76 | 1452 / 55 |
| `log2f` | 1584 / 583 | 1208 / 119 | 992 / 69 | 1504 / 38 |
| `log2p1f` | 2468 / 687 | 1920 / 154 | 1424 / 146 | 1464 / 59 |
| `logbf` | 232 / 52 | 144 / 19 | 120 / 12 | 116 / 12 |
| `lrintf` | 120 / 36 | 124 / 23 | 12 / 2 | 12 / 2 |
| `lroundf` | 136 / 27 | 136 / 17 | 192 / 19 | 12 / 2 |
| `modff` | 196 / 65 | 116 / 25 | 100 / 18 | 100 / 18 |
| `nearbyintf` | 216 / 71 | 140 / 32 | 224 / 42 | 8 / 1 |
| `nextafterf` | 96 / 30 | 80 / 19 | 152 / 24 | 152 / 24 |
| `powf` | 2948 / 1420 | 2156 / 241 | 2404 / 170 | 1392 / 77 |
| `pownf` | 9468 / 7262 | 7104 / 1236 | 3368 / 238 | 2604 / 143 |
| `powrf` | 4916 / 1605 | 3256 / 434 | 2696 / 205 | 1688 / 112 |
| `remainderf` | 3656 / 446 | 1512 / 218 | 708 / 123 | 708 / 123 |
| `remquof` | 4144 / 407 | 1760 / 280 | 668 / 137 | 668 / 137 |
| `rintf` | 188 / 62 | 120 / 28 | 168 / 26 | 8 / 1 |
| `rootnf` | 11636 / 10010 | 8744 / 1579 | 4068 / 483 | 3444 / 375 |
| `roundf` | 80 / 17 | 80 / 15 | 72 / 16 | 8 / 1 |
| `roundevenf` | 1964 / 156 | 984 / 129 | 228 / 33 | 144 / 13 |
| `rsqrtf` | 1168 / 296 | 748 / 59 | 664 / 73 | 24 / 5 |
| `scalbnf` | 296 / 24 | 212 / 17 | 216 / 18 | 216 / 18 |
| `sinf` | 1436 / 676 | 1048 / 138 | 3420 / 69 | 3032 / 41 |
| `sincosf` | 1512 / 1037 | 1108 / 250 | 3424 / 99 | 3128 / 69 |
| `sinhf` | 1356 / 686 | 744 / 97 | 1232 / 81 | 812 / 46 |
| `sinpif` | 1868 / 620 | 1396 / 140 | 920 / 94 | 436 / 56 |
| `sqrtf` | 204 / 299 | 460 / 86 | 8 / 1 | 8 / 1 |
| `tanf` | 2124 / 1328 | 1316 / 216 | 3584 / 89 | 3040 / 56 |
| `tanhf` | 1384 / 668 | 736 / 99 | 1192 / 90 | 532 / 44 |
| `tanpif` | 2776 / 1275 | 1740 / 209 | 1360 / 138 | 480 / 62 |
| `tgammaf` | 7028 / 1558 | 5208 / 375 | 5020 / 394 | 3108 / 89 |
| `truncf` | 64 / 12 | 64 / 13 | 60 / 14 | 8 / 1 |
| `y0f` | 27092 / 19551 | 19952 / 3950 | 8984 / 664 | 9872 / 271 |
| `y1f` | 27548 / 19746 | 19776 / 3992 | 8880 / 651 | 9832 / 282 |
| `ynf` | 62424 / 57453 | 28388 / 11975 | 34204 / 11821 | 32616 / 5590 |

Double functions:

| Function | M0 | M3 | M4F | M7 |
|---|---:|---:|---:|---:|
| `acos` | 6160 / 3684 | 3416 / 398 | 3640 / 426 | 532 / 46 |
| `acosh` | 8676 / 4580 | 5504 / 702 | 5544 / 712 | 6284 / 149 |
| `acospi` | 6872 / 3998 | 3968 / 449 | 4216 / 478 | 1372 / 83 |
| `asin` | 5948 / 3589 | 3092 / 377 | 3240 / 393 | 500 / 45 |
| `asinh` | 7720 / 4573 | 4900 / 679 | 4912 / 692 | 6144 / 155 |
| `asinpi` | 6776 / 3887 | 3944 / 439 | 4272 / 450 | 1564 / 73 |
| `atan` | 4940 / 3768 | 2752 / 416 | 2864 / 439 | 712 / 60 |
| `atan2` | 5292 / 4080 | 3052 / 480 | 3112 / 495 | 2928 / 113 |
| `atan2pi` | 5992 / 4372 | 3760 / 524 | 3864 / 540 | 4232 / 135 |
| `atanh` | 7216 / 3969 | 4400 / 606 | 4456 / 617 | 4736 / 180 |
| `atanpi` | 6140 / 4090 | 3988 / 464 | 4000 / 478 | 1444 / 84 |
| `cabs` | 3624 / 3623 | 2232 / 533 | 2256 / 534 | 2384 / 114 |
| `cacos` | 38592 / 71342 | 23708 / 28795 | 24492 / 28824 | 13664 / 619 |
| `cacosh` | 38772 / 71350 | 23892 / 28829 | 24620 / 28831 | 14024 / 664 |
| `carg` | 5312 / 4199 | 3076 / 520 | 3144 / 534 | 2944 / 115 |
| `casin` | 38028 / 71740 | 23008 / 28917 | 23668 / 29015 | 13512 / 623 |
| `casinh` | 38024 / 71369 | 23008 / 28739 | 23668 / 28837 | 13512 / 619 |
| `catan` | 32132 / 31120 | 18304 / 11476 | 18820 / 11480 | 11680 / 427 |
| `catanh` | 32128 / 31087 | 18288 / 11492 | 18836 / 11496 | 11680 / 427 |
| `cbrt` | 2444 / 1754 | 1104 / 243 | 1124 / 248 | 840 / 57 |
| `ccos` | 21668 / 17180 | 12596 / 4421 | 12732 / 4403 | 8564 / 358 |
| `ccosh` | 21660 / 17166 | 12596 / 4415 | 12708 / 4393 | 8548 / 352 |
| `ceil` | 244 / 40 | 200 / 24 | 200 / 27 | 8 / 1 |
| `cexp` | 26988 / 17974 | 14712 / 5021 | 15216 / 5023 | 9948 / 407 |
| `clog` | 23320 / 14923 | 13256 / 4500 | 13516 / 4525 | 8520 / 304 |
| `clog10` | 23740 / 17910 | 13692 / 5408 | 13900 / 5409 | 10048 / 323 |
| `compoundn` | 14452 / 7872 | 8916 / 1293 | 8944 / 1303 | 6800 / 301 |
| `copysign` | 16 / 9 | 12 / 4 | 32 / 10 | 32 / 10 |
| `cos` | 4692 / 3199 | 2652 / 473 | 2716 / 475 | 4596 / 79 |
| `cosh` | 3268 / 3365 | 1960 / 403 | 1984 / 414 | 1584 / 81 |
| `cospi` | 3364 / 1962 | 1896 / 293 | 1960 / 301 | 1088 / 92 |
| `cpow` | 63640 / 237776 | 44500 / 95661 | 45760 / 95647 | 36292 / 2028 |
| `csin` | 21660 / 17125 | 12596 / 4404 | 12764 / 4398 | 8580 / 363 |
| `csinh` | 21660 / 17181 | 12596 / 4418 | 11668 / 4393 | 8548 / 360 |
| `csqrt` | 13916 / 22985 | 6664 / 9696 | 6916 / 9708 | 1768 / 336 |
| `ctan` | 31432 / 39070 | 17060 / 13370 | 17312 / 13338 | 10036 / 396 |
| `ctanh` | 31488 / 39016 | 17060 / 13343 | 17336 / 13314 | 10076 / 398 |
| `erf` | 15336 / 7529 | 8436 / 2338 | 8572 / 2345 | 5460 / 113 |
| `erfc` | 21600 / 16150 | 13692 / 5852 | 14204 / 5856 | 6676 / 158 |
| `exp` | 2404 / 2149 | 1652 / 265 | 1704 / 273 | 1512 / 53 |
| `exp10` | 2404 / 2148 | 1648 / 263 | 1704 / 273 | 1600 / 59 |
| `exp10m1` | 6784 / 2577 | 4340 / 382 | 4328 / 386 | 2608 / 132 |
| `exp2` | 2004 / 1677 | 1368 / 194 | 1432 / 202 | 1520 / 53 |
| `exp2m1` | 6756 / 2579 | 4312 / 381 | 4296 / 382 | 2600 / 132 |
| `expm1` | 6784 / 2342 | 4324 / 346 | 4320 / 351 | 2056 / 71 |
| `fabs` | 8 / 3 | 8 / 2 | 20 / 4 | 8 / 1 |
| `fdim` | 2300 / 111 | 1024 / 63 | 1060 / 68 | 116 / 24 |
| `floor` | 244 / 40 | 208 / 24 | 212 / 27 | 8 / 1 |
| `fma` | 4176 / 661 | 3300 / 268 | 3360 / 272 | 12 / 4 |
| `fmax` | 236 / 78 | 176 / 43 | 192 / 44 | 152 / 38 |
| `fmaximum` | 2972 / 134 | 1280 / 117 | 1292 / 114 | 116 / 19 |
| `fmaximum_num` | 3060 / 162 | 1356 / 137 | 1356 / 136 | 184 / 41 |
| `fmin` | 244 / 80 | 176 / 43 | 192 / 45 | 152 / 38 |
| `fminimum` | 2976 / 135 | 1284 / 110 | 1292 / 107 | 116 / 19 |
| `fminimum_num` | 3064 / 163 | 1356 / 130 | 1356 / 129 | 184 / 41 |
| `fmod` | 1236 / 217 | 968 / 111 | 1024 / 114 | 996 / 116 |
| `frexp` | 296 / 33 | 176 / 23 | 220 / 26 | 120 / 27 |
| `hypot` | 3616 / 3555 | 2228 / 509 | 2248 / 509 | 2384 / 112 |
| `ilogb` | 152 / 15 | 156 / 11 | 184 / 15 | 220 / 15 |
| `j0` | 22844 / 26927 | 15836 / 5673 | 16012 / 5791 | 9596 / 672 |
| `j1` | 22780 / 26495 | 15684 / 5591 | 15860 / 5702 | 9340 / 663 |
| `jn` | 56736 / 627117 | 42016 / 252974 | 42912 / 253278 | 27828 / 5356 |
| `ldexp` | 604 / 42 | 448 / 22 | 504 / 27 | 280 / 23 |
| `lgamma` | 27032 / 19518 | 19824 / 6989 | 20284 / 6998 | 11888 / 180 |
| `llrint` | 356 / 80 | 264 / 51 | 260 / 54 | 384 / 25 |
| `llround` | 324 / 52 | 256 / 28 | 236 / 27 | 288 / 27 |
| `log` | 4276 / 2309 | 2908 / 399 | 2896 / 401 | 2908 / 63 |
| `log10` | 4288 / 2631 | 2936 / 424 | 2904 / 422 | 2972 / 68 |
| `log10p1` | 7932 / 2775 | 5296 / 486 | 5288 / 490 | 4468 / 166 |
| `log1p` | 7904 / 2452 | 5292 / 470 | 5288 / 473 | 3076 / 85 |
| `log2` | 4288 / 2654 | 2936 / 435 | 2904 / 432 | 2964 / 69 |
| `log2p1` | 7932 / 2815 | 5296 / 505 | 5288 / 509 | 4468 / 166 |
| `logb` | 328 / 51 | 276 / 23 | 304 / 25 | 208 / 15 |
| `lrint` | 316 / 101 | 212 / 54 | 208 / 60 | 12 / 2 |
| `lround` | 180 / 42 | 136 / 25 | 136 / 25 | 12 / 2 |
| `modf` | 472 / 97 | 352 / 42 | 364 / 44 | 208 / 20 |
| `nearbyint` | 572 / 150 | 368 / 88 | 396 / 93 | 8 / 1 |
| `nextafter` | 448 / 72 | 372 / 38 | 360 / 40 | 368 / 40 |
| `pow` | 8344 / 7633 | 5896 / 1221 | 5976 / 1229 | 7960 / 128 |
| `pown` | 7648 / 7470 | 5384 / 1212 | 5448 / 1221 | 6760 / 275 |
| `powr` | 11576 / 7914 | 7432 / 1456 | 7552 / 1466 | 8288 / 173 |
| `remainder` | 7244 / 810 | 2840 / 336 | 2912 / 334 | 1324 / 179 |
| `remquo` | 7752 / 776 | 3056 / 411 | 3116 / 415 | 1244 / 221 |
| `rint` | 492 / 135 | 308 / 78 | 320 / 81 | 8 / 1 |
| `rootn` | 9816 / 9897 | 7024 / 1503 | 7068 / 1520 | 7504 / 550 |
| `round` | 212 / 36 | 172 / 21 | 180 / 24 | 8 / 1 |
| `roundeven` | 3296 / 262 | 1532 / 166 | 1576 / 170 | 228 / 13 |
| `rsqrt` | 1804 / 1399 | 1028 / 165 | 1064 / 173 | 1508 / 52 |
| `scalbn` | 604 / 42 | 448 / 22 | 504 / 27 | 280 / 23 |
| `sin` | 4672 / 3155 | 2592 / 469 | 2676 / 466 | 4492 / 78 |
| `sincos` | 4712 / 4623 | 2720 / 714 | 2764 / 721 | 4500 / 105 |
| `sinh` | 4356 / 3156 | 2460 / 375 | 2496 / 400 | 1728 / 85 |
| `sinpi` | 3800 / 1936 | 2380 / 315 | 2496 / 317 | 1432 / 104 |
| `sqrt` | 840 / 670 | 544 / 98 | 608 / 108 | 8 / 1 |
| `tan` | 6520 / 5859 | 3420 / 737 | 3476 / 742 | 4828 / 103 |
| `tanh` | 5240 / 3438 | 3020 / 430 | 3068 / 442 | 1612 / 98 |
| `tanpi` | 5632 / 4650 | 3164 / 577 | 3272 / 590 | 1936 / 158 |
| `tgamma` | 22756 / 48616 | 15516 / 17651 | 15996 / 17647 | 9436 / 378 |
| `trunc` | 148 / 34 | 108 / 22 | 128 / 27 | 8 / 1 |
| `y0` | 30484 / 30349 | 21000 / 6342 | 21304 / 6476 | 14944 / 784 |
| `y1` | 30236 / 31035 | 20752 / 6456 | 21056 / 6595 | 14688 / 813 |
| `yn` | 62924 / 544165 | 46372 / 213526 | 47352 / 213949 | 32288 / 5105 |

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
