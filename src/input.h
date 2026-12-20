#ifndef INPUT_H
#define INPUT_H

#include <errno.h>
#include <math.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { LINE_SIZE = 1024 };

/* The caller owns the line buffer, so the fields remain valid after return. */
static inline bool read_fields(char line[LINE_SIZE], char *fields[], size_t count) {
    size_t length = 0;
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (ch == '\0' || length == LINE_SIZE - 1) {
            return false;
        }
        line[length++] = (char)ch;
    }
    line[length] = '\0';

    const char *spaces = " \t\r\v\f";
    char *field = strtok(line, spaces);
    for (size_t i = 0; i < count; ++i) {
        if (field == NULL) {
            return false;
        }
        fields[i] = field;
        field = strtok(NULL, spaces);
    }
    return field == NULL && !ferror(stdin);
}

static inline bool parse_double(const char *field, double *value) {
    char *end;
    errno = 0;
    *value = strtod(field, &end);
    return end != field && *end == '\0' && errno != ERANGE && isfinite(*value);
}

#endif
