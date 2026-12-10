#include "makeNBOC.h"

int needsSwap()

{
    unsigned int number = 1;
    unsigned char *firstByte;

    firstByte = (unsigned char *)&number;

    if (*firstByte == 1)
    {
        return 1;
    }
    
    return 0;
}

unsigned int makeNBO(unsigned int num)
{
    unsigned int byte0;
    unsigned int byte1;
    unsigned int byte2;
    unsigned int byte3;
    unsigned int result;

    if (needsSwap() == 0)
    { 
        return num;
    }

    byte0 = num & 0x000000FF;
    byte1 = (num & 0x0000FF00) >> 8;
    byte2 = (num & 0x00FF0000) >> 16;
    byte3 = (num & 0xFF000000) >> 24;

    result = byte0 << 24 | (byte1 << 16) | (byte2 << 8) | byte3;

    return result;
}