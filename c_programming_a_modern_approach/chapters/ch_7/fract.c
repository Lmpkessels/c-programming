#include <stdio.h>

int main(void)
{
    float f, fract_part;

    f = 10.213;
    fract_part = f - (int)f;

    printf("%.3f\n", fract_part);

    return 0;
}