#include <stdio.h>

int main(void)
{
    char c, num;

    printf("Enter a phone number (capitalized alphabetic ABC): ");
    while ((c = getchar()) != '\n') {
        if (c >= 'A' && c <= 'C') {
            num = 2;
        } else if (c >= 'D' && c <= 'F') {
            num = 3;
        } else if (c >= 'G' && c <= 'I') {
            num = 4;
        } else if (c >= 'J' && c <= 'L') {
            num = 5;
        } else if (c >= 'M' && c <= 'O') {
            num = 6;
        } else if (c >= 'P' && c <= 'S') {
            num = 7;
        } else if (c >= 'T' && c <= 'V') {
            num = 8;
        } else {
            num = 9;
        }

        printf("%d", num);
    }

    return 0;
}