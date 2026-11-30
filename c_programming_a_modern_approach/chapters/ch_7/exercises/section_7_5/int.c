#include <stdio.h>

typedef char Int8;
typedef short int Int16;
typedef int Int32;
typedef long long int Int64;

int main(void)
{
    printf("%ld\n", sizeof(Int8));
    printf("%ld\n", sizeof(Int16));
    printf("%ld\n", sizeof(Int32));
    printf("%ld\n", sizeof(Int64));
    
    return 0;
}