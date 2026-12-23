// wap in c to find the address of an element in 2D array using row major and column major formula
#include <stdio.h>

int main()
{
    int a[3][4];
    int i, j;
    unsigned int base, actual, row_major, column_major;

    printf("Enter 12 elements of 3x4 array:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter Row Index (0-2): ");
    scanf("%d", &i);

    printf("Enter Column Index (0-3): ");
    scanf("%d", &j);

    base = (unsigned int)&a[0][0];
    actual = (unsigned int)&a[i][j];

    row_major = base + ((i * 4) + j) * sizeof(int);
    column_major = base + ((j * 3) + i) * sizeof(int);

    printf("\nBase Address      = %u", base);
    printf("\nActual Address    = %u", actual);
    printf("\nRow Major Address = %u", row_major);
    printf("\nColumn Major Address = %u", column_major);

    if(actual == row_major)
        printf("\nVerified: Row Major Storage");
    else
        printf("\nFailed");

    return 0;
}