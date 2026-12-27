#include <stdio.h>

int main() {
    int n;
    printf("Enter a number : ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input .");
        return 1;
    }
    printf("Number is %d",n);
    
    return 0;
}