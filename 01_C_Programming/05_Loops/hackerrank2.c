//Sum of Digits of a Digit Number
#include <stdio.h>
int main() {
    int n,r,sum= 0;
    printf("Emter a number :");
    scanf("%d",&n);
    while(n>0)
    {
        r = n%10;
        n=n/10;
        sum = sum + r;
    }
    printf("%d",sum);

    return 0;
}