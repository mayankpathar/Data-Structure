// WAP to sort a number in ascending order in singly linked list.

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

void sort()
{
    struct node *i, *j;
    int temp;

    for (i = first; i != NULL; i = i->next)
    {
        for (j = first; j->next != NULL; j = j->next)
        {
            if (j->data > j->next->data)
            {
                temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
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

    printf("NULL");
}

int main()
{
    int n;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    create(n);

    display();

    sort();

    display();

    return 0;
}
