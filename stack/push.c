#include<stdio.h>
#define MAX 5  // insert or push element in stack

int stack[MAX];
int top = -1;
 int main()
 {
    int item;

    if(top==MAX-1)
    { 
         printf("Stack Overflow");
    }
    else
    {
        printf("enter element");
        scanf("%d",&item);

        top++;
        stack[top] = item;
        
        printf("%d inserted into stack",item);

    }
    return 0;
 }