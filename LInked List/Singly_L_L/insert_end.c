//wap a c to insert and delete at end in singly linked list
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node*next;
};
struct node*head=NULL;
//insert at end
void insert()
{
    struct node*newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(head==NULL)
    {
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
    }
    printf("Node inserted successfully at end\n");
}
void delete()
{
    struct node*temp,*prev;
    if(head==NULL)
    {
        printf("List is empty\n");
    }
    temp=head;
    while(temp->next!=NULL)
    {
        prev=temp;
        temp=temp->next;
        printf("deletred element is %d\n",temp->data);
        prev->next=NULL;
        free(temp);
    }   
}
void display()
{
    struct node*temp;
    if(head==NULL)
    {
        printf("List is empty\n");
        return;
    }
    temp=head;
    printf("List elements are: ");
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main()
{
    int choice;
    while(1)
    {
        printf("\n1.Insert at end");
        printf("\n2.Delete at end");
        printf("\n3.Display");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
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
    }
}