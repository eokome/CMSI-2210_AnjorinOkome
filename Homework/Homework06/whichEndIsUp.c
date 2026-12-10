#include <stdio.h>

int main()
{
    unsigned int number = 1;
    unsigned char * firstByte;

    firstByte = (unsigned char *)&number;

    if (*firstByte == 1)
{
    printf("This computer is litle-endian. \n");
}
else 
{
    printf("This computer is big-endian. \n");
}

return 0;
}