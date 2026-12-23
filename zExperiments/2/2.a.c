#include <stdio.h>
#include <stdlib.h>

// Structure of Node
struct node
{
    int data;
    struct node *next;
};

// Global Head Pointer
struct node *head = NULL;

// Function to Create Linked List
void createList(int n)
{
    struct node *newNode, *temp;
    int i, value;

    for (i = 1; i <= n; i++)
    {
        newNode = (struct node *)malloc(sizeof(struct node));

        printf("Enter Element %d : ", i);
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            temp = newNode;
        }
        else
        {
            temp->next = newNode;
            temp = newNode;
        }
    }
}

// Function to Display Linked List
void display()
{
    struct node *temp = head;

    printf("\nLinked List : ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Function to Insert at Beginning
void insertBeginning(int value)
{
    struct node *newNode;

    newNode = (struct node *)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

// Main Function
int main()
{
    int n, value;

    printf("Enter Number of Nodes : ");
    scanf("%d", &n);

    createList(n);

    printf("\nBefore Insertion");
    display();

    printf("\nEnter Element to Insert at Beginning : ");
    scanf("%d", &value);

    insertBeginning(value);

    printf("\nAfter Insertion");
    display();

    return 0;
}