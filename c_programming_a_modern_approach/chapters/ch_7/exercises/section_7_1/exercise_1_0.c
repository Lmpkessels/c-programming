#include <stdio.h>

int main(void)
{
    int oct, hex1, hex2;
    
    oct = 077;
    printf("%d\n", oct);
    
    hex1 = 0x77;
    printf("%d\n", hex1);
    
    hex2 = 0XABC;
    printf("%d\n", hex2);
    
    return 0;
}