//wap in c to reverse an array
#include<stdio.h>
int main()
{
    int a[10],n,i,j,temp;
    printf("Enter size of arrays");
    scanf("%d",&n);
    printf("Enter elements of arrys :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Array before reversing :");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }

    for(i=0,j=n-1;i<j;i++,j--)
    {
        temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
    printf("\nArray after reversing :");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}