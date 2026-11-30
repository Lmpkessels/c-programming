#include <stdio.h>

int main(void)
{
    /*
    The data-type for sum depends on the range of the sum used for the
    devidend and devisor (char, short, and int can be chosen) 
    */
    int i = 1201311, j = 123111;
    char sum = i / j + 'a';
    printf("%d\012", sum);
    return 0;
}