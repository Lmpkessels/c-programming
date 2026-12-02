#include <stdio.h>

int main(void)
{
    double n;
    long double sum = 0.0f;

    printf("This program sums a series of integers.\n");
    printf("Enter integers (0 to terminate): ");
    if (scanf("%lf", &n) != 1) {
        printf("Invalid Input\n");
        return 1;
    }

    while (n != 0) {
        sum += n;

        if (scanf("%lf", &n) != 1) {
            printf("Invalid Input\n");
            return 1;
        }
    }

    printf("The sum = %.2Lf\n", sum);

    return 0;
}