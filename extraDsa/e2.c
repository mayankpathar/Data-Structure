// WAP to add an element into already sorted singly linked list.

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *first = NULL;

void create(int n)
{
    struct node *newnode, *temp;

    for (int i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (first == NULL)
        {
            first = newnode;
        }
        else
        {
            temp = first;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

void insert(int value)
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if (first == NULL || value < first->data)
    {
        newnode->next = first;
        first = newnode;
    }
    else
    {
        temp = first;

        while (temp->next != NULL &&
               temp->next->data <= value)
        {
            temp = temp->next;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void display()
{
    struct node *temp = first;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    create(n);

    printf("\nOriginal Linked List:\n");
    display();

    printf("\nEnter element to insert: ");
    scanf("%d", &value);

    insert(value);

    printf("\nSorted Linked List:\n");
    display();

    return 0;
}
