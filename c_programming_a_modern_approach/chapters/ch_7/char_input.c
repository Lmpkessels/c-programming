#include <stdio.h>

int main(void)
{
    char ch;

    do {
        scanf("%c", &ch);
    } while (ch != '\n');

    // The newline is printed because thats what the stream
    // ends with
    printf("%c", ch);

    return 0;
}