//implement singly,doubly and circular connected  linked list  and perform the operation addition 
//,at different location,deletion from specfic location anf traversal

   //5.a iinsert and delete at front in singly linked list
   
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
//insert at front
void insert()
{
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    newnode->next = NULL;
    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }
    return;
}
//delete at front
void delete()
{
    struct node *temp;
    if(head == NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        temp = head;
        head = head->next;
        free(temp);
    }
    return;
}
//display list
void display()
{
    struct node *temp;
    if(head == NULL)
    {
        printf("list is empty\n");
        return;
    }
    temp = head;
    printf("Linked list :");
    while(temp != NULL)
    {
        printf("%d ",temp->data);
        temp = temp->next;
    }   
}
int main()
{
    int choice;
    while(1)
    {
        printf("\n1.Insert at front");
        printf("\n2.Delete at front");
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
    return 0;
}


//5.b insert and delete at end in singly linked list