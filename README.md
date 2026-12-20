# C Fundamentals

**School 21 Intensive · D02T02 · Elisei Lebedev**

These four small programs were my first C project at School 21. I started with arithmetic, conditionals and functions from `<math.h>`. A later review revealed a subtle problem. Two programs could produce plausible answers even after failing to read their input.

[Browse the original solutions](https://github.com/eliseykrutoi/school21-c-fundamentals/tree/a5f4588063ffeacdb8a0fb3561bc1fd5462d53c2/src) · [See the current source](./src)

## What changed

| Program | Focus of the revision |
| --- | --- |
| [arithmetic.c](./src/arithmetic.c) | Check the range of each integer and use wider arithmetic to avoid overflow. |
| [crack.c](./src/crack.c) | Validate both coordinates before using `hypot` to calculate distance. |
| [float_compare.c](./src/float_compare.c) | Calculate an independent reference value and scale the comparison tolerance to its magnitude. |
| [important_function.c](./src/important_function.c) | Use `cbrt` for real cube roots and check the domain before evaluating the expression. |

In the original code, I joined two inequality checks with `||`. A character cannot match two different values at once, so the condition was always true. The revised programs share a small [input helper](./src/input.h) that checks each line before the calculation begins.

## Build and run

Use a C11 compiler such as Clang or GCC and GNU Make. From the repository root, run

```sh
make
./build/float_compare
```

The other three programs read one line from standard input. Run any of them individually.

```sh
./build/arithmetic
./build/crack
./build/important_function
```

Run `make clean` to remove the compiled programs.

## Verification

The revised programs passed 160 local checks covering malformed input, integer limits, zero divisors, floating-point comparisons and mathematical boundary cases. The same checks passed with Clang’s undefined behavior and floating-point division-by-zero sanitizers enabled.
