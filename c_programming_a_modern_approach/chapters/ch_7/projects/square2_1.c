#include <stdio.h>

int main(void)
{
    char enter;
    int n, i, count, square_root;
   
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    //TODO: Develop a state that continues at enter at every 24th + (24th) itteration
    for (i = 1; i <= n; i++, count++) {
        square_root = i * i;
    }



    return 0;
}