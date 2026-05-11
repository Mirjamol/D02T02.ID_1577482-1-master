#include <math.h>
#include <stdio.h>

int main(void) {
    double x;
    double y;

    if (scanf("%lf", &x) != 1) {
        printf("n/a");
    } else if (x == 0) {
        printf("n/a");
    } else {
        y = 0.007 * pow(x, 4) +
            (((22.8 * cbrt(x) - 1000) * x + 3) /
             (pow(x, 2) / 2)) -
            x * pow(10 + x, 2 / x) -
            1.01;

        printf("%.1lf", y);
    }

    return 0;
}