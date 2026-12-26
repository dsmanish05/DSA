#include <stdio.h>

int main() {
    int a,b,c;
    printf("Enter a : ");        //with third variable c we can swap the values of a and b
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    c = a;
    a = b;
    b = c;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
/*
#include <stdio.h>
int main() {
    int a,b;
    printf("Enter a : ");        //without third variable c we can swap the values of a and b
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}*/