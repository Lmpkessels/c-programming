#include <stdio.h>
#include <limits.h>

int int_square2(int);
long long_square2(long);

int main(void)
{
    printf("%d\n", int_square2(INT_MAX));
    printf("%ld\n", long_square2(LONG_MAX));

    return 0;
}

// Very long LOOOOOOOOOP
int int_square2(int n)
{
    int i, root;

    for (i = 1; i <= n; i++) {
        root = i * i;
    }

    return root;
}

// Another way longer very long LOOOOOOOOOOP
long long_square2(long n)
{
    long i, root;

    for (i = 1; i <= n; i++) {
        root = i * i;
    }

    return root;
}