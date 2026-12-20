#include <stdint.h>
#include <stdio.h>

#include "input.h"

static bool parse_integer(const char *field, long long *value) {
    char *end;
    errno = 0;
    *value = strtoll(field, &end, 10);
    return end != field && *end == '\0' && errno != ERANGE &&
           *value >= INT32_MIN && *value <= INT32_MAX;
}

int main(void) {
    char line[LINE_SIZE], *fields[2];
    /* Use wider arithmetic so even the product of two 32-bit inputs fits. */
    long long a, b;
    if (!read_fields(line, fields, 2) ||
        !parse_integer(fields[0], &a) || !parse_integer(fields[1], &b)) {
        puts("n/a");
        return 0;
    }

    printf("%lld %lld %lld ", a + b, a - b, a * b);
    if (b == 0) {
        puts("n/a");
    } else {
        printf("%lld\n", a / b);
    }
    return 0;
}
