#include <stdio.h>

int main() {
    int first_digit, second_digit, sum_of_dig, difference_of_dig, product_of_dig, quotient_of_dig;
    char last;
    if (scanf("%d %d%c", &first_digit, &second_digit, &last) != 3 || last != '\n') {
        /*error mark if we put more than two integers*/
        printf("n/a\n");
        return 0;
    }
    sum_of_dig = first_digit + second_digit;
    difference_of_dig = first_digit - second_digit;
    product_of_dig = first_digit * second_digit;
    if (second_digit == 0) {
        /*error mark if we try to divide by 0*/
        printf("%d %d %d n/a", sum_of_dig, difference_of_dig, product_of_dig);
    } else {
        quotient_of_dig = first_digit / second_digit;
        printf("%d %d %d %d", sum_of_dig, difference_of_dig, product_of_dig, quotient_of_dig);
    }
    return 0;
}
