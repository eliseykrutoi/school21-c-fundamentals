#include <math.h>
#include <stdio.h>

#include "input.h"

int main(void) {
    char line[LINE_SIZE], *fields[1];
    double x;
    if (!read_fields(line, fields, 1) || !parse_double(fields[0], &x) ||
        x == 0.0 || x <= -10.0) {
        puts("n/a");
        return 0;
    }

    const double denominator = x * x / 2.0;
    if (denominator == 0.0 || !isfinite(denominator)) {
        puts("n/a");
        return 0;
    }

    const double fraction = (22.8 * cbrt(x) - 1000.0 * x + 3.0) / denominator;
    const double y = 0.007 * x * x * x * x + fraction - x * pow(10.0 + x, 2.0 / x) - 1.01;
    if (isfinite(y)) {
        printf("%.1f\n", y);
    } else {
        puts("n/a");
    }
    return 0;
}
