#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push()
{
    int item;

    if (top == MAX - 1)
    {
        printf("\nStack Overflow!\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &item);

        top++;
        stack[top] = item;

        printf("%d inserted into stack.\n", item);
    }
}

void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow!\n");
    }
    else
    {
        printf("\nDeleted element = %d\n", stack[top]);
        top--;
    }
}

void peek()
{
    if (top == -1)
    {
        printf("\nStack is Empty!\n");
    }
    else
    {
        printf("\nTop element = %d\n", stack[top]);
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("\nStack is Empty!\n");
    }
    else
    {
        printf("\nStack Elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n========== STACK MENU ==========\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            printf("\nProgram Ended.\n");
            break;

        default:
            printf("\nInvalid Choice!\n");
        }

    } while (choice != 5);

    return 0;
}