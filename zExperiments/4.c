// Wap in c to create 3rd type matrix - Sparse matrix
//phle matrix 00
#include<stdio.h>
#define MAX 100
//function to read the triplet form of sparse mateix
void readSparse(int a[MAX][3])
{
    int i;
    printf("Enter number of rows,columns and non-zero elements: ");
    scanf("%d %d %d",&a[0][0],&a[0][1],&a[0][2]);
    printf("Enter row column value\n");
    for(i=1;i<=a[0][2];i++)
    {
        scanf("%d %d %d",&a[i][0],&a[i][1],&a[i][2]);
    }
}
//Display sparse matrix
void display(int a[MAX][3])
{
    int i;
    printf("\nrow\tcolumn\tvalue\n");
    for(i=0;i<=a[0][2];i++)
    {
        printf("%3d\t%3d\t%3d\n",a[i][0],a[i][1],a[i][2]);
    }
}
//Addition of two sparse matrix
void addSparse(int a[MAX][3],int b[MAX][3],int c[MAX][3])
{
        int i=1,j=1,k=1;
        if(a[0][0]!=b[0][0] || a[0][1]!=b[0][1])
        {
            printf("Addition not possible\n");
            return;
        }
        c[0][0]=a[0][0];
        c[0][1]=a[0][1];
        while(i<=a[0][2] && j<=b[0][2])
        {
            if(a[i][0] == b[j][0] && a[i][1] == b[j][1])
            {
                c[k][0]=a[i][0];
                c[k][1]=a[i][1];
                c[k][2]=a[i][2]+b[j][2];
                i++;
                j++;
                k++;
            }
            else if(a[i][0]<b[j][0] || (a[i][0]==b[j][0] && a[i][1]<b[j][1]))
            {
                c[k][0]=a[i][0];
                c[k][1]=a[i][1];
                c[k][2]=a[i][2];
                i++;
                k++;
            }
            else
            {
                c[k][0]=b[j][0];
                c[k][1]=b[j][1];
                c[k][2]=b[j][2];
                j++;
                k++;
            }
        }
        while(i<=a[0][2])
        {
            c[k][0]=a[i][0];
            c[k][1]=a[i][1];
            c[k][2]=a[i][2];
            i++;
            k++;
        }
        while(j<=b[0][2])
        {
            c[k][0]=b[j][0];
            c[k][1]=b[j][1];
            c[k][2]=b[j][2];
            j++;
            k++;
        }
        c[0][2]=k-1;
}
int main()
{
    int a[MAX][3],b[MAX][3],c[MAX][3];
    printf("Enter first sparse matrix\n");
    readSparse(a);
    printf("Enter second sparse matrix\n");
    readSparse(b);
    addSparse(a,b,c);
    printf("First sparse matrix:\n");
    display(a);
    printf("Second sparse matrix:\n");
    display(b);
    printf("Addition Result:\n");
    display(c);
    return 0;
}