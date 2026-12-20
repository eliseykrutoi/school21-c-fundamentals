#include <math.h>
#include <stdio.h>

int main() {
    double x, y;
    char check;
    if (scanf("%lf%c", &x, &check) < 2 || check != ' ' || check != '\n' || x != 0) {
        y = 7 * pow(10.0, -3.0) * pow(x, 4.0) +
            ((22.8 * pow(x, 1.0 / 3.0) - 1 * pow(10.0, 3.0) * x + 3.0) / (pow(x, 2.0) / 2.0) -
             x * pow((10.0 + x), (2.0 / x)) - 1.01);
        printf("%.1f\n", y);
    } else {
        printf("n/a\n");
        return 0;
    }
    return 0;
}
