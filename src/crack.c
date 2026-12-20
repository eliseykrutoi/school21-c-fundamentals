#include <math.h>
#include <stdio.h>

#include "input.h"

int main(void) {
    char line[LINE_SIZE], *fields[2];
    double x, y;
    if (!read_fields(line, fields, 2) ||
        !parse_double(fields[0], &x) || !parse_double(fields[1], &y)) {
        puts("n/a");
        return 0;
    }

    puts(hypot(x, y) < 5.0 ? "GOTCHA" : "MISS");
    return 0;
}
