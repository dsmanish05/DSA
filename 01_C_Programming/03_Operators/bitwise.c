#include <stdio.h>

int main()
{
    unsigned int a = 5, b = 3;

    printf("AND = %u\n", a & b);
    printf("OR = %u\n", a | b);
    printf("XOR = %u\n", a ^ b);
    printf("Left shift = %u\n", a << 1);
    printf("Right shift = %u\n", a >> 1);

    return 0;
}
