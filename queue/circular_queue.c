//wap to create a circular queue and perform opertions on queue
// ALL OPERATIONS ARE PERFORMED IN CIRCULAR QUEUE
#include<stdio.h>
#define SIZE 5
int q[SIZE];
int front = -1,rear = -1;
//Insert Element
void insert()
{
    int item;
    //check queue full
    if((rear+1)%SIZE==front)
    {
        printf("Queue is full\n");
        return;
    }
    printf("Enter the element to be inserted : ");
    scanf("%d",&item);
    if(front==-1)
    {
        front=rear=0;
    }
    else
    {
        rear=(rear+1)%SIZE;
    }
    q[rear]=item;
    printf("Element inserted successfully: %d\n", item);
}
//delete element
void delete()
{
    //check queue empty
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Deleted element is: %d\n", q[front]);
    if (front==rear)
    {
        front=rear=-1;
    }
    else
    {
        front=(front+1)%SIZE;
    }
}
//display queue
void display()
{
    if(front==-1)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements are: ");
    int i=front;
    while(1)
    {
        printf("%d ",q[i]);
        if(i==rear)
        {
            break;
        }
        i=(i+1)%SIZE;
    }
    printf("\n");
}
//front element peek 
void peek()
{
    if(front==-1)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Front element is: %d\n",q[front]);
    }
}
int main()
{
    int choice;
    while(1)
    {
        printf("\n======Circular Queue ======\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Peek\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                peek();
                break;
            case 5:
               return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}