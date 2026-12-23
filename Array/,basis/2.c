//wap in c to insert a element in 1-D array
#include<stdio.h>
int main()
{
    int a[100],i,n,pos,value;
    printf("Enter size of array :");
    scanf("%d",&n);
    printf("Enter elements os array \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter position and value : ");
    scanf("%d %d",&pos,&value);

    for(i=n;i>=pos;i--)
    {
        a[i+1]=a[i];
    }
    a[pos-1]=value;
    n++;
    printf("Array after insertion:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}