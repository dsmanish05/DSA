// kisi element ko doondna
#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int i,key;
    printf("Enter the element to be searched : ");
    scanf("%d",&key);
    for(i=0;i<5;i++)
    {
        if(key==arr[i])
        {
            printf("Element found at index %d",i);
            break;
        }
    }
    return 0;
}