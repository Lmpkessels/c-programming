#include <stdio.h>

int main(void)
{
    char ch;
    int count = 0;

    printf("Enter characters (sentence, word, etc): ");
    while ((ch = getchar()) != '\n') {
        count++; 
    }

    printf("\nYou entered %d characters.\n", count);

    return 0;
} 