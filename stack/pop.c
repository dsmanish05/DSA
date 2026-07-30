#include<stdio.h>
#define MAX 5       //delete element from stack

int stack[MAX]={10,20,30};
int top = 2;

int main()
{
    if(top==-1)
    {
        printf("Stack Underflow");
    }
    else
    {
        printf("%d Deleted from stack",stack[top]);
        top--;
    }
    return 0;
}