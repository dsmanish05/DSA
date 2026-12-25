
#include <stdio.h>

int main()
{
    int marks = 85;
    float percentage = 85.50f;
    double pi = 3.14159265;
    char grade = 'A';

    printf("Marks = %d\n", marks);
    printf("Percentage = %.2f\n", percentage);
    printf("PI = %.8f\n", pi);
    printf("Grade = %c\n", grade);

    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of char = %zu bytes\n", sizeof(char));

    return 0;
}
