#include <float.h>
#include <math.h>
#include <stdio.h>

double fun(void);

int main(void) {
    const double result = fun();
    /* Compute the reference without raising a rounded 1/3 to a power. */
    const double expected = 1.0 / (13.0 * pow(3.0, 20.0));
    const double tolerance = 32.0 * DBL_EPSILON * fabs(expected);

    if (fabs(result - expected) <= tolerance) {
        puts("OK!");
    }
    return 0;
}

double fun(void) {
    return (1.0 / 13) * (pow(((2 - 1.0) / (2 + 1.0)), 20));
}
