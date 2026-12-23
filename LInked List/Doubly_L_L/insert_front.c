//Wap to create a doubly linked list and perform insertion, deletion, and traversal operations
//5.c. insert and delete at front in doubly linked list
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
   
};
struct Node *head = NULL;
//INsert at front
void insertFront()
{
    struct Node*newNode;
    int value;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter data: ");
    scanf("%d",&value);
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    if(head != NULL)
    {
        head->prev = newNode;
    }
    head = newNode;
}

// Delete  at front 
void deleteFront()
{
    struct Node*temp;
    if(head==NULL)
    {
        printf("List is empty");
        return;
    }
    temp = head;
    head = head->next;
    if(head!=NULL)
    head->prev=NULL;
    free(temp);
    printf("Front element deleted\n");
}
//display list
void display()
{
    struct Node*temp = head;
    printf("Doubly linked list: ");
    while(temp != NULL)
    {
       printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main()
{
    int choice;
    do{
        printf("\n1.insert at Front");
        printf("\n2.Delete at front");
        printf("\n3.Display");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                insertFront();
                break;
            case 2:
                deleteFront();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Program Ended\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    }while(choice != 4);
    return 0;
}


//5.d.insert and delete at end
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *prev;
    struct Node *next;
   
};
struct Node *head = NULL;
//INsert at End
void insertEnd()
{
    struct Node*newNode;
    int value;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter data: ");
    scanf("%d",&value);
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;
    if(head != NULL)
    {
        head->prev = newNode;
    }
    head = newNode;
}

// Delete  at End 
void deleteEnd()
{
    struct Node*temp;
    if(head==NULL)
    {
        printf("List is empty");
        return;
    }
    temp = head;
    head = head->next;
    if(head!=NULL)
    head->prev=NULL;
    free(temp);
    printf("End element deleted\n");
}
//display list
void display()
{
    struct Node*temp = head;
    printf("Doubly linked list: ");
    while(temp != NULL)
    {
       printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main()
{
    int choice;
    do{
        printf("\n1.insert at Front");
        printf("\n2.Delete at front");
        printf("\n3.Display");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                insertFront();
                break;
            case 2:
                deleteFront();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Program Ended\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    }while(choice != 4);
    return 0;
}