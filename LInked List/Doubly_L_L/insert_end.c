//insert and delete at end in doubly linked list
#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node*prev;
    struct node*next;
};
struct node*head=NULL;
struct node*temp=NULL;

//insert at end
void insert()
{
    struct node*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    newnode->prev=NULL;
    newnode->next=NULL;
    if(head==NULL)
    {
        newnode->prev=NULL;
        head=newnode;
    }
    else
    {
        temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        newnode->prev=temp;
    }
    printf("Node inserted successfully at end\n");
}
void delete()
{
    struct node*temp1;
    if(head==NULL)
    {
        printf("List is empty\n");
        return;
    }
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    if((temp->prev)!=NULL)
    {
        head=NULL;
    }
    else
    {
        temp->prev->next=NULL;
    }
    free(temp);
    printf("Node deleted successfully at end\n");
}
void display()
{
    struct node*temp=head;
    printf("Doubly linked list: ");
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main()
{
    int choice;
    do
    {
        printf("1. Insert at end\n");
        printf("2. Delete at end\n");
        printf("3. Display\n");
        printf("4. Exit\n");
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
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }while(choice!=4);
    return 0;
}