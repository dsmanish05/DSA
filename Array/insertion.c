// Insertion is the process of adding a new element into an array at a specific position.
#include<stdio.h>
int main()
{
    int arr[100]={10,20,30,40,50};
    int i,pos,element;
    printf("Enter which postion you want to insert elemenet ;");
    scanf("%d",&pos);
    printf("Enter the element you want to insert :");
    scanf("%d",&element);
    for(i=5;i>pos;i--)
    {
        arr[i]=arr[i-1];
    
    arr[pos]=element;
    n++;}
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}