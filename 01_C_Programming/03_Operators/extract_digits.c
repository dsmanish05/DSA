#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Hundered's digit = %d\n", n / 100);
    printf("Ten's digit = %d\n", (n / 10) % 10);
    printf("Unit's digit = %d\n", n % 10);
    return 0;
}