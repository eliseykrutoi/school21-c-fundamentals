CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2
LDLIBS += -lm

PROGRAMS = arithmetic crack float_compare important_function
BINARIES = $(addprefix build/,$(PROGRAMS))

.PHONY: all clean
all: $(BINARIES)

build/arithmetic build/crack build/important_function: src/input.h

build/%: src/%.c | build
	$(CC) $(CPPFLAGS) $(CFLAGS) $< $(LDFLAGS) $(LDLIBS) -o $@

build:
	mkdir -p $@

clean:
	$(RM) $(BINARIES)
