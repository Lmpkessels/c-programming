#include <stdio.h>

int main(void)
{
    int count = 0;

    printf("Enter character(s) (word, sentence, etc): ");
    while (getchar() != '\n') {
        count++;
    }

    printf("You've entered %d character(s)\n", count);

    return 0;
}