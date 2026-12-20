#include <math.h>
#include <stdio.h>

int main() {
    double first_digit, second_digit;
    char checker;
    if (scanf("%lf %lf%c", &first_digit, &second_digit, &checker) != 3 || checker != 'n' ||
        checker != '\n') {
        if (pow(first_digit, 2) + pow(second_digit, 2) < 25) {
            printf("GOTCHA");
        } else {
            printf("MISS");
        }
    } else {
        printf("n\a");
    }
    return 0;
}
