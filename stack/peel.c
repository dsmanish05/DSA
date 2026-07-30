#include<stdio.h>
#define MAX 5   //display top element of stack

int stack[MAX]={10,20,30};
int top = 2;

int main()
{
    if(top==-1)
    {
        printf("stack id empty");
    }
    else
    {
        printf("Top element of stack is %d",stack[top]);    
    }
    return 0;
}