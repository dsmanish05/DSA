
//WAP in c insert 2d array matrix & perform addition & print output
#include<stdio.h>
int main()    
{
    int matrix1[10][10], matrix2[10][10], sum[10][10];
    int row, col, i, j;
    // input martrix size
    printf("enter the number of rows and colums :");
    scanf("%d %d", &row, &col);
    // input matrix1
    printf("Enter elements of matrix 1:\n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }
//input matrix2
printf("Enter elements of matrix2:\n");
for(i=0;i<row;i++)   
{
    for(j=0;j<col;j++)
    {
        scanf("%d",&matrix2[i][j]);
    }
}
// perform addition of matrix1 and matrix2
for(i=0;i<row;i++)
{
    for(j=0;j<col;j++)
    {
        sum[i][j] = matrix1[i][j] + matrix2[i][j];
    }
}
//display sum
printf("Sum of the two matrices:\n");
for(i=0;i<row;i++)
{
    for(j=0;j<col;j++)
    {
        printf("%d\t", sum[i][j]);
    }
    printf("\n");
}
return 0;
} 
