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
        printf("Queue element are: ");
        for(int i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
    if(front > rear)
    {
        front = -1;
        rear = -1;
    }
    return 0;
}