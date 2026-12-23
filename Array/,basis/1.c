//wap in c to find a largest & smallest element in 1-D array
#include<stdio.h>
int main()
{
    int a[30],i,n,max,min;
    printf("Enter size of array : ");
    scanf("%d",&n);
    printf("Enter arrays element :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        
    }
    max=a[0];
    min=a[0];
    for(i=0;i<n;i++)
    {
        if (a[0]<a[i])
        {
           max = a[i]; /* code */
        }
        if (a[0]>a[i])
        {
           min = a[i]; /* code */
        }
    }
 printf("Largest Number is %d\t",max);
 printf("smallest Number is %d",min);
 return 0;
}