#include <stdio.h>

int main() {
    int i,n;
    printf("enter a number for factorial :");
    scanf("%d",&n);
    int factorial = 1;
    for(i=n;i>0;i--)
    {
        factorial = factorial*i;
    }
    printf("Factorail of %d! is %d",n,factorial);
    return 0;
}