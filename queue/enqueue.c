#include<stdio.h> 
#define MAX 5            // wap in c to insert an element in queue using enqueue operation
int queue[MAX];            // insertion
int front = -1;
int rear = -1;
int main()
{
    int item;
    if(rear == MAX - 1)
    {
        printf("Queue is Overflow\n");
    }
    else
    {
        printf("Enter element: ");
        scanf("%d", &item);
        if(front == -1)
            front = 0;
        
        rear++;
        queue[rear] = item;
        printf("%d inserted into the queue\n", item);
    }
}