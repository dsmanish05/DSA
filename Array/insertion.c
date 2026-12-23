// Insertion is the process of adding a new element into an array at a specific position.
#include<stdio.h>
int main()
{
    int arr[100];
    int i,pos,n,element;
    printf("Enter the number of elements in the array :");
    scanf("%d",&n);
    printf("Enter elements of the array :");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the position where you want to insert the element :");
    scanf("%d",&pos);
    printf("Enter the element you want to insert :");
    scanf("%d",&element);
    for(i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=element;
    n++;
    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
    return 0;
}