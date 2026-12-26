#include <stdio.h>

int main()
{
    int marks = 75;
    int attendance = 80;

    printf("AND = %d\n",
           marks >= 40 && attendance >= 75);

    printf("OR = %d\n",
           marks >= 90 || attendance >= 75);

    printf("NOT = %d\n", !(marks >= 40));

    return 0;
}