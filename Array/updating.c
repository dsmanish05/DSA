//Updating means changing an existing value.
#include<stdio.h>

int main()
{
    int arr[5]={10,20,30,40,50};

    arr[2]=300;

    int i;

    for(i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;
}