#include <stdio.h>

int main() {
    int a,b,c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    (a > b && a > c) ? printf("%d is the largest\n", a) : (b > c) ? printf("%d is the largest\n", b) : printf("%d is the largest\n", c);
    return 0;
}