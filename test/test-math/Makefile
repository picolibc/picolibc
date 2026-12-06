.SUFFIXES:
.SUFFIXES: .5c .h

NICKLE=nickle
CLANG_FORMAT=clang-format

# Generators run in their own directory and load shared code from ../common

TRIGONOMETRIC = \
	trigonometric/test-acos.h \
	trigonometric/test-acospi.h \
	trigonometric/test-asin.h \
	trigonometric/test-asinpi.h \
	trigonometric/test-atan.h \
	trigonometric/test-atan2.h \
	trigonometric/test-atan2pi.h \
	trigonometric/test-atanpi.h \
	trigonometric/test-cos.h \
	trigonometric/test-cospi.h \
	trigonometric/test-sin.h \
	trigonometric/test-sinpi.h \
	trigonometric/test-tan.h \
	trigonometric/test-tanpi.h

HYPERBOLIC = \
	hyperbolic/test-acosh.h \
	hyperbolic/test-asinh.h \
	hyperbolic/test-atanh.h \
	hyperbolic/test-cosh.h \
	hyperbolic/test-sinh.h \
	hyperbolic/test-tanh.h

EXPONENTIAL = \
	exponential/test-exp.h \
	exponential/test-exp10.h \
	exponential/test-exp10m1.h \
	exponential/test-exp2.h \
	exponential/test-exp2m1.h \
	exponential/test-expm1.h \
	exponential/test-ilogb.h \
	exponential/test-ldexp.h \
	exponential/test-log.h \
	exponential/test-log10.h \
	exponential/test-log10p1.h \
	exponential/test-log2.h \
	exponential/test-log2p1.h \
	exponential/test-logb.h \
	exponential/test-logp1.h \
	exponential/test-scalb.h \
	exponential/test-scalbn.h

POWER = \
	power/test-cbrt.h \
	power/test-compoundn.h \
	power/test-fabs.h \
	power/test-hypot.h \
	power/test-pow.h \
	power/test-pown.h \
	power/test-powr.h \
	power/test-rootn.h \
	power/test-rsqrt.h \
	power/test-sqrt.h

ERROR_GAMMA = \
	error_gamma/test-erf.h \
	error_gamma/test-erfc.h \
	error_gamma/test-lgamma.h \
	error_gamma/test-tgamma.h

NEAREST_INTEGER = \
	nearest_integer/test-ceil.h \
	nearest_integer/test-floor.h \
	nearest_integer/test-fromfp.h \
	nearest_integer/test-fromfpx.h \
	nearest_integer/test-llrint.h \
	nearest_integer/test-llround.h \
	nearest_integer/test-lrint.h \
	nearest_integer/test-lround.h \
	nearest_integer/test-nearbyint.h \
	nearest_integer/test-rint-vec.h \
	nearest_integer/test-round.h \
	nearest_integer/test-roundeven.h \
	nearest_integer/test-trunc.h \
	nearest_integer/test-ufromfp.h \
	nearest_integer/test-ufromfpx.h

REMAINDER = \
	remainder/test-fmod.h \
	remainder/test-remainder.h \
	remainder/test-remquo.h

MANIPULATION = \
	manipulation/test-canonicalize-vec.h \
	manipulation/test-copysign.h \
	manipulation/test-nextafter.h \
	manipulation/test-nextdown.h \
	manipulation/test-nextup.h \
	manipulation/test-nexttoward.h \
	manipulation/test-setpayload.h \
	manipulation/test-setpayloadsig.h

MAX_MIN = \
	max_min/test-fdim.h \
	max_min/test-fmax.h \
	max_min/test-fmaximum.h \
	max_min/test-fmaximum-mag.h \
	max_min/test-fmaximum-mag-num.h \
	max_min/test-fmaximum-num.h \
	max_min/test-fmin.h \
	max_min/test-fminimum.h \
	max_min/test-fminimum-mag.h \
	max_min/test-fminimum-mag-num.h \
	max_min/test-fminimum-num.h

FMA = \
	fma/test-fma-special.h \
	fma/test-fma-vec.h

NARROWING = \
	narrowing/test-dadd.h \
	narrowing/test-ddiv.h \
	narrowing/test-dfma.h \
	narrowing/test-dmul.h \
	narrowing/test-dsqrt.h \
	narrowing/test-dsub.h \
	narrowing/test-fadd.h \
	narrowing/test-fdiv.h \
	narrowing/test-ffma.h \
	narrowing/test-fmul.h \
	narrowing/test-fsqrt.h \
	narrowing/test-fsub.h

COMPARISON = \
	comparison/test-totalorder.h \
	comparison/test-totalordermag.h

CLASSIFICATION = \
	classification/test-finite.h \
	classification/test-fpclassify.h \
	classification/test-isfinite.h \
	classification/test-isinf.h \
	classification/test-isnan.h \
	classification/test-isnormal.h

BESSEL = \
	bessel/test-j0.h \
	bessel/test-j1.h \
	bessel/test-jn.h \
	bessel/test-y0.h \
	bessel/test-y1.h \
	bessel/test-yn.h

