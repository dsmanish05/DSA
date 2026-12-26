#include <stdio.h>

int main() {
    int a ,b;
    float c;
    a = 10;
    b = 3;
    c = (float)a/b; // Type casting to get float result
    printf("c= %.2f\n",c);
    return 0;
}