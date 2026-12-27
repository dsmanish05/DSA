#include <stdio.h>

int main() {
    int a,b,c;
    printf("Enter three numbers : ");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c)
    {
        printf("Largert number is %d",a);
    }
    return 0;
}