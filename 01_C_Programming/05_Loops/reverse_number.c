#include <stdio.h>

int main() {
    int n,r,reverse = 0;
    printf("Emter a number :");
    scanf("%d",&n);
    while(n>0)
    {
        r = n%10;
        n=n/10;
        reverse = reverse*10 + r;
    }
    printf("%d",reverse);

    return 0;
}