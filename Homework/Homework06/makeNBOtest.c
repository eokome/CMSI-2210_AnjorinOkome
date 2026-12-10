#include <stdio.h>
#include "makeNBOC.h"

int main()

{
    unsigned int test1 = 0x12345678;
    unsigned int test2 = 0x000000FF;
    unsigned int test3 = 0xDEADBEEF;

    if (needsSwap() == 1)
    {
        printf("This computer is little-endian, so bytes must be swapped.\n");
    }
    else 
    {
        printf("This computer is big-endian, so no swap is needed.\n");
    }
    
    printf("0x%08X becomes 0x%08X\n", test1, makeNBO(test1));
    printf("0x%08X becomes 0x%08X\n", test2, makeNBO(test2));
    printf("0x%08X becomes 0x%08X\n", test3, makeNBO(test3));

    return 0;
}