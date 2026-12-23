//represent a 2 variable polynomail using array.
//use this rpresent to imlement addition of polyniminal
#include<stdio.h>
#define MAX 10
int main()
{
    int A[MAX][MAX]={0},B[MAX][MAX]={0},C[MAX][MAX]={0};
    int m,n,i,j;
    printf("Enter maximum power of x and y for polynomial : ");
    scanf("%d %d", &m, &n);
    printf("Enter coefficients of polynomial A :\n");
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            printf("Coefficient of x^%d y^%d : ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter coefficients of polynomial B :\n");
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            printf("Coefficient of x^%d y^%d : ", i, j);
            scanf("%d", &B[i][j]);
        }
    }
    // Perform addition
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    // Display result
    printf("Sum of the two polynomials:\n");
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            printf("%d x^%d y^%d ", C[i][j], i, j);
        }
    }
    //Adition of polynomials
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("\nResultant polynomial :\n");
    for(i=0;i<=m;i++)
    {
        for(j=0;j<=n;j++)
        {
            if(C[i][j] != 0)
            {
                printf("%d x^%d y^%d ", C[i][j], i, j);
            }
        }
    }
    printf("\n");
    return 0;
    
}


