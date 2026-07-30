#include<stdio.h> 
#define MAX 5            // wap in c to delete an element in queue using dequeue operation
int queue[MAX] = {10,20,30};            // deletion
int front = 0;
int rear = 2;
int main()
{
    if(front == -1)
    {
        printf("Queue is Underflow\n");
    }
    else
    {
        printf("%d deleted from the queue\n", queue[front]);
        front++;
    }
    if(front > rear)
    {
        front = -1;
        rear = -1;
    }
    return 0;
}