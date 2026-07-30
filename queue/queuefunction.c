#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;
//Enqeue operation
void enqueue(int item)
{
    if(rear == MAX - 1)
    {
        printf("Queue is Overflow\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d", &item);
    if(front == -1)
        front = 0;
    rear++;
    queue[rear] = item;
    printf("%d inserted into the queue\n", item);   
}
//Dequeue operation
void dequeue()
{
    if(front == -1)
    {
        printf("Queue is Underflow\n");
        return;
    }
    printf("%d deleted from the queue\n", queue[front]);
    front++;
    if(front > rear)
    {
        front = -1;
        rear = -1;
    }
}
//Peek operation
void peek()
{
    if(front == -1)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Front element is: %d\n", queue[front]);
}
//Display operation
void display()
{
    if(front == -1)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements are: ");
    for(int i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}
int main(){
    int choice;
    do{
        printf("\n---- QUEUE MENU ----\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                enqueue(0);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }while(choice != 5);
    
    return 0;
}