COMPLEX = \
	complex/test-cacos.h \
	complex/test-cacosh.h \
	complex/test-casin.h \
	complex/test-casinh.h \
	complex/test-catan.h \
	complex/test-catanh.h \
	complex/test-ccos.h \
	complex/test-ccosh.h \
	complex/test-cexp.h \
	complex/test-clog.h \
	complex/test-clog10.h \
	complex/test-cpow.h \
	complex/test-csin.h \
	complex/test-csinh.h \
	complex/test-csqrt.h \
	complex/test-ctan.h \
	complex/test-ctanh.h

TEST_FILES = \
	$(TRIGONOMETRIC) $(HYPERBOLIC) $(EXPONENTIAL) $(POWER) \
	$(ERROR_GAMMA) $(NEAREST_INTEGER) $(REMAINDER) $(MANIPULATION) \
	$(MAX_MIN) $(FMA) $(NARROWING) $(COMPARISON) $(CLASSIFICATION) \
	$(BESSEL) $(COMPLEX)

all: $(TEST_FILES) .clang-format-ignore

$(TEST_FILES): common/test-complex.5c common/test-float.5c common/math-test-copyright

$(filter max_min/test-fmaximum% max_min/test-fminimum%,$(MAX_MIN)): max_min/test-fmaximum-common.5c

# Generated vectors kept clang-formatted instead of ignored
FORMAT_FILES = \
	complex/test-clog10.h \
	power/test-fabs.h \
	manipulation/test-canonicalize-vec.h \
	manipulation/test-nexttoward.h \
	max_min/test-fmaximum.h \
	max_min/test-fmaximum-mag.h \
	max_min/test-fmaximum-mag-num.h \
	max_min/test-fmaximum-num.h \
	max_min/test-fminimum.h \
	max_min/test-fminimum-mag.h \
	max_min/test-fminimum-mag-num.h \
	max_min/test-fminimum-num.h \
	fma/test-fma-special.h \
	classification/test-fpclassify.h \
	classification/test-isfinite.h \
	classification/test-isnormal.h

.DELETE_ON_ERROR:

# Generators loading test-float.5c print their vectors from vectors_end
.5c.h:
	(cd $(@D) && if grep -q '^load' $(<F); then $(NICKLE) -f $(<F) -e 'vectors_end()'; else $(NICKLE) $(<F); fi < /dev/null && cat ../common/math-test-copyright) > $@
	case ' $(FORMAT_FILES) ' in *' $@ '*) $(CLANG_FORMAT) -i $@;; esac

# Ignore all but *.c and *.h without '!', which clang-format 23 changed
.clang-format-ignore: Makefile
	for i in '# Generated by Makefile, do not edit' '**/*[!ch]' '**/*[!.][ch]' $(filter-out $(FORMAT_FILES),$(TEST_FILES)); do echo "$$i"; done > $@

CC_80=x86_64-linux-gnu-gcc

CC_128=aarch64-linux-gnu-gcc

N=narrowing

$(N)/gen-narrowing-f-64: $(N)/gen-narrowing.c
	$(CC) -g -O0 -o $@ $< -lm

$(N)/gen-narrowing-f-80: $(N)/gen-narrowing.c
	$(CC_80) -g -O0 -o $@ -DWIDE_LD $< -lm

$(N)/gen-narrowing-f-128: $(N)/gen-narrowing.c
	$(CC_128) -g -O0 -o $@ -DWIDE_LD $< -lm

$(N)/gen-narrowing-d-80: $(N)/gen-narrowing.c
	$(CC_80) -g -O0 -o $@ -DNARROW_D -DWIDE_LD $< -lm

$(N)/gen-narrowing-d-128: $(N)/gen-narrowing.c
	$(CC_128) -g -O0 -o $@ -DNARROW_D -DWIDE_LD $< -lm

$(NARROWING): $(N)/narrow-stamp $(N)/test-narrow.5c

GEN_NARROWING_F=$(N)/gen-narrowing-f-64 $(N)/gen-narrowing-f-80 $(N)/gen-narrowing-f-128
GEN_NARROWING_D=$(N)/gen-narrowing-d-80 $(N)/gen-narrowing-d-128
GEN_NARROWING=$(GEN_NARROWING_F) $(GEN_NARROWING_D)

$(N)/narrow-stamp: $(GEN_NARROWING) $(N)/make-narrowing
	cd $(N) && ./make-narrowing
	touch $@

manipulation/test-setpayloadsig.h: manipulation/test-setpayload.5c

nearest_integer/test-fromfp.h nearest_integer/test-fromfpx.h nearest_integer/test-ufromfp.h nearest_integer/test-ufromfpx.h: nearest_integer/test-fromfp-common.5c

manipulation/test-nextafter.h manipulation/test-nextdown.h manipulation/test-nexttoward.h manipulation/test-nextup.h: common/test-next-common.5c

clean:
	rm -f $(GEN_NARROWING) $(N)/narrow-stamp
	rm -f $(TEST_FILES)
	rm -f $(N)/test-[df]*-inc.5c
