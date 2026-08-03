#include<stdio.h>
#define MAX 5
int queue[MAX] = {10,20,30};
int front = 0;
int rear = 2;

int main()
{
    if(front == -1)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Front element is: %d\n", queue[front]);
    }
    return 0;
}