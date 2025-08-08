#include <stdio.h>
#include <stdint.h>

uint32_t swap_endian32(uint32_t value) 
{
    return ((value & 0x000000FFU) << 24) |
        ((value & 0x0000FF00U) << 8) |
        ((value & 0x00FF0000U) >> 8) |
        ((value & 0xFF000000U) >> 24);
}

int main() 
{
    uint32_t x;
    printf("ÊäÈëXµÄÖµ£º");
    scanf_s("%08X", &x);
    uint32_t y = swap_endian32(x);
    printf("0x%08X -> 0x%08X\n", x, y); 

    return 0;
}