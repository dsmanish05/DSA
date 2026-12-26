#include <stdio.h>

int main() {
    int  choice;
    printf("1. Addition");
    printf("2. Subtraction ");
    printf("3. Multiplication");

    printf("Enter choice :");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
                printf("Addition Selected.");
                break;
        case 2:
        printf("Subraction Selected,");
        break;
        case 3:
        printf("Multiplication Selected.");
        break;
        default:
        printf("Invalid Choice !!");
    }
    return 0;
}